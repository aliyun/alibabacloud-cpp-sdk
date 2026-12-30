// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_CMS20240330_HPP_
#define ALIBABACLOUD_CMS20240330_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Cms20240330Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Cms20240330.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Activates the contact channel.
       *
       * @param request ActiveContactChannelRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ActiveContactChannelResponse
       */
      Models::ActiveContactChannelResponse activeContactChannelWithOptions(const Models::ActiveContactChannelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates the contact channel.
       *
       * @param request ActiveContactChannelRequest
       * @return ActiveContactChannelResponse
       */
      Models::ActiveContactChannelResponse activeContactChannel(const Models::ActiveContactChannelRequest &request);

      /**
       * @summary Writes context.
       *
       * @param request AddContextsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddContextsResponse
       */
      Models::AddContextsResponse addContextsWithOptions(const string &workspace, const string &contextStoreName, const Models::AddContextsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Writes context.
       *
       * @param request AddContextsRequest
       * @return AddContextsResponse
       */
      Models::AddContextsResponse addContexts(const string &workspace, const string &contextStoreName, const Models::AddContextsRequest &request);

      /**
       * @summary Adds new facts, messages, or metadata to the memory store of a user. The Add Memory endpoint accepts raw text or conversation turns and initiates an asynchronous commit for them so that the memory is ready for subsequent operations such as search, retrieve, and graph queries.
       *
       * @param request AddMemoriesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddMemoriesResponse
       */
      Models::AddMemoriesResponse addMemoriesWithOptions(const string &workspace, const string &memoryStoreName, const Models::AddMemoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds new facts, messages, or metadata to the memory store of a user. The Add Memory endpoint accepts raw text or conversation turns and initiates an asynchronous commit for them so that the memory is ready for subsequent operations such as search, retrieve, and graph queries.
       *
       * @param request AddMemoriesRequest
       * @return AddMemoriesResponse
       */
      Models::AddMemoriesResponse addMemories(const string &workspace, const string &memoryStoreName, const Models::AddMemoriesRequest &request);

      /**
       * @summary Applies a Runbook alert rule template to a specified workspace and creates or updates alert rules based on the matching results.
       *
       * @param request ApplyAlertRuleTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyAlertRuleTemplateResponse
       */
      Models::ApplyAlertRuleTemplateResponse applyAlertRuleTemplateWithOptions(const Models::ApplyAlertRuleTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Applies a Runbook alert rule template to a specified workspace and creates or updates alert rules based on the matching results.
       *
       * @param request ApplyAlertRuleTemplateRequest
       * @return ApplyAlertRuleTemplateResponse
       */
      Models::ApplyAlertRuleTemplateResponse applyAlertRuleTemplate(const Models::ApplyAlertRuleTemplateRequest &request);

      /**
       * @summary Modifies the resource group of a resource.
       *
       * @param request ChangeResourceGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroupWithOptions(const Models::ChangeResourceGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the resource group of a resource.
       *
       * @param request ChangeResourceGroupRequest
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroup(const Models::ChangeResourceGroupRequest &request);

      /**
       * @summary Counts the number of alert history records grouped by specified field values.
       *
       * @param tmpReq CountAlertHistoriesByFieldsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CountAlertHistoriesByFieldsResponse
       */
      Models::CountAlertHistoriesByFieldsResponse countAlertHistoriesByFieldsWithOptions(const Models::CountAlertHistoriesByFieldsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Counts the number of alert history records grouped by specified field values.
       *
       * @param request CountAlertHistoriesByFieldsRequest
       * @return CountAlertHistoriesByFieldsResponse
       */
      Models::CountAlertHistoriesByFieldsResponse countAlertHistoriesByFields(const Models::CountAlertHistoriesByFieldsRequest &request);

      /**
       * @summary Queries the count distribution of historical alert events based on a specified time range and conditions.
       *
       * @param tmpReq CountAlertHistoriesByTimeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CountAlertHistoriesByTimeResponse
       */
      Models::CountAlertHistoriesByTimeResponse countAlertHistoriesByTimeWithOptions(const Models::CountAlertHistoriesByTimeRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the count distribution of historical alert events based on a specified time range and conditions.
       *
       * @param request CountAlertHistoriesByTimeRequest
       * @return CountAlertHistoriesByTimeResponse
       */
      Models::CountAlertHistoriesByTimeResponse countAlertHistoriesByTime(const Models::CountAlertHistoriesByTimeRequest &request);

      /**
       * @summary Groups and aggregates alert rules based on specified conditions.
       *
       * @param tmpReq CountAlertRulesByFieldsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CountAlertRulesByFieldsResponse
       */
      Models::CountAlertRulesByFieldsResponse countAlertRulesByFieldsWithOptions(const Models::CountAlertRulesByFieldsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Groups and aggregates alert rules based on specified conditions.
       *
       * @param request CountAlertRulesByFieldsRequest
       * @return CountAlertRulesByFieldsResponse
       */
      Models::CountAlertRulesByFieldsResponse countAlertRulesByFields(const Models::CountAlertRulesByFieldsRequest &request);

      /**
       * @summary Counts the number of integration access events for a specified integration access policy in a workspace over the last 24 hours.
       *
       * @param request CountIntegrationEventRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CountIntegrationEventResponse
       */
      Models::CountIntegrationEventResponse countIntegrationEventWithOptions(const string &alertEventIntegrationPolicyId, const Models::CountIntegrationEventRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Counts the number of integration access events for a specified integration access policy in a workspace over the last 24 hours.
       *
       * @param request CountIntegrationEventRequest
       * @return CountIntegrationEventResponse
       */
      Models::CountIntegrationEventResponse countIntegrationEvent(const string &alertEventIntegrationPolicyId, const Models::CountIntegrationEventRequest &request);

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
      Models::CreateAddonReleaseResponse createAddonReleaseWithOptions(const string &policyId, const Models::CreateAddonReleaseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs an integration component to perform an integration.
       *
       * @description Creates a site monitoring task.
       *
       * @param request CreateAddonReleaseRequest
       * @return CreateAddonReleaseResponse
       */
      Models::CreateAddonReleaseResponse createAddonRelease(const string &policyId, const Models::CreateAddonReleaseRequest &request);

      /**
       * @summary Creates an aggregation task group.
       *
       * @param request CreateAggTaskGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAggTaskGroupResponse
       */
      Models::CreateAggTaskGroupResponse createAggTaskGroupWithOptions(const string &instanceId, const Models::CreateAggTaskGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an aggregation task group.
       *
       * @param request CreateAggTaskGroupRequest
       * @return CreateAggTaskGroupResponse
       */
      Models::CreateAggTaskGroupResponse createAggTaskGroup(const string &instanceId, const Models::CreateAggTaskGroupRequest &request);

      /**
       * @summary Creates an alert action integration.
       *
       * @param request CreateAlertActionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAlertActionResponse
       */
      Models::CreateAlertActionResponse createAlertActionWithOptions(const Models::CreateAlertActionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an alert action integration.
       *
       * @param request CreateAlertActionRequest
       * @return CreateAlertActionResponse
       */
      Models::CreateAlertActionResponse createAlertAction(const Models::CreateAlertActionRequest &request);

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
      Models::CreateAlertEventIntegrationPolicyResponse createAlertEventIntegrationPolicyWithOptions(const Models::CreateAlertEventIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an integration.
       *
       * @description This operation creates an event integration.
       *
       * @param request CreateAlertEventIntegrationPolicyRequest
       * @return CreateAlertEventIntegrationPolicyResponse
       */
      Models::CreateAlertEventIntegrationPolicyResponse createAlertEventIntegrationPolicy(const Models::CreateAlertEventIntegrationPolicyRequest &request);

      /**
       * @summary Creates a notification template.
       *
       * @param request CreateAlertNotifyTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAlertNotifyTemplateResponse
       */
      Models::CreateAlertNotifyTemplateResponse createAlertNotifyTemplateWithOptions(const Models::CreateAlertNotifyTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a notification template.
       *
       * @param request CreateAlertNotifyTemplateRequest
       * @return CreateAlertNotifyTemplateResponse
       */
      Models::CreateAlertNotifyTemplateResponse createAlertNotifyTemplate(const Models::CreateAlertNotifyTemplateRequest &request);

      /**
       * @summary Creates an alert chatbot.
       *
       * @param request CreateAlertRobotRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAlertRobotResponse
       */
      Models::CreateAlertRobotResponse createAlertRobotWithOptions(const Models::CreateAlertRobotRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an alert chatbot.
       *
       * @param request CreateAlertRobotRequest
       * @return CreateAlertRobotResponse
       */
      Models::CreateAlertRobotResponse createAlertRobot(const Models::CreateAlertRobotRequest &request);

      /**
       * @summary Creates an alert rule for CloudMonitor 2.0.
       *
       * @param request CreateAlertRuleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAlertRuleResponse
       */
      Models::CreateAlertRuleResponse createAlertRuleWithOptions(const Models::CreateAlertRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an alert rule for CloudMonitor 2.0.
       *
       * @param request CreateAlertRuleRequest
       * @return CreateAlertRuleResponse
       */
      Models::CreateAlertRuleResponse createAlertRule(const Models::CreateAlertRuleRequest &request);

      /**
       * @summary Creates a custom alert rule template and returns the template information upon success.
       *
       * @param request CreateAlertRuleTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAlertRuleTemplateResponse
       */
      Models::CreateAlertRuleTemplateResponse createAlertRuleTemplateWithOptions(const Models::CreateAlertRuleTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom alert rule template and returns the template information upon success.
       *
       * @param request CreateAlertRuleTemplateRequest
       * @return CreateAlertRuleTemplateResponse
       */
      Models::CreateAlertRuleTemplateResponse createAlertRuleTemplate(const Models::CreateAlertRuleTemplateRequest &request);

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
      Models::CreateAlertWebhookResponse createAlertWebhookWithOptions(const Models::CreateAlertWebhookRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a webhook.
       *
       * @description Creates a webhook notification recipient.
       *
       * @param request CreateAlertWebhookRequest
       * @return CreateAlertWebhookResponse
       */
      Models::CreateAlertWebhookResponse createAlertWebhook(const Models::CreateAlertWebhookRequest &request);

      /**
       * @summary Creates a business link.
       *
       * @param request CreateBizTraceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBizTraceResponse
       */
      Models::CreateBizTraceResponse createBizTraceWithOptions(const Models::CreateBizTraceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a business link.
       *
       * @param request CreateBizTraceRequest
       * @return CreateBizTraceResponse
       */
      Models::CreateBizTraceResponse createBizTrace(const Models::CreateBizTraceRequest &request);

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
      FutureGenerator<Models::CreateChatResponse> createChatWithSSE(const Models::CreateChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateChatResponse createChatWithOptions(const Models::CreateChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a conversation.
       *
       * @description Initiates a conversation.
       *
       * @param request CreateChatRequest
       * @return CreateChatResponse
       */
      Models::CreateChatResponse createChat(const Models::CreateChatRequest &request);

      /**
       * @summary Creates a cloud resource center.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCloudResourceResponse
       */
      Models::CreateCloudResourceResponse createCloudResourceWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a cloud resource center.
       *
       * @return CreateCloudResourceResponse
       */
      Models::CreateCloudResourceResponse createCloudResource();

      /**
       * @summary Creates a contact.
       *
       * @param request CreateContactRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateContactResponse
       */
      Models::CreateContactResponse createContactWithOptions(const Models::CreateContactRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a contact.
       *
       * @param request CreateContactRequest
       * @return CreateContactResponse
       */
      Models::CreateContactResponse createContact(const Models::CreateContactRequest &request);

      /**
       * @summary Creates a contact group.
       *
       * @param request CreateContactGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateContactGroupResponse
       */
      Models::CreateContactGroupResponse createContactGroupWithOptions(const Models::CreateContactGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a contact group.
       *
       * @param request CreateContactGroupRequest
       * @return CreateContactGroupResponse
       */
      Models::CreateContactGroupResponse createContactGroup(const Models::CreateContactGroupRequest &request);

      /**
       * @summary Creates a context library.
       *
       * @param request CreateContextStoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateContextStoreResponse
       */
      Models::CreateContextStoreResponse createContextStoreWithOptions(const string &workspace, const Models::CreateContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a context library.
       *
       * @param request CreateContextStoreRequest
       * @return CreateContextStoreResponse
       */
      Models::CreateContextStoreResponse createContextStore(const string &workspace, const Models::CreateContextStoreRequest &request);

      /**
       * @summary Creates an API key.
       *
       * @param request CreateContextStoreAPIKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateContextStoreAPIKeyResponse
       */
      Models::CreateContextStoreAPIKeyResponse createContextStoreAPIKeyWithOptions(const string &workspace, const string &contextStoreName, const Models::CreateContextStoreAPIKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an API key.
       *
       * @param request CreateContextStoreAPIKeyRequest
       * @return CreateContextStoreAPIKeyResponse
       */
      Models::CreateContextStoreAPIKeyResponse createContextStoreAPIKey(const string &workspace, const string &contextStoreName, const Models::CreateContextStoreAPIKeyRequest &request);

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
      Models::CreateDataPipelineResponse createDataPipelineWithOptions(const string &workspace, const Models::CreateDataPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data pipeline.
       *
       * @description Creates a data pipeline in a specified workspace.
       *
       * @param request CreateDataPipelineRequest
       * @return CreateDataPipelineResponse
       */
      Models::CreateDataPipelineResponse createDataPipeline(const string &workspace, const Models::CreateDataPipelineRequest &request);

      /**
       * @summary Creates a dataset.
       *
       * @param request CreateDatasetRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDatasetResponse
       */
      Models::CreateDatasetResponse createDatasetWithOptions(const string &workspace, const Models::CreateDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a dataset.
       *
       * @param request CreateDatasetRequest
       * @return CreateDatasetResponse
       */
      Models::CreateDatasetResponse createDataset(const string &workspace, const Models::CreateDatasetRequest &request);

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
      Models::CreateDeliveryTaskResponse createDeliveryTaskWithOptions(const Models::CreateDeliveryTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data delivery node that delivers metric data from a specified data source to a destination storage or MSMQ. Supports three delivery types: Prometheus Remote Write, Kafka, and MaxCompute. You can filter metrics by labels to specify the delivery scope and attach custom labels to the delivered metrics.
       *
       * @description 请通过目标地域的服务访问端点或 SDK 地域配置指定请求地域。服务端从请求上下文读取地域，不通过本接口请求体中的 RegionId 指定。投递功能的地域支持范围由服务端地域配置控制。
       *
       * @param request CreateDeliveryTaskRequest
       * @return CreateDeliveryTaskResponse
       */
      Models::CreateDeliveryTaskResponse createDeliveryTask(const Models::CreateDeliveryTaskRequest &request);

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
      Models::CreateDigitalEmployeeResponse createDigitalEmployeeWithOptions(const Models::CreateDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a digital employee.
       *
       * @description Creates a digital employee.
       *
       * @param request CreateDigitalEmployeeRequest
       * @return CreateDigitalEmployeeResponse
       */
      Models::CreateDigitalEmployeeResponse createDigitalEmployee(const Models::CreateDigitalEmployeeRequest &request);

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
      Models::CreateDigitalEmployeeSkillResponse createDigitalEmployeeSkillWithOptions(const string &name, const Models::CreateDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a skill.
       *
       * @description Creates a skill.
       *
       * @param request CreateDigitalEmployeeSkillRequest
       * @return CreateDigitalEmployeeSkillResponse
       */
      Models::CreateDigitalEmployeeSkillResponse createDigitalEmployeeSkill(const string &name, const Models::CreateDigitalEmployeeSkillRequest &request);

      /**
       * @summary Creates storage for EntityStore.
       *
       * @param request CreateEntityStoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEntityStoreResponse
       */
      Models::CreateEntityStoreResponse createEntityStoreWithOptions(const string &workspaceName, const Models::CreateEntityStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates storage for EntityStore.
       *
       * @param request CreateEntityStoreRequest
       * @return CreateEntityStoreResponse
       */
      Models::CreateEntityStoreResponse createEntityStore(const string &workspaceName, const Models::CreateEntityStoreRequest &request);

      /**
       * @summary Creates an event escalation policy in a specified workspace and returns the unique identifier of the newly created policy.
       *
       * @param request CreateEscalationPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEscalationPolicyResponse
       */
      Models::CreateEscalationPolicyResponse createEscalationPolicyWithOptions(const Models::CreateEscalationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an event escalation policy in a specified workspace and returns the unique identifier of the newly created policy.
       *
       * @param request CreateEscalationPolicyRequest
       * @return CreateEscalationPolicyResponse
       */
      Models::CreateEscalationPolicyResponse createEscalationPolicy(const Models::CreateEscalationPolicyRequest &request);

      /**
       * @summary Creates an evaluation task in a specified workspace and returns the task ID.
       *
       * @param request CreateEvaluationTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEvaluationTaskResponse
       */
      Models::CreateEvaluationTaskResponse createEvaluationTaskWithOptions(const string &workspace, const Models::CreateEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an evaluation task in a specified workspace and returns the task ID.
       *
       * @param request CreateEvaluationTaskRequest
       * @return CreateEvaluationTaskResponse
       */
      Models::CreateEvaluationTaskResponse createEvaluationTask(const string &workspace, const Models::CreateEvaluationTaskRequest &request);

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
      Models::CreateIntegrationPolicyResponse createIntegrationPolicyWithOptions(const Models::CreateIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an access center policy.
       *
       * @description Creates an event integration.
       *
       * @param request CreateIntegrationPolicyRequest
       * @return CreateIntegrationPolicyResponse
       */
      Models::CreateIntegrationPolicyResponse createIntegrationPolicy(const Models::CreateIntegrationPolicyRequest &request);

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
      Models::CreateLicenseKeyResponse createLicenseKeyWithOptions(const string &workspace, const Models::CreateLicenseKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a collection credential in the specified workspace.
       *
       * @description A workspace can retain up to 10 valid collection credentials at the same time. When you use this feature for the first time, if no credentials have been registered in the workspace, create system_initial first. If the initial credential has been deleted, you can still create credentials with other names.
       * Only the request ID is returned after the credential is created. Call GetLicenseKey to obtain the credential value. If the request times out, call ListLicenseKeys to verify the creation result and avoid duplicate creation.
       *
       * @param request CreateLicenseKeyRequest
       * @return CreateLicenseKeyResponse
       */
      Models::CreateLicenseKeyResponse createLicenseKey(const string &workspace, const Models::CreateLicenseKeyRequest &request);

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
      Models::CreateMaintainWindowResponse createMaintainWindowWithOptions(const Models::CreateMaintainWindowRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a silence policy.
       *
       * @description Creates a silence policy in a specified workspace. A silence policy filters events by using filterSetting. When the policy is enabled and the current time hits the configured effective period rules, the hit events do not trigger subscribe notifications, direct notifications, or global subscribe notifications, but the events are still stored normally.
       * When you create a silence policy, maintainWindowName and filterSetting are required, and filterSetting must contain at least one condition. You can choose not to configure any effective period. In this case, the policy does not hit any events. If you configure effective, you must also configure at least one of startTime, endTime, or effectTimeRange. Otherwise, the validation failed. If the policy name already exists in the same workspace, InvalidParameterValue is returned. After the policy is created, the silence policy ID is returned.
       *
       * @param request CreateMaintainWindowRequest
       * @return CreateMaintainWindowResponse
       */
      Models::CreateMaintainWindowResponse createMaintainWindow(const Models::CreateMaintainWindowRequest &request);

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
      Models::CreateManagedCollectorResponse createManagedCollectorWithOptions(const string &workspace, const Models::CreateManagedCollectorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a managed OpenTelemetry Collector in a specified workspace, and configures the runtime version, native YAML, customer VPC private endpoint, and optional self-monitoring delivery.
       *
       * @description Creates a managed OpenTelemetry Collector in a specified workspace, and configures the runtime version, native YAML, customer VPC private endpoint, and optional self-monitoring delivery.
       *
       * @param request CreateManagedCollectorRequest
       * @return CreateManagedCollectorResponse
       */
      Models::CreateManagedCollectorResponse createManagedCollector(const string &workspace, const Models::CreateManagedCollectorRequest &request);

      /**
       * @summary Creates a memory store.
       *
       * @param request CreateMemoryStoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMemoryStoreResponse
       */
      Models::CreateMemoryStoreResponse createMemoryStoreWithOptions(const string &workspace, const Models::CreateMemoryStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a memory store.
       *
       * @param request CreateMemoryStoreRequest
       * @return CreateMemoryStoreResponse
       */
      Models::CreateMemoryStoreResponse createMemoryStore(const string &workspace, const Models::CreateMemoryStoreRequest &request);

      /**
       * @summary Creates a long-term mission for a specified digital employee and configures execution blueprints triggered by schedules or events, runtime parameters, and notification targets.
       *
       * @param request CreateMissionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMissionResponse
       */
      Models::CreateMissionResponse createMissionWithOptions(const Models::CreateMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a long-term mission for a specified digital employee and configures execution blueprints triggered by schedules or events, runtime parameters, and notification targets.
       *
       * @param request CreateMissionRequest
       * @return CreateMissionResponse
       */
      Models::CreateMissionResponse createMission(const Models::CreateMissionRequest &request);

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
      Models::CreateNotifyPolicyResponse createNotifyPolicyWithOptions(const Models::CreateNotifyPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a notification policy.
       *
       * @description Creates a notification policy in a specified workspace. In the NotifyPolicyConfig request body, notifyStrategy is required, while subscription and responsePlan are optional. Upon successful creation, the generated policy UUID and complete policy details are returned. If a duplicate Policy Name exists in the same workspace, ConflictName is returned.
       *
       * @param request CreateNotifyPolicyRequest
       * @return CreateNotifyPolicyResponse
       */
      Models::CreateNotifyPolicyResponse createNotifyPolicy(const Models::CreateNotifyPolicyRequest &request);

      /**
       * @summary Creates a notification policy.
       *
       * @param request CreateNotifyStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNotifyStrategyResponse
       */
      Models::CreateNotifyStrategyResponse createNotifyStrategyWithOptions(const Models::CreateNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a notification policy.
       *
       * @param request CreateNotifyStrategyRequest
       * @return CreateNotifyStrategyResponse
       */
      Models::CreateNotifyStrategyResponse createNotifyStrategy(const Models::CreateNotifyStrategyRequest &request);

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
      Models::CreateOncallScheduleResponse createOncallScheduleWithOptions(const Models::CreateOncallScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an on-call schedule.
       *
       * @description Creates an on-call schedule.
       *
       * @param request CreateOncallScheduleRequest
       * @return CreateOncallScheduleResponse
       */
      Models::CreateOncallScheduleResponse createOncallSchedule(const Models::CreateOncallScheduleRequest &request);

      /**
       * @summary Creates a pipeline.
       *
       * @param request CreatePipelineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePipelineResponse
       */
      Models::CreatePipelineResponse createPipelineWithOptions(const string &workspace, const Models::CreatePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a pipeline.
       *
       * @param request CreatePipelineRequest
       * @return CreatePipelineResponse
       */
      Models::CreatePipelineResponse createPipeline(const string &workspace, const Models::CreatePipelineRequest &request);

      /**
       * @summary Creates a Prometheus monitoring instance.
       *
       * @param request CreatePrometheusInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePrometheusInstanceResponse
       */
      Models::CreatePrometheusInstanceResponse createPrometheusInstanceWithOptions(const Models::CreatePrometheusInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Prometheus monitoring instance.
       *
       * @param request CreatePrometheusInstanceRequest
       * @return CreatePrometheusInstanceResponse
       */
      Models::CreatePrometheusInstanceResponse createPrometheusInstance(const Models::CreatePrometheusInstanceRequest &request);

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
      Models::CreatePrometheusViewResponse createPrometheusViewWithOptions(const Models::CreatePrometheusViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Prometheus view.
       *
       * @description Creates a site monitoring task.
       *
       * @param request CreatePrometheusViewRequest
       * @return CreatePrometheusViewResponse
       */
      Models::CreatePrometheusViewResponse createPrometheusView(const Models::CreatePrometheusViewRequest &request);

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
      Models::CreatePrometheusVirtualInstanceResponse createPrometheusVirtualInstanceWithOptions(const Models::CreatePrometheusVirtualInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a virtual instance for Prometheus monitoring.
       *
       * @description Creates a virtual instance for Prometheus monitoring.
       *
       * @param request CreatePrometheusVirtualInstanceRequest
       * @return CreatePrometheusVirtualInstanceResponse
       */
      Models::CreatePrometheusVirtualInstanceResponse createPrometheusVirtualInstance(const Models::CreatePrometheusVirtualInstanceRequest &request);

      /**
       * @summary Creates a root cause analysis (RCA) task for an initiated digital employee session. To initiate the task based on an event, pass incidentUuid. To initiate the task based on an alert, pass both alertRuleId and transId.
       *
       * @param request CreateRcaTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRcaTaskResponse
       */
      Models::CreateRcaTaskResponse createRcaTaskWithOptions(const Models::CreateRcaTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a root cause analysis (RCA) task for an initiated digital employee session. To initiate the task based on an event, pass incidentUuid. To initiate the task based on an alert, pass both alertRuleId and transId.
       *
       * @param request CreateRcaTaskRequest
       * @return CreateRcaTaskResponse
       */
      Models::CreateRcaTaskResponse createRcaTask(const Models::CreateRcaTaskRequest &request);

      /**
       * @summary Creates an application observability service.
       *
       * @param request CreateServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateServiceResponse
       */
      Models::CreateServiceResponse createServiceWithOptions(const string &workspace, const Models::CreateServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an application observability service.
       *
       * @param request CreateServiceRequest
       * @return CreateServiceResponse
       */
      Models::CreateServiceResponse createService(const string &workspace, const Models::CreateServiceRequest &request);

      /**
       * @summary Creates application observability and prepares prerequisite resources for integration.
       *
       * @param request CreateServiceObservabilityRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateServiceObservabilityResponse
       */
      Models::CreateServiceObservabilityResponse createServiceObservabilityWithOptions(const string &workspace, const string &type, const Models::CreateServiceObservabilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates application observability and prepares prerequisite resources for integration.
       *
       * @param request CreateServiceObservabilityRequest
       * @return CreateServiceObservabilityResponse
       */
      Models::CreateServiceObservabilityResponse createServiceObservability(const string &workspace, const string &type, const Models::CreateServiceObservabilityRequest &request);

      /**
       * @summary Creates a service association entry to configure associations for the application monitoring service, such as log associations.
       *
       * @param request CreateServiceRecordRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateServiceRecordResponse
       */
      Models::CreateServiceRecordResponse createServiceRecordWithOptions(const string &workspace, const string &serviceId, const Models::CreateServiceRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a service association entry to configure associations for the application monitoring service, such as log associations.
       *
       * @param request CreateServiceRecordRequest
       * @return CreateServiceRecordResponse
       */
      Models::CreateServiceRecordResponse createServiceRecord(const string &workspace, const string &serviceId, const Models::CreateServiceRecordRequest &request);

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
      Models::CreateServiceTaskResponse createServiceTaskWithOptions(const string &workspace, const string &serviceId, const Models::CreateServiceTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateServiceTaskResponse createServiceTask(const string &workspace, const string &serviceId, const Models::CreateServiceTaskRequest &request);

      /**
       * @summary Creates a site monitoring task and configures the monitored object, task type, and detection interval.
       *
       * @param request CreateSiteMonitorRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSiteMonitorResponse
       */
      Models::CreateSiteMonitorResponse createSiteMonitorWithOptions(const Models::CreateSiteMonitorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a site monitoring task and configures the monitored object, task type, and detection interval.
       *
       * @param request CreateSiteMonitorRequest
       * @return CreateSiteMonitorResponse
       */
      Models::CreateSiteMonitorResponse createSiteMonitor(const Models::CreateSiteMonitorRequest &request);

      /**
       * @summary Creates a subscription.
       *
       * @param request CreateSubscriptionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSubscriptionResponse
       */
      Models::CreateSubscriptionResponse createSubscriptionWithOptions(const Models::CreateSubscriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a subscription.
       *
       * @param request CreateSubscriptionRequest
       * @return CreateSubscriptionResponse
       */
      Models::CreateSubscriptionResponse createSubscription(const Models::CreateSubscriptionRequest &request);

      /**
       * @summary Creates a subscription and notification policy in a specified workspace and returns the created policy.
       *
       * @param request CreateSubscriptionAndNotifyStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSubscriptionAndNotifyStrategyResponse
       */
      Models::CreateSubscriptionAndNotifyStrategyResponse createSubscriptionAndNotifyStrategyWithOptions(const Models::CreateSubscriptionAndNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a subscription and notification policy in a specified workspace and returns the created policy.
       *
       * @param request CreateSubscriptionAndNotifyStrategyRequest
       * @return CreateSubscriptionAndNotifyStrategyResponse
       */
      Models::CreateSubscriptionAndNotifyStrategyResponse createSubscriptionAndNotifyStrategy(const Models::CreateSubscriptionAndNotifyStrategyRequest &request);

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
      Models::CreateThreadResponse createThreadWithOptions(const string &name, const Models::CreateThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a session.
       *
       * @description Creates a session.
       *
       * @param request CreateThreadRequest
       * @return CreateThreadResponse
       */
      Models::CreateThreadResponse createThread(const string &name, const Models::CreateThreadRequest &request);

      /**
       * @summary Creates a ticket for password-free access. You can use the ticket to construct a password-free URL to share console pages with other users or embed them into third-party systems.
       *
       * @param request CreateTicketRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTicketResponse
       */
      Models::CreateTicketResponse createTicketWithOptions(const Models::CreateTicketRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a ticket for password-free access. You can use the ticket to construct a password-free URL to share console pages with other users or embed them into third-party systems.
       *
       * @param request CreateTicketRequest
       * @return CreateTicketResponse
       */
      Models::CreateTicketResponse createTicket(const Models::CreateTicketRequest &request);

      /**
       * @summary Creates an event processing flow.
       *
       * @param request CreateTransformerRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTransformerResponse
       */
      Models::CreateTransformerResponse createTransformerWithOptions(const Models::CreateTransformerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an event processing flow.
       *
       * @param request CreateTransformerRequest
       * @return CreateTransformerResponse
       */
      Models::CreateTransformerResponse createTransformer(const Models::CreateTransformerRequest &request);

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
      Models::CreateUmodelResponse createUmodelWithOptions(const string &workspace, const Models::CreateUmodelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Umodel configuration.
       *
       * @description Creates a Umodel configuration in a specified workspace.
       *
       * @param request CreateUmodelRequest
       * @return CreateUmodelResponse
       */
      Models::CreateUmodelResponse createUmodel(const string &workspace, const Models::CreateUmodelRequest &request);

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
      Models::DeleteAddonReleaseResponse deleteAddonReleaseWithOptions(const string &policyId, const Models::DeleteAddonReleaseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes addon release information.
       *
       * @description First, call ListIntegrationPolicies to query existing integration policies and obtain the `policyId`. Then, call ListAddonReleases to query the component integration records under the policy and obtain the `addonReleaseName`. Finally, call this operation to delete the corresponding record. If no integration policy exists, call CreateIntegrationPolicy to create one first.
       *
       * @param request DeleteAddonReleaseRequest
       * @return DeleteAddonReleaseResponse
       */
      Models::DeleteAddonReleaseResponse deleteAddonRelease(const string &policyId, const Models::DeleteAddonReleaseRequest &request);

      /**
       * @summary Deletes an aggregation task group.
       *
       * @param request DeleteAggTaskGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAggTaskGroupResponse
       */
      Models::DeleteAggTaskGroupResponse deleteAggTaskGroupWithOptions(const string &instanceId, const string &groupId, const Models::DeleteAggTaskGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an aggregation task group.
       *
       * @param request DeleteAggTaskGroupRequest
       * @return DeleteAggTaskGroupResponse
       */
      Models::DeleteAggTaskGroupResponse deleteAggTaskGroup(const string &instanceId, const string &groupId, const Models::DeleteAggTaskGroupRequest &request);

      /**
       * @summary Deletes alert action integrations.
       *
       * @param tmpReq DeleteAlertActionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAlertActionsResponse
       */
      Models::DeleteAlertActionsResponse deleteAlertActionsWithOptions(const Models::DeleteAlertActionsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes alert action integrations.
       *
       * @param request DeleteAlertActionsRequest
       * @return DeleteAlertActionsResponse
       */
      Models::DeleteAlertActionsResponse deleteAlertActions(const Models::DeleteAlertActionsRequest &request);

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
      Models::DeleteAlertEventIntegrationPolicyResponse deleteAlertEventIntegrationPolicyWithOptions(const string &alertEventIntegrationPolicyId, const Models::DeleteAlertEventIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an integration.
       *
       * @description Deletes an integration based on the specified integration ID.
       *
       * @param request DeleteAlertEventIntegrationPolicyRequest
       * @return DeleteAlertEventIntegrationPolicyResponse
       */
      Models::DeleteAlertEventIntegrationPolicyResponse deleteAlertEventIntegrationPolicy(const string &alertEventIntegrationPolicyId, const Models::DeleteAlertEventIntegrationPolicyRequest &request);

      /**
       * @summary Deletes notification templates.
       *
       * @param tmpReq DeleteAlertNotifyTemplatesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAlertNotifyTemplatesResponse
       */
      Models::DeleteAlertNotifyTemplatesResponse deleteAlertNotifyTemplatesWithOptions(const Models::DeleteAlertNotifyTemplatesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes notification templates.
       *
       * @param request DeleteAlertNotifyTemplatesRequest
       * @return DeleteAlertNotifyTemplatesResponse
       */
      Models::DeleteAlertNotifyTemplatesResponse deleteAlertNotifyTemplates(const Models::DeleteAlertNotifyTemplatesRequest &request);

      /**
       * @summary Deletes a chatbot.
       *
       * @param tmpReq DeleteAlertRobotsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAlertRobotsResponse
       */
      Models::DeleteAlertRobotsResponse deleteAlertRobotsWithOptions(const Models::DeleteAlertRobotsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a chatbot.
       *
       * @param request DeleteAlertRobotsRequest
       * @return DeleteAlertRobotsResponse
       */
      Models::DeleteAlertRobotsResponse deleteAlertRobots(const Models::DeleteAlertRobotsRequest &request);

      /**
       * @summary Deletes a specified custom alert rule template by its primary key ID.
       *
       * @param request DeleteAlertRuleTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAlertRuleTemplateResponse
       */
      Models::DeleteAlertRuleTemplateResponse deleteAlertRuleTemplateWithOptions(const Models::DeleteAlertRuleTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified custom alert rule template by its primary key ID.
       *
       * @param request DeleteAlertRuleTemplateRequest
       * @return DeleteAlertRuleTemplateResponse
       */
      Models::DeleteAlertRuleTemplateResponse deleteAlertRuleTemplate(const Models::DeleteAlertRuleTemplateRequest &request);

      /**
       * @summary Deletes CloudMonitor 2.0 alert rules.
       *
       * @param tmpReq DeleteAlertRulesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAlertRulesResponse
       */
      Models::DeleteAlertRulesResponse deleteAlertRulesWithOptions(const Models::DeleteAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes CloudMonitor 2.0 alert rules.
       *
       * @param request DeleteAlertRulesRequest
       * @return DeleteAlertRulesResponse
       */
      Models::DeleteAlertRulesResponse deleteAlertRules(const Models::DeleteAlertRulesRequest &request);

      /**
       * @summary Deletes a webhook.
       *
       * @param tmpReq DeleteAlertWebhooksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAlertWebhooksResponse
       */
      Models::DeleteAlertWebhooksResponse deleteAlertWebhooksWithOptions(const Models::DeleteAlertWebhooksRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a webhook.
       *
       * @param request DeleteAlertWebhooksRequest
       * @return DeleteAlertWebhooksResponse
       */
      Models::DeleteAlertWebhooksResponse deleteAlertWebhooks(const Models::DeleteAlertWebhooksRequest &request);

      /**
       * @summary Deletes a business link.
       *
       * @param request DeleteBizTraceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBizTraceResponse
       */
      Models::DeleteBizTraceResponse deleteBizTraceWithOptions(const string &bizTraceId, const Models::DeleteBizTraceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a business link.
       *
       * @param request DeleteBizTraceRequest
       * @return DeleteBizTraceResponse
       */
      Models::DeleteBizTraceResponse deleteBizTrace(const string &bizTraceId, const Models::DeleteBizTraceRequest &request);

      /**
       * @summary Deletes a cloud resource center.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCloudResourceResponse
       */
      Models::DeleteCloudResourceResponse deleteCloudResourceWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a cloud resource center.
       *
       * @return DeleteCloudResourceResponse
       */
      Models::DeleteCloudResourceResponse deleteCloudResource();

      /**
       * @summary Deletes a contact group.
       *
       * @param tmpReq DeleteContactGroupsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContactGroupsResponse
       */
      Models::DeleteContactGroupsResponse deleteContactGroupsWithOptions(const Models::DeleteContactGroupsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a contact group.
       *
       * @param request DeleteContactGroupsRequest
       * @return DeleteContactGroupsResponse
       */
      Models::DeleteContactGroupsResponse deleteContactGroups(const Models::DeleteContactGroupsRequest &request);

      /**
       * @summary Deletes one or more contacts.
       *
       * @param tmpReq DeleteContactsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContactsResponse
       */
      Models::DeleteContactsResponse deleteContactsWithOptions(const Models::DeleteContactsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more contacts.
       *
       * @param request DeleteContactsRequest
       * @return DeleteContactsResponse
       */
      Models::DeleteContactsResponse deleteContacts(const Models::DeleteContactsRequest &request);

      /**
       * @summary Deletes a context.
       *
       * @param request DeleteContextRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContextResponse
       */
      Models::DeleteContextResponse deleteContextWithOptions(const string &workspace, const string &contextStoreName, const string &contextId, const Models::DeleteContextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a context.
       *
       * @param request DeleteContextRequest
       * @return DeleteContextResponse
       */
      Models::DeleteContextResponse deleteContext(const string &workspace, const string &contextStoreName, const string &contextId, const Models::DeleteContextRequest &request);

      /**
       * @summary Deletes a context store.
       *
       * @param request DeleteContextStoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContextStoreResponse
       */
      Models::DeleteContextStoreResponse deleteContextStoreWithOptions(const string &workspace, const string &contextStoreName, const Models::DeleteContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a context store.
       *
       * @param request DeleteContextStoreRequest
       * @return DeleteContextStoreResponse
       */
      Models::DeleteContextStoreResponse deleteContextStore(const string &workspace, const string &contextStoreName, const Models::DeleteContextStoreRequest &request);

      /**
       * @summary Deletes an API key.
       *
       * @param request DeleteContextStoreAPIKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContextStoreAPIKeyResponse
       */
      Models::DeleteContextStoreAPIKeyResponse deleteContextStoreAPIKeyWithOptions(const string &workspace, const string &contextStoreName, const string &name, const Models::DeleteContextStoreAPIKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an API key.
       *
       * @param request DeleteContextStoreAPIKeyRequest
       * @return DeleteContextStoreAPIKeyResponse
       */
      Models::DeleteContextStoreAPIKeyResponse deleteContextStoreAPIKey(const string &workspace, const string &contextStoreName, const string &name, const Models::DeleteContextStoreAPIKeyRequest &request);

      /**
       * @summary Deletes multiple contexts.
       *
       * @param request DeleteContextsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContextsResponse
       */
      Models::DeleteContextsResponse deleteContextsWithOptions(const string &workspace, const string &contextStoreName, const Models::DeleteContextsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes multiple contexts.
       *
       * @param request DeleteContextsRequest
       * @return DeleteContextsResponse
       */
      Models::DeleteContextsResponse deleteContexts(const string &workspace, const string &contextStoreName, const Models::DeleteContextsRequest &request);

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
      Models::DeleteDataPipelineResponse deleteDataPipelineWithOptions(const string &workspace, const string &pipelineName, const Models::DeleteDataPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data pipeline.
       *
       * @description Deletes a data pipeline in a specified workspace.
       *
       * @param request DeleteDataPipelineRequest
       * @return DeleteDataPipelineResponse
       */
      Models::DeleteDataPipelineResponse deleteDataPipeline(const string &workspace, const string &pipelineName, const Models::DeleteDataPipelineRequest &request);

      /**
       * @summary Deletes a dataset.
       *
       * @param request DeleteDatasetRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDatasetResponse
       */
      Models::DeleteDatasetResponse deleteDatasetWithOptions(const string &workspace, const string &datasetName, const Models::DeleteDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a dataset.
       *
       * @param request DeleteDatasetRequest
       * @return DeleteDatasetResponse
       */
      Models::DeleteDatasetResponse deleteDataset(const string &workspace, const string &datasetName, const Models::DeleteDatasetRequest &request);

      /**
       * @summary Deletes a data delivery task.
       *
       * @param request DeleteDeliveryTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDeliveryTaskResponse
       */
      Models::DeleteDeliveryTaskResponse deleteDeliveryTaskWithOptions(const string &taskId, const Models::DeleteDeliveryTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data delivery task.
       *
       * @param request DeleteDeliveryTaskRequest
       * @return DeleteDeliveryTaskResponse
       */
      Models::DeleteDeliveryTaskResponse deleteDeliveryTask(const string &taskId, const Models::DeleteDeliveryTaskRequest &request);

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
      Models::DeleteDigitalEmployeeResponse deleteDigitalEmployeeWithOptions(const string &name, const Models::DeleteDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a digital employee.
       *
       * @description Deletes a digital employee.
       *
       * @param request DeleteDigitalEmployeeRequest
       * @return DeleteDigitalEmployeeResponse
       */
      Models::DeleteDigitalEmployeeResponse deleteDigitalEmployee(const string &name, const Models::DeleteDigitalEmployeeRequest &request);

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
      Models::DeleteDigitalEmployeeSkillResponse deleteDigitalEmployeeSkillWithOptions(const string &name, const string &skillName, const Models::DeleteDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a skill.
       *
       * @description Deletes a skill.
       *
       * @param request DeleteDigitalEmployeeSkillRequest
       * @return DeleteDigitalEmployeeSkillResponse
       */
      Models::DeleteDigitalEmployeeSkillResponse deleteDigitalEmployeeSkill(const string &name, const string &skillName, const Models::DeleteDigitalEmployeeSkillRequest &request);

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
      Models::DeleteEntityPortraitResponse deleteEntityPortraitWithOptions(const string &workspace, const string &entityType, const string &entityId, const string &dimension, const string &docSlug, const Models::DeleteEntityPortraitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an architecture document from the entity profile.
       *
       * @description Deletes an architecture document by cognitive dimension and document name, and refreshes the profile summary for the dimension.
       *
       * @param request DeleteEntityPortraitRequest
       * @return DeleteEntityPortraitResponse
       */
      Models::DeleteEntityPortraitResponse deleteEntityPortrait(const string &workspace, const string &entityType, const string &entityId, const string &dimension, const string &docSlug, const Models::DeleteEntityPortraitRequest &request);

      /**
       * @summary Deletes an EntityStore.
       *
       * @param request DeleteEntityStoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEntityStoreResponse
       */
      Models::DeleteEntityStoreResponse deleteEntityStoreWithOptions(const string &workspaceName, const Models::DeleteEntityStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an EntityStore.
       *
       * @param request DeleteEntityStoreRequest
       * @return DeleteEntityStoreResponse
       */
      Models::DeleteEntityStoreResponse deleteEntityStore(const string &workspaceName, const Models::DeleteEntityStoreRequest &request);

      /**
       * @summary Deletes an event escalation policy in a specified workspace.
       *
       * @param request DeleteEscalationPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEscalationPolicyResponse
       */
      Models::DeleteEscalationPolicyResponse deleteEscalationPolicyWithOptions(const string &uuid, const Models::DeleteEscalationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an event escalation policy in a specified workspace.
       *
       * @param request DeleteEscalationPolicyRequest
       * @return DeleteEscalationPolicyResponse
       */
      Models::DeleteEscalationPolicyResponse deleteEscalationPolicy(const string &uuid, const Models::DeleteEscalationPolicyRequest &request);

      /**
       * @summary Deletes an evaluation task in a specified workspace.
       *
       * @param request DeleteEvaluationTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEvaluationTaskResponse
       */
      Models::DeleteEvaluationTaskResponse deleteEvaluationTaskWithOptions(const string &workspace, const string &taskId, const Models::DeleteEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an evaluation task in a specified workspace.
       *
       * @param request DeleteEvaluationTaskRequest
       * @return DeleteEvaluationTaskResponse
       */
      Models::DeleteEvaluationTaskResponse deleteEvaluationTask(const string &workspace, const string &taskId, const Models::DeleteEvaluationTaskRequest &request);

      /**
       * @summary Deletes an Integration Center policy.
       *
       * @param request DeleteIntegrationPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteIntegrationPolicyResponse
       */
      Models::DeleteIntegrationPolicyResponse deleteIntegrationPolicyWithOptions(const string &policyId, const Models::DeleteIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an Integration Center policy.
       *
       * @param request DeleteIntegrationPolicyRequest
       * @return DeleteIntegrationPolicyResponse
       */
      Models::DeleteIntegrationPolicyResponse deleteIntegrationPolicy(const string &policyId, const Models::DeleteIntegrationPolicyRequest &request);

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
      Models::DeleteLicenseKeyResponse deleteLicenseKeyWithOptions(const string &workspace, const string &keyName, const Models::DeleteLicenseKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a collection credential in a specified workspace. After the deletion, the credential name cannot be reused during the lifecycle of the workspace.
       *
       * @description **Before deleting the credential, switch all collection agents that use this credential to another valid credential and confirm that data reporting is normal.** After the deletion takes effect, collection agents that use the original credential will fail authentication.
       * A workspace must retain at least one valid credential. If the default credential is deleted, the system sets the earliest created credential among the remaining valid credentials as the default credential. You can call `ListLicenseKeys` to check the `isDefault` field.
       *
       * @param request DeleteLicenseKeyRequest
       * @return DeleteLicenseKeyResponse
       */
      Models::DeleteLicenseKeyResponse deleteLicenseKey(const string &workspace, const string &keyName, const Models::DeleteLicenseKeyRequest &request);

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
      Models::DeleteMaintainWindowResponse deleteMaintainWindowWithOptions(const string &maintainWindowId, const Models::DeleteMaintainWindowRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a silence policy.
       *
       * @description Deletes a specified silence policy. After the deletion succeeds, the service refreshes the runtime cache through asynchronous messages. Therefore, events may still be processed according to the pre-deletion policy for a short period. If the specified silence policy does not exist, ResourceNotFound is returned.
       *
       * @param request DeleteMaintainWindowRequest
       * @return DeleteMaintainWindowResponse
       */
      Models::DeleteMaintainWindowResponse deleteMaintainWindow(const string &maintainWindowId, const Models::DeleteMaintainWindowRequest &request);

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
      Models::DeleteManagedCollectorResponse deleteManagedCollectorWithOptions(const string &workspace, const string &collectorId, const Models::DeleteManagedCollectorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Accepts the deletion request for a specified managed Collector and asynchronously cleans up the workloads and private network ingress of the instance.
       *
       * @description Accepts the deletion request for a specified managed Collector and asynchronously cleans up the workloads and private network ingress of the instance.
       *
       * @param request DeleteManagedCollectorRequest
       * @return DeleteManagedCollectorResponse
       */
      Models::DeleteManagedCollectorResponse deleteManagedCollector(const string &workspace, const string &collectorId, const Models::DeleteManagedCollectorRequest &request);

      /**
       * @summary Deletes memories by filter attributes. At least one filter attribute must be specified. If no filter attributes are specified, a validation error is returned.
       *
       * @param request DeleteMemoriesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMemoriesResponse
       */
      Models::DeleteMemoriesResponse deleteMemoriesWithOptions(const string &workspace, const string &memoryStoreName, const Models::DeleteMemoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes memories by filter attributes. At least one filter attribute must be specified. If no filter attributes are specified, a validation error is returned.
       *
       * @param request DeleteMemoriesRequest
       * @return DeleteMemoriesResponse
       */
      Models::DeleteMemoriesResponse deleteMemories(const string &workspace, const string &memoryStoreName, const Models::DeleteMemoriesRequest &request);

      /**
       * @summary Deletes a single memory.
       *
       * @param request DeleteMemoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMemoryResponse
       */
      Models::DeleteMemoryResponse deleteMemoryWithOptions(const string &workspace, const string &memoryStoreName, const string &memoryId, const Models::DeleteMemoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a single memory.
       *
       * @param request DeleteMemoryRequest
       * @return DeleteMemoryResponse
       */
      Models::DeleteMemoryResponse deleteMemory(const string &workspace, const string &memoryStoreName, const string &memoryId, const Models::DeleteMemoryRequest &request);

      /**
       * @summary Deletes a memory store.
       *
       * @param request DeleteMemoryStoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMemoryStoreResponse
       */
      Models::DeleteMemoryStoreResponse deleteMemoryStoreWithOptions(const string &workspace, const string &memoryStoreName, const Models::DeleteMemoryStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a memory store.
       *
       * @param request DeleteMemoryStoreRequest
       * @return DeleteMemoryStoreResponse
       */
      Models::DeleteMemoryStoreResponse deleteMemoryStore(const string &workspace, const string &memoryStoreName, const Models::DeleteMemoryStoreRequest &request);

      /**
       * @summary Deletes a mission with the specified name.
       *
       * @param request DeleteMissionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMissionResponse
       */
      Models::DeleteMissionResponse deleteMissionWithOptions(const string &name, const Models::DeleteMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a mission with the specified name.
       *
       * @param request DeleteMissionRequest
       * @return DeleteMissionResponse
       */
      Models::DeleteMissionResponse deleteMission(const string &name, const Models::DeleteMissionRequest &request);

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
      Models::DeleteNotifyPolicyResponse deleteNotifyPolicyWithOptions(const Models::DeleteNotifyPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a notification policy in a specified workspace. After the policy is deleted, it no longer sends notifications for subscribed events.
       *
       * @description Deletes a notification policy by specifying the workspace and UUID. Returns a success flag to indicate the deletion result and the UUID of the deleted policy.
       *
       * @param request DeleteNotifyPolicyRequest
       * @return DeleteNotifyPolicyResponse
       */
      Models::DeleteNotifyPolicyResponse deleteNotifyPolicy(const Models::DeleteNotifyPolicyRequest &request);

      /**
       * @summary Deletes a notification policy.
       *
       * @param request DeleteNotifyStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNotifyStrategyResponse
       */
      Models::DeleteNotifyStrategyResponse deleteNotifyStrategyWithOptions(const string &notifyStrategyId, const Models::DeleteNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a notification policy.
       *
       * @param request DeleteNotifyStrategyRequest
       * @return DeleteNotifyStrategyResponse
       */
      Models::DeleteNotifyStrategyResponse deleteNotifyStrategy(const string &notifyStrategyId, const Models::DeleteNotifyStrategyRequest &request);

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
      Models::DeleteOncallSchedulesResponse deleteOncallSchedulesWithOptions(const Models::DeleteOncallSchedulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an on-call schedule.
       *
       * @description Creates an on-call schedule.
       *
       * @param request DeleteOncallSchedulesRequest
       * @return DeleteOncallSchedulesResponse
       */
      Models::DeleteOncallSchedulesResponse deleteOncallSchedules(const Models::DeleteOncallSchedulesRequest &request);

      /**
       * @summary Deletes a pipeline.
       *
       * @param request DeletePipelineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePipelineResponse
       */
      Models::DeletePipelineResponse deletePipelineWithOptions(const string &workspace, const string &pipelineName, const Models::DeletePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a pipeline.
       *
       * @param request DeletePipelineRequest
       * @return DeletePipelineResponse
       */
      Models::DeletePipelineResponse deletePipeline(const string &workspace, const string &pipelineName, const Models::DeletePipelineRequest &request);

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
      Models::DeletePrometheusInstanceResponse deletePrometheusInstanceWithOptions(const string &prometheusInstanceId, const Models::DeletePrometheusInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Prometheus instance.
       *
       * @description Deletes a Prometheus instance.
       *
       * @param request DeletePrometheusInstanceRequest
       * @return DeletePrometheusInstanceResponse
       */
      Models::DeletePrometheusInstanceResponse deletePrometheusInstance(const string &prometheusInstanceId, const Models::DeletePrometheusInstanceRequest &request);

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
      Models::DeletePrometheusViewResponse deletePrometheusViewWithOptions(const string &prometheusViewId, const Models::DeletePrometheusViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Prometheus view instance.
       *
       * @description Deletes a Prometheus view instance.
       *
       * @param request DeletePrometheusViewRequest
       * @return DeletePrometheusViewResponse
       */
      Models::DeletePrometheusViewResponse deletePrometheusView(const string &prometheusViewId, const Models::DeletePrometheusViewRequest &request);

      /**
       * @summary Deletes a Prometheus virtual instance by virtual instance ID.
       *
       * @param request DeletePrometheusVirtualInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePrometheusVirtualInstanceResponse
       */
      Models::DeletePrometheusVirtualInstanceResponse deletePrometheusVirtualInstanceWithOptions(const string &prometheusInstanceId, const Models::DeletePrometheusVirtualInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Prometheus virtual instance by virtual instance ID.
       *
       * @param request DeletePrometheusVirtualInstanceRequest
       * @return DeletePrometheusVirtualInstanceResponse
       */
      Models::DeletePrometheusVirtualInstanceResponse deletePrometheusVirtualInstance(const string &prometheusInstanceId, const Models::DeletePrometheusVirtualInstanceRequest &request);

      /**
       * @summary Deletes RUM symbol files.
       *
       * @param request DeleteRumSymbolFilesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRumSymbolFilesResponse
       */
      Models::DeleteRumSymbolFilesResponse deleteRumSymbolFilesWithOptions(const Models::DeleteRumSymbolFilesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes RUM symbol files.
       *
       * @param request DeleteRumSymbolFilesRequest
       * @return DeleteRumSymbolFilesResponse
       */
      Models::DeleteRumSymbolFilesResponse deleteRumSymbolFiles(const Models::DeleteRumSymbolFilesRequest &request);

      /**
       * @summary Deletes the application observability service.
       *
       * @param request DeleteServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteServiceResponse
       */
      Models::DeleteServiceResponse deleteServiceWithOptions(const string &workspace, const string &serviceId, const Models::DeleteServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the application observability service.
       *
       * @param request DeleteServiceRequest
       * @return DeleteServiceResponse
       */
      Models::DeleteServiceResponse deleteService(const string &workspace, const string &serviceId, const Models::DeleteServiceRequest &request);

      /**
       * @summary Deletes an application observability instance.
       *
       * @param request DeleteServiceObservabilityRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteServiceObservabilityResponse
       */
      Models::DeleteServiceObservabilityResponse deleteServiceObservabilityWithOptions(const string &workspace, const string &type, const Models::DeleteServiceObservabilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an application observability instance.
       *
       * @param request DeleteServiceObservabilityRequest
       * @return DeleteServiceObservabilityResponse
       */
      Models::DeleteServiceObservabilityResponse deleteServiceObservability(const string &workspace, const string &type, const Models::DeleteServiceObservabilityRequest &request);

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
      Models::DeleteServiceRecordResponse deleteServiceRecordWithOptions(const string &workspace, const string &serviceId, const Models::DeleteServiceRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a service association entry.
       *
       * @description Deletes an existing service association entry.
       *
       * @param request DeleteServiceRecordRequest
       * @return DeleteServiceRecordResponse
       */
      Models::DeleteServiceRecordResponse deleteServiceRecord(const string &workspace, const string &serviceId, const Models::DeleteServiceRecordRequest &request);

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
      Models::DeleteServiceTaskResponse deleteServiceTaskWithOptions(const string &workspace, const string &serviceId, const string &taskId, const Models::DeleteServiceTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::DeleteServiceTaskResponse deleteServiceTask(const string &workspace, const string &serviceId, const string &taskId, const Models::DeleteServiceTaskRequest &request);

      /**
       * @summary Deletes a specified site monitoring task by task ID.
       *
       * @param request DeleteSiteMonitorRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSiteMonitorResponse
       */
      Models::DeleteSiteMonitorResponse deleteSiteMonitorWithOptions(const string &taskId, const Models::DeleteSiteMonitorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified site monitoring task by task ID.
       *
       * @param request DeleteSiteMonitorRequest
       * @return DeleteSiteMonitorResponse
       */
      Models::DeleteSiteMonitorResponse deleteSiteMonitor(const string &taskId, const Models::DeleteSiteMonitorRequest &request);

      /**
       * @summary Deletes a subscription.
       *
       * @param request DeleteSubscriptionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSubscriptionResponse
       */
      Models::DeleteSubscriptionResponse deleteSubscriptionWithOptions(const string &subscriptionId, const Models::DeleteSubscriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a subscription.
       *
       * @param request DeleteSubscriptionRequest
       * @return DeleteSubscriptionResponse
       */
      Models::DeleteSubscriptionResponse deleteSubscription(const string &subscriptionId, const Models::DeleteSubscriptionRequest &request);

      /**
       * @summary Deletes the specified subscription and notification policy based on the workspace identifier and policy UUID.
       *
       * @param request DeleteSubscriptionAndNotifyStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSubscriptionAndNotifyStrategyResponse
       */
      Models::DeleteSubscriptionAndNotifyStrategyResponse deleteSubscriptionAndNotifyStrategyWithOptions(const Models::DeleteSubscriptionAndNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the specified subscription and notification policy based on the workspace identifier and policy UUID.
       *
       * @param request DeleteSubscriptionAndNotifyStrategyRequest
       * @return DeleteSubscriptionAndNotifyStrategyResponse
       */
      Models::DeleteSubscriptionAndNotifyStrategyResponse deleteSubscriptionAndNotifyStrategy(const Models::DeleteSubscriptionAndNotifyStrategyRequest &request);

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
      Models::DeleteThreadResponse deleteThreadWithOptions(const string &name, const string &threadId, const Models::DeleteThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a session.
       *
       * @description Deletes a session.
       *
       * @param request DeleteThreadRequest
       * @return DeleteThreadResponse
       */
      Models::DeleteThreadResponse deleteThread(const string &name, const string &threadId, const Models::DeleteThreadRequest &request);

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
      Models::DeleteTransformerResponse deleteTransformerWithOptions(const string &transformerId, const Models::DeleteTransformerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an event processing flow.
       *
       * @description Deletes an event processing flow by ID.
       *
       * @param request DeleteTransformerRequest
       * @return DeleteTransformerResponse
       */
      Models::DeleteTransformerResponse deleteTransformer(const string &transformerId, const Models::DeleteTransformerRequest &request);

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
      Models::DeleteUmodelResponse deleteUmodelWithOptions(const string &workspace, const Models::DeleteUmodelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Umodel configuration.
       *
       * @description Deletes a Umodel from a specified workspace.
       *
       * @param request DeleteUmodelRequest
       * @return DeleteUmodelResponse
       */
      Models::DeleteUmodelResponse deleteUmodel(const string &workspace, const Models::DeleteUmodelRequest &request);

      /**
       * @summary Deletes a public Umodel schema reference.
       *
       * @param request DeleteUmodelCommonSchemaRefRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUmodelCommonSchemaRefResponse
       */
      Models::DeleteUmodelCommonSchemaRefResponse deleteUmodelCommonSchemaRefWithOptions(const string &workspace, const Models::DeleteUmodelCommonSchemaRefRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a public Umodel schema reference.
       *
       * @param request DeleteUmodelCommonSchemaRefRequest
       * @return DeleteUmodelCommonSchemaRefResponse
       */
      Models::DeleteUmodelCommonSchemaRefResponse deleteUmodelCommonSchemaRef(const string &workspace, const Models::DeleteUmodelCommonSchemaRefRequest &request);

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
      Models::DeleteUmodelDataResponse deleteUmodelDataWithOptions(const string &workspace, const Models::DeleteUmodelDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes Umodel elements.
       *
       * @description Deletes Umodel data in a specified workspace.
       *
       * @param request DeleteUmodelDataRequest
       * @return DeleteUmodelDataResponse
       */
      Models::DeleteUmodelDataResponse deleteUmodelData(const string &workspace, const Models::DeleteUmodelDataRequest &request);

      /**
       * @summary Deletes a workspace.
       *
       * @param request DeleteWorkspaceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWorkspaceResponse
       */
      Models::DeleteWorkspaceResponse deleteWorkspaceWithOptions(const string &workspaceName, const Models::DeleteWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a workspace.
       *
       * @param request DeleteWorkspaceRequest
       * @return DeleteWorkspaceResponse
       */
      Models::DeleteWorkspaceResponse deleteWorkspace(const string &workspaceName, const Models::DeleteWorkspaceRequest &request);

      /**
       * @summary Retrieves the regions that support internal network probing.
       *
       * @param request DescribeIntranetRegionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeIntranetRegionsResponse
       */
      Models::DescribeIntranetRegionsResponse describeIntranetRegionsWithOptions(const Models::DescribeIntranetRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the regions that support internal network probing.
       *
       * @param request DescribeIntranetRegionsRequest
       * @return DescribeIntranetRegionsResponse
       */
      Models::DescribeIntranetRegionsResponse describeIntranetRegions(const Models::DescribeIntranetRegionsRequest &request);

      /**
       * @summary Previews the monitoring metrics data within a specified time range.
       *
       * @param request DescribeMetricDataForAlertPreviewRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMetricDataForAlertPreviewResponse
       */
      Models::DescribeMetricDataForAlertPreviewResponse describeMetricDataForAlertPreviewWithOptions(const Models::DescribeMetricDataForAlertPreviewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Previews the monitoring metrics data within a specified time range.
       *
       * @param request DescribeMetricDataForAlertPreviewRequest
       * @return DescribeMetricDataForAlertPreviewResponse
       */
      Models::DescribeMetricDataForAlertPreviewResponse describeMetricDataForAlertPreview(const Models::DescribeMetricDataForAlertPreviewRequest &request);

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
      Models::DescribeMetricMetaListResponse describeMetricMetaListWithOptions(const Models::DescribeMetricMetaListRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries metadata.
       *
       * @description Queries the details of monitoring metrics metadata in CloudMonitor.
       *
       * @param request DescribeMetricMetaListRequest
       * @return DescribeMetricMetaListResponse
       */
      Models::DescribeMetricMetaListResponse describeMetricMetaList(const Models::DescribeMetricMetaListRequest &request);

      /**
       * @summary Queries the contacts and webhook notification targets of the current user. You can filter the results by channel type and name, or by address after specifying a channel type.
       *
       * @param request DescribeNotificationTargetsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNotificationTargetsResponse
       */
      Models::DescribeNotificationTargetsResponse describeNotificationTargetsWithOptions(const Models::DescribeNotificationTargetsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the contacts and webhook notification targets of the current user. You can filter the results by channel type and name, or by address after specifying a channel type.
       *
       * @param request DescribeNotificationTargetsRequest
       * @return DescribeNotificationTargetsResponse
       */
      Models::DescribeNotificationTargetsResponse describeNotificationTargets(const Models::DescribeNotificationTargetsRequest &request);

      /**
       * @summary Queries the metrics, system events, and inspection metadata of Alibaba Cloud services, and returns paginated results. You can filter the results by product code, metric namespace, and metric category.
       *
       * @param request DescribeProductMetaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeProductMetaResponse
       */
      Models::DescribeProductMetaResponse describeProductMetaWithOptions(const Models::DescribeProductMetaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the metrics, system events, and inspection metadata of Alibaba Cloud services, and returns paginated results. You can filter the results by product code, metric namespace, and metric category.
       *
       * @param request DescribeProductMetaRequest
       * @return DescribeProductMetaResponse
       */
      Models::DescribeProductMetaResponse describeProductMeta(const Models::DescribeProductMetaRequest &request);

      /**
       * @summary Queries the list of regions.
       *
       * @param request DescribeRegionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of regions.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Queries the list of security groups available for internal network probing.
       *
       * @param request DescribeSecurityGroupForIntranetSyntheticRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecurityGroupForIntranetSyntheticResponse
       */
      Models::DescribeSecurityGroupForIntranetSyntheticResponse describeSecurityGroupForIntranetSyntheticWithOptions(const Models::DescribeSecurityGroupForIntranetSyntheticRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of security groups available for internal network probing.
       *
       * @param request DescribeSecurityGroupForIntranetSyntheticRequest
       * @return DescribeSecurityGroupForIntranetSyntheticResponse
       */
      Models::DescribeSecurityGroupForIntranetSyntheticResponse describeSecurityGroupForIntranetSynthetic(const Models::DescribeSecurityGroupForIntranetSyntheticRequest &request);

      /**
       * @summary Queries the virtual private clouds (VPCs) available for internal network probing in a specified region. The results can be filtered by VPC ID and include VPC IDs, names, and pagination information.
       *
       * @param request DescribeVpcForIntranetSyntheticRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcForIntranetSyntheticResponse
       */
      Models::DescribeVpcForIntranetSyntheticResponse describeVpcForIntranetSyntheticWithOptions(const Models::DescribeVpcForIntranetSyntheticRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the virtual private clouds (VPCs) available for internal network probing in a specified region. The results can be filtered by VPC ID and include VPC IDs, names, and pagination information.
       *
       * @param request DescribeVpcForIntranetSyntheticRequest
       * @return DescribeVpcForIntranetSyntheticResponse
       */
      Models::DescribeVpcForIntranetSyntheticResponse describeVpcForIntranetSynthetic(const Models::DescribeVpcForIntranetSyntheticRequest &request);

      /**
       * @summary Queries a list of vSwitches in a specified region and virtual private cloud (VPC), and returns whether each vSwitch is available for internal network probing.
       *
       * @param request DescribeVswitchForIntranetSyntheticRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVswitchForIntranetSyntheticResponse
       */
      Models::DescribeVswitchForIntranetSyntheticResponse describeVswitchForIntranetSyntheticWithOptions(const Models::DescribeVswitchForIntranetSyntheticRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of vSwitches in a specified region and virtual private cloud (VPC), and returns whether each vSwitch is available for internal network probing.
       *
       * @param request DescribeVswitchForIntranetSyntheticRequest
       * @return DescribeVswitchForIntranetSyntheticResponse
       */
      Models::DescribeVswitchForIntranetSyntheticResponse describeVswitchForIntranetSynthetic(const Models::DescribeVswitchForIntranetSyntheticRequest &request);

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
      Models::DisableAlertEventIntegrationPolicyResponse disableAlertEventIntegrationPolicyWithOptions(const string &alertEventIntegrationPolicyId, const Models::DisableAlertEventIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses an integration.
       *
       * @description Pauses the integration feature based on the specified integration UUID.
       *
       * @param request DisableAlertEventIntegrationPolicyRequest
       * @return DisableAlertEventIntegrationPolicyResponse
       */
      Models::DisableAlertEventIntegrationPolicyResponse disableAlertEventIntegrationPolicy(const string &alertEventIntegrationPolicyId, const Models::DisableAlertEventIntegrationPolicyRequest &request);

      /**
       * @summary Disables CloudMonitor 2.0 alert rules.
       *
       * @param tmpReq DisableAlertRulesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableAlertRulesResponse
       */
      Models::DisableAlertRulesResponse disableAlertRulesWithOptions(const Models::DisableAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables CloudMonitor 2.0 alert rules.
       *
       * @param request DisableAlertRulesRequest
       * @return DisableAlertRulesResponse
       */
      Models::DisableAlertRulesResponse disableAlertRules(const Models::DisableAlertRulesRequest &request);

      /**
       * @summary Disables the upgrade policy in a specified workspace and returns the ID of the policy upon success.
       *
       * @param request DisableEscalationPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableEscalationPolicyResponse
       */
      Models::DisableEscalationPolicyResponse disableEscalationPolicyWithOptions(const string &uuid, const Models::DisableEscalationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the upgrade policy in a specified workspace and returns the ID of the policy upon success.
       *
       * @param request DisableEscalationPolicyRequest
       * @return DisableEscalationPolicyResponse
       */
      Models::DisableEscalationPolicyResponse disableEscalationPolicy(const string &uuid, const Models::DisableEscalationPolicyRequest &request);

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
      Models::DisableMaintainWindowResponse disableMaintainWindowWithOptions(const string &maintainWindowId, const Models::DisableMaintainWindowRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses a silence policy.
       *
       * @description Pauses a specified silence policy. After the pause succeeds, the service refreshes the runtime cache through asynchronous messages. After the refresh is complete, the policy no longer participates in event silencing evaluation, but events may still be processed based on the pre-pause state for a short period. If the specified silence policy does not exist, ResourceNotFound is returned.
       *
       * @param request DisableMaintainWindowRequest
       * @return DisableMaintainWindowResponse
       */
      Models::DisableMaintainWindowResponse disableMaintainWindow(const string &maintainWindowId, const Models::DisableMaintainWindowRequest &request);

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
      Models::DisableNotifyPolicyResponse disableNotifyPolicyWithOptions(const string &uuid, const Models::DisableNotifyPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables a specified notification policy. A disabled policy stops sending notifications but retains all configurations and can be re-enabled.
       *
       * @description Disables a notification policy by specifying the workspace and UUID path parameters. Returns the success status and the UUID of the policy.
       *
       * @param request DisableNotifyPolicyRequest
       * @return DisableNotifyPolicyResponse
       */
      Models::DisableNotifyPolicyResponse disableNotifyPolicy(const string &uuid, const Models::DisableNotifyPolicyRequest &request);

      /**
       * @summary Pauses a notification policy.
       *
       * @param request DisableNotifyStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableNotifyStrategyResponse
       */
      Models::DisableNotifyStrategyResponse disableNotifyStrategyWithOptions(const string &notifyStrategyId, const Models::DisableNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses a notification policy.
       *
       * @param request DisableNotifyStrategyRequest
       * @return DisableNotifyStrategyResponse
       */
      Models::DisableNotifyStrategyResponse disableNotifyStrategy(const string &notifyStrategyId, const Models::DisableNotifyStrategyRequest &request);

      /**
       * @summary Disables a single site monitoring task by task ID and pauses probing for the task.
       *
       * @param request DisableSiteMonitorRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableSiteMonitorResponse
       */
      Models::DisableSiteMonitorResponse disableSiteMonitorWithOptions(const string &taskId, const Models::DisableSiteMonitorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables a single site monitoring task by task ID and pauses probing for the task.
       *
       * @param request DisableSiteMonitorRequest
       * @return DisableSiteMonitorResponse
       */
      Models::DisableSiteMonitorResponse disableSiteMonitor(const string &taskId, const Models::DisableSiteMonitorRequest &request);

      /**
       * @summary Disables a subscription.
       *
       * @param request DisableSubscriptionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableSubscriptionResponse
       */
      Models::DisableSubscriptionResponse disableSubscriptionWithOptions(const string &subscriptionId, const Models::DisableSubscriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables a subscription.
       *
       * @param request DisableSubscriptionRequest
       * @return DisableSubscriptionResponse
       */
      Models::DisableSubscriptionResponse disableSubscription(const string &subscriptionId, const Models::DisableSubscriptionRequest &request);

      /**
       * @summary Disables the subscription and notification policies in a specified workspace.
       *
       * @param request DisableSubscriptionAndNotifyStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableSubscriptionAndNotifyStrategyResponse
       */
      Models::DisableSubscriptionAndNotifyStrategyResponse disableSubscriptionAndNotifyStrategyWithOptions(const string &uuid, const Models::DisableSubscriptionAndNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the subscription and notification policies in a specified workspace.
       *
       * @param request DisableSubscriptionAndNotifyStrategyRequest
       * @return DisableSubscriptionAndNotifyStrategyResponse
       */
      Models::DisableSubscriptionAndNotifyStrategyResponse disableSubscriptionAndNotifyStrategy(const string &uuid, const Models::DisableSubscriptionAndNotifyStrategyRequest &request);

      /**
       * @summary Disables an event processing flow.
       *
       * @param request DisableTransformerRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableTransformerResponse
       */
      Models::DisableTransformerResponse disableTransformerWithOptions(const string &transformerId, const Models::DisableTransformerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables an event processing flow.
       *
       * @param request DisableTransformerRequest
       * @return DisableTransformerResponse
       */
      Models::DisableTransformerResponse disableTransformer(const string &transformerId, const Models::DisableTransformerRequest &request);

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
      Models::EnableAlertEventIntegrationPolicyResponse enableAlertEventIntegrationPolicyWithOptions(const string &alertEventIntegrationPolicyId, const Models::EnableAlertEventIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts an integration.
       *
       * @description Starts an integration based on the specified ID.
       *
       * @param request EnableAlertEventIntegrationPolicyRequest
       * @return EnableAlertEventIntegrationPolicyResponse
       */
      Models::EnableAlertEventIntegrationPolicyResponse enableAlertEventIntegrationPolicy(const string &alertEventIntegrationPolicyId, const Models::EnableAlertEventIntegrationPolicyRequest &request);

      /**
       * @summary Enables CloudMonitor 2.0 alert rules.
       *
       * @param tmpReq EnableAlertRulesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableAlertRulesResponse
       */
      Models::EnableAlertRulesResponse enableAlertRulesWithOptions(const Models::EnableAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables CloudMonitor 2.0 alert rules.
       *
       * @param request EnableAlertRulesRequest
       * @return EnableAlertRulesResponse
       */
      Models::EnableAlertRulesResponse enableAlertRules(const Models::EnableAlertRulesRequest &request);

      /**
       * @summary Enables an upgrade policy in a workspace by policy ID.
       *
       * @param request EnableEscalationPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableEscalationPolicyResponse
       */
      Models::EnableEscalationPolicyResponse enableEscalationPolicyWithOptions(const string &uuid, const Models::EnableEscalationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables an upgrade policy in a workspace by policy ID.
       *
       * @param request EnableEscalationPolicyRequest
       * @return EnableEscalationPolicyResponse
       */
      Models::EnableEscalationPolicyResponse enableEscalationPolicy(const string &uuid, const Models::EnableEscalationPolicyRequest &request);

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
      Models::EnableMaintainWindowResponse enableMaintainWindowWithOptions(const string &maintainWindowId, const Models::EnableMaintainWindowRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables a silence policy.
       *
       * @description Enables a specified silence policy. After the policy is enabled, the service refreshes the runtime cache through asynchronous messages. After the refresh is complete, events that hit the filter conditions of the policy and fall within the effective period do not trigger notifications. However, events may still be processed based on the pre-enablement state for a short period. If the specified silence policy does not exist, ResourceNotFound is returned.
       *
       * @param request EnableMaintainWindowRequest
       * @return EnableMaintainWindowResponse
       */
      Models::EnableMaintainWindowResponse enableMaintainWindow(const string &maintainWindowId, const Models::EnableMaintainWindowRequest &request);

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
      Models::EnableNotifyPolicyResponse enableNotifyPolicyWithOptions(const string &uuid, const Models::EnableNotifyPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables a disabled notification policy in a specified workspace. After the policy is enabled, it resumes sending notifications for subscribed events.
       *
       * @description Enables a notification policy by specifying the workspace and UUID as path parameters. Returns the success status and the UUID of the policy.
       *
       * @param request EnableNotifyPolicyRequest
       * @return EnableNotifyPolicyResponse
       */
      Models::EnableNotifyPolicyResponse enableNotifyPolicy(const string &uuid, const Models::EnableNotifyPolicyRequest &request);

      /**
       * @summary Enables a notification policy.
       *
       * @param request EnableNotifyStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableNotifyStrategyResponse
       */
      Models::EnableNotifyStrategyResponse enableNotifyStrategyWithOptions(const string &notifyStrategyId, const Models::EnableNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables a notification policy.
       *
       * @param request EnableNotifyStrategyRequest
       * @return EnableNotifyStrategyResponse
       */
      Models::EnableNotifyStrategyResponse enableNotifyStrategy(const string &notifyStrategyId, const Models::EnableNotifyStrategyRequest &request);

      /**
       * @summary Starts the site monitoring task specified by `taskId`.
       *
       * @param request EnableSiteMonitorRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableSiteMonitorResponse
       */
      Models::EnableSiteMonitorResponse enableSiteMonitorWithOptions(const string &taskId, const Models::EnableSiteMonitorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts the site monitoring task specified by `taskId`.
       *
       * @param request EnableSiteMonitorRequest
       * @return EnableSiteMonitorResponse
       */
      Models::EnableSiteMonitorResponse enableSiteMonitor(const string &taskId, const Models::EnableSiteMonitorRequest &request);

      /**
       * @summary Starts a subscription.
       *
       * @param request EnableSubscriptionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableSubscriptionResponse
       */
      Models::EnableSubscriptionResponse enableSubscriptionWithOptions(const string &subscriptionId, const Models::EnableSubscriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a subscription.
       *
       * @param request EnableSubscriptionRequest
       * @return EnableSubscriptionResponse
       */
      Models::EnableSubscriptionResponse enableSubscription(const string &subscriptionId, const Models::EnableSubscriptionRequest &request);

      /**
       * @summary Enables the subscription and notification policies in a specified workspace.
       *
       * @param request EnableSubscriptionAndNotifyStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableSubscriptionAndNotifyStrategyResponse
       */
      Models::EnableSubscriptionAndNotifyStrategyResponse enableSubscriptionAndNotifyStrategyWithOptions(const string &uuid, const Models::EnableSubscriptionAndNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the subscription and notification policies in a specified workspace.
       *
       * @param request EnableSubscriptionAndNotifyStrategyRequest
       * @return EnableSubscriptionAndNotifyStrategyResponse
       */
      Models::EnableSubscriptionAndNotifyStrategyResponse enableSubscriptionAndNotifyStrategy(const string &uuid, const Models::EnableSubscriptionAndNotifyStrategyRequest &request);

      /**
       * @summary Reports one or more custom events to CloudMonitor through event integration.
       *
       * @param request EnqueueCustomEventRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnqueueCustomEventResponse
       */
      Models::EnqueueCustomEventResponse enqueueCustomEventWithOptions(const string &enqueueId, const Models::EnqueueCustomEventRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reports one or more custom events to CloudMonitor through event integration.
       *
       * @param request EnqueueCustomEventRequest
       * @return EnqueueCustomEventResponse
       */
      Models::EnqueueCustomEventResponse enqueueCustomEvent(const string &enqueueId, const Models::EnqueueCustomEventRequest &request);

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
      Models::EnsureSharedPrometheusInstanceResponse ensureSharedPrometheusInstanceWithOptions(const Models::EnsureSharedPrometheusInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves or creates a shared Prometheus instance for a workspace.
       *
       * @description Retrieves or creates a shared Prometheus instance for a workspace. If the instance does not exist, it is created. If it already exists, the existing instance is returned. Currently, only shareScope=Workspace is supported. A workspace corresponds to only one shared instance in the requested region, and the instance name is generated by the server. The caller identity is the user. If the workspace does not exist, a 404 error is returned.
       *
       * @param request EnsureSharedPrometheusInstanceRequest
       * @return EnsureSharedPrometheusInstanceResponse
       */
      Models::EnsureSharedPrometheusInstanceResponse ensureSharedPrometheusInstance(const Models::EnsureSharedPrometheusInstanceRequest &request);

      /**
       * @summary Executes SQL, SPL, and other query operations.
       *
       * @param request ExecuteQueryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteQueryResponse
       */
      Models::ExecuteQueryResponse executeQueryWithOptions(const string &workspace, const string &datasetName, const Models::ExecuteQueryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes SQL, SPL, and other query operations.
       *
       * @param request ExecuteQueryRequest
       * @return ExecuteQueryResponse
       */
      Models::ExecuteQueryResponse executeQuery(const string &workspace, const string &datasetName, const Models::ExecuteQueryRequest &request);

      /**
       * @summary Performs a batch export of CloudMonitor 2.0 monitoring alert rules based on a specified list of alert rule IDs.
       *
       * @param tmpReq ExportAlertRulesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportAlertRulesResponse
       */
      Models::ExportAlertRulesResponse exportAlertRulesWithOptions(const Models::ExportAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a batch export of CloudMonitor 2.0 monitoring alert rules based on a specified list of alert rule IDs.
       *
       * @param request ExportAlertRulesRequest
       * @return ExportAlertRulesResponse
       */
      Models::ExportAlertRulesResponse exportAlertRules(const Models::ExportAlertRulesRequest &request);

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
      Models::GetAddonResponse getAddonWithOptions(const string &addonName, const Models::GetAddonRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an add-on.
       *
       * @description Retrieves the details of an add-on.
       *
       * @param request GetAddonRequest
       * @return GetAddonResponse
       */
      Models::GetAddonResponse getAddon(const string &addonName, const Models::GetAddonRequest &request);

      /**
       * @summary Queries alert rule templates by add-on name and returns information such as the rule name, alert severity, PromQL expression for the conditional trigger, and duration.
       *
       * @param request GetAddonAlertTemplatesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAddonAlertTemplatesResponse
       */
      Models::GetAddonAlertTemplatesResponse getAddonAlertTemplatesWithOptions(const string &addonName, const Models::GetAddonAlertTemplatesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries alert rule templates by add-on name and returns information such as the rule name, alert severity, PromQL expression for the conditional trigger, and duration.
       *
       * @param request GetAddonAlertTemplatesRequest
       * @return GetAddonAlertTemplatesResponse
       */
      Models::GetAddonAlertTemplatesResponse getAddonAlertTemplates(const string &addonName, const Models::GetAddonAlertTemplatesRequest &request);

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
      Models::GetAddonCodeTemplateResponse getAddonCodeTemplateWithOptions(const string &addonName, const Models::GetAddonCodeTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the schema details of an add-on.
       *
       * @description This topic provides an example of modifying the alert template `123456` of version `1`. The alert level is changed to `Critical`, the statistical method to `Average`, the threshold comparison operator to `GreaterThanOrEqualToThreshold`, the threshold to `90`, and the number of retries to `3`. The response indicates that the alert template was successfully modified.
       *
       * @param request GetAddonCodeTemplateRequest
       * @return GetAddonCodeTemplateResponse
       */
      Models::GetAddonCodeTemplateResponse getAddonCodeTemplate(const string &addonName, const Models::GetAddonCodeTemplateRequest &request);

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
      Models::GetAddonMetricsResponse getAddonMetricsWithOptions(const string &addonName, const Models::GetAddonMetricsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of add-on metrics.
       *
       * @description Retrieves the metric information of an add-on.
       *
       * @param request GetAddonMetricsRequest
       * @return GetAddonMetricsResponse
       */
      Models::GetAddonMetricsResponse getAddonMetrics(const string &addonName, const Models::GetAddonMetricsRequest &request);

      /**
       * @summary Queries the details of an add-on release to check the accessed state.
       *
       * @param request GetAddonReleaseRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAddonReleaseResponse
       */
      Models::GetAddonReleaseResponse getAddonReleaseWithOptions(const string &releaseName, const string &policyId, const Models::GetAddonReleaseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an add-on release to check the accessed state.
       *
       * @param request GetAddonReleaseRequest
       * @return GetAddonReleaseResponse
       */
      Models::GetAddonReleaseResponse getAddonRelease(const string &releaseName, const string &policyId, const Models::GetAddonReleaseRequest &request);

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
      Models::GetAddonSchemaResponse getAddonSchemaWithOptions(const string &addonName, const Models::GetAddonSchemaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the schema details of an add-on.
       *
       * @description Retrieves the schema information of an add-on.
       *
       * @param request GetAddonSchemaRequest
       * @return GetAddonSchemaResponse
       */
      Models::GetAddonSchemaResponse getAddonSchema(const string &addonName, const Models::GetAddonSchemaRequest &request);

      /**
       * @summary Queries the details of an aggregation task group.
       *
       * @param request GetAggTaskGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAggTaskGroupResponse
       */
      Models::GetAggTaskGroupResponse getAggTaskGroupWithOptions(const string &instanceId, const string &groupId, const Models::GetAggTaskGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an aggregation task group.
       *
       * @param request GetAggTaskGroupRequest
       * @return GetAggTaskGroupResponse
       */
      Models::GetAggTaskGroupResponse getAggTaskGroup(const string &instanceId, const string &groupId, const Models::GetAggTaskGroupRequest &request);

      /**
       * @summary Retrieves alert action integrations.
       *
       * @param request GetAlertActionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAlertActionResponse
       */
      Models::GetAlertActionResponse getAlertActionWithOptions(const string &alertActionId, const Models::GetAlertActionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves alert action integrations.
       *
       * @param request GetAlertActionRequest
       * @return GetAlertActionResponse
       */
      Models::GetAlertActionResponse getAlertAction(const string &alertActionId, const Models::GetAlertActionRequest &request);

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
      Models::GetAlertEventIntegrationPolicyResponse getAlertEventIntegrationPolicyWithOptions(const string &alertEventIntegrationPolicyId, const Models::GetAlertEventIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves an integration.
       *
       * @description Retrieves an integration based on the specified ID.
       *
       * @param request GetAlertEventIntegrationPolicyRequest
       * @return GetAlertEventIntegrationPolicyResponse
       */
      Models::GetAlertEventIntegrationPolicyResponse getAlertEventIntegrationPolicy(const string &alertEventIntegrationPolicyId, const Models::GetAlertEventIntegrationPolicyRequest &request);

      /**
       * @summary Queries the details of an alert rule template by template ID or unique identifier.
       *
       * @param request GetAlertRuleTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAlertRuleTemplateResponse
       */
      Models::GetAlertRuleTemplateResponse getAlertRuleTemplateWithOptions(const Models::GetAlertRuleTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an alert rule template by template ID or unique identifier.
       *
       * @param request GetAlertRuleTemplateRequest
       * @return GetAlertRuleTemplateResponse
       */
      Models::GetAlertRuleTemplateResponse getAlertRuleTemplate(const Models::GetAlertRuleTemplateRequest &request);

      /**
       * @summary Queries the number of alert rule templates in a specified ARMS source region for the current account to evaluate the template scale before synchronization to CloudMonitor 2.0.
       *
       * @param request GetAlertRuleTemplateArmsCountRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAlertRuleTemplateArmsCountResponse
       */
      Models::GetAlertRuleTemplateArmsCountResponse getAlertRuleTemplateArmsCountWithOptions(const Models::GetAlertRuleTemplateArmsCountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of alert rule templates in a specified ARMS source region for the current account to evaluate the template scale before synchronization to CloudMonitor 2.0.
       *
       * @param request GetAlertRuleTemplateArmsCountRequest
       * @return GetAlertRuleTemplateArmsCountResponse
       */
      Models::GetAlertRuleTemplateArmsCountResponse getAlertRuleTemplateArmsCount(const Models::GetAlertRuleTemplateArmsCountRequest &request);

      /**
       * @summary Downloads a specified file and returns its content based on the digital worker name and the relative path of the artifact file.
       *
       * @param request GetArtifactRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetArtifactResponse
       */
      Models::GetArtifactResponse getArtifactWithOptions(const string &name, const Models::GetArtifactRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Downloads a specified file and returns its content based on the digital worker name and the relative path of the artifact file.
       *
       * @param request GetArtifactRequest
       * @return GetArtifactResponse
       */
      Models::GetArtifactResponse getArtifact(const string &name, const Models::GetArtifactRequest &request);

      /**
       * @summary Queries the business trace.
       *
       * @param request GetBizTraceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBizTraceResponse
       */
      Models::GetBizTraceResponse getBizTraceWithOptions(const string &bizTraceId, const Models::GetBizTraceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the business trace.
       *
       * @param request GetBizTraceRequest
       * @return GetBizTraceResponse
       */
      Models::GetBizTraceResponse getBizTrace(const string &bizTraceId, const Models::GetBizTraceRequest &request);

      /**
       * @summary Queries the cloud resource center.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCloudResourceResponse
       */
      Models::GetCloudResourceResponse getCloudResourceWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the cloud resource center.
       *
       * @return GetCloudResourceResponse
       */
      Models::GetCloudResourceResponse getCloudResource();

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
      Models::GetCloudResourceDataResponse getCloudResourceDataWithOptions(const Models::GetCloudResourceDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetCloudResourceDataResponse getCloudResourceData(const Models::GetCloudResourceDataRequest &request);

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
      Models::GetCmsServiceResponse getCmsServiceWithOptions(const Models::GetCmsServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the activation status of the Prometheus service or product.
       *
       * @description You cannot specify both the product and service parameters at the same time.
       *
       * @param request GetCmsServiceRequest
       * @return GetCmsServiceResponse
       */
      Models::GetCmsServiceResponse getCmsService(const Models::GetCmsServiceRequest &request);

      /**
       * @summary Queries a single context.
       *
       * @param request GetContextRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetContextResponse
       */
      Models::GetContextResponse getContextWithOptions(const string &workspace, const string &contextStoreName, const string &contextId, const Models::GetContextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a single context.
       *
       * @param request GetContextRequest
       * @return GetContextResponse
       */
      Models::GetContextResponse getContext(const string &workspace, const string &contextStoreName, const string &contextId, const Models::GetContextRequest &request);

      /**
       * @summary Queries the context store.
       *
       * @param request GetContextStoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetContextStoreResponse
       */
      Models::GetContextStoreResponse getContextStoreWithOptions(const string &workspace, const string &contextStoreName, const Models::GetContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the context store.
       *
       * @param request GetContextStoreRequest
       * @return GetContextStoreResponse
       */
      Models::GetContextStoreResponse getContextStore(const string &workspace, const string &contextStoreName, const Models::GetContextStoreRequest &request);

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
      Models::GetDataPipelineResponse getDataPipelineWithOptions(const string &workspace, const string &pipelineName, const Models::GetDataPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a data pipeline.
       *
       * @description Queries the configuration and running status of a data pipeline in a specified workspace.
       *
       * @param request GetDataPipelineRequest
       * @return GetDataPipelineResponse
       */
      Models::GetDataPipelineResponse getDataPipeline(const string &workspace, const string &pipelineName, const Models::GetDataPipelineRequest &request);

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
      Models::GetDatasetResponse getDatasetWithOptions(const string &workspace, const string &datasetName, const Models::GetDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a dataset.
       *
       * @description 调用前请先通过 ListWorkspaces 查询已有工作空间，或通过 PutWorkspace 创建工作空间。 在该工作空间中通过 ListDatasets 查询数据集，或通过 CreateDataset 创建数据集后，使用实际的 workspace 和 datasetName 查询。
       * 调用前请先通过 ListWorkspaces 查询已有工作空间，或通过 PutWorkspace 创建工作空间。 在该工作空间中通过 ListDatasets 查询数据集，或通过 CreateDataset 创建数据集后，使用实际的 workspace 和 datasetName 查询。
       *
       * @param request GetDatasetRequest
       * @return GetDatasetResponse
       */
      Models::GetDatasetResponse getDataset(const string &workspace, const string &datasetName, const Models::GetDatasetRequest &request);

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
      Models::GetDeliveryTaskResponse getDeliveryTaskWithOptions(const string &taskId, const Models::GetDeliveryTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a data delivery task.
       *
       * @description Deletes a specified site monitoring task.
       *
       * @param request GetDeliveryTaskRequest
       * @return GetDeliveryTaskResponse
       */
      Models::GetDeliveryTaskResponse getDeliveryTask(const string &taskId, const Models::GetDeliveryTaskRequest &request);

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
      Models::GetDigitalEmployeeResponse getDigitalEmployeeWithOptions(const string &name, const Models::GetDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a digital employee.
       *
       * @description Retrieves a digital employee.
       *
       * @param request GetDigitalEmployeeRequest
       * @return GetDigitalEmployeeResponse
       */
      Models::GetDigitalEmployeeResponse getDigitalEmployee(const string &name, const Models::GetDigitalEmployeeRequest &request);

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
      Models::GetDigitalEmployeeSkillResponse getDigitalEmployeeSkillWithOptions(const string &name, const string &skillName, const Models::GetDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a skill.
       *
       * @description Retrieves a skill.
       *
       * @param request GetDigitalEmployeeSkillRequest
       * @return GetDigitalEmployeeSkillResponse
       */
      Models::GetDigitalEmployeeSkillResponse getDigitalEmployeeSkill(const string &name, const string &skillName, const Models::GetDigitalEmployeeSkillRequest &request);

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
      Models::GetEntityPortraitResponse getEntityPortraitWithOptions(const string &workspace, const string &entityType, const string &entityId, const Models::GetEntityPortraitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the cognitive profile of an entity.
       *
       * @description Reads the cognitive profile of an entity. The results provide the architecture source text, extraction progress, and summary by dimension. Inspection source text is not included in the profile sections.
       *
       * @param request GetEntityPortraitRequest
       * @return GetEntityPortraitResponse
       */
      Models::GetEntityPortraitResponse getEntityPortrait(const string &workspace, const string &entityType, const string &entityId, const Models::GetEntityPortraitRequest &request);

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
      Models::GetEntityPortraitGraphResponse getEntityPortraitGraphWithOptions(const string &workspace, const string &entityType, const string &entityId, const Models::GetEntityPortraitGraphRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the fact graph for an entity portrait.
       *
       * @description Returns the fact nodes in an entity portrait and the relationships between these nodes. You can filter the results by dimension, fact type, and text.
       *
       * @param request GetEntityPortraitGraphRequest
       * @return GetEntityPortraitGraphResponse
       */
      Models::GetEntityPortraitGraphResponse getEntityPortraitGraph(const string &workspace, const string &entityType, const string &entityId, const Models::GetEntityPortraitGraphRequest &request);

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
      Models::GetEntityPortraitStatusResponse getEntityPortraitStatusWithOptions(const string &workspace, const string &entityType, const string &entityId, const Models::GetEntityPortraitStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the status of an entity portrait.
       *
       * @description Checks whether an entity portrait is initialized and tracks the refresh progress of facts, documents, and dimensions.
       *
       * @param request GetEntityPortraitStatusRequest
       * @return GetEntityPortraitStatusResponse
       */
      Models::GetEntityPortraitStatusResponse getEntityPortraitStatus(const string &workspace, const string &entityType, const string &entityId, const Models::GetEntityPortraitStatusRequest &request);

      /**
       * @summary Retrieves the storage information of an EntityStore.
       *
       * @param request GetEntityStoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEntityStoreResponse
       */
      Models::GetEntityStoreResponse getEntityStoreWithOptions(const string &workspaceName, const Models::GetEntityStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the storage information of an EntityStore.
       *
       * @param request GetEntityStoreRequest
       * @return GetEntityStoreResponse
       */
      Models::GetEntityStoreResponse getEntityStore(const string &workspaceName, const Models::GetEntityStoreRequest &request);

      /**
       * @summary Queries the entity and relationship data in a specified workspace, and returns the entity data within a specific time range.
       *
       * @param request GetEntityStoreDataRequest
       * @param headers GetEntityStoreDataHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEntityStoreDataResponse
       */
      Models::GetEntityStoreDataResponse getEntityStoreDataWithOptions(const string &workspace, const Models::GetEntityStoreDataRequest &request, const Models::GetEntityStoreDataHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the entity and relationship data in a specified workspace, and returns the entity data within a specific time range.
       *
       * @param request GetEntityStoreDataRequest
       * @return GetEntityStoreDataResponse
       */
      Models::GetEntityStoreDataResponse getEntityStoreData(const string &workspace, const Models::GetEntityStoreDataRequest &request);

      /**
       * @summary Retrieves an upgrade policy.
       *
       * @param request GetEscalationPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEscalationPolicyResponse
       */
      Models::GetEscalationPolicyResponse getEscalationPolicyWithOptions(const string &uuid, const Models::GetEscalationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves an upgrade policy.
       *
       * @param request GetEscalationPolicyRequest
       * @return GetEscalationPolicyResponse
       */
      Models::GetEscalationPolicyResponse getEscalationPolicy(const string &uuid, const Models::GetEscalationPolicyRequest &request);

      /**
       * @summary Queries the details of an evaluation task in a specified workspace, including the task status, evaluators, and run strategies.
       *
       * @param request GetEvaluationTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEvaluationTaskResponse
       */
      Models::GetEvaluationTaskResponse getEvaluationTaskWithOptions(const string &workspace, const string &taskId, const Models::GetEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an evaluation task in a specified workspace, including the task status, evaluators, and run strategies.
       *
       * @param request GetEvaluationTaskRequest
       * @return GetEvaluationTaskResponse
       */
      Models::GetEvaluationTaskResponse getEvaluationTask(const string &workspace, const string &taskId, const Models::GetEvaluationTaskRequest &request);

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
      Models::GetIncidentResponse getIncidentWithOptions(const string &uuid, const Models::GetIncidentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an incident.
       *
       * @description Retrieves the details of a specified incident.
       *
       * @param request GetIncidentRequest
       * @return GetIncidentResponse
       */
      Models::GetIncidentResponse getIncident(const string &uuid, const Models::GetIncidentRequest &request);

      /**
       * @summary Queries access center policy information.
       *
       * @param request GetIntegrationPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIntegrationPolicyResponse
       */
      Models::GetIntegrationPolicyResponse getIntegrationPolicyWithOptions(const string &policyId, const Models::GetIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries access center policy information.
       *
       * @param request GetIntegrationPolicyRequest
       * @return GetIntegrationPolicyResponse
       */
      Models::GetIntegrationPolicyResponse getIntegrationPolicy(const string &policyId, const Models::GetIntegrationPolicyRequest &request);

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
      Models::GetIntegrationVersionForCSResponse getIntegrationVersionForCSWithOptions(const Models::GetIntegrationVersionForCSRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the integration center version associated with a container cluster.
       *
       * @description Retrieves the integration based on the specified ID.
       *
       * @param request GetIntegrationVersionForCSRequest
       * @return GetIntegrationVersionForCSResponse
       */
      Models::GetIntegrationVersionForCSResponse getIntegrationVersionForCS(const Models::GetIntegrationVersionForCSRequest &request);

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
      Models::GetLicenseKeyResponse getLicenseKeyWithOptions(const string &workspace, const string &keyName, const Models::GetLicenseKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a collection credential in a specified workspace, including the plaintext credential.
       *
       * @description The credential name is case-sensitive. If the credential does not exist or has been deleted, the API returns `NotFound.LicenseKey`.
       * **The `licenseKey` in the response is the plaintext credential.** Keep it secure and avoid exposing it in logs, screenshots, and tickets. To view only the credential name and default status, call `ListLicenseKeys`.
       *
       * @param request GetLicenseKeyRequest
       * @return GetLicenseKeyResponse
       */
      Models::GetLicenseKeyResponse getLicenseKey(const string &workspace, const string &keyName, const Models::GetLicenseKeyRequest &request);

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
      Models::GetMaintainWindowResponse getMaintainWindowWithOptions(const string &maintainWindowId, const Models::GetMaintainWindowRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a silence policy.
       *
       * @description Queries the detailed configuration of a specified silence policy, including the policy name, description, enabled status, filter conditions, effective period configuration, creation time, and update time. The current query result does not return workspaceFilterSetting. If the specified silence policy does not exist, ResourceNotFound is returned.
       *
       * @param request GetMaintainWindowRequest
       * @return GetMaintainWindowResponse
       */
      Models::GetMaintainWindowResponse getMaintainWindow(const string &maintainWindowId, const Models::GetMaintainWindowRequest &request);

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
      Models::GetManagedCollectorResponse getManagedCollectorWithOptions(const string &workspace, const string &collectorId, const Models::GetManagedCollectorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status, current revision, effective version, private endpoint, and self-monitoring delivery results of a specified managed Collector, and optionally retrieves the effective native YAML configuration.
       *
       * @description Queries the status, current revision, effective version, private endpoint, and self-monitoring delivery results of a specified managed Collector, and optionally retrieves the effective native YAML configuration.
       *
       * @param request GetManagedCollectorRequest
       * @return GetManagedCollectorResponse
       */
      Models::GetManagedCollectorResponse getManagedCollector(const string &workspace, const string &collectorId, const Models::GetManagedCollectorRequest &request);

      /**
       * @summary Retrieves all memories.
       *
       * @param request GetMemoriesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMemoriesResponse
       */
      Models::GetMemoriesResponse getMemoriesWithOptions(const string &workspace, const string &memoryStoreName, const Models::GetMemoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves all memories.
       *
       * @param request GetMemoriesRequest
       * @return GetMemoriesResponse
       */
      Models::GetMemoriesResponse getMemories(const string &workspace, const string &memoryStoreName, const Models::GetMemoriesRequest &request);

      /**
       * @summary Retrieves a single memory.
       *
       * @param request GetMemoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMemoryResponse
       */
      Models::GetMemoryResponse getMemoryWithOptions(const string &workspace, const string &memoryStoreName, const string &memoryId, const Models::GetMemoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a single memory.
       *
       * @param request GetMemoryRequest
       * @return GetMemoryResponse
       */
      Models::GetMemoryResponse getMemory(const string &workspace, const string &memoryStoreName, const string &memoryId, const Models::GetMemoryRequest &request);

      /**
       * @summary Retrieves the memory history.
       *
       * @param request GetMemoryHistoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMemoryHistoryResponse
       */
      Models::GetMemoryHistoryResponse getMemoryHistoryWithOptions(const string &workspace, const string &memoryStoreName, const string &memoryId, const Models::GetMemoryHistoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the memory history.
       *
       * @param request GetMemoryHistoryRequest
       * @return GetMemoryHistoryResponse
       */
      Models::GetMemoryHistoryResponse getMemoryHistory(const string &workspace, const string &memoryStoreName, const string &memoryId, const Models::GetMemoryHistoryRequest &request);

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
      Models::GetMemoryStoreResponse getMemoryStoreWithOptions(const string &workspace, const string &memoryStoreName, const Models::GetMemoryStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetMemoryStoreResponse getMemoryStore(const string &workspace, const string &memoryStoreName, const Models::GetMemoryStoreRequest &request);

      /**
       * @summary Queries the details of a long-term mission by name, including the associated digital workers, scheduling blueprints, runtime configurations, and notification configurations.
       *
       * @param request GetMissionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMissionResponse
       */
      Models::GetMissionResponse getMissionWithOptions(const string &name, const Models::GetMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a long-term mission by name, including the associated digital workers, scheduling blueprints, runtime configurations, and notification configurations.
       *
       * @param request GetMissionRequest
       * @return GetMissionResponse
       */
      Models::GetMissionResponse getMission(const string &name, const Models::GetMissionRequest &request);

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
      Models::GetNotifyPolicyResponse getNotifyPolicyWithOptions(const Models::GetNotifyPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a notification policy.
       *
       * @description Queries a specified notification policy by using the workspace ID and UUID. If the UUID does not exist, a ResourceNotFound error is returned.
       *
       * @param request GetNotifyPolicyRequest
       * @return GetNotifyPolicyResponse
       */
      Models::GetNotifyPolicyResponse getNotifyPolicy(const Models::GetNotifyPolicyRequest &request);

      /**
       * @summary Retrieves a notification policy.
       *
       * @param request GetNotifyStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNotifyStrategyResponse
       */
      Models::GetNotifyStrategyResponse getNotifyStrategyWithOptions(const string &notifyStrategyId, const Models::GetNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a notification policy.
       *
       * @param request GetNotifyStrategyRequest
       * @return GetNotifyStrategyResponse
       */
      Models::GetNotifyStrategyResponse getNotifyStrategy(const string &notifyStrategyId, const Models::GetNotifyStrategyRequest &request);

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
      Models::GetOncallScheduleResponse getOncallScheduleWithOptions(const string &oncallScheduleId, const Models::GetOncallScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the on-call schedule.
       *
       * @description Creates an on-call schedule.
       *
       * @param request GetOncallScheduleRequest
       * @return GetOncallScheduleResponse
       */
      Models::GetOncallScheduleResponse getOncallSchedule(const string &oncallScheduleId, const Models::GetOncallScheduleRequest &request);

      /**
       * @summary Queries pipelines.
       *
       * @param request GetPipelineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPipelineResponse
       */
      Models::GetPipelineResponse getPipelineWithOptions(const string &workspace, const string &pipelineName, const Models::GetPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries pipelines.
       *
       * @param request GetPipelineRequest
       * @return GetPipelineResponse
       */
      Models::GetPipelineResponse getPipeline(const string &workspace, const string &pipelineName, const Models::GetPipelineRequest &request);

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
      Models::GetPrometheusInstanceResponse getPrometheusInstanceWithOptions(const string &prometheusInstanceId, const Models::GetPrometheusInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified Prometheus instance.
       *
       * @description Retrieves the details of a Prometheus instance.
       *
       * @param request GetPrometheusInstanceRequest
       * @return GetPrometheusInstanceResponse
       */
      Models::GetPrometheusInstanceResponse getPrometheusInstance(const string &prometheusInstanceId, const Models::GetPrometheusInstanceRequest &request);

      /**
       * @summary Queries the Prometheus user configurations.
       *
       * @param request GetPrometheusUserSettingRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPrometheusUserSettingResponse
       */
      Models::GetPrometheusUserSettingResponse getPrometheusUserSettingWithOptions(const Models::GetPrometheusUserSettingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Prometheus user configurations.
       *
       * @param request GetPrometheusUserSettingRequest
       * @return GetPrometheusUserSettingResponse
       */
      Models::GetPrometheusUserSettingResponse getPrometheusUserSetting(const Models::GetPrometheusUserSettingRequest &request);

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
      Models::GetPrometheusViewResponse getPrometheusViewWithOptions(const string &prometheusViewId, const Models::GetPrometheusViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified Prometheus view instance.
       *
       * @description Queries a specified Prometheus view instance.
       *
       * @param request GetPrometheusViewRequest
       * @return GetPrometheusViewResponse
       */
      Models::GetPrometheusViewResponse getPrometheusView(const string &prometheusViewId, const Models::GetPrometheusViewRequest &request);

      /**
       * @summary Retrieves the signature parameters required for uploading RUM symbol files.
       *
       * @param request GetRumSymbolFileParamsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRumSymbolFileParamsResponse
       */
      Models::GetRumSymbolFileParamsResponse getRumSymbolFileParamsWithOptions(const Models::GetRumSymbolFileParamsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the signature parameters required for uploading RUM symbol files.
       *
       * @param request GetRumSymbolFileParamsRequest
       * @return GetRumSymbolFileParamsResponse
       */
      Models::GetRumSymbolFileParamsResponse getRumSymbolFileParams(const Models::GetRumSymbolFileParamsRequest &request);

      /**
       * @summary Queries the symbol files uploaded by Real User Monitoring (RUM) users, and supports filtering by platform, file type, version, and keywords.
       *
       * @param request GetRumSymbolFilesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRumSymbolFilesResponse
       */
      Models::GetRumSymbolFilesResponse getRumSymbolFilesWithOptions(const Models::GetRumSymbolFilesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the symbol files uploaded by Real User Monitoring (RUM) users, and supports filtering by platform, file type, version, and keywords.
       *
       * @param request GetRumSymbolFilesRequest
       * @return GetRumSymbolFilesResponse
       */
      Models::GetRumSymbolFilesResponse getRumSymbolFiles(const Models::GetRumSymbolFilesRequest &request);

      /**
       * @summary Retrieves the symbolicated stack trace for Real User Monitoring (RUM).
       *
       * @param request GetRumSymbolicStackRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRumSymbolicStackResponse
       */
      Models::GetRumSymbolicStackResponse getRumSymbolicStackWithOptions(const Models::GetRumSymbolicStackRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the symbolicated stack trace for Real User Monitoring (RUM).
       *
       * @param request GetRumSymbolicStackRequest
       * @return GetRumSymbolicStackResponse
       */
      Models::GetRumSymbolicStackResponse getRumSymbolicStack(const Models::GetRumSymbolicStackRequest &request);

      /**
       * @summary Queries the application observability service.
       *
       * @param request GetServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetServiceResponse
       */
      Models::GetServiceResponse getServiceWithOptions(const string &workspace, const string &serviceId, const Models::GetServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the application observability service.
       *
       * @param request GetServiceRequest
       * @return GetServiceResponse
       */
      Models::GetServiceResponse getService(const string &workspace, const string &serviceId, const Models::GetServiceRequest &request);

      /**
       * @summary Queries the application monitoring dictionary in a specified workspace and returns the text corresponding to exception, SQL, or API codes by application.
       *
       * @param request GetServiceDictionaryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetServiceDictionaryResponse
       */
      Models::GetServiceDictionaryResponse getServiceDictionaryWithOptions(const string &workspace, const string &type, const Models::GetServiceDictionaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the application monitoring dictionary in a specified workspace and returns the text corresponding to exception, SQL, or API codes by application.
       *
       * @param request GetServiceDictionaryRequest
       * @return GetServiceDictionaryResponse
       */
      Models::GetServiceDictionaryResponse getServiceDictionary(const string &workspace, const string &type, const Models::GetServiceDictionaryRequest &request);

      /**
       * @summary Retrieves the application observability instance.
       *
       * @param request GetServiceObservabilityRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetServiceObservabilityResponse
       */
      Models::GetServiceObservabilityResponse getServiceObservabilityWithOptions(const string &workspace, const string &type, const Models::GetServiceObservabilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the application observability instance.
       *
       * @param request GetServiceObservabilityRequest
       * @return GetServiceObservabilityResponse
       */
      Models::GetServiceObservabilityResponse getServiceObservability(const string &workspace, const string &type, const Models::GetServiceObservabilityRequest &request);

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
      Models::GetServiceRecordResponse getServiceRecordWithOptions(const string &workspace, const string &serviceId, const Models::GetServiceRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries service association entries.
       *
       * @description Retrieves service association entries.
       *
       * @param request GetServiceRecordRequest
       * @return GetServiceRecordResponse
       */
      Models::GetServiceRecordResponse getServiceRecord(const string &workspace, const string &serviceId, const Models::GetServiceRecordRequest &request);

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
      Models::GetServiceTaskResponse getServiceTaskWithOptions(const string &workspace, const string &serviceId, const string &taskId, const Models::GetServiceTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a single service task under a specified application.
       *
       * @description Queries the details of a single service task based on the task ID. The response content varies depending on the task type. For heapdump, the response returns heap dump task information. For LiveDebug, the response returns task records and fields such as taskConfig (extraInfo).
       *
       * @param request GetServiceTaskRequest
       * @return GetServiceTaskResponse
       */
      Models::GetServiceTaskResponse getServiceTask(const string &workspace, const string &serviceId, const string &taskId, const Models::GetServiceTaskRequest &request);

      /**
       * @summary Queries the configuration and status of a single site monitoring task by task ID.
       *
       * @param request GetSiteMonitorRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSiteMonitorResponse
       */
      Models::GetSiteMonitorResponse getSiteMonitorWithOptions(const string &taskId, const Models::GetSiteMonitorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration and status of a single site monitoring task by task ID.
       *
       * @param request GetSiteMonitorRequest
       * @return GetSiteMonitorResponse
       */
      Models::GetSiteMonitorResponse getSiteMonitor(const string &taskId, const Models::GetSiteMonitorRequest &request);

      /**
       * @summary Retrieves a subscription.
       *
       * @param request GetSubscriptionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSubscriptionResponse
       */
      Models::GetSubscriptionResponse getSubscriptionWithOptions(const string &subscriptionId, const Models::GetSubscriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a subscription.
       *
       * @param request GetSubscriptionRequest
       * @return GetSubscriptionResponse
       */
      Models::GetSubscriptionResponse getSubscription(const string &subscriptionId, const Models::GetSubscriptionRequest &request);

      /**
       * @summary Queries the details of a specified subscription and notification policy based on the workspace and policy ID.
       *
       * @param request GetSubscriptionAndNotifyStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSubscriptionAndNotifyStrategyResponse
       */
      Models::GetSubscriptionAndNotifyStrategyResponse getSubscriptionAndNotifyStrategyWithOptions(const Models::GetSubscriptionAndNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified subscription and notification policy based on the workspace and policy ID.
       *
       * @param request GetSubscriptionAndNotifyStrategyRequest
       * @return GetSubscriptionAndNotifyStrategyResponse
       */
      Models::GetSubscriptionAndNotifyStrategyResponse getSubscriptionAndNotifyStrategy(const Models::GetSubscriptionAndNotifyStrategyRequest &request);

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
      Models::GetThreadResponse getThreadWithOptions(const string &name, const string &threadId, const Models::GetThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a session.
       *
       * @description Retrieves a session.
       *
       * @param request GetThreadRequest
       * @return GetThreadResponse
       */
      Models::GetThreadResponse getThread(const string &name, const string &threadId, const Models::GetThreadRequest &request);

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
      Models::GetThreadDataResponse getThreadDataWithOptions(const string &name, const string &threadId, const Models::GetThreadDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves session data.
       *
       * @description Retrieves session data.
       *
       * @param request GetThreadDataRequest
       * @return GetThreadDataResponse
       */
      Models::GetThreadDataResponse getThreadData(const string &name, const string &threadId, const Models::GetThreadDataRequest &request);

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
      Models::GetUmodelResponse getUmodelWithOptions(const string &workspace, const Models::GetUmodelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves Umodel configuration information.
       *
       * @description Retrieves Umodel configuration information.
       *
       * @param request GetUmodelRequest
       * @return GetUmodelResponse
       */
      Models::GetUmodelResponse getUmodel(const string &workspace, const Models::GetUmodelRequest &request);

      /**
       * @summary Retrieves the referenced public Umodel schema.
       *
       * @param request GetUmodelCommonSchemaRefRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUmodelCommonSchemaRefResponse
       */
      Models::GetUmodelCommonSchemaRefResponse getUmodelCommonSchemaRefWithOptions(const string &workspace, const Models::GetUmodelCommonSchemaRefRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the referenced public Umodel schema.
       *
       * @param request GetUmodelCommonSchemaRefRequest
       * @return GetUmodelCommonSchemaRefResponse
       */
      Models::GetUmodelCommonSchemaRefResponse getUmodelCommonSchemaRef(const string &workspace, const Models::GetUmodelCommonSchemaRefRequest &request);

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
      Models::GetUmodelDataResponse getUmodelDataWithOptions(const string &workspace, const Models::GetUmodelDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves graph data associated with a Umodel.
       *
       * @description This operation retrieves the graph data associated with a Umodel.
       *
       * @param request GetUmodelDataRequest
       * @return GetUmodelDataResponse
       */
      Models::GetUmodelDataResponse getUmodelData(const string &workspace, const Models::GetUmodelDataRequest &request);

      /**
       * @summary Retrieves a workspace.
       *
       * @param request GetWorkspaceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkspaceResponse
       */
      Models::GetWorkspaceResponse getWorkspaceWithOptions(const string &workspaceName, const Models::GetWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a workspace.
       *
       * @param request GetWorkspaceRequest
       * @return GetWorkspaceResponse
       */
      Models::GetWorkspaceResponse getWorkspace(const string &workspaceName, const Models::GetWorkspaceRequest &request);

      /**
       * @summary Imports alert rules in JSON or PrometheusRule YAML format in batches into a CloudMonitor 2.0 workspace and returns the import statistics and processing results for each rule.
       *
       * @param request ImportAlertRulesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportAlertRulesResponse
       */
      Models::ImportAlertRulesResponse importAlertRulesWithOptions(const Models::ImportAlertRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports alert rules in JSON or PrometheusRule YAML format in batches into a CloudMonitor 2.0 workspace and returns the import statistics and processing results for each rule.
       *
       * @param request ImportAlertRulesRequest
       * @return ImportAlertRulesResponse
       */
      Models::ImportAlertRulesResponse importAlertRules(const Models::ImportAlertRulesRequest &request);

      /**
       * @summary Initializes alert resources for a CloudMonitor workspace.
       *
       * @param request InitCmsAlertResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return InitCmsAlertResourcesResponse
       */
      Models::InitCmsAlertResourcesResponse initCmsAlertResourcesWithOptions(const Models::InitCmsAlertResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initializes alert resources for a CloudMonitor workspace.
       *
       * @param request InitCmsAlertResourcesRequest
       * @return InitCmsAlertResourcesResponse
       */
      Models::InitCmsAlertResourcesResponse initCmsAlertResources(const Models::InitCmsAlertResourcesRequest &request);

      /**
       * @summary Initializes the synthetic monitoring resources in a workspace.
       *
       * @param request InitializeSyntheticsResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return InitializeSyntheticsResourcesResponse
       */
      Models::InitializeSyntheticsResourcesResponse initializeSyntheticsResourcesWithOptions(const Models::InitializeSyntheticsResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initializes the synthetic monitoring resources in a workspace.
       *
       * @param request InitializeSyntheticsResourcesRequest
       * @return InitializeSyntheticsResourcesResponse
       */
      Models::InitializeSyntheticsResourcesResponse initializeSyntheticsResources(const Models::InitializeSyntheticsResourcesRequest &request);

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
      Models::ListAddonReleasesResponse listAddonReleasesWithOptions(const string &policyId, const Models::ListAddonReleasesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the releases of an add-on.
       *
       * @description Queries the list of integration configurations.
       *
       * @param request ListAddonReleasesRequest
       * @return ListAddonReleasesResponse
       */
      Models::ListAddonReleasesResponse listAddonReleases(const string &policyId, const Models::ListAddonReleasesRequest &request);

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
      Models::ListAddonsResponse listAddonsWithOptions(const Models::ListAddonsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the grouped product list in the new Integration Center.
       *
       * @description Creates a site monitoring task.
       *
       * @param request ListAddonsRequest
       * @return ListAddonsResponse
       */
      Models::ListAddonsResponse listAddons(const Models::ListAddonsRequest &request);

      /**
       * @summary Queries the list of aggregation task groups.
       *
       * @param tmpReq ListAggTaskGroupsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAggTaskGroupsResponse
       */
      Models::ListAggTaskGroupsResponse listAggTaskGroupsWithOptions(const string &instanceId, const Models::ListAggTaskGroupsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of aggregation task groups.
       *
       * @param request ListAggTaskGroupsRequest
       * @return ListAggTaskGroupsResponse
       */
      Models::ListAggTaskGroupsResponse listAggTaskGroups(const string &instanceId, const Models::ListAggTaskGroupsRequest &request);

      /**
       * @summary Performs a paging query for available AI agent registration records for selection when you subscribe to events.
       *
       * @param request ListAiAgentRegistrationsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAiAgentRegistrationsResponse
       */
      Models::ListAiAgentRegistrationsResponse listAiAgentRegistrationsWithOptions(const Models::ListAiAgentRegistrationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for available AI agent registration records for selection when you subscribe to events.
       *
       * @param request ListAiAgentRegistrationsRequest
       * @return ListAiAgentRegistrationsResponse
       */
      Models::ListAiAgentRegistrationsResponse listAiAgentRegistrations(const Models::ListAiAgentRegistrationsRequest &request);

      /**
       * @summary Queries alert action integrations.
       *
       * @param tmpReq ListAlertActionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertActionsResponse
       */
      Models::ListAlertActionsResponse listAlertActionsWithOptions(const Models::ListAlertActionsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries alert action integrations.
       *
       * @param request ListAlertActionsRequest
       * @return ListAlertActionsResponse
       */
      Models::ListAlertActionsResponse listAlertActions(const Models::ListAlertActionsRequest &request);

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
      Models::ListAlertEventIntegrationPoliciesResponse listAlertEventIntegrationPoliciesWithOptions(const Models::ListAlertEventIntegrationPoliciesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists integrations.
       *
       * @description Queries a list of integrations.
       *
       * @param request ListAlertEventIntegrationPoliciesRequest
       * @return ListAlertEventIntegrationPoliciesResponse
       */
      Models::ListAlertEventIntegrationPoliciesResponse listAlertEventIntegrationPolicies(const Models::ListAlertEventIntegrationPoliciesRequest &request);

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
      Models::ListAlertHistoriesResponse listAlertHistoriesWithOptions(const Models::ListAlertHistoriesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query by paging to retrieve the monitoring alert history records in CloudMonitor 2.0.
       *
       * @description Performs a paged query by paging to retrieve the monitoring alert history records in CloudMonitor 2.0. You can filter the records by multiple dimensions such as alert rule, alert status, alert level, alert object, workspace, time range, label, notification recipient, observed object type, and data source type. You can also use the structured filter parameter to implement more flexible combined queries.
       *
       * @param request ListAlertHistoriesRequest
       * @return ListAlertHistoriesResponse
       */
      Models::ListAlertHistoriesResponse listAlertHistories(const Models::ListAlertHistoriesRequest &request);

      /**
       * @summary Queries the alert metric groups in CloudMonitor 2.0.
       *
       * @param request ListAlertMetricGroupsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertMetricGroupsResponse
       */
      Models::ListAlertMetricGroupsResponse listAlertMetricGroupsWithOptions(const Models::ListAlertMetricGroupsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the alert metric groups in CloudMonitor 2.0.
       *
       * @param request ListAlertMetricGroupsRequest
       * @return ListAlertMetricGroupsResponse
       */
      Models::ListAlertMetricGroupsResponse listAlertMetricGroups(const Models::ListAlertMetricGroupsRequest &request);

      /**
       * @summary Queries the list of alert metrics for CloudMonitor 2.0.
       *
       * @param request ListAlertMetricsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertMetricsResponse
       */
      Models::ListAlertMetricsResponse listAlertMetricsWithOptions(const Models::ListAlertMetricsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of alert metrics for CloudMonitor 2.0.
       *
       * @param request ListAlertMetricsRequest
       * @return ListAlertMetricsResponse
       */
      Models::ListAlertMetricsResponse listAlertMetrics(const Models::ListAlertMetricsRequest &request);

      /**
       * @summary Queries notification templates.
       *
       * @param tmpReq ListAlertNotifyTemplatesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertNotifyTemplatesResponse
       */
      Models::ListAlertNotifyTemplatesResponse listAlertNotifyTemplatesWithOptions(const Models::ListAlertNotifyTemplatesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries notification templates.
       *
       * @param request ListAlertNotifyTemplatesRequest
       * @return ListAlertNotifyTemplatesResponse
       */
      Models::ListAlertNotifyTemplatesResponse listAlertNotifyTemplates(const Models::ListAlertNotifyTemplatesRequest &request);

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
      Models::ListAlertRobotsResponse listAlertRobotsWithOptions(const Models::ListAlertRobotsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries alert robots.
       *
       * @description This operation queries the list of alert robots under the current account. Alert robots act as webhook receivers for alert notifications and support types such as DingTalk, DingTalk Cool App, Lark, Slack, and WeChat. You can filter the results by robot ID, name, type, and workspace.
       *
       * @param request ListAlertRobotsRequest
       * @return ListAlertRobotsResponse
       */
      Models::ListAlertRobotsResponse listAlertRobots(const Models::ListAlertRobotsRequest &request);

      /**
       * @summary Queries alert rule templates.
       *
       * @param tmpReq ListAlertRuleTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertRuleTemplateResponse
       */
      Models::ListAlertRuleTemplateResponse listAlertRuleTemplateWithOptions(const Models::ListAlertRuleTemplateRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries alert rule templates.
       *
       * @param request ListAlertRuleTemplateRequest
       * @return ListAlertRuleTemplateResponse
       */
      Models::ListAlertRuleTemplateResponse listAlertRuleTemplate(const Models::ListAlertRuleTemplateRequest &request);

      /**
       * @summary Queries alert rule templates.
       *
       * @param request ListAlertRuleTemplatesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertRuleTemplatesResponse
       */
      Models::ListAlertRuleTemplatesResponse listAlertRuleTemplatesWithOptions(const Models::ListAlertRuleTemplatesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries alert rule templates.
       *
       * @param request ListAlertRuleTemplatesRequest
       * @return ListAlertRuleTemplatesResponse
       */
      Models::ListAlertRuleTemplatesResponse listAlertRuleTemplates(const Models::ListAlertRuleTemplatesRequest &request);

      /**
       * @summary Queries alert rules in CloudMonitor 2.0.
       *
       * @param tmpReq ListAlertRulesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertRulesResponse
       */
      Models::ListAlertRulesResponse listAlertRulesWithOptions(const Models::ListAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries alert rules in CloudMonitor 2.0.
       *
       * @param request ListAlertRulesRequest
       * @return ListAlertRulesResponse
       */
      Models::ListAlertRulesResponse listAlertRules(const Models::ListAlertRulesRequest &request);

      /**
       * @summary Queries webhooks.
       *
       * @param tmpReq ListAlertWebhooksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertWebhooksResponse
       */
      Models::ListAlertWebhooksResponse listAlertWebhooksWithOptions(const Models::ListAlertWebhooksRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries webhooks.
       *
       * @param request ListAlertWebhooksRequest
       * @return ListAlertWebhooksResponse
       */
      Models::ListAlertWebhooksResponse listAlertWebhooks(const Models::ListAlertWebhooksRequest &request);

      /**
       * @summary Lists the artifacts of a specified digital worker.
       *
       * @param request ListArtifactsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListArtifactsResponse
       */
      Models::ListArtifactsResponse listArtifactsWithOptions(const string &name, const Models::ListArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the artifacts of a specified digital worker.
       *
       * @param request ListArtifactsRequest
       * @return ListArtifactsResponse
       */
      Models::ListArtifactsResponse listArtifacts(const string &name, const Models::ListArtifactsRequest &request);

      /**
       * @summary Queries the regions supported by synthetic monitoring.
       *
       * @param request ListAvailableRegionsForSyntheticsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAvailableRegionsForSyntheticsResponse
       */
      Models::ListAvailableRegionsForSyntheticsResponse listAvailableRegionsForSyntheticsWithOptions(const Models::ListAvailableRegionsForSyntheticsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions supported by synthetic monitoring.
       *
       * @param request ListAvailableRegionsForSyntheticsRequest
       * @return ListAvailableRegionsForSyntheticsResponse
       */
      Models::ListAvailableRegionsForSyntheticsResponse listAvailableRegionsForSynthetics(const Models::ListAvailableRegionsForSyntheticsRequest &request);

      /**
       * @summary Queries a list of business links.
       *
       * @param request ListBizTracesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBizTracesResponse
       */
      Models::ListBizTracesResponse listBizTracesWithOptions(const Models::ListBizTracesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of business links.
       *
       * @param request ListBizTracesRequest
       * @return ListBizTracesResponse
       */
      Models::ListBizTracesResponse listBizTraces(const Models::ListBizTracesRequest &request);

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
      Models::ListContactGroupsResponse listContactGroupsWithOptions(const Models::ListContactGroupsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries contact groups.
       *
       * @description This topic provides an example of creating an alert contact group named `ECS_Group`.
       *
       * @param request ListContactGroupsRequest
       * @return ListContactGroupsResponse
       */
      Models::ListContactGroupsResponse listContactGroups(const Models::ListContactGroupsRequest &request);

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
      Models::ListContactsResponse listContactsWithOptions(const Models::ListContactsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the alert contacts.
       *
       * @description This topic provides an example of creating the alert contact group `ECS_Group`.
       *
       * @param request ListContactsRequest
       * @return ListContactsResponse
       */
      Models::ListContactsResponse listContacts(const Models::ListContactsRequest &request);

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
      Models::ListContextStoreAPIKeysResponse listContextStoreAPIKeysWithOptions(const string &workspace, const string &contextStoreName, const Models::ListContextStoreAPIKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of API keys.
       *
       * @description 调用前请先通过 ListWorkspaces 查询已有工作空间，或通过 PutWorkspace 创建工作空间。 再通过 ListContextStores 查询上下文库，或通过 CreateContextStore 创建上下文库，使用实际的 workspace 和 contextStoreName 查询其 API Key。
       *
       * @param request ListContextStoreAPIKeysRequest
       * @return ListContextStoreAPIKeysResponse
       */
      Models::ListContextStoreAPIKeysResponse listContextStoreAPIKeys(const string &workspace, const string &contextStoreName, const Models::ListContextStoreAPIKeysRequest &request);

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
      Models::ListContextStoresResponse listContextStoresWithOptions(const string &workspace, const Models::ListContextStoresRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of context stores.
       *
       * @description 调用前请先通过 ListWorkspaces 查询已有工作空间，或通过 PutWorkspace 创建工作空间。
       *
       * @param request ListContextStoresRequest
       * @return ListContextStoresResponse
       */
      Models::ListContextStoresResponse listContextStores(const string &workspace, const Models::ListContextStoresRequest &request);

      /**
       * @summary Lists the most recent raw events reported by users.
       *
       * @param request ListCustomRawEventTopNRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomRawEventTopNResponse
       */
      Models::ListCustomRawEventTopNResponse listCustomRawEventTopNWithOptions(const string &enqueueId, const Models::ListCustomRawEventTopNRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the most recent raw events reported by users.
       *
       * @param request ListCustomRawEventTopNRequest
       * @return ListCustomRawEventTopNResponse
       */
      Models::ListCustomRawEventTopNResponse listCustomRawEventTopN(const string &enqueueId, const Models::ListCustomRawEventTopNRequest &request);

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
      Models::ListDataPipelinesResponse listDataPipelinesWithOptions(const string &workspace, const Models::ListDataPipelinesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of data pipelines.
       *
       * @description Queries data pipelines in a specified workspace by using paging.
       *
       * @param request ListDataPipelinesRequest
       * @return ListDataPipelinesResponse
       */
      Models::ListDataPipelinesResponse listDataPipelines(const string &workspace, const Models::ListDataPipelinesRequest &request);

      /**
       * @summary Lists datasets.
       *
       * @param request ListDatasetsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDatasetsResponse
       */
      Models::ListDatasetsResponse listDatasetsWithOptions(const string &workspace, const Models::ListDatasetsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists datasets.
       *
       * @param request ListDatasetsRequest
       * @return ListDatasetsResponse
       */
      Models::ListDatasetsResponse listDatasets(const string &workspace, const Models::ListDatasetsRequest &request);

      /**
       * @summary Retrieves a list of data delivery tasks.
       *
       * @param tmpReq ListDeliveryTasksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDeliveryTasksResponse
       */
      Models::ListDeliveryTasksResponse listDeliveryTasksWithOptions(const Models::ListDeliveryTasksRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of data delivery tasks.
       *
       * @param request ListDeliveryTasksRequest
       * @return ListDeliveryTasksResponse
       */
      Models::ListDeliveryTasksResponse listDeliveryTasks(const Models::ListDeliveryTasksRequest &request);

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
      Models::ListDigitalEmployeeSkillVersionsResponse listDigitalEmployeeSkillVersionsWithOptions(const string &name, const string &skillName, const Models::ListDigitalEmployeeSkillVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the skill versions.
       *
       * @description Lists historical skill versions.
       *
       * @param request ListDigitalEmployeeSkillVersionsRequest
       * @return ListDigitalEmployeeSkillVersionsResponse
       */
      Models::ListDigitalEmployeeSkillVersionsResponse listDigitalEmployeeSkillVersions(const string &name, const string &skillName, const Models::ListDigitalEmployeeSkillVersionsRequest &request);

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
      Models::ListDigitalEmployeeSkillsResponse listDigitalEmployeeSkillsWithOptions(const string &name, const Models::ListDigitalEmployeeSkillsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists skills.
       *
       * @description Lists skills.
       *
       * @param request ListDigitalEmployeeSkillsRequest
       * @return ListDigitalEmployeeSkillsResponse
       */
      Models::ListDigitalEmployeeSkillsResponse listDigitalEmployeeSkills(const string &name, const Models::ListDigitalEmployeeSkillsRequest &request);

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
      Models::ListDigitalEmployeesResponse listDigitalEmployeesWithOptions(const Models::ListDigitalEmployeesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists digital employees.
       *
       * @description Lists digital employees.
       *
       * @param request ListDigitalEmployeesRequest
       * @return ListDigitalEmployeesResponse
       */
      Models::ListDigitalEmployeesResponse listDigitalEmployees(const Models::ListDigitalEmployeesRequest &request);

      /**
       * @summary Performs a paged query of endpoint connectors in a workspace with paging enabled, and supports filtering by connector type and name.
       *
       * @param request ListEndpointConnectorsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEndpointConnectorsResponse
       */
      Models::ListEndpointConnectorsResponse listEndpointConnectorsWithOptions(const Models::ListEndpointConnectorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query of endpoint connectors in a workspace with paging enabled, and supports filtering by connector type and name.
       *
       * @param request ListEndpointConnectorsRequest
       * @return ListEndpointConnectorsResponse
       */
      Models::ListEndpointConnectorsResponse listEndpointConnectors(const Models::ListEndpointConnectorsRequest &request);

      /**
       * @summary Performs a paging query for the alert escalation policies in a specified workspace. Supports filtering by policy name, policy ID, and enabling status.
       *
       * @param request ListEscalationPoliciesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEscalationPoliciesResponse
       */
      Models::ListEscalationPoliciesResponse listEscalationPoliciesWithOptions(const Models::ListEscalationPoliciesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for the alert escalation policies in a specified workspace. Supports filtering by policy name, policy ID, and enabling status.
       *
       * @param request ListEscalationPoliciesRequest
       * @return ListEscalationPoliciesResponse
       */
      Models::ListEscalationPoliciesResponse listEscalationPolicies(const Models::ListEscalationPoliciesRequest &request);

      /**
       * @summary Performs a paging query of evaluation tasks and returns the task list and paging information.
       *
       * @param request ListEvaluationTasksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEvaluationTasksResponse
       */
      Models::ListEvaluationTasksResponse listEvaluationTasksWithOptions(const Models::ListEvaluationTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query of evaluation tasks and returns the task list and paging information.
       *
       * @param request ListEvaluationTasksRequest
       * @return ListEvaluationTasksResponse
       */
      Models::ListEvaluationTasksResponse listEvaluationTasks(const Models::ListEvaluationTasksRequest &request);

      /**
       * @summary Queries the list of event tag cache keys.
       *
       * @param request ListEventLabelCacheKeysRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEventLabelCacheKeysResponse
       */
      Models::ListEventLabelCacheKeysResponse listEventLabelCacheKeysWithOptions(const Models::ListEventLabelCacheKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of event tag cache keys.
       *
       * @param request ListEventLabelCacheKeysRequest
       * @return ListEventLabelCacheKeysResponse
       */
      Models::ListEventLabelCacheKeysResponse listEventLabelCacheKeys(const Models::ListEventLabelCacheKeysRequest &request);

      /**
       * @summary Queries a list of cached event tag values.
       *
       * @param request ListEventLabelCacheValuesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEventLabelCacheValuesResponse
       */
      Models::ListEventLabelCacheValuesResponse listEventLabelCacheValuesWithOptions(const Models::ListEventLabelCacheValuesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of cached event tag values.
       *
       * @param request ListEventLabelCacheValuesRequest
       * @return ListEventLabelCacheValuesResponse
       */
      Models::ListEventLabelCacheValuesResponse listEventLabelCacheValues(const Models::ListEventLabelCacheValuesRequest &request);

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
      Models::ListEventMetaCacheAllKeysResponse listEventMetaCacheAllKeysWithOptions(const Models::ListEventMetaCacheAllKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries event metadata cache keys and groups them by label (`label`), annotation (`annotation`), and resource tag (`resourceTag`). The number of keys returned for each group is limited by maxResults.
       *
       * @description Returns lists of keys for all field types (label, annotation, and resource.tag) at once, grouped by type. This operation is suitable for loading all autocomplete options on the frontend.
       *
       * @param request ListEventMetaCacheAllKeysRequest
       * @return ListEventMetaCacheAllKeysResponse
       */
      Models::ListEventMetaCacheAllKeysResponse listEventMetaCacheAllKeys(const Models::ListEventMetaCacheAllKeysRequest &request);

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
      Models::ListEventMetaCacheKeysResponse listEventMetaCacheKeysWithOptions(const Models::ListEventMetaCacheKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the key names in the event metadata cache by field type. Supports filtering by workspace, fuzzy matching by keyword, and pagination.
       *
       * @description Queries the list of keys for user event metadata by field type (label, annotation, or resource.tag), with support for pagination and fuzzy search.
       *
       * @param request ListEventMetaCacheKeysRequest
       * @return ListEventMetaCacheKeysResponse
       */
      Models::ListEventMetaCacheKeysResponse listEventMetaCacheKeys(const Models::ListEventMetaCacheKeysRequest &request);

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
      Models::ListEventMetaCacheValuesResponse listEventMetaCacheValuesWithOptions(const Models::ListEventMetaCacheValuesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of values in the event metadata cache by field type and key name, supporting pagination and fuzzy search.
       *
       * @description Queries a list of values for a specified key in user event metadata by field type and key. Pagination and fuzzy search are supported.
       *
       * @param request ListEventMetaCacheValuesRequest
       * @return ListEventMetaCacheValuesResponse
       */
      Models::ListEventMetaCacheValuesResponse listEventMetaCacheValues(const Models::ListEventMetaCacheValuesRequest &request);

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
      Models::ListIncidentEventsResponse listIncidentEventsWithOptions(const Models::ListIncidentEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of incident events.
       *
       * @description Queries the list of events associated with a specified incident.
       *
       * @param request ListIncidentEventsRequest
       * @return ListIncidentEventsResponse
       */
      Models::ListIncidentEventsResponse listIncidentEvents(const Models::ListIncidentEventsRequest &request);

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
      Models::ListIncidentTimelinesResponse listIncidentTimelinesWithOptions(const Models::ListIncidentTimelinesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the timeline of a specified incident.
       *
       * @description Queries the timeline of a specified incident. If no time range is specified, the last 30 days are queried by default.
       *
       * @param request ListIncidentTimelinesRequest
       * @return ListIncidentTimelinesResponse
       */
      Models::ListIncidentTimelinesResponse listIncidentTimelines(const Models::ListIncidentTimelinesRequest &request);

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
      Models::ListIncidentsResponse listIncidentsWithOptions(const Models::ListIncidentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of incidents.
       *
       * @description Queries the list of incidents.
       *
       * @param request ListIncidentsRequest
       * @return ListIncidentsResponse
       */
      Models::ListIncidentsResponse listIncidents(const Models::ListIncidentsRequest &request);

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
      Models::ListIntegrationPoliciesResponse listIntegrationPoliciesWithOptions(const Models::ListIntegrationPoliciesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of integration center policies.
       *
       * @description Queries the list of integrations.
       *
       * @param request ListIntegrationPoliciesRequest
       * @return ListIntegrationPoliciesResponse
       */
      Models::ListIntegrationPoliciesResponse listIntegrationPolicies(const Models::ListIntegrationPoliciesRequest &request);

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
      Models::ListIntegrationPolicyAddonsResponse listIntegrationPolicyAddonsWithOptions(const string &policyId, const Models::ListIntegrationPolicyAddonsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of add-ons installed for the current policy.
       *
       * @description Retrieves the list of add-ons installed for the current policy.
       *
       * @param request ListIntegrationPolicyAddonsRequest
       * @return ListIntegrationPolicyAddonsResponse
       */
      Models::ListIntegrationPolicyAddonsResponse listIntegrationPolicyAddons(const string &policyId, const Models::ListIntegrationPolicyAddonsRequest &request);

      /**
       * @summary Queries the collection tasks of a collector. If a collection task name is specified, queries the collection targets of the task.
       *
       * @param tmpReq ListIntegrationPolicyCollectorJobTargetsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIntegrationPolicyCollectorJobTargetsResponse
       */
      Models::ListIntegrationPolicyCollectorJobTargetsResponse listIntegrationPolicyCollectorJobTargetsWithOptions(const Models::ListIntegrationPolicyCollectorJobTargetsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the collection tasks of a collector. If a collection task name is specified, queries the collection targets of the task.
       *
       * @param request ListIntegrationPolicyCollectorJobTargetsRequest
       * @return ListIntegrationPolicyCollectorJobTargetsResponse
       */
      Models::ListIntegrationPolicyCollectorJobTargetsResponse listIntegrationPolicyCollectorJobTargets(const Models::ListIntegrationPolicyCollectorJobTargetsRequest &request);

      /**
       * @summary Retrieves the collector information of an Access Center policy.
       *
       * @param request ListIntegrationPolicyCollectorsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIntegrationPolicyCollectorsResponse
       */
      Models::ListIntegrationPolicyCollectorsResponse listIntegrationPolicyCollectorsWithOptions(const string &policyId, const Models::ListIntegrationPolicyCollectorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the collector information of an Access Center policy.
       *
       * @param request ListIntegrationPolicyCollectorsRequest
       * @return ListIntegrationPolicyCollectorsResponse
       */
      Models::ListIntegrationPolicyCollectorsResponse listIntegrationPolicyCollectors(const string &policyId, const Models::ListIntegrationPolicyCollectorsRequest &request);

      /**
       * @summary Retrieves the custom service discovery rules for an integration center policy.
       *
       * @param request ListIntegrationPolicyCustomScrapeJobRulesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIntegrationPolicyCustomScrapeJobRulesResponse
       */
      Models::ListIntegrationPolicyCustomScrapeJobRulesResponse listIntegrationPolicyCustomScrapeJobRulesWithOptions(const string &policyId, const Models::ListIntegrationPolicyCustomScrapeJobRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the custom service discovery rules for an integration center policy.
       *
       * @param request ListIntegrationPolicyCustomScrapeJobRulesRequest
       * @return ListIntegrationPolicyCustomScrapeJobRulesResponse
       */
      Models::ListIntegrationPolicyCustomScrapeJobRulesResponse listIntegrationPolicyCustomScrapeJobRules(const string &policyId, const Models::ListIntegrationPolicyCustomScrapeJobRulesRequest &request);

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
      Models::ListIntegrationPolicyDashboardsResponse listIntegrationPolicyDashboardsWithOptions(const string &policyId, const Models::ListIntegrationPolicyDashboardsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of dashboards.
       *
       * @description This topic provides an example of querying the alert template list. The response shows that the list contains two alert templates: `ECS_Template1` and `ECS_Template2`.
       *
       * @param request ListIntegrationPolicyDashboardsRequest
       * @return ListIntegrationPolicyDashboardsResponse
       */
      Models::ListIntegrationPolicyDashboardsResponse listIntegrationPolicyDashboards(const string &policyId, const Models::ListIntegrationPolicyDashboardsRequest &request);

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
      Models::ListIntegrationPolicyPodMonitorsResponse listIntegrationPolicyPodMonitorsWithOptions(const string &policyId, const Models::ListIntegrationPolicyPodMonitorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the PodMonitor resources of an Integration Center policy.
       *
       * @description This topic provides an example of querying alert templates. The response indicates that the alert template list contains two alert templates: `ECS_Template1` and `ECS_Template2`.
       *
       * @param request ListIntegrationPolicyPodMonitorsRequest
       * @return ListIntegrationPolicyPodMonitorsResponse
       */
      Models::ListIntegrationPolicyPodMonitorsResponse listIntegrationPolicyPodMonitors(const string &policyId, const Models::ListIntegrationPolicyPodMonitorsRequest &request);

      /**
       * @summary Retrieves the resource information of the access center policy.
       *
       * @param tmpReq ListIntegrationPolicyResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIntegrationPolicyResourcesResponse
       */
      Models::ListIntegrationPolicyResourcesResponse listIntegrationPolicyResourcesWithOptions(const string &policyId, const Models::ListIntegrationPolicyResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the resource information of the access center policy.
       *
       * @param request ListIntegrationPolicyResourcesRequest
       * @return ListIntegrationPolicyResourcesResponse
       */
      Models::ListIntegrationPolicyResourcesResponse listIntegrationPolicyResources(const string &policyId, const Models::ListIntegrationPolicyResourcesRequest &request);

      /**
       * @summary Retrieves the ServiceMonitor information of an Integration Center policy.
       *
       * @param request ListIntegrationPolicyServiceMonitorsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIntegrationPolicyServiceMonitorsResponse
       */
      Models::ListIntegrationPolicyServiceMonitorsResponse listIntegrationPolicyServiceMonitorsWithOptions(const string &policyId, const Models::ListIntegrationPolicyServiceMonitorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the ServiceMonitor information of an Integration Center policy.
       *
       * @param request ListIntegrationPolicyServiceMonitorsRequest
       * @return ListIntegrationPolicyServiceMonitorsResponse
       */
      Models::ListIntegrationPolicyServiceMonitorsResponse listIntegrationPolicyServiceMonitors(const string &policyId, const Models::ListIntegrationPolicyServiceMonitorsRequest &request);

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
      Models::ListIntegrationPolicyStorageRequirementsResponse listIntegrationPolicyStorageRequirementsWithOptions(const string &policyId, const Models::ListIntegrationPolicyStorageRequirementsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the storage requirement information of the integration center policy.
       *
       * @description During the effective period of the policy, no notifications are sent for any alerts that occur in the application group. This topic provides an example of creating a pause alert notification policy named `PauseNotify` for the application group `7301****`. The application group will pause alerts from `1622949300000` to `1623208500000` (UTC+8 `2021-06-06 11:15:00` to `2021-06-09 11:15:00`).
       *
       * @param request ListIntegrationPolicyStorageRequirementsRequest
       * @return ListIntegrationPolicyStorageRequirementsResponse
       */
      Models::ListIntegrationPolicyStorageRequirementsResponse listIntegrationPolicyStorageRequirements(const string &policyId, const Models::ListIntegrationPolicyStorageRequirementsRequest &request);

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
      Models::ListLicenseKeysResponse listLicenseKeysWithOptions(const string &workspace, const Models::ListLicenseKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the collection credentials in a specified workspace without returning the plaintext of the credentials.
       *
       * @description Returns valid credentials in ascending order of creation time. A credential with `isDefault` set to `true` is the current default credential. Omit `nextToken` for the first query. If the response contains a non-empty `nextToken`, pass the value as is in the next request, and keep the workspace and region unchanged. An empty `nextToken` indicates that the last page has been returned.
       *
       * @param request ListLicenseKeysRequest
       * @return ListLicenseKeysResponse
       */
      Models::ListLicenseKeysResponse listLicenseKeys(const string &workspace, const Models::ListLicenseKeysRequest &request);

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
      Models::ListMaintainWindowsResponse listMaintainWindowsWithOptions(const Models::ListMaintainWindowsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of silence policies.
       *
       * @description Performs a paged query for the list of silence policies in a specified workspace. Supports fuzzy matching by policy name, exact matching by policy ID, and filtering by enabled status. Also supports sorting by creation time, update time, or enabled status. Returns an empty list normally if no matching item is found. List items do not include workspaceFilterSetting.
       * When the number of returned items reaches maxResults, the response may contain a non-empty nextToken. A non-empty nextToken only indicates that you can continue to query, but does not guarantee that the next page contains data. An empty nextToken indicates the end of paging.
       *
       * @param request ListMaintainWindowsRequest
       * @return ListMaintainWindowsResponse
       */
      Models::ListMaintainWindowsResponse listMaintainWindows(const Models::ListMaintainWindowsRequest &request);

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
      Models::ListManagedCollectorRuntimeVersionsResponse listManagedCollectorRuntimeVersionsWithOptions(const string &workspace, const Models::ListManagedCollectorRuntimeVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query to retrieve the available Collector versions, recommendation marks, initial YAML examples, and supported components in the current region. Paging is supported.
       *
       * @description Performs a paged query to retrieve the available Collector versions, recommendation marks, initial YAML examples, and supported components in the current region. Paging is supported.
       *
       * @param request ListManagedCollectorRuntimeVersionsRequest
       * @return ListManagedCollectorRuntimeVersionsResponse
       */
      Models::ListManagedCollectorRuntimeVersionsResponse listManagedCollectorRuntimeVersions(const string &workspace, const Models::ListManagedCollectorRuntimeVersionsRequest &request);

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
      Models::ListManagedCollectorsResponse listManagedCollectorsWithOptions(const string &workspace, const Models::ListManagedCollectorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query of managed Collector instances in a specified workspace. Supports paging and filtering by name, VPC, and status.
       *
       * @description Performs a paged query of managed Collector instances in a specified workspace. Supports paging and filtering by name, VPC, and status.
       *
       * @param request ListManagedCollectorsRequest
       * @return ListManagedCollectorsResponse
       */
      Models::ListManagedCollectorsResponse listManagedCollectors(const string &workspace, const Models::ListManagedCollectorsRequest &request);

      /**
       * @summary Queries the list of memory stores.
       *
       * @param request ListMemoryStoresRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMemoryStoresResponse
       */
      Models::ListMemoryStoresResponse listMemoryStoresWithOptions(const string &workspace, const Models::ListMemoryStoresRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of memory stores.
       *
       * @param request ListMemoryStoresRequest
       * @return ListMemoryStoresResponse
       */
      Models::ListMemoryStoresResponse listMemoryStores(const string &workspace, const Models::ListMemoryStoresRequest &request);

      /**
       * @summary Performs a paged query for missions that you can invoke, supporting paging and exact filtering by digital employee name.
       *
       * @param request ListMissionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMissionsResponse
       */
      Models::ListMissionsResponse listMissionsWithOptions(const Models::ListMissionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query for missions that you can invoke, supporting paging and exact filtering by digital employee name.
       *
       * @param request ListMissionsRequest
       * @return ListMissionsResponse
       */
      Models::ListMissionsResponse listMissions(const Models::ListMissionsRequest &request);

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
      Models::ListNotifyPoliciesResponse listNotifyPoliciesWithOptions(const Models::ListNotifyPoliciesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the notification policies.
       *
       * @description Queries notification policies in a specified workspace with paging and supports fuzzy filtering by name. The response returns a list of NotifyPolicySummary lightweight views.
       *
       * @param request ListNotifyPoliciesRequest
       * @return ListNotifyPoliciesResponse
       */
      Models::ListNotifyPoliciesResponse listNotifyPolicies(const Models::ListNotifyPoliciesRequest &request);

      /**
       * @summary Queries notification policies.
       *
       * @param request ListNotifyStrategiesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNotifyStrategiesResponse
       */
      Models::ListNotifyStrategiesResponse listNotifyStrategiesWithOptions(const Models::ListNotifyStrategiesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries notification policies.
       *
       * @param request ListNotifyStrategiesRequest
       * @return ListNotifyStrategiesResponse
       */
      Models::ListNotifyStrategiesResponse listNotifyStrategies(const Models::ListNotifyStrategiesRequest &request);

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
      Models::ListOncallContactsResponse listOncallContactsWithOptions(const string &oncallScheduleId, const Models::ListOncallContactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the on-call personnel at a specified time.
       *
       * @description This topic provides an example of creating an alert contact group named `ECS_Group`.
       *
       * @param request ListOncallContactsRequest
       * @return ListOncallContactsResponse
       */
      Models::ListOncallContactsResponse listOncallContacts(const string &oncallScheduleId, const Models::ListOncallContactsRequest &request);

      /**
       * @summary Queries on-call schedules.
       *
       * @param tmpReq ListOncallSchedulesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOncallSchedulesResponse
       */
      Models::ListOncallSchedulesResponse listOncallSchedulesWithOptions(const Models::ListOncallSchedulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries on-call schedules.
       *
       * @param request ListOncallSchedulesRequest
       * @return ListOncallSchedulesResponse
       */
      Models::ListOncallSchedulesResponse listOncallSchedules(const Models::ListOncallSchedulesRequest &request);

      /**
       * @summary Lists pipelines.
       *
       * @param request ListPipelinesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPipelinesResponse
       */
      Models::ListPipelinesResponse listPipelinesWithOptions(const string &workspace, const Models::ListPipelinesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists pipelines.
       *
       * @param request ListPipelinesRequest
       * @return ListPipelinesResponse
       */
      Models::ListPipelinesResponse listPipelines(const string &workspace, const Models::ListPipelinesRequest &request);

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
      Models::ListPrometheusClustersResponse listPrometheusClustersWithOptions(const Models::ListPrometheusClustersRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of Prometheus clusters.
       *
       * @description Retrieves a list of Prometheus view instances.
       *
       * @param request ListPrometheusClustersRequest
       * @return ListPrometheusClustersResponse
       */
      Models::ListPrometheusClustersResponse listPrometheusClusters(const Models::ListPrometheusClustersRequest &request);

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
      Models::ListPrometheusDashboardsResponse listPrometheusDashboardsWithOptions(const string &prometheusInstanceId, const Models::ListPrometheusDashboardsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of dashboards for a Managed Service for Prometheus instance.
       *
       * @description Retrieves the list of dashboards for a Managed Service for Prometheus instance.
       *
       * @param request ListPrometheusDashboardsRequest
       * @return ListPrometheusDashboardsResponse
       */
      Models::ListPrometheusDashboardsResponse listPrometheusDashboards(const string &prometheusInstanceId, const Models::ListPrometheusDashboardsRequest &request);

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
      Models::ListPrometheusInstancesResponse listPrometheusInstancesWithOptions(const Models::ListPrometheusInstancesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of Prometheus instances.
       *
       * @description Retrieves a list of Prometheus instances.
       *
       * @param request ListPrometheusInstancesRequest
       * @return ListPrometheusInstancesResponse
       */
      Models::ListPrometheusInstancesResponse listPrometheusInstances(const Models::ListPrometheusInstancesRequest &request);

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
      Models::ListPrometheusMetricsResponse listPrometheusMetricsWithOptions(const string &prometheusInstanceId, const Models::ListPrometheusMetricsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the top N metrics of a Prometheus instance.
       *
       * @description Creates a site monitoring task.
       *
       * @param request ListPrometheusMetricsRequest
       * @return ListPrometheusMetricsResponse
       */
      Models::ListPrometheusMetricsResponse listPrometheusMetrics(const string &prometheusInstanceId, const Models::ListPrometheusMetricsRequest &request);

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
      Models::ListPrometheusViewsResponse listPrometheusViewsWithOptions(const Models::ListPrometheusViewsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of Prometheus view instances.
       *
       * @description Retrieves a list of Prometheus view instances.
       *
       * @param request ListPrometheusViewsRequest
       * @return ListPrometheusViewsResponse
       */
      Models::ListPrometheusViewsResponse listPrometheusViews(const Models::ListPrometheusViewsRequest &request);

      /**
       * @summary Retrieves Prometheus virtual instances.
       *
       * @param request ListPrometheusVirtualInstancesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPrometheusVirtualInstancesResponse
       */
      Models::ListPrometheusVirtualInstancesResponse listPrometheusVirtualInstancesWithOptions(const Models::ListPrometheusVirtualInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves Prometheus virtual instances.
       *
       * @param request ListPrometheusVirtualInstancesRequest
       * @return ListPrometheusVirtualInstancesResponse
       */
      Models::ListPrometheusVirtualInstancesResponse listPrometheusVirtualInstances(const Models::ListPrometheusVirtualInstancesRequest &request);

      /**
       * @summary Queries root cause analysis (RCA) tasks in a specified workspace. Specify a task ID to query a single task. Pagination is supported when querying by incident ID or by specifying both an alert rule ID and an alert flow ID.
       *
       * @param request ListRcaTasksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRcaTasksResponse
       */
      Models::ListRcaTasksResponse listRcaTasksWithOptions(const Models::ListRcaTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries root cause analysis (RCA) tasks in a specified workspace. Specify a task ID to query a single task. Pagination is supported when querying by incident ID or by specifying both an alert rule ID and an alert flow ID.
       *
       * @param request ListRcaTasksRequest
       * @return ListRcaTasksResponse
       */
      Models::ListRcaTasksResponse listRcaTasks(const Models::ListRcaTasksRequest &request);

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
      Models::ListServiceRecordsResponse listServiceRecordsWithOptions(const string &workspace, const Models::ListServiceRecordsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists service association entries.
       *
       * @description Retrieves a paginated list of service association entries.
       *
       * @param request ListServiceRecordsRequest
       * @return ListServiceRecordsResponse
       */
      Models::ListServiceRecordsResponse listServiceRecords(const string &workspace, const Models::ListServiceRecordsRequest &request);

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
      Models::ListServiceTaskResponse listServiceTaskWithOptions(const string &workspace, const string &serviceId, const Models::ListServiceTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::ListServiceTaskResponse listServiceTask(const string &workspace, const string &serviceId, const Models::ListServiceTaskRequest &request);

      /**
       * @summary Queries application observability services in batches.
       *
       * @param tmpReq ListServicesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListServicesResponse
       */
      Models::ListServicesResponse listServicesWithOptions(const string &workspace, const Models::ListServicesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries application observability services in batches.
       *
       * @param request ListServicesRequest
       * @return ListServicesResponse
       */
      Models::ListServicesResponse listServices(const string &workspace, const Models::ListServicesRequest &request);

      /**
       * @summary Lists site monitoring resources.
       *
       * @param tmpReq ListSiteMonitorsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSiteMonitorsResponse
       */
      Models::ListSiteMonitorsResponse listSiteMonitorsWithOptions(const Models::ListSiteMonitorsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists site monitoring resources.
       *
       * @param request ListSiteMonitorsRequest
       * @return ListSiteMonitorsResponse
       */
      Models::ListSiteMonitorsResponse listSiteMonitors(const Models::ListSiteMonitorsRequest &request);

      /**
       * @summary Queries the subscription and notification policies in a specified workspace by using paging.
       *
       * @param request ListSubscriptionAndNotifyStrategiesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSubscriptionAndNotifyStrategiesResponse
       */
      Models::ListSubscriptionAndNotifyStrategiesResponse listSubscriptionAndNotifyStrategiesWithOptions(const Models::ListSubscriptionAndNotifyStrategiesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the subscription and notification policies in a specified workspace by using paging.
       *
       * @param request ListSubscriptionAndNotifyStrategiesRequest
       * @return ListSubscriptionAndNotifyStrategiesResponse
       */
      Models::ListSubscriptionAndNotifyStrategiesResponse listSubscriptionAndNotifyStrategies(const Models::ListSubscriptionAndNotifyStrategiesRequest &request);

      /**
       * @summary Queries subscriptions.
       *
       * @param request ListSubscriptionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSubscriptionsResponse
       */
      Models::ListSubscriptionsResponse listSubscriptionsWithOptions(const Models::ListSubscriptionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries subscriptions.
       *
       * @param request ListSubscriptionsRequest
       * @return ListSubscriptionsResponse
       */
      Models::ListSubscriptionsResponse listSubscriptions(const Models::ListSubscriptionsRequest &request);

      /**
       * @summary Lists tag keys.
       *
       * @param request ListTagKeysRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagKeysResponse
       */
      Models::ListTagKeysResponse listTagKeysWithOptions(const Models::ListTagKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists tag keys.
       *
       * @param request ListTagKeysRequest
       * @return ListTagKeysResponse
       */
      Models::ListTagKeysResponse listTagKeys(const Models::ListTagKeysRequest &request);

      /**
       * @summary Queries tags.
       *
       * @param tmpReq ListTagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries tags.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Queries tag values by resource type and tag key, and supports filtering by tag category and pagination.
       *
       * @param request ListTagValuesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagValuesResponse
       */
      Models::ListTagValuesResponse listTagValuesWithOptions(const Models::ListTagValuesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries tag values by resource type and tag key, and supports filtering by tag category and pagination.
       *
       * @param request ListTagValuesRequest
       * @return ListTagValuesResponse
       */
      Models::ListTagValuesResponse listTagValues(const Models::ListTagValuesRequest &request);

      /**
       * @summary Performs a paged query for the nodes to execute in a specified mission. Supports paging, filtering by blueprint, status, and trigger time, and returns the total number of matched nodes and the node count for each status.
       *
       * @param request ListTasksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTasksResponse
       */
      Models::ListTasksResponse listTasksWithOptions(const string &name, const Models::ListTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query for the nodes to execute in a specified mission. Supports paging, filtering by blueprint, status, and trigger time, and returns the total number of matched nodes and the node count for each status.
       *
       * @param request ListTasksRequest
       * @return ListTasksResponse
       */
      Models::ListTasksResponse listTasks(const string &name, const Models::ListTasksRequest &request);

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
      Models::ListThreadsResponse listThreadsWithOptions(const string &name, const Models::ListThreadsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists sessions.
       *
       * @description Lists sessions.
       *
       * @param request ListThreadsRequest
       * @return ListThreadsResponse
       */
      Models::ListThreadsResponse listThreads(const string &name, const Models::ListThreadsRequest &request);

      /**
       * @summary Queries event processing flows.
       *
       * @param request ListTransformersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTransformersResponse
       */
      Models::ListTransformersResponse listTransformersWithOptions(const Models::ListTransformersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries event processing flows.
       *
       * @param request ListTransformersRequest
       * @return ListTransformersResponse
       */
      Models::ListTransformersResponse listTransformers(const Models::ListTransformersRequest &request);

      /**
       * @summary Queries the delivery history of alert notifications in a specified workspace by using paging. You can filter the results by notification channel, alert severity, subscription, alert rule, recipient, delivery result, and time range.
       *
       * @param request ListUserNotifyHistoriesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserNotifyHistoriesResponse
       */
      Models::ListUserNotifyHistoriesResponse listUserNotifyHistoriesWithOptions(const Models::ListUserNotifyHistoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the delivery history of alert notifications in a specified workspace by using paging. You can filter the results by notification channel, alert severity, subscription, alert rule, recipient, delivery result, and time range.
       *
       * @param request ListUserNotifyHistoriesRequest
       * @return ListUserNotifyHistoriesResponse
       */
      Models::ListUserNotifyHistoriesResponse listUserNotifyHistories(const Models::ListUserNotifyHistoriesRequest &request);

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
      Models::ListWorkspaceAddonReleasesResponse listWorkspaceAddonReleasesWithOptions(const string &workspace, const Models::ListWorkspaceAddonReleasesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the releases in the current region by workspace and add-on name. The region is determined only by the endpoint.
       *
       * @description Queries installed add-on releases in the current region by workspace, add-on name, and environment type. Returns the release status, associated storage, and the entity query statement after intersecting with the entity types bound to the add-on.
       *
       * @param request ListWorkspaceAddonReleasesRequest
       * @return ListWorkspaceAddonReleasesResponse
       */
      Models::ListWorkspaceAddonReleasesResponse listWorkspaceAddonReleases(const string &workspace, const Models::ListWorkspaceAddonReleasesRequest &request);

      /**
       * @summary Retrieves a list of workspaces.
       *
       * @param tmpReq ListWorkspacesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkspacesResponse
       */
      Models::ListWorkspacesResponse listWorkspacesWithOptions(const Models::ListWorkspacesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of workspaces.
       *
       * @param request ListWorkspacesRequest
       * @return ListWorkspacesResponse
       */
      Models::ListWorkspacesResponse listWorkspaces(const Models::ListWorkspacesRequest &request);

      /**
       * @summary Manages alert rules.
       *
       * @param tmpReq ManageAlertRulesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ManageAlertRulesResponse
       */
      Models::ManageAlertRulesResponse manageAlertRulesWithOptions(const Models::ManageAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Manages alert rules.
       *
       * @param request ManageAlertRulesRequest
       * @return ManageAlertRulesResponse
       */
      Models::ManageAlertRulesResponse manageAlertRules(const Models::ManageAlertRulesRequest &request);

      /**
       * @summary Simulates a CloudMonitor system event and returns the ID generated for the event.
       *
       * @param request MockSystemEventRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return MockSystemEventResponse
       */
      Models::MockSystemEventResponse mockSystemEventWithOptions(const Models::MockSystemEventRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Simulates a CloudMonitor system event and returns the ID generated for the event.
       *
       * @param request MockSystemEventRequest
       * @return MockSystemEventResponse
       */
      Models::MockSystemEventResponse mockSystemEvent(const Models::MockSystemEventRequest &request);

      /**
       * @summary Activates CloudMonitor services, including Hybrid Cloud Monitoring, Managed Service for Prometheus, and Simple Log Service.
       *
       * @param request OpenCmsServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenCmsServiceResponse
       */
      Models::OpenCmsServiceResponse openCmsServiceWithOptions(const Models::OpenCmsServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates CloudMonitor services, including Hybrid Cloud Monitoring, Managed Service for Prometheus, and Simple Log Service.
       *
       * @param request OpenCmsServiceRequest
       * @return OpenCmsServiceResponse
       */
      Models::OpenCmsServiceResponse openCmsService(const Models::OpenCmsServiceRequest &request);

      /**
       * @summary Partially updates an alert rule in CloudMonitor 2.0. You do not need to specify all fields of the rule. After the API call, only the fields with specified values are updated. Fields without specified values remain unchanged.
       *
       * @param request PatchAlertRuleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PatchAlertRuleResponse
       */
      Models::PatchAlertRuleResponse patchAlertRuleWithOptions(const string &alertRuleId, const Models::PatchAlertRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Partially updates an alert rule in CloudMonitor 2.0. You do not need to specify all fields of the rule. After the API call, only the fields with specified values are updated. Fields without specified values remain unchanged.
       *
       * @param request PatchAlertRuleRequest
       * @return PatchAlertRuleResponse
       */
      Models::PatchAlertRuleResponse patchAlertRule(const string &alertRuleId, const Models::PatchAlertRuleRequest &request);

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
      Models::PreviewDataPipelineResponse previewDataPipelineWithOptions(const string &workspace, const Models::PreviewDataPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Previews a data pipeline.
       *
       * @description Compiles the candidate configuration and queries read-only samples grouped by dataset within a specified time window.
       *
       * @param request PreviewDataPipelineRequest
       * @return PreviewDataPipelineResponse
       */
      Models::PreviewDataPipelineResponse previewDataPipeline(const string &workspace, const Models::PreviewDataPipelineRequest &request);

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
      Models::PreviewNotifyTemplateResponse previewNotifyTemplateWithOptions(const Models::PreviewNotifyTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renders the provided Go template content with the specified context data and returns the rendering results for each template. Supports previewing multiple templates simultaneously, such as title and content, to enable real-time preview in frontend template editors.
       *
       * @description Renders the provided Go template content with the specified context data and returns the rendering results for each template. Supports previewing multiple templates simultaneously, such as title and content, to enable real-time preview in frontend template editors.
       *
       * @param request PreviewNotifyTemplateRequest
       * @return PreviewNotifyTemplateResponse
       */
      Models::PreviewNotifyTemplateResponse previewNotifyTemplate(const Models::PreviewNotifyTemplateRequest &request);

      /**
       * @summary Proxies API access for member accounts.
       *
       * @param request ProxyApiForMemberAccountRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ProxyApiForMemberAccountResponse
       */
      Models::ProxyApiForMemberAccountResponse proxyApiForMemberAccountWithOptions(const string &proxyApi, const string &memberAccountId, const Models::ProxyApiForMemberAccountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Proxies API access for member accounts.
       *
       * @param request ProxyApiForMemberAccountRequest
       * @return ProxyApiForMemberAccountResponse
       */
      Models::ProxyApiForMemberAccountResponse proxyApiForMemberAccount(const string &proxyApi, const string &memberAccountId, const Models::ProxyApiForMemberAccountRequest &request);

      /**
       * @summary Executes handling commands such as claiming, unclaiming, or closing a specified event, or queries event details or lists based on the command.
       *
       * @param request PutIncidentCommandRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PutIncidentCommandResponse
       */
      Models::PutIncidentCommandResponse putIncidentCommandWithOptions(const string &uuid, const Models::PutIncidentCommandRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes handling commands such as claiming, unclaiming, or closing a specified event, or queries event details or lists based on the command.
       *
       * @param request PutIncidentCommandRequest
       * @return PutIncidentCommandResponse
       */
      Models::PutIncidentCommandResponse putIncidentCommand(const string &uuid, const Models::PutIncidentCommandRequest &request);

      /**
       * @summary Creates a workspace.
       *
       * @param request PutWorkspaceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PutWorkspaceResponse
       */
      Models::PutWorkspaceResponse putWorkspaceWithOptions(const string &workspaceName, const Models::PutWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a workspace.
       *
       * @param request PutWorkspaceRequest
       * @return PutWorkspaceResponse
       */
      Models::PutWorkspaceResponse putWorkspace(const string &workspaceName, const Models::PutWorkspaceRequest &request);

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
      Models::QueryAlertRulesResponse queryAlertRulesWithOptions(const Models::QueryAlertRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries alert rules.
       *
       * @description This topic provides an example of querying the list of alert templates. The response shows that the list contains two alert templates: `ECS_Template1` and `ECS_Template2`.
       *
       * @param request QueryAlertRulesRequest
       * @return QueryAlertRulesResponse
       */
      Models::QueryAlertRulesResponse queryAlertRules(const Models::QueryAlertRulesRequest &request);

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
      Models::QueryEntityPortraitResponse queryEntityPortraitWithOptions(const string &workspace, const string &entityType, const string &entityId, const Models::QueryEntityPortraitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries evidence for an entity profile.
       *
       * @description Retrieves factual evidence from an entity profile based on observed anomalies or issues. You can restrict the cognitive dimension and time range.
       *
       * @param request QueryEntityPortraitRequest
       * @return QueryEntityPortraitResponse
       */
      Models::QueryEntityPortraitResponse queryEntityPortrait(const string &workspace, const string &entityType, const string &entityId, const Models::QueryEntityPortraitRequest &request);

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
      Models::ReflectEntityPortraitResponse reflectEntityPortraitWithOptions(const string &workspace, const string &entityType, const string &entityId, const Models::ReflectEntityPortraitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs inference based on an entity portrait.
       *
       * @description Answers a question based on an entity portrait and returns the facts, portraits, and behavioral directives cited in the answer.
       *
       * @param request ReflectEntityPortraitRequest
       * @return ReflectEntityPortraitResponse
       */
      Models::ReflectEntityPortraitResponse reflectEntityPortrait(const string &workspace, const string &entityType, const string &entityId, const Models::ReflectEntityPortraitRequest &request);

      /**
       * @summary Renders CloudMonitor 2.0 alert metrics.
       *
       * @param tmpReq RenderAlertMetricRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenderAlertMetricResponse
       */
      Models::RenderAlertMetricResponse renderAlertMetricWithOptions(const string &alertMetricId, const Models::RenderAlertMetricRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renders CloudMonitor 2.0 alert metrics.
       *
       * @param request RenderAlertMetricRequest
       * @return RenderAlertMetricResponse
       */
      Models::RenderAlertMetricResponse renderAlertMetric(const string &alertMetricId, const Models::RenderAlertMetricRequest &request);

      /**
       * @summary Resends the activation link.
       *
       * @param request ResendVerifyActivateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResendVerifyActivateResponse
       */
      Models::ResendVerifyActivateResponse resendVerifyActivateWithOptions(const string &contactId, const Models::ResendVerifyActivateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resends the activation link.
       *
       * @param request ResendVerifyActivateRequest
       * @return ResendVerifyActivateResponse
       */
      Models::ResendVerifyActivateResponse resendVerifyActivate(const string &contactId, const Models::ResendVerifyActivateRequest &request);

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
      Models::ResolveIncidentResponse resolveIncidentWithOptions(const string &uuid, const Models::ResolveIncidentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resolves an incident.
       *
       * @description Resolves a specified incident and marks it as resolved.
       *
       * @param request ResolveIncidentRequest
       * @return ResolveIncidentResponse
       */
      Models::ResolveIncidentResponse resolveIncident(const string &uuid, const Models::ResolveIncidentRequest &request);

      /**
       * @summary Searches the context.
       *
       * @param request SearchContextRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchContextResponse
       */
      Models::SearchContextResponse searchContextWithOptions(const string &workspace, const string &contextStoreName, const Models::SearchContextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches the context.
       *
       * @param request SearchContextRequest
       * @return SearchContextResponse
       */
      Models::SearchContextResponse searchContext(const string &workspace, const string &contextStoreName, const Models::SearchContextRequest &request);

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
      Models::SearchMemoriesResponse searchMemoriesWithOptions(const string &workspace, const string &memoryStoreName, const Models::SearchMemoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches memories based on query conditions and filters.
       *
       * @description This topic provides an example on how to configure the Settings for a threshold-based alert rule for the `cpu_total` metric of the `i-uf6j91r34rnwawoo****` instance in the `acs_ecs_dashboard` namespace of Elastic Computing Service (ECS) server. The alert contact group for the alert rule is `ECS_Group`, the alert rule name is `test123`, the alert rule ID is `a151cd6023eacee2f0978e03863cc1697c89508****`, the statistical method for the Critical level is `Average`, the comparison operator for the Critical level is `GreaterThanOrEqualToThreshold`, the threshold for the Critical level is `90`, and the number of alert retry attempts for the Critical level is `3`.
       * > On August 15, 2024, Statistics validation is increased. The statistical value can only be the Statistics corresponding to the metric. For more information about how to obtain the value of this parameter, see [Alibaba Cloud service monitoring metrics](https://www.alibabacloud.com/help/en/cms/support/appendix-1-metrics).
       *
       * @param request SearchMemoriesRequest
       * @return SearchMemoriesResponse
       */
      Models::SearchMemoriesResponse searchMemories(const string &workspace, const string &memoryStoreName, const Models::SearchMemoriesRequest &request);

      /**
       * @summary Sends a text message verification code to the mobile phone number of an ITSM operator. The recipient can be identified by a contact ID, or a verified contact can be matched by mobile phone number in an H5 session.
       *
       * @param request SendItsmVerifyCodeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendItsmVerifyCodeResponse
       */
      Models::SendItsmVerifyCodeResponse sendItsmVerifyCodeWithOptions(const Models::SendItsmVerifyCodeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a text message verification code to the mobile phone number of an ITSM operator. The recipient can be identified by a contact ID, or a verified contact can be matched by mobile phone number in an H5 session.
       *
       * @param request SendItsmVerifyCodeRequest
       * @return SendItsmVerifyCodeResponse
       */
      Models::SendItsmVerifyCodeResponse sendItsmVerifyCode(const Models::SendItsmVerifyCodeRequest &request);

      /**
       * @summary Synchronizes alert rules in batches for a specified group. The system creates or updates the rules in the list and deletes existing rules in the group that are not listed.
       *
       * @param request SyncAlertRulesByGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SyncAlertRulesByGroupResponse
       */
      Models::SyncAlertRulesByGroupResponse syncAlertRulesByGroupWithOptions(const Models::SyncAlertRulesByGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronizes alert rules in batches for a specified group. The system creates or updates the rules in the list and deletes existing rules in the group that are not listed.
       *
       * @param request SyncAlertRulesByGroupRequest
       * @return SyncAlertRulesByGroupResponse
       */
      Models::SyncAlertRulesByGroupResponse syncAlertRulesByGroup(const Models::SyncAlertRulesByGroupRequest &request);

      /**
       * @summary Synchronizes notification recipients from CMS, ARMS, and SLS to CloudMonitor 2.0.
       *
       * @param request SyncNotifyTargetFromV1Request
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SyncNotifyTargetFromV1Response
       */
      Models::SyncNotifyTargetFromV1Response syncNotifyTargetFromV1WithOptions(const Models::SyncNotifyTargetFromV1Request &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronizes notification recipients from CMS, ARMS, and SLS to CloudMonitor 2.0.
       *
       * @param request SyncNotifyTargetFromV1Request
       * @return SyncNotifyTargetFromV1Response
       */
      Models::SyncNotifyTargetFromV1Response syncNotifyTargetFromV1(const Models::SyncNotifyTargetFromV1Request &request);

      /**
       * @summary Manually synchronizes notification recipients from CMS, ARMS, and SLS to CloudMonitor 2.0, and returns the merged recipients and detected conflicts.
       *
       * @param request SyncNotifyTargetFromV1ManuallyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SyncNotifyTargetFromV1ManuallyResponse
       */
      Models::SyncNotifyTargetFromV1ManuallyResponse syncNotifyTargetFromV1ManuallyWithOptions(const Models::SyncNotifyTargetFromV1ManuallyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Manually synchronizes notification recipients from CMS, ARMS, and SLS to CloudMonitor 2.0, and returns the merged recipients and detected conflicts.
       *
       * @param request SyncNotifyTargetFromV1ManuallyRequest
       * @return SyncNotifyTargetFromV1ManuallyResponse
       */
      Models::SyncNotifyTargetFromV1ManuallyResponse syncNotifyTargetFromV1Manually(const Models::SyncNotifyTargetFromV1ManuallyRequest &request);

      /**
       * @summary Attaches tags to resources.
       *
       * @param request TagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Attaches tags to resources.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Cancels the application of a Runbook alert rule template and deletes the delivered alert rules that match the template in a specified workspace.
       *
       * @param request UnapplyAlertRuleTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnapplyAlertRuleTemplateResponse
       */
      Models::UnapplyAlertRuleTemplateResponse unapplyAlertRuleTemplateWithOptions(const Models::UnapplyAlertRuleTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels the application of a Runbook alert rule template and deletes the delivered alert rules that match the template in a specified workspace.
       *
       * @param request UnapplyAlertRuleTemplateRequest
       * @return UnapplyAlertRuleTemplateResponse
       */
      Models::UnapplyAlertRuleTemplateResponse unapplyAlertRuleTemplate(const Models::UnapplyAlertRuleTemplateRequest &request);

      /**
       * @summary Removes tags.
       *
       * @param tmpReq UntagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes tags.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Upgrades an access component.
       *
       * @param request UpdateAddonReleaseRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAddonReleaseResponse
       */
      Models::UpdateAddonReleaseResponse updateAddonReleaseWithOptions(const string &releaseName, const string &policyId, const Models::UpdateAddonReleaseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades an access component.
       *
       * @param request UpdateAddonReleaseRequest
       * @return UpdateAddonReleaseResponse
       */
      Models::UpdateAddonReleaseResponse updateAddonRelease(const string &releaseName, const string &policyId, const Models::UpdateAddonReleaseRequest &request);

      /**
       * @summary Applies an aggregation task group.
       *
       * @param request UpdateAggTaskGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAggTaskGroupResponse
       */
      Models::UpdateAggTaskGroupResponse updateAggTaskGroupWithOptions(const string &instanceId, const string &groupId, const Models::UpdateAggTaskGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Applies an aggregation task group.
       *
       * @param request UpdateAggTaskGroupRequest
       * @return UpdateAggTaskGroupResponse
       */
      Models::UpdateAggTaskGroupResponse updateAggTaskGroup(const string &instanceId, const string &groupId, const Models::UpdateAggTaskGroupRequest &request);

      /**
       * @summary Updates the status of an aggregation task group.
       *
       * @param request UpdateAggTaskGroupStatusRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAggTaskGroupStatusResponse
       */
      Models::UpdateAggTaskGroupStatusResponse updateAggTaskGroupStatusWithOptions(const string &instanceId, const string &groupId, const Models::UpdateAggTaskGroupStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the status of an aggregation task group.
       *
       * @param request UpdateAggTaskGroupStatusRequest
       * @return UpdateAggTaskGroupStatusResponse
       */
      Models::UpdateAggTaskGroupStatusResponse updateAggTaskGroupStatus(const string &instanceId, const string &groupId, const Models::UpdateAggTaskGroupStatusRequest &request);

      /**
       * @summary Updates an alert action integration.
       *
       * @param request UpdateAlertActionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAlertActionResponse
       */
      Models::UpdateAlertActionResponse updateAlertActionWithOptions(const string &alertActionId, const Models::UpdateAlertActionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an alert action integration.
       *
       * @param request UpdateAlertActionRequest
       * @return UpdateAlertActionResponse
       */
      Models::UpdateAlertActionResponse updateAlertAction(const string &alertActionId, const Models::UpdateAlertActionRequest &request);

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
      Models::UpdateAlertEventIntegrationPolicyResponse updateAlertEventIntegrationPolicyWithOptions(const string &alertEventIntegrationPolicyId, const Models::UpdateAlertEventIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an integration.
       *
       * @description Updates the integration configuration.
       *
       * @param request UpdateAlertEventIntegrationPolicyRequest
       * @return UpdateAlertEventIntegrationPolicyResponse
       */
      Models::UpdateAlertEventIntegrationPolicyResponse updateAlertEventIntegrationPolicy(const string &alertEventIntegrationPolicyId, const Models::UpdateAlertEventIntegrationPolicyRequest &request);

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
      Models::UpdateAlertEventIntegrationPolicyTokenResponse updateAlertEventIntegrationPolicyTokenWithOptions(const string &alertEventIntegrationPolicyId, const Models::UpdateAlertEventIntegrationPolicyTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the integration key.
       *
       * @description Updates the integration key.
       *
       * @param request UpdateAlertEventIntegrationPolicyTokenRequest
       * @return UpdateAlertEventIntegrationPolicyTokenResponse
       */
      Models::UpdateAlertEventIntegrationPolicyTokenResponse updateAlertEventIntegrationPolicyToken(const string &alertEventIntegrationPolicyId, const Models::UpdateAlertEventIntegrationPolicyTokenRequest &request);

      /**
       * @summary Updates a notification template.
       *
       * @param request UpdateAlertNotifyTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAlertNotifyTemplateResponse
       */
      Models::UpdateAlertNotifyTemplateResponse updateAlertNotifyTemplateWithOptions(const string &alertNotifyTemplateId, const Models::UpdateAlertNotifyTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a notification template.
       *
       * @param request UpdateAlertNotifyTemplateRequest
       * @return UpdateAlertNotifyTemplateResponse
       */
      Models::UpdateAlertNotifyTemplateResponse updateAlertNotifyTemplate(const string &alertNotifyTemplateId, const Models::UpdateAlertNotifyTemplateRequest &request);

      /**
       * @summary Updates a chatbot.
       *
       * @param request UpdateAlertRobotRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAlertRobotResponse
       */
      Models::UpdateAlertRobotResponse updateAlertRobotWithOptions(const string &robotId, const Models::UpdateAlertRobotRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a chatbot.
       *
       * @param request UpdateAlertRobotRequest
       * @return UpdateAlertRobotResponse
       */
      Models::UpdateAlertRobotResponse updateAlertRobot(const string &robotId, const Models::UpdateAlertRobotRequest &request);

      /**
       * @summary Fully updates a CloudMonitor 2.0 alert rule. When you call this operation, you must provide values for all updatable fields of the alert rule. Fields for which no values are provided are set to null.
       *
       * @param request UpdateAlertRuleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAlertRuleResponse
       */
      Models::UpdateAlertRuleResponse updateAlertRuleWithOptions(const string &alertRuleId, const Models::UpdateAlertRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Fully updates a CloudMonitor 2.0 alert rule. When you call this operation, you must provide values for all updatable fields of the alert rule. Fields for which no values are provided are set to null.
       *
       * @param request UpdateAlertRuleRequest
       * @return UpdateAlertRuleResponse
       */
      Models::UpdateAlertRuleResponse updateAlertRule(const string &alertRuleId, const Models::UpdateAlertRuleRequest &request);

      /**
       * @summary Updates a custom alert rule template. You can modify the template name or description by specifying the fields.
       *
       * @param request UpdateAlertRuleTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAlertRuleTemplateResponse
       */
      Models::UpdateAlertRuleTemplateResponse updateAlertRuleTemplateWithOptions(const Models::UpdateAlertRuleTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a custom alert rule template. You can modify the template name or description by specifying the fields.
       *
       * @param request UpdateAlertRuleTemplateRequest
       * @return UpdateAlertRuleTemplateResponse
       */
      Models::UpdateAlertRuleTemplateResponse updateAlertRuleTemplate(const Models::UpdateAlertRuleTemplateRequest &request);

      /**
       * @summary Synchronizes ARMS alert rule templates of the current user to CloudMonitor 2.0 by creating new templates and updating existing ones, and returns the synchronization statistics.
       *
       * @param request UpdateAlertRuleTemplateArmsSyncRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAlertRuleTemplateArmsSyncResponse
       */
      Models::UpdateAlertRuleTemplateArmsSyncResponse updateAlertRuleTemplateArmsSyncWithOptions(const Models::UpdateAlertRuleTemplateArmsSyncRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronizes ARMS alert rule templates of the current user to CloudMonitor 2.0 by creating new templates and updating existing ones, and returns the synchronization statistics.
       *
       * @param request UpdateAlertRuleTemplateArmsSyncRequest
       * @return UpdateAlertRuleTemplateArmsSyncResponse
       */
      Models::UpdateAlertRuleTemplateArmsSyncResponse updateAlertRuleTemplateArmsSync(const Models::UpdateAlertRuleTemplateArmsSyncRequest &request);

      /**
       * @summary Updates a webhook.
       *
       * @param request UpdateAlertWebhookRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAlertWebhookResponse
       */
      Models::UpdateAlertWebhookResponse updateAlertWebhookWithOptions(const string &webhookId, const Models::UpdateAlertWebhookRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a webhook.
       *
       * @param request UpdateAlertWebhookRequest
       * @return UpdateAlertWebhookResponse
       */
      Models::UpdateAlertWebhookResponse updateAlertWebhook(const string &webhookId, const Models::UpdateAlertWebhookRequest &request);

      /**
       * @summary Updates a business trace.
       *
       * @param request UpdateBizTraceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBizTraceResponse
       */
      Models::UpdateBizTraceResponse updateBizTraceWithOptions(const string &bizTraceId, const Models::UpdateBizTraceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a business trace.
       *
       * @param request UpdateBizTraceRequest
       * @return UpdateBizTraceResponse
       */
      Models::UpdateBizTraceResponse updateBizTrace(const string &bizTraceId, const Models::UpdateBizTraceRequest &request);

      /**
       * @summary Updates a contact.
       *
       * @param request UpdateContactRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateContactResponse
       */
      Models::UpdateContactResponse updateContactWithOptions(const string &contactId, const Models::UpdateContactRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a contact.
       *
       * @param request UpdateContactRequest
       * @return UpdateContactResponse
       */
      Models::UpdateContactResponse updateContact(const string &contactId, const Models::UpdateContactRequest &request);

      /**
       * @summary Updates a contact group.
       *
       * @param request UpdateContactGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateContactGroupResponse
       */
      Models::UpdateContactGroupResponse updateContactGroupWithOptions(const string &contactGroupId, const Models::UpdateContactGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a contact group.
       *
       * @param request UpdateContactGroupRequest
       * @return UpdateContactGroupResponse
       */
      Models::UpdateContactGroupResponse updateContactGroup(const string &contactGroupId, const Models::UpdateContactGroupRequest &request);

      /**
       * @summary Modifies the context.
       *
       * @param request UpdateContextRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateContextResponse
       */
      Models::UpdateContextResponse updateContextWithOptions(const string &workspace, const string &contextStoreName, const string &contextId, const Models::UpdateContextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the context.
       *
       * @param request UpdateContextRequest
       * @return UpdateContextResponse
       */
      Models::UpdateContextResponse updateContext(const string &workspace, const string &contextStoreName, const string &contextId, const Models::UpdateContextRequest &request);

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
      Models::UpdateContextStoreResponse updateContextStoreWithOptions(const string &workspace, const string &contextStoreName, const Models::UpdateContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of a context store.
       *
       * @description Only Alibaba Cloud accounts that have activated Network Analysis and Monitoring can create one-time detection tasks.
       * This topic provides an example on how to create a one-time detection task. The task is named `task1`, the detection address is `http://www.aliyun.com`, the detection type is `HTTP`, and the number of detection points is `1`.
       *
       * @param request UpdateContextStoreRequest
       * @return UpdateContextStoreResponse
       */
      Models::UpdateContextStoreResponse updateContextStore(const string &workspace, const string &contextStoreName, const Models::UpdateContextStoreRequest &request);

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
      Models::UpdateDataPipelineResponse updateDataPipelineWithOptions(const string &workspace, const string &pipelineName, const Models::UpdateDataPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a data pipeline.
       *
       * @description Modifies the specified data pipeline by using a full candidate configuration.
       *
       * @param request UpdateDataPipelineRequest
       * @return UpdateDataPipelineResponse
       */
      Models::UpdateDataPipelineResponse updateDataPipeline(const string &workspace, const string &pipelineName, const Models::UpdateDataPipelineRequest &request);

      /**
       * @summary Updates a dataset.
       *
       * @param request UpdateDatasetRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDatasetResponse
       */
      Models::UpdateDatasetResponse updateDatasetWithOptions(const string &workspace, const string &datasetName, const Models::UpdateDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a dataset.
       *
       * @param request UpdateDatasetRequest
       * @return UpdateDatasetResponse
       */
      Models::UpdateDatasetResponse updateDataset(const string &workspace, const string &datasetName, const Models::UpdateDatasetRequest &request);

      /**
       * @summary Updates a data delivery task.
       *
       * @param request UpdateDeliveryTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDeliveryTaskResponse
       */
      Models::UpdateDeliveryTaskResponse updateDeliveryTaskWithOptions(const string &taskId, const Models::UpdateDeliveryTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a data delivery task.
       *
       * @param request UpdateDeliveryTaskRequest
       * @return UpdateDeliveryTaskResponse
       */
      Models::UpdateDeliveryTaskResponse updateDeliveryTask(const string &taskId, const Models::UpdateDeliveryTaskRequest &request);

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
      Models::UpdateDigitalEmployeeResponse updateDigitalEmployeeWithOptions(const string &name, const Models::UpdateDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a digital employee.
       *
       * @description Updates a digital employee.
       *
       * @param request UpdateDigitalEmployeeRequest
       * @return UpdateDigitalEmployeeResponse
       */
      Models::UpdateDigitalEmployeeResponse updateDigitalEmployee(const string &name, const Models::UpdateDigitalEmployeeRequest &request);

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
      Models::UpdateDigitalEmployeeSkillResponse updateDigitalEmployeeSkillWithOptions(const string &name, const string &skillName, const Models::UpdateDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a skill.
       *
       * @description Updates a skill.
       *
       * @param request UpdateDigitalEmployeeSkillRequest
       * @return UpdateDigitalEmployeeSkillResponse
       */
      Models::UpdateDigitalEmployeeSkillResponse updateDigitalEmployeeSkill(const string &name, const string &skillName, const Models::UpdateDigitalEmployeeSkillRequest &request);

      /**
       * @summary Updates an incident escalation policy in a specified workspace.
       *
       * @param request UpdateEscalationPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEscalationPolicyResponse
       */
      Models::UpdateEscalationPolicyResponse updateEscalationPolicyWithOptions(const string &uuid, const Models::UpdateEscalationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an incident escalation policy in a specified workspace.
       *
       * @param request UpdateEscalationPolicyRequest
       * @return UpdateEscalationPolicyResponse
       */
      Models::UpdateEscalationPolicyResponse updateEscalationPolicy(const string &uuid, const Models::UpdateEscalationPolicyRequest &request);

      /**
       * @summary Updates the configuration of an evaluation task in a specified workspace.
       *
       * @param request UpdateEvaluationTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEvaluationTaskResponse
       */
      Models::UpdateEvaluationTaskResponse updateEvaluationTaskWithOptions(const string &workspace, const string &taskId, const Models::UpdateEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of an evaluation task in a specified workspace.
       *
       * @param request UpdateEvaluationTaskRequest
       * @return UpdateEvaluationTaskResponse
       */
      Models::UpdateEvaluationTaskResponse updateEvaluationTask(const string &workspace, const string &taskId, const Models::UpdateEvaluationTaskRequest &request);

      /**
       * @summary Updates the specified policy.
       *
       * @param request UpdateIntegrationPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateIntegrationPolicyResponse
       */
      Models::UpdateIntegrationPolicyResponse updateIntegrationPolicyWithOptions(const string &integrationPolicyId, const Models::UpdateIntegrationPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the specified policy.
       *
       * @param request UpdateIntegrationPolicyRequest
       * @return UpdateIntegrationPolicyResponse
       */
      Models::UpdateIntegrationPolicyResponse updateIntegrationPolicy(const string &integrationPolicyId, const Models::UpdateIntegrationPolicyRequest &request);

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
      Models::UpdateMaintainWindowResponse updateMaintainWindowWithOptions(const string &maintainWindowId, const Models::UpdateMaintainWindowRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a silence policy.
       *
       * @description Updates the configuration of a specified silence policy. If maintainWindowName is empty, the original name is retained. The description, filterSetting, effective, effectTimeRange, startTime, and endTime fields are updated based on the values in the request body. If these fields are not provided, they are set to empty. Call GetMaintainWindow to obtain the current configuration before you submit modifications.
       * This operation does not modify the enabled status of the policy. To enable or pause the policy, call EnableMaintainWindow or DisableMaintainWindow. The time configuration validation is the same as that of CreateMaintainWindow. If the policy name is duplicated within the same workspace, InvalidParameterValue is returned. If the specified silence policy does not exist, ResourceNotFound is returned.
       *
       * @param request UpdateMaintainWindowRequest
       * @return UpdateMaintainWindowResponse
       */
      Models::UpdateMaintainWindowResponse updateMaintainWindow(const string &maintainWindowId, const Models::UpdateMaintainWindowRequest &request);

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
      Models::UpdateManagedCollectorResponse updateManagedCollectorWithOptions(const string &workspace, const string &collectorId, const Models::UpdateManagedCollectorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the native YAML, open-source version, OTLP receiving protocols, TLS credential references, or customer self-monitoring delivery configurations of a specified instance, or requests to restore the previous running configuration.
       *
       * @description Modifies the native YAML, open-source version, OTLP receiving protocols, TLS credential references, or customer self-monitoring delivery configurations of a specified instance, or requests to restore the previous running configuration.
       *
       * @param request UpdateManagedCollectorRequest
       * @return UpdateManagedCollectorResponse
       */
      Models::UpdateManagedCollectorResponse updateManagedCollector(const string &workspace, const string &collectorId, const Models::UpdateManagedCollectorRequest &request);

      /**
       * @summary Updates a memory.
       *
       * @param request UpdateMemoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMemoryResponse
       */
      Models::UpdateMemoryResponse updateMemoryWithOptions(const string &workspace, const string &memoryStoreName, const string &memoryId, const Models::UpdateMemoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a memory.
       *
       * @param request UpdateMemoryRequest
       * @return UpdateMemoryResponse
       */
      Models::UpdateMemoryResponse updateMemory(const string &workspace, const string &memoryStoreName, const string &memoryId, const Models::UpdateMemoryRequest &request);

      /**
       * @summary Modifies a memory store.
       *
       * @param request UpdateMemoryStoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMemoryStoreResponse
       */
      Models::UpdateMemoryStoreResponse updateMemoryStoreWithOptions(const string &workspace, const string &memoryStoreName, const Models::UpdateMemoryStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a memory store.
       *
       * @param request UpdateMemoryStoreRequest
       * @return UpdateMemoryStoreResponse
       */
      Models::UpdateMemoryStoreResponse updateMemoryStore(const string &workspace, const string &memoryStoreName, const Models::UpdateMemoryStoreRequest &request);

      /**
       * @summary Updates a mission.
       *
       * @param request UpdateMissionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMissionResponse
       */
      Models::UpdateMissionResponse updateMissionWithOptions(const string &name, const Models::UpdateMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a mission.
       *
       * @param request UpdateMissionRequest
       * @return UpdateMissionResponse
       */
      Models::UpdateMissionResponse updateMission(const string &name, const Models::UpdateMissionRequest &request);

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
      Models::UpdateNotifyPolicyResponse updateNotifyPolicyWithOptions(const Models::UpdateNotifyPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a notification policy.
       *
       * @description Updates a notification policy by using the workspace and the request body that includes the UUID and version. The version is an optimistic lock version number and must match the current record in the backend. Otherwise, an OptimisticLockFailed error is returned. After the update succeeds, the latest policy details are returned.
       *
       * @param request UpdateNotifyPolicyRequest
       * @return UpdateNotifyPolicyResponse
       */
      Models::UpdateNotifyPolicyResponse updateNotifyPolicy(const Models::UpdateNotifyPolicyRequest &request);

      /**
       * @summary Updates a notification policy.
       *
       * @param request UpdateNotifyStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNotifyStrategyResponse
       */
      Models::UpdateNotifyStrategyResponse updateNotifyStrategyWithOptions(const string &notifyStrategyId, const Models::UpdateNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a notification policy.
       *
       * @param request UpdateNotifyStrategyRequest
       * @return UpdateNotifyStrategyResponse
       */
      Models::UpdateNotifyStrategyResponse updateNotifyStrategy(const string &notifyStrategyId, const Models::UpdateNotifyStrategyRequest &request);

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
      Models::UpdateOncallScheduleResponse updateOncallScheduleWithOptions(const string &oncallScheduleId, const Models::UpdateOncallScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an on-call schedule.
       *
       * @description Creates an on-call schedule.
       *
       * @param request UpdateOncallScheduleRequest
       * @return UpdateOncallScheduleResponse
       */
      Models::UpdateOncallScheduleResponse updateOncallSchedule(const string &oncallScheduleId, const Models::UpdateOncallScheduleRequest &request);

      /**
       * @summary Updates a pipeline.
       *
       * @param request UpdatePipelineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePipelineResponse
       */
      Models::UpdatePipelineResponse updatePipelineWithOptions(const string &workspace, const string &pipelineName, const Models::UpdatePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a pipeline.
       *
       * @param request UpdatePipelineRequest
       * @return UpdatePipelineResponse
       */
      Models::UpdatePipelineResponse updatePipeline(const string &workspace, const string &pipelineName, const Models::UpdatePipelineRequest &request);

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
      Models::UpdatePrometheusInstanceResponse updatePrometheusInstanceWithOptions(const string &prometheusInstanceId, const Models::UpdatePrometheusInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a Prometheus instance.
       *
       * @description Updates the information of a Prometheus instance.
       *
       * @param request UpdatePrometheusInstanceRequest
       * @return UpdatePrometheusInstanceResponse
       */
      Models::UpdatePrometheusInstanceResponse updatePrometheusInstance(const string &prometheusInstanceId, const Models::UpdatePrometheusInstanceRequest &request);

      /**
       * @summary Updates the user configuration for Prometheus. Note: Modifying settingKey=financeUsageRegion switches Prometheus usage data to Log Service in the specified region, and historical usage data will no longer be available in the Prometheus console.
       *
       * @param request UpdatePrometheusUserSettingRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePrometheusUserSettingResponse
       */
      Models::UpdatePrometheusUserSettingResponse updatePrometheusUserSettingWithOptions(const string &settingKey, const Models::UpdatePrometheusUserSettingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the user configuration for Prometheus. Note: Modifying settingKey=financeUsageRegion switches Prometheus usage data to Log Service in the specified region, and historical usage data will no longer be available in the Prometheus console.
       *
       * @param request UpdatePrometheusUserSettingRequest
       * @return UpdatePrometheusUserSettingResponse
       */
      Models::UpdatePrometheusUserSettingResponse updatePrometheusUserSetting(const string &settingKey, const Models::UpdatePrometheusUserSettingRequest &request);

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
      Models::UpdatePrometheusViewResponse updatePrometheusViewWithOptions(const string &prometheusViewId, const Models::UpdatePrometheusViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of a Prometheus view instance.
       *
       * @description Updates the information of a Prometheus view instance.
       *
       * @param request UpdatePrometheusViewRequest
       * @return UpdatePrometheusViewResponse
       */
      Models::UpdatePrometheusViewResponse updatePrometheusView(const string &prometheusViewId, const Models::UpdatePrometheusViewRequest &request);

      /**
       * @summary Updates the application observability service.
       *
       * @param request UpdateServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateServiceResponse
       */
      Models::UpdateServiceResponse updateServiceWithOptions(const string &workspace, const string &serviceId, const Models::UpdateServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the application observability service.
       *
       * @param request UpdateServiceRequest
       * @return UpdateServiceResponse
       */
      Models::UpdateServiceResponse updateService(const string &workspace, const string &serviceId, const Models::UpdateServiceRequest &request);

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
      Models::UpdateServiceRecordResponse updateServiceRecordWithOptions(const string &workspace, const string &serviceId, const Models::UpdateServiceRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a service association entry.
       *
       * @description Updates an existing service association entry.
       *
       * @param request UpdateServiceRecordRequest
       * @return UpdateServiceRecordResponse
       */
      Models::UpdateServiceRecordResponse updateServiceRecord(const string &workspace, const string &serviceId, const Models::UpdateServiceRecordRequest &request);

      /**
       * @summary Updates the configuration of an existing site monitoring task based on the task ID.
       *
       * @param request UpdateSiteMonitorRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSiteMonitorResponse
       */
      Models::UpdateSiteMonitorResponse updateSiteMonitorWithOptions(const string &taskId, const Models::UpdateSiteMonitorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of an existing site monitoring task based on the task ID.
       *
       * @param request UpdateSiteMonitorRequest
       * @return UpdateSiteMonitorResponse
       */
      Models::UpdateSiteMonitorResponse updateSiteMonitor(const string &taskId, const Models::UpdateSiteMonitorRequest &request);

      /**
       * @summary Updates a subscription.
       *
       * @param request UpdateSubscriptionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSubscriptionResponse
       */
      Models::UpdateSubscriptionResponse updateSubscriptionWithOptions(const string &subscriptionId, const Models::UpdateSubscriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a subscription.
       *
       * @param request UpdateSubscriptionRequest
       * @return UpdateSubscriptionResponse
       */
      Models::UpdateSubscriptionResponse updateSubscription(const string &subscriptionId, const Models::UpdateSubscriptionRequest &request);

      /**
       * @summary Updates the subscription and notification policy in a specified workspace and returns the updated policy.
       *
       * @param request UpdateSubscriptionAndNotifyStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSubscriptionAndNotifyStrategyResponse
       */
      Models::UpdateSubscriptionAndNotifyStrategyResponse updateSubscriptionAndNotifyStrategyWithOptions(const Models::UpdateSubscriptionAndNotifyStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the subscription and notification policy in a specified workspace and returns the updated policy.
       *
       * @param request UpdateSubscriptionAndNotifyStrategyRequest
       * @return UpdateSubscriptionAndNotifyStrategyResponse
       */
      Models::UpdateSubscriptionAndNotifyStrategyResponse updateSubscriptionAndNotifyStrategy(const Models::UpdateSubscriptionAndNotifyStrategyRequest &request);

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
      Models::UpdateThreadResponse updateThreadWithOptions(const string &name, const string &threadId, const Models::UpdateThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a session.
       *
       * @description Updates a session.
       *
       * @param request UpdateThreadRequest
       * @return UpdateThreadResponse
       */
      Models::UpdateThreadResponse updateThread(const string &name, const string &threadId, const Models::UpdateThreadRequest &request);

      /**
       * @summary Updates an event processing flow.
       *
       * @param request UpdateTransformerRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTransformerResponse
       */
      Models::UpdateTransformerResponse updateTransformerWithOptions(const string &transformerId, const Models::UpdateTransformerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an event processing flow.
       *
       * @param request UpdateTransformerRequest
       * @return UpdateTransformerResponse
       */
      Models::UpdateTransformerResponse updateTransformer(const string &transformerId, const Models::UpdateTransformerRequest &request);

      /**
       * @summary Modifies the execution order of an event processing flow.
       *
       * @param request UpdateTransformerSortIdRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTransformerSortIdResponse
       */
      Models::UpdateTransformerSortIdResponse updateTransformerSortIdWithOptions(const string &transformerId, const Models::UpdateTransformerSortIdRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the execution order of an event processing flow.
       *
       * @param request UpdateTransformerSortIdRequest
       * @return UpdateTransformerSortIdResponse
       */
      Models::UpdateTransformerSortIdResponse updateTransformerSortId(const string &transformerId, const Models::UpdateTransformerSortIdRequest &request);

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
      Models::UpdateUmodelResponse updateUmodelWithOptions(const string &workspace, const Models::UpdateUmodelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a Umodel.
       *
       * @description Updates the configuration of a Umodel.
       *
       * @param request UpdateUmodelRequest
       * @return UpdateUmodelResponse
       */
      Models::UpdateUmodelResponse updateUmodel(const string &workspace, const Models::UpdateUmodelRequest &request);

      /**
       * @summary Updates the referenced public Umodel schema.
       *
       * @param request UpsertUmodelCommonSchemaRefRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpsertUmodelCommonSchemaRefResponse
       */
      Models::UpsertUmodelCommonSchemaRefResponse upsertUmodelCommonSchemaRefWithOptions(const string &workspace, const Models::UpsertUmodelCommonSchemaRefRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the referenced public Umodel schema.
       *
       * @param request UpsertUmodelCommonSchemaRefRequest
       * @return UpsertUmodelCommonSchemaRefResponse
       */
      Models::UpsertUmodelCommonSchemaRefResponse upsertUmodelCommonSchemaRef(const string &workspace, const Models::UpsertUmodelCommonSchemaRefRequest &request);

      /**
       * @summary Writes Umodel elements.
       *
       * @param request UpsertUmodelDataRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpsertUmodelDataResponse
       */
      Models::UpsertUmodelDataResponse upsertUmodelDataWithOptions(const string &workspace, const Models::UpsertUmodelDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Writes Umodel elements.
       *
       * @param request UpsertUmodelDataRequest
       * @return UpsertUmodelDataResponse
       */
      Models::UpsertUmodelDataResponse upsertUmodelData(const string &workspace, const Models::UpsertUmodelDataRequest &request);

      /**
       * @summary Verifies the text message verification code of the operator in the CloudMonitor Event Center and returns the operator name and operation token upon successful verification.
       *
       * @param request VerifyItsmOperatorRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifyItsmOperatorResponse
       */
      Models::VerifyItsmOperatorResponse verifyItsmOperatorWithOptions(const Models::VerifyItsmOperatorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies the text message verification code of the operator in the CloudMonitor Event Center and returns the operator name and operation token upon successful verification.
       *
       * @param request VerifyItsmOperatorRequest
       * @return VerifyItsmOperatorResponse
       */
      Models::VerifyItsmOperatorResponse verifyItsmOperator(const Models::VerifyItsmOperatorRequest &request);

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
      Models::ViewOncallScheduleResponse viewOncallScheduleWithOptions(const string &oncallScheduleId, const Models::ViewOncallScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the on-call calendar of a specified on-call schedule within a given date range, and returns the contacts and start and end times of each on-call period grouped by shift name.
       *
       * @description Retrieves the on-call calendar. Returns the on-call arrangements for a specified on-call schedule within the queried date range. The response is grouped by shift name, where each key is a shift name and the value is a list of on-call periods for that shift. Each period includes the on-call contact and the start and end times.
       *
       * @param request ViewOncallScheduleRequest
       * @return ViewOncallScheduleResponse
       */
      Models::ViewOncallScheduleResponse viewOncallSchedule(const string &oncallScheduleId, const Models::ViewOncallScheduleRequest &request);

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
      Models::WriteEntityPortraitResponse writeEntityPortraitWithOptions(const string &workspace, const string &entityType, const string &entityId, const Models::WriteEntityPortraitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Writes materials to an entity profile.
       *
       * @description Writes inspection raw text or architecture documents to an entity profile. For architecture documents, fact extraction is completed before this call returns, and summary refresh starts immediately.
       *
       * @param request WriteEntityPortraitRequest
       * @return WriteEntityPortraitResponse
       */
      Models::WriteEntityPortraitResponse writeEntityPortrait(const string &workspace, const string &entityType, const string &entityId, const Models::WriteEntityPortraitRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
