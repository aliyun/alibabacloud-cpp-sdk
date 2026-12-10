// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_AICCS20191015_HPP_
#define ALIBABACLOUD_AICCS20191015_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Aiccs20191015Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Aiccs20191015.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiccs20191015
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds a hotline number.
       *
       * @description > Hotline numbers are for inbound and outbound calls only.
       *
       * @param tmpReq AddHotlineNumberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddHotlineNumberResponse
       */
      Models::AddHotlineNumberResponse addHotlineNumberWithOptions(const Models::AddHotlineNumberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a hotline number.
       *
       * @description > Hotline numbers are for inbound and outbound calls only.
       *
       * @param request AddHotlineNumberRequest
       * @return AddHotlineNumberResponse
       */
      Models::AddHotlineNumberResponse addHotlineNumber(const Models::AddHotlineNumberRequest &request);

      /**
       * @summary Adds inbound numbers.
       *
       * @param tmpReq AddInboundNumberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddInboundNumberResponse
       */
      Models::AddInboundNumberResponse addInboundNumberWithOptions(const Models::AddInboundNumberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds inbound numbers.
       *
       * @param request AddInboundNumberRequest
       * @return AddInboundNumberResponse
       */
      Models::AddInboundNumberResponse addInboundNumber(const Models::AddInboundNumberRequest &request);

      /**
       * @summary Adds a large language model gateway.
       *
       * @param tmpReq AddLargeModelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddLargeModelResponse
       */
      Models::AddLargeModelResponse addLargeModelWithOptions(const Models::AddLargeModelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a large language model gateway.
       *
       * @param request AddLargeModelRequest
       * @return AddLargeModelResponse
       */
      Models::AddLargeModelResponse addLargeModel(const Models::AddLargeModelRequest &request);

      /**
       * @summary Creates a model application.
       *
       * @param tmpReq AddModelApplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddModelApplicationResponse
       */
      Models::AddModelApplicationResponse addModelApplicationWithOptions(const Models::AddModelApplicationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a model application.
       *
       * @param request AddModelApplicationRequest
       * @return AddModelApplicationResponse
       */
      Models::AddModelApplicationResponse addModelApplication(const Models::AddModelApplicationRequest &request);

      /**
       * @summary Adds an external account.
       *
       * @param request AddOuterAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddOuterAccountResponse
       */
      Models::AddOuterAccountResponse addOuterAccountWithOptions(const Models::AddOuterAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an external account.
       *
       * @param request AddOuterAccountRequest
       * @return AddOuterAccountResponse
       */
      Models::AddOuterAccountResponse addOuterAccount(const Models::AddOuterAccountRequest &request);

      /**
       * @summary Creates an external skill group.
       *
       * @param request AddSkillGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddSkillGroupResponse
       */
      Models::AddSkillGroupResponse addSkillGroupWithOptions(const Models::AddSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an external skill group.
       *
       * @param request AddSkillGroupRequest
       * @return AddSkillGroupResponse
       */
      Models::AddSkillGroupResponse addSkillGroup(const Models::AddSkillGroupRequest &request);

      /**
       * @summary Invokes the AiccsSmartCall operation to initiate an intelligent interactive voice response call.
       *
       * @param request AiccsSmartCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AiccsSmartCallResponse
       */
      Models::AiccsSmartCallResponse aiccsSmartCallWithOptions(const Models::AiccsSmartCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes the AiccsSmartCall operation to initiate an intelligent interactive voice response call.
       *
       * @param request AiccsSmartCallRequest
       * @return AiccsSmartCallResponse
       */
      Models::AiccsSmartCallResponse aiccsSmartCall(const Models::AiccsSmartCallRequest &request);

      /**
       * @summary Invokes the AiccsSmartCallOperate operation to initiate a specified action during an intelligent outbound call. This operation applies only to scenarios such as parallel transfer to a human agent, where the agent can monitor the man-machine dialogue.
       *
       * @param request AiccsSmartCallOperateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AiccsSmartCallOperateResponse
       */
      Models::AiccsSmartCallOperateResponse aiccsSmartCallOperateWithOptions(const Models::AiccsSmartCallOperateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes the AiccsSmartCallOperate operation to initiate a specified action during an intelligent outbound call. This operation applies only to scenarios such as parallel transfer to a human agent, where the agent can monitor the man-machine dialogue.
       *
       * @param request AiccsSmartCallOperateRequest
       * @return AiccsSmartCallOperateResponse
       */
      Models::AiccsSmartCallOperateResponse aiccsSmartCallOperate(const Models::AiccsSmartCallOperateRequest &request);

      /**
       * @summary Answers an incoming call.
       *
       * @param request AnswerCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AnswerCallResponse
       */
      Models::AnswerCallResponse answerCallWithOptions(const Models::AnswerCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Answers an incoming call.
       *
       * @param request AnswerCallRequest
       * @return AnswerCallResponse
       */
      Models::AnswerCallResponse answerCall(const Models::AnswerCallRequest &request);

      /**
       * @summary Appends task details.
       *
       * @description After you create an intelligent contact robot call task, you can call this operation to append task details.
       * Before you call this operation, make sure that you have a successfully created intelligent contact robot call task.
       * If you do not have a successfully created intelligent contact robot call task, you can click Create Task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) operation to create a task.
       * ### Rate limit
       * - Call frequency per user: not limited.
       * - API rate limit: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request AttachTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachTaskResponse
       */
      Models::AttachTaskResponse attachTaskWithOptions(const Models::AttachTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Appends task details.
       *
       * @description After you create an intelligent contact robot call task, you can call this operation to append task details.
       * Before you call this operation, make sure that you have a successfully created intelligent contact robot call task.
       * If you do not have a successfully created intelligent contact robot call task, you can click Create Task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) operation to create a task.
       * ### Rate limit
       * - Call frequency per user: not limited.
       * - API rate limit: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request AttachTaskRequest
       * @return AttachTaskResponse
       */
      Models::AttachTaskResponse attachTask(const Models::AttachTaskRequest &request);

      /**
       * @summary Creates multiple quality check tasks.
       *
       * @param request BatchCreateQualityProjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchCreateQualityProjectsResponse
       */
      Models::BatchCreateQualityProjectsResponse batchCreateQualityProjectsWithOptions(const Models::BatchCreateQualityProjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates multiple quality check tasks.
       *
       * @param request BatchCreateQualityProjectsRequest
       * @return BatchCreateQualityProjectsResponse
       */
      Models::BatchCreateQualityProjectsResponse batchCreateQualityProjects(const Models::BatchCreateQualityProjectsRequest &request);

      /**
       * @summary Cancels a voice call task. If detail records have entered the pending call queue or are currently being called, they cannot be canceled.
       *
       * @description - You can call this operation to cancel a voice call task. You can also manually cancel the task on the **Voice Call Task Management** > **Manage** > **Execution Records** > **Pending** page.
       * - Before you call this operation, make sure that you have created a voice call task and imported the callee data.
       * - If you do not have an existing voice call task, you can create a task and import callee data on the Voice Call Task Management page, or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) and [ImportTaskNumberDatas](https://help.aliyun.com/document_detail/2926815.html) operations to create a task and import callee data.
       * - Canceling a voice call task may affect your business. Proceed with caution.
       *
       * @param tmpReq CancelAiCallDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelAiCallDetailsResponse
       */
      Models::CancelAiCallDetailsResponse cancelAiCallDetailsWithOptions(const Models::CancelAiCallDetailsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a voice call task. If detail records have entered the pending call queue or are currently being called, they cannot be canceled.
       *
       * @description - You can call this operation to cancel a voice call task. You can also manually cancel the task on the **Voice Call Task Management** > **Manage** > **Execution Records** > **Pending** page.
       * - Before you call this operation, make sure that you have created a voice call task and imported the callee data.
       * - If you do not have an existing voice call task, you can create a task and import callee data on the Voice Call Task Management page, or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) and [ImportTaskNumberDatas](https://help.aliyun.com/document_detail/2926815.html) operations to create a task and import callee data.
       * - Canceling a voice call task may affect your business. Proceed with caution.
       *
       * @param request CancelAiCallDetailsRequest
       * @return CancelAiCallDetailsResponse
       */
      Models::CancelAiCallDetailsResponse cancelAiCallDetails(const Models::CancelAiCallDetailsRequest &request);

      /**
       * @summary Cancels an intelligent contact robot call task.
       *
       * @description - You can call this operation to cancel an intelligent contact robot call task, or manually cancel the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page.
       * - After an intelligent contact robot call task is canceled, it cannot be restarted. Proceed with caution.
       * - If you want to pause a task and restart it later, you can manually pause the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [StopTask](https://help.aliyun.com/document_detail/2718006.html) operation to pause the task.
       * ### Rate limit
       * - Rate limit per user: None.
       * - API rate limit: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request CancelTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelTaskResponse
       */
      Models::CancelTaskResponse cancelTaskWithOptions(const Models::CancelTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels an intelligent contact robot call task.
       *
       * @description - You can call this operation to cancel an intelligent contact robot call task, or manually cancel the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page.
       * - After an intelligent contact robot call task is canceled, it cannot be restarted. Proceed with caution.
       * - If you want to pause a task and restart it later, you can manually pause the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [StopTask](https://help.aliyun.com/document_detail/2718006.html) operation to pause the task.
       * ### Rate limit
       * - Rate limit per user: None.
       * - API rate limit: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request CancelTaskRequest
       * @return CancelTaskResponse
       */
      Models::CancelTaskResponse cancelTask(const Models::CancelTaskRequest &request);

      /**
       * @summary Modifies the status of an online customer service agent.
       *
       * @description Currently, you can only change the status of an online customer service agent to offline.
       *
       * @param request ChangeChatAgentStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeChatAgentStatusResponse
       */
      Models::ChangeChatAgentStatusResponse changeChatAgentStatusWithOptions(const Models::ChangeChatAgentStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of an online customer service agent.
       *
       * @description Currently, you can only change the status of an online customer service agent to offline.
       *
       * @param request ChangeChatAgentStatusRequest
       * @return ChangeChatAgentStatusResponse
       */
      Models::ChangeChatAgentStatusResponse changeChatAgentStatus(const Models::ChangeChatAgentStatusRequest &request);

      /**
       * @summary Updates the status of a quality inspection task based on the task ID.
       *
       * @param request ChangeQualityProjectStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeQualityProjectStatusResponse
       */
      Models::ChangeQualityProjectStatusResponse changeQualityProjectStatusWithOptions(const Models::ChangeQualityProjectStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the status of a quality inspection task based on the task ID.
       *
       * @param request ChangeQualityProjectStatusRequest
       * @return ChangeQualityProjectStatusResponse
       */
      Models::ChangeQualityProjectStatusResponse changeQualityProjectStatus(const Models::ChangeQualityProjectStatusRequest &request);

      /**
       * @summary Creates an agent account in Cloud Customer Service System and returns the agent ID.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * - You can call [DeleteAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-deleteagent) to delete an agent, or call [UpdateAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-updateagent) to update agent data and manage agents.
       * ### QPS limits
       * - Call frequency per user: Not limited.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request CreateAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgentResponse
       */
      Models::CreateAgentResponse createAgentWithOptions(const Models::CreateAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an agent account in Cloud Customer Service System and returns the agent ID.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * - You can call [DeleteAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-deleteagent) to delete an agent, or call [UpdateAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-updateagent) to update agent data and manage agents.
       * ### QPS limits
       * - Call frequency per user: Not limited.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request CreateAgentRequest
       * @return CreateAgentResponse
       */
      Models::CreateAgentResponse createAgent(const Models::CreateAgentRequest &request);

      /**
       * @summary Creates a voice call task.
       *
       * @description Before creating a voice call task, use an agent to perform a test call to ensure that the results meet your requirements.
       *
       * @param tmpReq CreateAiCallTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAiCallTaskResponse
       */
      Models::CreateAiCallTaskResponse createAiCallTaskWithOptions(const Models::CreateAiCallTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a voice call task.
       *
       * @description Before creating a voice call task, use an agent to perform a test call to ensure that the results meet your requirements.
       *
       * @param request CreateAiCallTaskRequest
       * @return CreateAiCallTaskResponse
       */
      Models::CreateAiCallTaskResponse createAiCallTask(const Models::CreateAiCallTaskRequest &request);

      /**
       * @summary Creates an intelligent outbound call task. You can specify the task type, task name, caller numbers, and callee number deduplication policy when you create the task.
       *
       * @description - The **Data** parameter in the response of this operation is the task ID.
       * - After you create an intelligent outbound call task, you can call the [UpdateAiOutboundTask](https://help.aliyun.com/document_detail/2718021.html) operation to update the task if needed.
       * ### Rate limit
       * - Rate limit per user: None.
       * - API rate limit: 20 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param tmpReq CreateAiOutboundTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAiOutboundTaskResponse
       */
      Models::CreateAiOutboundTaskResponse createAiOutboundTaskWithOptions(const Models::CreateAiOutboundTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an intelligent outbound call task. You can specify the task type, task name, caller numbers, and callee number deduplication policy when you create the task.
       *
       * @description - The **Data** parameter in the response of this operation is the task ID.
       * - After you create an intelligent outbound call task, you can call the [UpdateAiOutboundTask](https://help.aliyun.com/document_detail/2718021.html) operation to update the task if needed.
       * ### Rate limit
       * - Rate limit per user: None.
       * - API rate limit: 20 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request CreateAiOutboundTaskRequest
       * @return CreateAiOutboundTaskResponse
       */
      Models::CreateAiOutboundTaskResponse createAiOutboundTask(const Models::CreateAiOutboundTaskRequest &request);

      /**
       * @summary Creates a task batch for an intelligent outbound calling task based on the instance ID and task ID so that data under the task can be queried by batch.
       *
       * @description Before you call this operation, confirm the instance ID and task ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Calls per user: 20 calls per second.
       * - API rate limit: 20 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request CreateAiOutboundTaskBatchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAiOutboundTaskBatchResponse
       */
      Models::CreateAiOutboundTaskBatchResponse createAiOutboundTaskBatchWithOptions(const Models::CreateAiOutboundTaskBatchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a task batch for an intelligent outbound calling task based on the instance ID and task ID so that data under the task can be queried by batch.
       *
       * @description Before you call this operation, confirm the instance ID and task ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Calls per user: 20 calls per second.
       * - API rate limit: 20 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request CreateAiOutboundTaskBatchRequest
       * @return CreateAiOutboundTaskBatchResponse
       */
      Models::CreateAiOutboundTaskBatchResponse createAiOutboundTaskBatch(const Models::CreateAiOutboundTaskBatchRequest &request);

      /**
       * @summary Creates department information based on the AICCS instance ID and department name, and returns the department ID upon successful creation.
       *
       * @description - To update department information, call the [UpdateDepartment](https://help.aliyun.com/document_detail/2717977.html) operation.
       * - After you successfully call this operation to create department information, the **Data** response parameter indicates the department ID. To query the department ID later, call the [GetAllDepartment](https://help.aliyun.com/document_detail/2717975.html) operation.
       * ### QPS limit
       * - Calls per second per user: 100.
       * - API calls per second: 100.
       * > Throttling is also triggered if the total number of calls from multiple users exceeds the API rate limit.
       *
       * @param request CreateDepartmentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDepartmentResponse
       */
      Models::CreateDepartmentResponse createDepartmentWithOptions(const Models::CreateDepartmentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates department information based on the AICCS instance ID and department name, and returns the department ID upon successful creation.
       *
       * @description - To update department information, call the [UpdateDepartment](https://help.aliyun.com/document_detail/2717977.html) operation.
       * - After you successfully call this operation to create department information, the **Data** response parameter indicates the department ID. To query the department ID later, call the [GetAllDepartment](https://help.aliyun.com/document_detail/2717975.html) operation.
       * ### QPS limit
       * - Calls per second per user: 100.
       * - API calls per second: 100.
       * > Throttling is also triggered if the total number of calls from multiple users exceeds the API rate limit.
       *
       * @param request CreateDepartmentRequest
       * @return CreateDepartmentResponse
       */
      Models::CreateDepartmentResponse createDepartment(const Models::CreateDepartmentRequest &request);

      /**
       * @summary Creates an outbound call task.
       *
       * @param request CreateOutboundTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOutboundTaskResponse
       */
      Models::CreateOutboundTaskResponse createOutboundTaskWithOptions(const Models::CreateOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an outbound call task.
       *
       * @param request CreateOutboundTaskRequest
       * @return CreateOutboundTaskResponse
       */
      Models::CreateOutboundTaskResponse createOutboundTask(const Models::CreateOutboundTaskRequest &request);

      /**
       * @summary Creates a quality check task.
       *
       * @param request CreateQualityProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateQualityProjectResponse
       */
      Models::CreateQualityProjectResponse createQualityProjectWithOptions(const Models::CreateQualityProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a quality check task.
       *
       * @param request CreateQualityProjectRequest
       * @return CreateQualityProjectResponse
       */
      Models::CreateQualityProjectResponse createQualityProject(const Models::CreateQualityProjectRequest &request);

      /**
       * @summary Creates a quality check rule.
       *
       * @param request CreateQualityRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateQualityRuleResponse
       */
      Models::CreateQualityRuleResponse createQualityRuleWithOptions(const Models::CreateQualityRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a quality check rule.
       *
       * @param request CreateQualityRuleRequest
       * @return CreateQualityRuleResponse
       */
      Models::CreateQualityRuleResponse createQualityRule(const Models::CreateQualityRuleRequest &request);

      /**
       * @summary Creates a skill group based on the skill group name and channel type.
       *
       * @description - You can use this operation to define the display name and description of a skill group. For more information, see [Request parameters](#api-detail-35).
       * - The **Data** parameter returned by this operation is the ID of the created skill group.
       * ### Rate limits
       * - Call frequency per user: Unlimited.
       * - API rate: 1,000 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate, throttling is triggered.
       *
       * @param request CreateSkillGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSkillGroupResponse
       */
      Models::CreateSkillGroupResponse createSkillGroupWithOptions(const Models::CreateSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a skill group based on the skill group name and channel type.
       *
       * @description - You can use this operation to define the display name and description of a skill group. For more information, see [Request parameters](#api-detail-35).
       * - The **Data** parameter returned by this operation is the ID of the created skill group.
       * ### Rate limits
       * - Call frequency per user: Unlimited.
       * - API rate: 1,000 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate, throttling is triggered.
       *
       * @param request CreateSkillGroupRequest
       * @return CreateSkillGroupResponse
       */
      Models::CreateSkillGroupResponse createSkillGroup(const Models::CreateSkillGroupRequest &request);

      /**
       * @summary Creates an outbound call task for the Artificial Intelligence Cloud Call Service chatbot.
       *
       * @description - You can call this operation to create a task, or go to the **Artificial Intelligence Cloud Call Service console** > **Intelligent Outbound Chatbot (Standard Edition)** > [Task Management](https://aiccs.console.aliyun.com/job/list) and click **Create Task**.
       * - After you call this operation, the **Data** response parameter returns the unique task ID of the chatbot outbound call task.
       * ### QPS limits
       * - Call frequency per user: Not limited.
       * - API frequency: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request CreateTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTaskResponse
       */
      Models::CreateTaskResponse createTaskWithOptions(const Models::CreateTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an outbound call task for the Artificial Intelligence Cloud Call Service chatbot.
       *
       * @description - You can call this operation to create a task, or go to the **Artificial Intelligence Cloud Call Service console** > **Intelligent Outbound Chatbot (Standard Edition)** > [Task Management](https://aiccs.console.aliyun.com/job/list) and click **Create Task**.
       * - After you call this operation, the **Data** response parameter returns the unique task ID of the chatbot outbound call task.
       * ### QPS limits
       * - Call frequency per user: Not limited.
       * - API frequency: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request CreateTaskRequest
       * @return CreateTaskResponse
       */
      Models::CreateTaskResponse createTask(const Models::CreateTaskRequest &request);

      /**
       * @summary Creates an agent for passwordless logon to the Cloud Customer Service System based on a user account.
       *
       * @param request CreateThirdSsoAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateThirdSsoAgentResponse
       */
      Models::CreateThirdSsoAgentResponse createThirdSsoAgentWithOptions(const Models::CreateThirdSsoAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an agent for passwordless logon to the Cloud Customer Service System based on a user account.
       *
       * @param request CreateThirdSsoAgentRequest
       * @return CreateThirdSsoAgentResponse
       */
      Models::CreateThirdSsoAgentResponse createThirdSsoAgent(const Models::CreateThirdSsoAgentRequest &request);

      /**
       * @summary Deletes an agent account in the Xixi Cloud Customer Service System based on the instance ID and agent account name.
       *
       * @description - Before deleting an agent account, verify the agent account name and instance ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
       * - If you delete an agent account by mistake, you can call the [CreateAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-createagent) operation to recreate the agent account.
       * > If you add the account again after it is deleted, the agent ID remains unchanged.
       * ### QPS limits
       * - Call frequency per user: Not limited.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request DeleteAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgentResponse
       */
      Models::DeleteAgentResponse deleteAgentWithOptions(const Models::DeleteAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an agent account in the Xixi Cloud Customer Service System based on the instance ID and agent account name.
       *
       * @description - Before deleting an agent account, verify the agent account name and instance ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
       * - If you delete an agent account by mistake, you can call the [CreateAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-createagent) operation to recreate the agent account.
       * > If you add the account again after it is deleted, the agent ID remains unchanged.
       * ### QPS limits
       * - Call frequency per user: Not limited.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request DeleteAgentRequest
       * @return DeleteAgentResponse
       */
      Models::DeleteAgentResponse deleteAgent(const Models::DeleteAgentRequest &request);

      /**
       * @summary Deletes an AI outbound call task based on the instance ID and task ID. After the task is deleted, it cannot be retrieved when you query the list of outbound call tasks.
       *
       * @description >Notice: Deletion is a sensitive operation. Proceed with caution.
       * - Before deletion, confirm the ID and information of the task to be deleted. You can call the [GetAiOutboundTaskList](https://help.aliyun.com/document_detail/2718026.html) operation to view the list of outbound call tasks and confirm the task name, description, and corresponding task ID.
       * - To recreate an AI outbound call task, call the [CreateAiOutboundTask](https://help.aliyun.com/document_detail/312260.html) operation.
       * ### QPS limits
       * - Call frequency per user: 20 calls per second.
       * - API rate limit: 20 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request DeleteAiOutboundTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAiOutboundTaskResponse
       */
      Models::DeleteAiOutboundTaskResponse deleteAiOutboundTaskWithOptions(const Models::DeleteAiOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an AI outbound call task based on the instance ID and task ID. After the task is deleted, it cannot be retrieved when you query the list of outbound call tasks.
       *
       * @description >Notice: Deletion is a sensitive operation. Proceed with caution.
       * - Before deletion, confirm the ID and information of the task to be deleted. You can call the [GetAiOutboundTaskList](https://help.aliyun.com/document_detail/2718026.html) operation to view the list of outbound call tasks and confirm the task name, description, and corresponding task ID.
       * - To recreate an AI outbound call task, call the [CreateAiOutboundTask](https://help.aliyun.com/document_detail/312260.html) operation.
       * ### QPS limits
       * - Call frequency per user: 20 calls per second.
       * - API rate limit: 20 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request DeleteAiOutboundTaskRequest
       * @return DeleteAiOutboundTaskResponse
       */
      Models::DeleteAiOutboundTaskResponse deleteAiOutboundTask(const Models::DeleteAiOutboundTaskRequest &request);

      /**
       * @summary Deletes department information based on the AICCS instance ID and department ID.
       *
       * @description - Deletion is a sensitive operation. Proceed with caution.
       * - Before calling this operation, confirm the AICCS instance ID and department ID. Refer to the instructions in the [request parameters](#api-detail-35) section to obtain them.
       * - If you accidentally delete department information, you can call the [CreateDepartment](https://help.aliyun.com/document_detail/2717974.html) operation to recreate it.
       * ### QPS limits
       * - Rate limit per user: 100 calls per second.
       * - API rate limit: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request DeleteDepartmentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDepartmentResponse
       */
      Models::DeleteDepartmentResponse deleteDepartmentWithOptions(const Models::DeleteDepartmentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes department information based on the AICCS instance ID and department ID.
       *
       * @description - Deletion is a sensitive operation. Proceed with caution.
       * - Before calling this operation, confirm the AICCS instance ID and department ID. Refer to the instructions in the [request parameters](#api-detail-35) section to obtain them.
       * - If you accidentally delete department information, you can call the [CreateDepartment](https://help.aliyun.com/document_detail/2717974.html) operation to recreate it.
       * ### QPS limits
       * - Rate limit per user: 100 calls per second.
       * - API rate limit: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request DeleteDepartmentRequest
       * @return DeleteDepartmentResponse
       */
      Models::DeleteDepartmentResponse deleteDepartment(const Models::DeleteDepartmentRequest &request);

      /**
       * @summary Deletes a configured hotline number.
       *
       * @param request DeleteHotlineNumberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHotlineNumberResponse
       */
      Models::DeleteHotlineNumberResponse deleteHotlineNumberWithOptions(const Models::DeleteHotlineNumberRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a configured hotline number.
       *
       * @param request DeleteHotlineNumberRequest
       * @return DeleteHotlineNumberResponse
       */
      Models::DeleteHotlineNumberResponse deleteHotlineNumber(const Models::DeleteHotlineNumberRequest &request);

      /**
       * @summary Deletes an outbound task by outbound task ID.
       *
       * @param request DeleteOutboundTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteOutboundTaskResponse
       */
      Models::DeleteOutboundTaskResponse deleteOutboundTaskWithOptions(const Models::DeleteOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an outbound task by outbound task ID.
       *
       * @param request DeleteOutboundTaskRequest
       * @return DeleteOutboundTaskResponse
       */
      Models::DeleteOutboundTaskResponse deleteOutboundTask(const Models::DeleteOutboundTaskRequest &request);

      /**
       * @summary Deletes an external account based on the external account ID.
       *
       * @param request DeleteOuterAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteOuterAccountResponse
       */
      Models::DeleteOuterAccountResponse deleteOuterAccountWithOptions(const Models::DeleteOuterAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an external account based on the external account ID.
       *
       * @param request DeleteOuterAccountRequest
       * @return DeleteOuterAccountResponse
       */
      Models::DeleteOuterAccountResponse deleteOuterAccount(const Models::DeleteOuterAccountRequest &request);

      /**
       * @summary Deletes a quality inspection task by task ID.
       *
       * @param request DeleteQualityProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteQualityProjectResponse
       */
      Models::DeleteQualityProjectResponse deleteQualityProjectWithOptions(const Models::DeleteQualityProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a quality inspection task by task ID.
       *
       * @param request DeleteQualityProjectRequest
       * @return DeleteQualityProjectResponse
       */
      Models::DeleteQualityProjectResponse deleteQualityProject(const Models::DeleteQualityProjectRequest &request);

      /**
       * @summary Deletes a quality check rule based on the rule ID.
       *
       * @param request DeleteQualityRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteQualityRuleResponse
       */
      Models::DeleteQualityRuleResponse deleteQualityRuleWithOptions(const Models::DeleteQualityRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a quality check rule based on the rule ID.
       *
       * @param request DeleteQualityRuleRequest
       * @return DeleteQualityRuleResponse
       */
      Models::DeleteQualityRuleResponse deleteQualityRule(const Models::DeleteQualityRuleRequest &request);

      /**
       * @summary Deletes an external skill group by skill group ID and channel type.
       *
       * @param request DeleteSkillGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSkillGroupResponse
       */
      Models::DeleteSkillGroupResponse deleteSkillGroupWithOptions(const Models::DeleteSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an external skill group by skill group ID and channel type.
       *
       * @param request DeleteSkillGroupRequest
       * @return DeleteSkillGroupResponse
       */
      Models::DeleteSkillGroupResponse deleteSkillGroup(const Models::DeleteSkillGroupRequest &request);

      /**
       * @summary Invoke the DescribeRecordData API to retrieve call information.
       *
       * @param request DescribeRecordDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRecordDataResponse
       */
      Models::DescribeRecordDataResponse describeRecordDataWithOptions(const Models::DescribeRecordDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invoke the DescribeRecordData API to retrieve call information.
       *
       * @param request DescribeRecordDataRequest
       * @return DescribeRecordDataResponse
       */
      Models::DescribeRecordDataResponse describeRecordData(const Models::DescribeRecordDataRequest &request);

      /**
       * @summary Modifies a quality inspection project.
       *
       * @param request EditQualityProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EditQualityProjectResponse
       */
      Models::EditQualityProjectResponse editQualityProjectWithOptions(const Models::EditQualityProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a quality inspection project.
       *
       * @param request EditQualityProjectRequest
       * @return EditQualityProjectResponse
       */
      Models::EditQualityProjectResponse editQualityProject(const Models::EditQualityProjectRequest &request);

      /**
       * @summary Modifies a quality check rule based on the quality check rule ID.
       *
       * @param request EditQualityRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EditQualityRuleResponse
       */
      Models::EditQualityRuleResponse editQualityRuleWithOptions(const Models::EditQualityRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a quality check rule based on the quality check rule ID.
       *
       * @param request EditQualityRuleRequest
       * @return EditQualityRuleResponse
       */
      Models::EditQualityRuleResponse editQualityRule(const Models::EditQualityRuleRequest &request);

      /**
       * @summary Modifies a quality check rule tag based on the tag ID.
       *
       * @param request EditQualityRuleTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EditQualityRuleTagResponse
       */
      Models::EditQualityRuleTagResponse editQualityRuleTagWithOptions(const Models::EditQualityRuleTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a quality check rule tag based on the tag ID.
       *
       * @param request EditQualityRuleTagRequest
       * @return EditQualityRuleTagResponse
       */
      Models::EditQualityRuleTagResponse editQualityRuleTag(const Models::EditQualityRuleTagRequest &request);

      /**
       * @summary Encrypts the mobile phone number of a user.
       *
       * @param request EncryptPhoneNumRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EncryptPhoneNumResponse
       */
      Models::EncryptPhoneNumResponse encryptPhoneNumWithOptions(const Models::EncryptPhoneNumRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Encrypts the mobile phone number of a user.
       *
       * @param request EncryptPhoneNumRequest
       * @return EncryptPhoneNumResponse
       */
      Models::EncryptPhoneNumResponse encryptPhoneNum(const Models::EncryptPhoneNumRequest &request);

      /**
       * @summary Retrieves or resumes a call.
       *
       * @param request FetchCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FetchCallResponse
       */
      Models::FetchCallResponse fetchCallWithOptions(const Models::FetchCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves or resumes a call.
       *
       * @param request FetchCallRequest
       * @return FetchCallResponse
       */
      Models::FetchCallResponse fetchCall(const Models::FetchCallRequest &request);

      /**
       * @summary Ends a hotline service based on the instance ID and agent account name.
       *
       * @description ### QPS limit
       * - Per-user call frequency: not throttled.
       * - API frequency: 100 calls per second.
       * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
       *
       * @param request FinishHotlineServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FinishHotlineServiceResponse
       */
      Models::FinishHotlineServiceResponse finishHotlineServiceWithOptions(const Models::FinishHotlineServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Ends a hotline service based on the instance ID and agent account name.
       *
       * @description ### QPS limit
       * - Per-user call frequency: not throttled.
       * - API frequency: 100 calls per second.
       * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
       *
       * @param request FinishHotlineServiceRequest
       * @return FinishHotlineServiceResponse
       */
      Models::FinishHotlineServiceResponse finishHotlineService(const Models::FinishHotlineServiceRequest &request);

      /**
       * @summary Generates a message channel access signature based on the AICCS instance ID and the agent account name.
       *
       * @description - You can call this operation to generate a message channel access signature. The **Data** parameter in the response is the MessageBox message channel signature code. 
       * - Before calling this operation, confirm the AICCS instance ID. Refer to the instructions in the [request parameters](#api-detail-35) section to obtain the ID.
       * ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 100 calls per second.
       * > Throttling is also triggered if the total number of calls from multiple users exceeds the API frequency limit.
       *
       * @param request GenerateWebSocketSignRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateWebSocketSignResponse
       */
      Models::GenerateWebSocketSignResponse generateWebSocketSignWithOptions(const Models::GenerateWebSocketSignRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a message channel access signature based on the AICCS instance ID and the agent account name.
       *
       * @description - You can call this operation to generate a message channel access signature. The **Data** parameter in the response is the MessageBox message channel signature code. 
       * - Before calling this operation, confirm the AICCS instance ID. Refer to the instructions in the [request parameters](#api-detail-35) section to obtain the ID.
       * ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 100 calls per second.
       * > Throttling is also triggered if the total number of calls from multiple users exceeds the API frequency limit.
       *
       * @param request GenerateWebSocketSignRequest
       * @return GenerateWebSocketSignResponse
       */
      Models::GenerateWebSocketSignResponse generateWebSocketSign(const Models::GenerateWebSocketSignRequest &request);

      /**
       * @summary Query agent information in the Cloud Customer Service System by instance ID and agent account name, such as agent ID.
       *
       * @description - Before invoking this API, confirm the AICCS instance information and the agent account name. For guidance on how to obtain these details, refer to the instructions in [Request Parameters](#api-detail-35).
       * - Deleted agents can also be queried. Check the **Status** parameter in the response. If its value is 2, it indicates that the agent has been deleted.
       * ### queries per second (QPS) Limit
       * - Per-user invocation frequency: No Rate Limiting.
       * - API frequency: 100 times/second.
       * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param request GetAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentResponse
       */
      Models::GetAgentResponse getAgentWithOptions(const Models::GetAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query agent information in the Cloud Customer Service System by instance ID and agent account name, such as agent ID.
       *
       * @description - Before invoking this API, confirm the AICCS instance information and the agent account name. For guidance on how to obtain these details, refer to the instructions in [Request Parameters](#api-detail-35).
       * - Deleted agents can also be queried. Check the **Status** parameter in the response. If its value is 2, it indicates that the agent has been deleted.
       * ### queries per second (QPS) Limit
       * - Per-user invocation frequency: No Rate Limiting.
       * - API frequency: 100 times/second.
       * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param request GetAgentRequest
       * @return GetAgentResponse
       */
      Models::GetAgentResponse getAgent(const Models::GetAgentRequest &request);

      /**
       * @summary Obtain the agent-level status metrics under hotline monitoring. Supports queries by instance, time range, agent, and department group.
       *
       * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
       * - If you need to provide agent or department information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
       * ### Queries per second (QPS) limit
       * - Per-user invocation frequency: 100 times per second.  
       * - API-wide invocation frequency: 100 times per second.
       * > If the total invocations from multiple users exceed the API-wide frequency limit, throttling will be triggered.
       *
       * @param tmpReq GetAgentBasisStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentBasisStatusResponse
       */
      Models::GetAgentBasisStatusResponse getAgentBasisStatusWithOptions(const Models::GetAgentBasisStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtain the agent-level status metrics under hotline monitoring. Supports queries by instance, time range, agent, and department group.
       *
       * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
       * - If you need to provide agent or department information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
       * ### Queries per second (QPS) limit
       * - Per-user invocation frequency: 100 times per second.  
       * - API-wide invocation frequency: 100 times per second.
       * > If the total invocations from multiple users exceed the API-wide frequency limit, throttling will be triggered.
       *
       * @param request GetAgentBasisStatusRequest
       * @return GetAgentBasisStatusResponse
       */
      Models::GetAgentBasisStatusResponse getAgentBasisStatus(const Models::GetAgentBasisStatusRequest &request);

      /**
       * @summary Retrieves agent information by agent ID.
       *
       * @param request GetAgentByIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentByIdResponse
       */
      Models::GetAgentByIdResponse getAgentByIdWithOptions(const Models::GetAgentByIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves agent information by agent ID.
       *
       * @param request GetAgentByIdRequest
       * @return GetAgentByIdResponse
       */
      Models::GetAgentByIdResponse getAgentById(const Models::GetAgentByIdRequest &request);

      /**
       * @summary Retrieve the summary data of hotline agent details under hotline reports. Supports queries by instance, time range, agent, and department group.
       *
       * @description - Before you invoke this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
       * - If you need to provide agent or department information, refer to the instructions in the [Request Parameters](#api-detail-35) section.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: 100 times per second.  
       * - API-wide invocation frequency: 100 times per second.  
       * > If the total invocations from multiple users exceed the API-wide frequency limit, throttling will be triggered.
       *
       * @param tmpReq GetAgentDetailReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentDetailReportResponse
       */
      Models::GetAgentDetailReportResponse getAgentDetailReportWithOptions(const Models::GetAgentDetailReportRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieve the summary data of hotline agent details under hotline reports. Supports queries by instance, time range, agent, and department group.
       *
       * @description - Before you invoke this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
       * - If you need to provide agent or department information, refer to the instructions in the [Request Parameters](#api-detail-35) section.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: 100 times per second.  
       * - API-wide invocation frequency: 100 times per second.  
       * > If the total invocations from multiple users exceed the API-wide frequency limit, throttling will be triggered.
       *
       * @param request GetAgentDetailReportRequest
       * @return GetAgentDetailReportResponse
       */
      Models::GetAgentDetailReportResponse getAgentDetailReport(const Models::GetAgentDetailReportRequest &request);

      /**
       * @summary Retrieves real-time details of agents grouped by instance, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify department and skill group information, refer to the instructions in the [request parameters](#api-detail-35) section.
       * ### Rate limit
       * - Rate limit per user: None.
       * - API rate limit: 10 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request GetAgentIndexRealTimeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentIndexRealTimeResponse
       */
      Models::GetAgentIndexRealTimeResponse getAgentIndexRealTimeWithOptions(const Models::GetAgentIndexRealTimeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves real-time details of agents grouped by instance, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify department and skill group information, refer to the instructions in the [request parameters](#api-detail-35) section.
       * ### Rate limit
       * - Rate limit per user: None.
       * - API rate limit: 10 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request GetAgentIndexRealTimeRequest
       * @return GetAgentIndexRealTimeResponse
       */
      Models::GetAgentIndexRealTimeResponse getAgentIndexRealTime(const Models::GetAgentIndexRealTimeRequest &request);

      /**
       * @summary Obtain the agent service status metrics from online reports. Supports queries by instance, time range, agent, and department group.
       *
       * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
       * - If you need to provide agent or department information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: 100 queries per second.
       * - API-wide invocation frequency: 100 queries per second.
       * > Throttling is triggered if the total invocations from multiple users exceed the API-wide frequency limit.
       *
       * @param tmpReq GetAgentServiceStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentServiceStatusResponse
       */
      Models::GetAgentServiceStatusResponse getAgentServiceStatusWithOptions(const Models::GetAgentServiceStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtain the agent service status metrics from online reports. Supports queries by instance, time range, agent, and department group.
       *
       * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
       * - If you need to provide agent or department information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: 100 queries per second.
       * - API-wide invocation frequency: 100 queries per second.
       * > Throttling is triggered if the total invocations from multiple users exceed the API-wide frequency limit.
       *
       * @param request GetAgentServiceStatusRequest
       * @return GetAgentServiceStatusResponse
       */
      Models::GetAgentServiceStatusResponse getAgentServiceStatus(const Models::GetAgentServiceStatusRequest &request);

      /**
       * @summary Retrieves agent-level statistics for hotline monitoring. Supports querying by instance, time range, agent, and department grouping.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify agent or department information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limit
       * - Call frequency per user: 100 calls per second.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param tmpReq GetAgentStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentStatisticsResponse
       */
      Models::GetAgentStatisticsResponse getAgentStatisticsWithOptions(const Models::GetAgentStatisticsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves agent-level statistics for hotline monitoring. Supports querying by instance, time range, agent, and department grouping.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify agent or department information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limit
       * - Call frequency per user: 100 calls per second.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetAgentStatisticsRequest
       * @return GetAgentStatisticsResponse
       */
      Models::GetAgentStatisticsResponse getAgentStatistics(const Models::GetAgentStatisticsRequest &request);

      /**
       * @summary Query the business information associated with this call by instance ID and session ID.
       *
       * @description ### Queries per second (QPS) limits
       * - Call frequency per user: 100 times/second.
       * - API call frequency: 100 times/second.
       * > If the total calls from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param request GetAiOutboundTaskBizDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAiOutboundTaskBizDataResponse
       */
      Models::GetAiOutboundTaskBizDataResponse getAiOutboundTaskBizDataWithOptions(const Models::GetAiOutboundTaskBizDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query the business information associated with this call by instance ID and session ID.
       *
       * @description ### Queries per second (QPS) limits
       * - Call frequency per user: 100 times/second.
       * - API call frequency: 100 times/second.
       * > If the total calls from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param request GetAiOutboundTaskBizDataRequest
       * @return GetAiOutboundTaskBizDataResponse
       */
      Models::GetAiOutboundTaskBizDataResponse getAiOutboundTaskBizData(const Models::GetAiOutboundTaskBizDataRequest &request);

      /**
       * @summary Retrieves the details of an outbound call task based on the instance ID and task ID.
       *
       * @description The outbound call task details include the task ID, task status, task type, outbound caller number, callee number deduplication policy, and other information. For more information, see [Response elements](#api-detail-40).
       * ### QPS limit
       * - Per-user call rate: 100 calls per second.
       * - API call rate: 100 calls per second.
       * > If the total calls from multiple users exceed the API call rate, throttling is triggered.
       *
       * @param request GetAiOutboundTaskDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAiOutboundTaskDetailResponse
       */
      Models::GetAiOutboundTaskDetailResponse getAiOutboundTaskDetailWithOptions(const Models::GetAiOutboundTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an outbound call task based on the instance ID and task ID.
       *
       * @description The outbound call task details include the task ID, task status, task type, outbound caller number, callee number deduplication policy, and other information. For more information, see [Response elements](#api-detail-40).
       * ### QPS limit
       * - Per-user call rate: 100 calls per second.
       * - API call rate: 100 calls per second.
       * > If the total calls from multiple users exceed the API call rate, throttling is triggered.
       *
       * @param request GetAiOutboundTaskDetailRequest
       * @return GetAiOutboundTaskDetailResponse
       */
      Models::GetAiOutboundTaskDetailResponse getAiOutboundTaskDetail(const Models::GetAiOutboundTaskDetailRequest &request);

      /**
       * @summary Queries the execution details of a task based on the instance ID and task ID.
       *
       * @description The task execution details include information such as the total number of tasks, task batches, outbound call numbers and their corresponding call counts, and execution statuses.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetAiOutboundTaskExecDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAiOutboundTaskExecDetailResponse
       */
      Models::GetAiOutboundTaskExecDetailResponse getAiOutboundTaskExecDetailWithOptions(const Models::GetAiOutboundTaskExecDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution details of a task based on the instance ID and task ID.
       *
       * @description The task execution details include information such as the total number of tasks, task batches, outbound call numbers and their corresponding call counts, and execution statuses.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetAiOutboundTaskExecDetailRequest
       * @return GetAiOutboundTaskExecDetailResponse
       */
      Models::GetAiOutboundTaskExecDetailResponse getAiOutboundTaskExecDetail(const Models::GetAiOutboundTaskExecDetailRequest &request);

      /**
       * @summary Queries a list of outbound call tasks based on the instance ID and task type.
       *
       * @description - The task list is a list of task information. The task information includes the task ID, task status, task name, and task completion rate. For more information, see [Response parameters](#api-detail-40).
       * - To update task information, call the [UpdateAiOutboundTask](https://help.aliyun.com/document_detail/2718021.html) operation.
       * ### QPS limits
       * - Rate limit per user: 100 calls per second.
       * - API rate limit: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request GetAiOutboundTaskListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAiOutboundTaskListResponse
       */
      Models::GetAiOutboundTaskListResponse getAiOutboundTaskListWithOptions(const Models::GetAiOutboundTaskListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of outbound call tasks based on the instance ID and task type.
       *
       * @description - The task list is a list of task information. The task information includes the task ID, task status, task name, and task completion rate. For more information, see [Response parameters](#api-detail-40).
       * - To update task information, call the [UpdateAiOutboundTask](https://help.aliyun.com/document_detail/2718021.html) operation.
       * ### QPS limits
       * - Rate limit per user: 100 calls per second.
       * - API rate limit: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request GetAiOutboundTaskListRequest
       * @return GetAiOutboundTaskListResponse
       */
      Models::GetAiOutboundTaskListResponse getAiOutboundTaskList(const Models::GetAiOutboundTaskListRequest &request);

      /**
       * @summary Obtain the outbound call job progress by instance ID and job ID.
       *
       * @description - Before invoking this API, we recommend that you confirm the instance ID and job ID. For more information, see [Request Parameters](#api-detail-35).  
       * - The outbound call job progress includes information such as job ID, Task Type, job completion rate, agent connection rate, and customer connection rate. For details, see [Response Parameters](#api-detail-40).  
       * ### Queries per second (QPS) limits  
       * - Per-user invocation frequency: 100 times/second.  
       * - API-wide invocation frequency: 100 times/second.  
       * > If the total invocations from multiple users exceed the API-wide frequency limit, throttling will be triggered.
       *
       * @param request GetAiOutboundTaskProgressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAiOutboundTaskProgressResponse
       */
      Models::GetAiOutboundTaskProgressResponse getAiOutboundTaskProgressWithOptions(const Models::GetAiOutboundTaskProgressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtain the outbound call job progress by instance ID and job ID.
       *
       * @description - Before invoking this API, we recommend that you confirm the instance ID and job ID. For more information, see [Request Parameters](#api-detail-35).  
       * - The outbound call job progress includes information such as job ID, Task Type, job completion rate, agent connection rate, and customer connection rate. For details, see [Response Parameters](#api-detail-40).  
       * ### Queries per second (QPS) limits  
       * - Per-user invocation frequency: 100 times/second.  
       * - API-wide invocation frequency: 100 times/second.  
       * > If the total invocations from multiple users exceed the API-wide frequency limit, throttling will be triggered.
       *
       * @param request GetAiOutboundTaskProgressRequest
       * @return GetAiOutboundTaskProgressResponse
       */
      Models::GetAiOutboundTaskProgressResponse getAiOutboundTaskProgress(const Models::GetAiOutboundTaskProgressRequest &request);

      /**
       * @summary getAllDepartment
       *
       * @description - You can invoke this API to obtain department IDs for department group queries in certain data query APIs (such as [GetHotlineServiceStatistics](https://help.aliyun.com/document_detail/2717938.html)).  
       * - After creating, deleting, or updating department information, you can invoke this API to confirm whether the department information matches your expectations.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: 100 times/second.  
       * - API invocation frequency: 100 times/second.
       * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param request GetAllDepartmentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAllDepartmentResponse
       */
      Models::GetAllDepartmentResponse getAllDepartmentWithOptions(const Models::GetAllDepartmentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary getAllDepartment
       *
       * @description - You can invoke this API to obtain department IDs for department group queries in certain data query APIs (such as [GetHotlineServiceStatistics](https://help.aliyun.com/document_detail/2717938.html)).  
       * - After creating, deleting, or updating department information, you can invoke this API to confirm whether the department information matches your expectations.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: 100 times/second.  
       * - API invocation frequency: 100 times/second.
       * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param request GetAllDepartmentRequest
       * @return GetAllDepartmentResponse
       */
      Models::GetAllDepartmentResponse getAllDepartment(const Models::GetAllDepartmentRequest &request);

      /**
       * @summary Retrieves the upload URL for voice notes.
       *
       * @param request GetAudioNoteUploadUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAudioNoteUploadUrlResponse
       */
      Models::GetAudioNoteUploadUrlResponse getAudioNoteUploadUrlWithOptions(const Models::GetAudioNoteUploadUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the upload URL for voice notes.
       *
       * @param request GetAudioNoteUploadUrlRequest
       * @return GetAudioNoteUploadUrlResponse
       */
      Models::GetAudioNoteUploadUrlResponse getAudioNoteUploadUrl(const Models::GetAudioNoteUploadUrlRequest &request);

      /**
       * @summary Retrieves the dialog content for a call by using its call ID. You can retrieve content for calls completed within the last 30 days.
       *
       * @param request GetCallDialogContentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCallDialogContentResponse
       */
      Models::GetCallDialogContentResponse getCallDialogContentWithOptions(const Models::GetCallDialogContentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the dialog content for a call by using its call ID. You can retrieve content for calls completed within the last 30 days.
       *
       * @param request GetCallDialogContentRequest
       * @return GetCallDialogContentResponse
       */
      Models::GetCallDialogContentResponse getCallDialogContent(const Models::GetCallDialogContentRequest &request);

      /**
       * @summary Retrieves the URL of a call recording file based on the call creation time and the unique call ID.
       *
       * @description ### Before you begin
       * Before you call this operation, make sure that call recording is enabled when you call the [RobotCall](https://help.aliyun.com/document_detail/223270.html) operation and that a recording receipt is successfully obtained. This means the recording file is generated. Otherwise, an invalid URL is returned.
       * ### Usage notes
       * This operation is a supplementary operation for recording receipts. If the URL in the recording receipt message expires, you can call this operation to obtain a new recording URL. By default, the URL in a recording receipt is valid for three days.
       * > Download and save the recording content locally by using the recording receipt URL instead of relying on the receipt URL to avoid expiration issues.
       * ### QPS limits
       * - Rate limit per user: none.
       * - API rate limit: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request GetCallSoundRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCallSoundRecordResponse
       */
      Models::GetCallSoundRecordResponse getCallSoundRecordWithOptions(const Models::GetCallSoundRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the URL of a call recording file based on the call creation time and the unique call ID.
       *
       * @description ### Before you begin
       * Before you call this operation, make sure that call recording is enabled when you call the [RobotCall](https://help.aliyun.com/document_detail/223270.html) operation and that a recording receipt is successfully obtained. This means the recording file is generated. Otherwise, an invalid URL is returned.
       * ### Usage notes
       * This operation is a supplementary operation for recording receipts. If the URL in the recording receipt message expires, you can call this operation to obtain a new recording URL. By default, the URL in a recording receipt is valid for three days.
       * > Download and save the recording content locally by using the recording receipt URL instead of relying on the receipt URL to avoid expiration issues.
       * ### QPS limits
       * - Rate limit per user: none.
       * - API rate limit: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request GetCallSoundRecordRequest
       * @return GetCallSoundRecordResponse
       */
      Models::GetCallSoundRecordResponse getCallSoundRecord(const Models::GetCallSoundRecordRequest &request);

      /**
       * @summary Queries the list of hotline configuration numbers.
       *
       * @param request GetConfigNumListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetConfigNumListResponse
       */
      Models::GetConfigNumListResponse getConfigNumListWithOptions(const Models::GetConfigNumListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of hotline configuration numbers.
       *
       * @param request GetConfigNumListRequest
       * @return GetConfigNumListResponse
       */
      Models::GetConfigNumListResponse getConfigNumList(const Models::GetConfigNumListRequest &request);

      /**
       * @summary Retrieves the details of a member based on the workspace member ID.
       *
       * @param request GetCustomerInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCustomerInfoResponse
       */
      Models::GetCustomerInfoResponse getCustomerInfoWithOptions(const Models::GetCustomerInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a member based on the workspace member ID.
       *
       * @param request GetCustomerInfoRequest
       * @return GetCustomerInfoResponse
       */
      Models::GetCustomerInfoResponse getCustomerInfo(const Models::GetCustomerInfoRequest &request);

      /**
       * @summary Queries skill group categories and skill groups based on the AICCS instance ID and agent ID.
       *
       * @description - The skill groups queried by this operation are grouped by department ID. You can specify the department ID when you [create a skill group](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-createskillgroup).
       * - To query detailed skill group information, call the [QuerySkillGroups](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-queryskillgroups) operation.
       * - Before calling this operation, verify the AICCS instance ID and agent ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: 1,000 calls per second.
       * - API frequency: 1,000 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetDepGroupTreeDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDepGroupTreeDataResponse
       */
      Models::GetDepGroupTreeDataResponse getDepGroupTreeDataWithOptions(const Models::GetDepGroupTreeDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries skill group categories and skill groups based on the AICCS instance ID and agent ID.
       *
       * @description - The skill groups queried by this operation are grouped by department ID. You can specify the department ID when you [create a skill group](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-createskillgroup).
       * - To query detailed skill group information, call the [QuerySkillGroups](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-queryskillgroups) operation.
       * - Before calling this operation, verify the AICCS instance ID and agent ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: 1,000 calls per second.
       * - API frequency: 1,000 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetDepGroupTreeDataRequest
       * @return GetDepGroupTreeDataResponse
       */
      Models::GetDepGroupTreeDataResponse getDepGroupTreeData(const Models::GetDepGroupTreeDataRequest &request);

      /**
       * @summary Retrieves the department-level status metrics for hotline monitoring. Supports queries by instance, time range, and department group.
       *
       * @description - Before calling this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify department information, refer to the instructions in the [request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param tmpReq GetDepartmentalLatitudeAgentStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDepartmentalLatitudeAgentStatusResponse
       */
      Models::GetDepartmentalLatitudeAgentStatusResponse getDepartmentalLatitudeAgentStatusWithOptions(const Models::GetDepartmentalLatitudeAgentStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the department-level status metrics for hotline monitoring. Supports queries by instance, time range, and department group.
       *
       * @description - Before calling this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify department information, refer to the instructions in the [request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetDepartmentalLatitudeAgentStatusRequest
       * @return GetDepartmentalLatitudeAgentStatusResponse
       */
      Models::GetDepartmentalLatitudeAgentStatusResponse getDepartmentalLatitudeAgentStatus(const Models::GetDepartmentalLatitudeAgentStatusRequest &request);

      /**
       * @summary Queries the current service details of a hotline agent based on the instance ID and agent account name.
       *
       * @description The hotline agent details include the agent status, agent ID, heartbeat signature, and other information. For more information, see [Response parameters](#api-detail-40).
       * ### QPS limits
       * - Rate limit per user: None.
       * - API rate limit: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request GetHotlineAgentDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotlineAgentDetailResponse
       */
      Models::GetHotlineAgentDetailResponse getHotlineAgentDetailWithOptions(const Models::GetHotlineAgentDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the current service details of a hotline agent based on the instance ID and agent account name.
       *
       * @description The hotline agent details include the agent status, agent ID, heartbeat signature, and other information. For more information, see [Response parameters](#api-detail-40).
       * ### QPS limits
       * - Rate limit per user: None.
       * - API rate limit: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request GetHotlineAgentDetailRequest
       * @return GetHotlineAgentDetailResponse
       */
      Models::GetHotlineAgentDetailResponse getHotlineAgentDetail(const Models::GetHotlineAgentDetailRequest &request);

      /**
       * @summary Queries the details of hotline agent dimension (T+1) data. Supports querying by instance, time range, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://help.aliyun.com/document_detail/276009.html) and [created an instance](https://help.aliyun.com/document_detail/276011.html).
       * - If you need to specify department and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * > Query logic priority:
       * > - If GroupIds is not empty, the system queries the data metrics under the specified skill groups.
       * > - Otherwise, if DepIds is not empty, the system queries the data metrics under the specified departments.
       * > - Otherwise, the system queries the data metrics under the AICCS instance.
       * ### QPS limits
       * - Call frequency per user: Not limited.
       * - API frequency: 10 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetHotlineAgentDetailReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotlineAgentDetailReportResponse
       */
      Models::GetHotlineAgentDetailReportResponse getHotlineAgentDetailReportWithOptions(const Models::GetHotlineAgentDetailReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of hotline agent dimension (T+1) data. Supports querying by instance, time range, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://help.aliyun.com/document_detail/276009.html) and [created an instance](https://help.aliyun.com/document_detail/276011.html).
       * - If you need to specify department and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * > Query logic priority:
       * > - If GroupIds is not empty, the system queries the data metrics under the specified skill groups.
       * > - Otherwise, if DepIds is not empty, the system queries the data metrics under the specified departments.
       * > - Otherwise, the system queries the data metrics under the AICCS instance.
       * ### QPS limits
       * - Call frequency per user: Not limited.
       * - API frequency: 10 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetHotlineAgentDetailReportRequest
       * @return GetHotlineAgentDetailReportResponse
       */
      Models::GetHotlineAgentDetailReportResponse getHotlineAgentDetailReport(const Models::GetHotlineAgentDetailReportRequest &request);

      /**
       * @summary Queries the hotline agent status in the Cloud Customer Service System based on the AICCS instance ID and agent account name.
       *
       * @description Before calling this operation, verify the AICCS instance information and agent account name. For more information, see the instructions in the [request parameters](#api-detail-35) section.
       * To obtain hotline agent details, call the [GetHotlineAgentDetail](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-gethotlineagentdetail) operation.
       * ### QPS limits
       * - Calls per user: Not throttled.
       * - API frequency: 200 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetHotlineAgentStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotlineAgentStatusResponse
       */
      Models::GetHotlineAgentStatusResponse getHotlineAgentStatusWithOptions(const Models::GetHotlineAgentStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the hotline agent status in the Cloud Customer Service System based on the AICCS instance ID and agent account name.
       *
       * @description Before calling this operation, verify the AICCS instance information and agent account name. For more information, see the instructions in the [request parameters](#api-detail-35) section.
       * To obtain hotline agent details, call the [GetHotlineAgentDetail](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-gethotlineagentdetail) operation.
       * ### QPS limits
       * - Calls per user: Not throttled.
       * - API frequency: 200 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetHotlineAgentStatusRequest
       * @return GetHotlineAgentStatusResponse
       */
      Models::GetHotlineAgentStatusResponse getHotlineAgentStatus(const Models::GetHotlineAgentStatusRequest &request);

      /**
       * @summary Queries the result data of hotline call actions.
       *
       * @description ### QPS limits
       * - Call frequency per user: 50 calls per second.
       * - API frequency: 100 calls per second.
       * > Throttling is also triggered if the total call volume from multiple users exceeds the API rate limit.
       *
       * @param request GetHotlineCallActionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotlineCallActionResponse
       */
      Models::GetHotlineCallActionResponse getHotlineCallActionWithOptions(const Models::GetHotlineCallActionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the result data of hotline call actions.
       *
       * @description ### QPS limits
       * - Call frequency per user: 50 calls per second.
       * - API frequency: 100 calls per second.
       * > Throttling is also triggered if the total call volume from multiple users exceeds the API rate limit.
       *
       * @param request GetHotlineCallActionRequest
       * @return GetHotlineCallActionResponse
       */
      Models::GetHotlineCallActionResponse getHotlineCallAction(const Models::GetHotlineCallActionRequest &request);

      /**
       * @summary Retrieves the T+1 data details for hotline skill groups. Supports data retrieval by instance, time range, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://help.aliyun.com/document_detail/276009.html) and [created an instance](https://help.aliyun.com/document_detail/276011.html).
       * - If you need to specify agent, department, or skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 10 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetHotlineGroupDetailReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotlineGroupDetailReportResponse
       */
      Models::GetHotlineGroupDetailReportResponse getHotlineGroupDetailReportWithOptions(const Models::GetHotlineGroupDetailReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the T+1 data details for hotline skill groups. Supports data retrieval by instance, time range, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://help.aliyun.com/document_detail/276009.html) and [created an instance](https://help.aliyun.com/document_detail/276011.html).
       * - If you need to specify agent, department, or skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 10 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetHotlineGroupDetailReportRequest
       * @return GetHotlineGroupDetailReportResponse
       */
      Models::GetHotlineGroupDetailReportResponse getHotlineGroupDetailReport(const Models::GetHotlineGroupDetailReportRequest &request);

      /**
       * @summary Retrieves hotline message logs.
       *
       * @param request GetHotlineMessageLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotlineMessageLogResponse
       */
      Models::GetHotlineMessageLogResponse getHotlineMessageLogWithOptions(const Models::GetHotlineMessageLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves hotline message logs.
       *
       * @param request GetHotlineMessageLogRequest
       * @return GetHotlineMessageLogResponse
       */
      Models::GetHotlineMessageLogResponse getHotlineMessageLog(const Models::GetHotlineMessageLogRequest &request);

      /**
       * @summary Queries the hotline runtime information.
       *
       * @param request GetHotlineRuntimeInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotlineRuntimeInfoResponse
       */
      Models::GetHotlineRuntimeInfoResponse getHotlineRuntimeInfoWithOptions(const Models::GetHotlineRuntimeInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the hotline runtime information.
       *
       * @param request GetHotlineRuntimeInfoRequest
       * @return GetHotlineRuntimeInfoResponse
       */
      Models::GetHotlineRuntimeInfoResponse getHotlineRuntimeInfo(const Models::GetHotlineRuntimeInfoRequest &request);

      /**
       * @summary Retrieves service statistics for hotline monitoring. Supports grouped queries by instance, time dimension, agent, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - To specify agent, department, or skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param tmpReq GetHotlineServiceStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotlineServiceStatisticsResponse
       */
      Models::GetHotlineServiceStatisticsResponse getHotlineServiceStatisticsWithOptions(const Models::GetHotlineServiceStatisticsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves service statistics for hotline monitoring. Supports grouped queries by instance, time dimension, agent, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - To specify agent, department, or skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetHotlineServiceStatisticsRequest
       * @return GetHotlineServiceStatisticsResponse
       */
      Models::GetHotlineServiceStatisticsResponse getHotlineServiceStatistics(const Models::GetHotlineServiceStatisticsRequest &request);

      /**
       * @summary Retrieves the number of hotline customers in the queue.
       *
       * @param request GetHotlineWaitingNumberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotlineWaitingNumberResponse
       */
      Models::GetHotlineWaitingNumberResponse getHotlineWaitingNumberWithOptions(const Models::GetHotlineWaitingNumberRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the number of hotline customers in the queue.
       *
       * @param request GetHotlineWaitingNumberRequest
       * @return GetHotlineWaitingNumberResponse
       */
      Models::GetHotlineWaitingNumberResponse getHotlineWaitingNumber(const Models::GetHotlineWaitingNumberRequest &request);

      /**
       * @summary Queries current data statistical metrics (real-time data) and supports grouped queries by instance ID, department, and skill group.
       *
       * @description - Current data statistical metrics include daily cumulative metrics and current metrics.
       * - To fill in department and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) description.
       * > Query logic priority:
       * > - If GroupIds is not empty, the data metrics under the corresponding skill group list are queried.
       * > - Otherwise, if DepIds is not empty, the data metrics under the corresponding department list are queried.
       * > - Otherwise, the data metrics under the AICCS instance are queried.
       * ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
       *
       * @param request GetIndexCurrentValueRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIndexCurrentValueResponse
       */
      Models::GetIndexCurrentValueResponse getIndexCurrentValueWithOptions(const Models::GetIndexCurrentValueRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries current data statistical metrics (real-time data) and supports grouped queries by instance ID, department, and skill group.
       *
       * @description - Current data statistical metrics include daily cumulative metrics and current metrics.
       * - To fill in department and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) description.
       * > Query logic priority:
       * > - If GroupIds is not empty, the data metrics under the corresponding skill group list are queried.
       * > - Otherwise, if DepIds is not empty, the data metrics under the corresponding department list are queried.
       * > - Otherwise, the data metrics under the AICCS instance are queried.
       * ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
       *
       * @param request GetIndexCurrentValueRequest
       * @return GetIndexCurrentValueResponse
       */
      Models::GetIndexCurrentValueResponse getIndexCurrentValue(const Models::GetIndexCurrentValueRequest &request);

      /**
       * @summary Retrieves a list of instances.
       *
       * @param request GetInstanceListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceListResponse
       */
      Models::GetInstanceListResponse getInstanceListWithOptions(const Models::GetInstanceListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of instances.
       *
       * @param request GetInstanceListRequest
       * @return GetInstanceListResponse
       */
      Models::GetInstanceListResponse getInstanceList(const Models::GetInstanceListRequest &request);

      /**
       * @summary Queries the IP addresses of hotline servers.
       *
       * @param request GetMcuLvsIpRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMcuLvsIpResponse
       */
      Models::GetMcuLvsIpResponse getMcuLvsIpWithOptions(const Models::GetMcuLvsIpRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the IP addresses of hotline servers.
       *
       * @param request GetMcuLvsIpRequest
       * @return GetMcuLvsIpResponse
       */
      Models::GetMcuLvsIpResponse getMcuLvsIp(const Models::GetMcuLvsIpRequest &request);

      /**
       * @summary Retrieves the location information of a phone number based on the instance ID and phone number.
       *
       * @description ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
       *
       * @param request GetNumLocationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNumLocationResponse
       */
      Models::GetNumLocationResponse getNumLocationWithOptions(const Models::GetNumLocationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the location information of a phone number based on the instance ID and phone number.
       *
       * @description ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
       *
       * @param request GetNumLocationRequest
       * @return GetNumLocationResponse
       */
      Models::GetNumLocationResponse getNumLocation(const Models::GetNumLocationRequest &request);

      /**
       * @summary Retrieves online agent information for online monitoring. Supports querying by instance, time range, agent, and department.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to enter agent or department information, refer to the instructions in the [request parameters](#api-detail-35) description.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API call frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API call frequency, throttling is triggered.
       *
       * @param tmpReq GetOnlineSeatInformationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOnlineSeatInformationResponse
       */
      Models::GetOnlineSeatInformationResponse getOnlineSeatInformationWithOptions(const Models::GetOnlineSeatInformationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves online agent information for online monitoring. Supports querying by instance, time range, agent, and department.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to enter agent or department information, refer to the instructions in the [request parameters](#api-detail-35) description.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API call frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API call frequency, throttling is triggered.
       *
       * @param request GetOnlineSeatInformationRequest
       * @return GetOnlineSeatInformationResponse
       */
      Models::GetOnlineSeatInformationResponse getOnlineSeatInformation(const Models::GetOnlineSeatInformationRequest &request);

      /**
       * @summary Retrieves the online service volume in online monitoring. Supports grouped queries by instance, time range, agent, department, and skill group.
       *
       * @description - Before you call this API operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify agent, department, or skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param tmpReq GetOnlineServiceVolumeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOnlineServiceVolumeResponse
       */
      Models::GetOnlineServiceVolumeResponse getOnlineServiceVolumeWithOptions(const Models::GetOnlineServiceVolumeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the online service volume in online monitoring. Supports grouped queries by instance, time range, agent, department, and skill group.
       *
       * @description - Before you call this API operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify agent, department, or skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request GetOnlineServiceVolumeRequest
       * @return GetOnlineServiceVolumeResponse
       */
      Models::GetOnlineServiceVolumeResponse getOnlineServiceVolume(const Models::GetOnlineServiceVolumeRequest &request);

      /**
       * @summary Retrieves a list of external hotline numbers.
       *
       * @param request GetOutbounNumListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOutbounNumListResponse
       */
      Models::GetOutbounNumListResponse getOutbounNumListWithOptions(const Models::GetOutbounNumListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of external hotline numbers.
       *
       * @param request GetOutbounNumListRequest
       * @return GetOutbounNumListResponse
       */
      Models::GetOutbounNumListResponse getOutbounNumList(const Models::GetOutbounNumListRequest &request);

      /**
       * @summary Queries the details of a quality inspection task.
       *
       * @param request GetQualityProjectDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityProjectDetailResponse
       */
      Models::GetQualityProjectDetailResponse getQualityProjectDetailWithOptions(const Models::GetQualityProjectDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a quality inspection task.
       *
       * @param request GetQualityProjectDetailRequest
       * @return GetQualityProjectDetailResponse
       */
      Models::GetQualityProjectDetailResponse getQualityProjectDetail(const Models::GetQualityProjectDetailRequest &request);

      /**
       * @summary Queries the list of quality check tasks.
       *
       * @param request GetQualityProjectListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityProjectListResponse
       */
      Models::GetQualityProjectListResponse getQualityProjectListWithOptions(const Models::GetQualityProjectListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of quality check tasks.
       *
       * @param request GetQualityProjectListRequest
       * @return GetQualityProjectListResponse
       */
      Models::GetQualityProjectListResponse getQualityProjectList(const Models::GetQualityProjectListRequest &request);

      /**
       * @summary Retrieves the task logs of a quality inspection node.
       *
       * @param request GetQualityProjectLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityProjectLogResponse
       */
      Models::GetQualityProjectLogResponse getQualityProjectLogWithOptions(const Models::GetQualityProjectLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the task logs of a quality inspection node.
       *
       * @param request GetQualityProjectLogRequest
       * @return GetQualityProjectLogResponse
       */
      Models::GetQualityProjectLogResponse getQualityProjectLog(const Models::GetQualityProjectLogRequest &request);

      /**
       * @summary Retrieves the quality inspection task report.
       *
       * @param request GetQualityResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityResultResponse
       */
      Models::GetQualityResultResponse getQualityResultWithOptions(const Models::GetQualityResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the quality inspection task report.
       *
       * @param request GetQualityResultRequest
       * @return GetQualityResultResponse
       */
      Models::GetQualityResultResponse getQualityResult(const Models::GetQualityResultRequest &request);

      /**
       * @summary Retrieves the details of a quality check rule.
       *
       * @param request GetQualityRuleDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityRuleDetailResponse
       */
      Models::GetQualityRuleDetailResponse getQualityRuleDetailWithOptions(const Models::GetQualityRuleDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a quality check rule.
       *
       * @param request GetQualityRuleDetailRequest
       * @return GetQualityRuleDetailResponse
       */
      Models::GetQualityRuleDetailResponse getQualityRuleDetail(const Models::GetQualityRuleDetailRequest &request);

      /**
       * @summary Retrieves a list of quality check rules.
       *
       * @param request GetQualityRuleListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityRuleListResponse
       */
      Models::GetQualityRuleListResponse getQualityRuleListWithOptions(const Models::GetQualityRuleListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of quality check rules.
       *
       * @param request GetQualityRuleListRequest
       * @return GetQualityRuleListResponse
       */
      Models::GetQualityRuleListResponse getQualityRuleList(const Models::GetQualityRuleListRequest &request);

      /**
       * @summary Retrieves the list of quality check rule tags.
       *
       * @param request GetQualityRuleTagListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQualityRuleTagListResponse
       */
      Models::GetQualityRuleTagListResponse getQualityRuleTagListWithOptions(const Models::GetQualityRuleTagListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of quality check rule tags.
       *
       * @param request GetQualityRuleTagListRequest
       * @return GetQualityRuleTagListResponse
       */
      Models::GetQualityRuleTagListResponse getQualityRuleTagList(const Models::GetQualityRuleTagListRequest &request);

      /**
       * @summary Retrieves queue information at the skill group dimension for online monitoring. Supports queries grouped by instance, time range, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify department and skill group information, refer to the instructions in the [request parameters](#api-detail-35) description to obtain the information.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API call frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API call frequency, throttling is also triggered.
       *
       * @param tmpReq GetQueueInformationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQueueInformationResponse
       */
      Models::GetQueueInformationResponse getQueueInformationWithOptions(const Models::GetQueueInformationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves queue information at the skill group dimension for online monitoring. Supports queries grouped by instance, time range, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify department and skill group information, refer to the instructions in the [request parameters](#api-detail-35) description to obtain the information.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API call frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API call frequency, throttling is also triggered.
       *
       * @param request GetQueueInformationRequest
       * @return GetQueueInformationResponse
       */
      Models::GetQueueInformationResponse getQueueInformation(const Models::GetQueueInformationRequest &request);

      /**
       * @summary Retrieves the recording file.
       *
       * @param request GetRecordDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRecordDataResponse
       */
      Models::GetRecordDataResponse getRecordDataWithOptions(const Models::GetRecordDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the recording file.
       *
       * @param request GetRecordDataRequest
       * @return GetRecordDataResponse
       */
      Models::GetRecordDataResponse getRecordData(const Models::GetRecordDataRequest &request);

      /**
       * @summary Invoke the GetRecordUrl API to obtain the incoming and outgoing calls recording link.
       *
       * @param request GetRecordUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRecordUrlResponse
       */
      Models::GetRecordUrlResponse getRecordUrlWithOptions(const Models::GetRecordUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invoke the GetRecordUrl API to obtain the incoming and outgoing calls recording link.
       *
       * @param request GetRecordUrlRequest
       * @return GetRecordUrlResponse
       */
      Models::GetRecordUrlResponse getRecordUrl(const Models::GetRecordUrlRequest &request);

      /**
       * @summary Invoke GetRtcToken to obtain the token for a shift agent.
       *
       * @param request GetRtcTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRtcTokenResponse
       */
      Models::GetRtcTokenResponse getRtcTokenWithOptions(const Models::GetRtcTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invoke GetRtcToken to obtain the token for a shift agent.
       *
       * @param request GetRtcTokenRequest
       * @return GetRtcTokenResponse
       */
      Models::GetRtcTokenResponse getRtcToken(const Models::GetRtcTokenRequest &request);

      /**
       * @summary Retrieves the service capacity data of agents in departments under online monitoring. Supports queries by instance, time range, and department grouping.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify department information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limit
       * - Calls per second per user: 100.
       * - API calls per second: 100.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param tmpReq GetSeatInformationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSeatInformationResponse
       */
      Models::GetSeatInformationResponse getSeatInformationWithOptions(const Models::GetSeatInformationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the service capacity data of agents in departments under online monitoring. Supports queries by instance, time range, and department grouping.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify department information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limit
       * - Calls per second per user: 100.
       * - API calls per second: 100.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request GetSeatInformationRequest
       * @return GetSeatInformationResponse
       */
      Models::GetSeatInformationResponse getSeatInformation(const Models::GetSeatInformationRequest &request);

      /**
       * @summary Queries the service status metrics of skill groups. Supports querying by instance, time range, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify department and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Per-user call frequency: 100 calls per second.
       * - API call frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API call frequency, throttling is triggered.
       *
       * @param tmpReq GetSkillGroupAgentStatusDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSkillGroupAgentStatusDetailsResponse
       */
      Models::GetSkillGroupAgentStatusDetailsResponse getSkillGroupAgentStatusDetailsWithOptions(const Models::GetSkillGroupAgentStatusDetailsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the service status metrics of skill groups. Supports querying by instance, time range, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify department and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Per-user call frequency: 100 calls per second.
       * - API call frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API call frequency, throttling is triggered.
       *
       * @param request GetSkillGroupAgentStatusDetailsRequest
       * @return GetSkillGroupAgentStatusDetailsResponse
       */
      Models::GetSkillGroupAgentStatusDetailsResponse getSkillGroupAgentStatusDetails(const Models::GetSkillGroupAgentStatusDetailsRequest &request);

      /**
       * @summary Queries the summary status of agents in skill groups under hotline monitoring. Supports querying by instance, time range, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify department and skill group information, refer to the instructions in the [request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is triggered.
       *
       * @param tmpReq GetSkillGroupAndAgentStatusSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSkillGroupAndAgentStatusSummaryResponse
       */
      Models::GetSkillGroupAndAgentStatusSummaryResponse getSkillGroupAndAgentStatusSummaryWithOptions(const Models::GetSkillGroupAndAgentStatusSummaryRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the summary status of agents in skill groups under hotline monitoring. Supports querying by instance, time range, department, and skill group.
       *
       * @description - Before you call this operation, make sure that you have [activated the service](https://www.alibabacloud.com/help/en/aiccs/user-guide/activate-aiccs) and [created an instance](https://www.alibabacloud.com/help/en/aiccs/user-guide/create-an-instance).
       * - If you need to specify department and skill group information, refer to the instructions in the [request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: 100 calls per second.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is triggered.
       *
       * @param request GetSkillGroupAndAgentStatusSummaryRequest
       * @return GetSkillGroupAndAgentStatusSummaryResponse
       */
      Models::GetSkillGroupAndAgentStatusSummaryResponse getSkillGroupAndAgentStatusSummary(const Models::GetSkillGroupAndAgentStatusSummaryRequest &request);

      /**
       * @summary Obtain the hotline monitoring status metrics by skill group dimension. Supports queries grouped by instance, time range, department, and skill group.
       *
       * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
       * - If you need to specify department or skill group information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: 100 times per second.  
       * - API-wide invocation frequency: 100 times per second.
       * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param tmpReq GetSkillGroupLatitudeStateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSkillGroupLatitudeStateResponse
       */
      Models::GetSkillGroupLatitudeStateResponse getSkillGroupLatitudeStateWithOptions(const Models::GetSkillGroupLatitudeStateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtain the hotline monitoring status metrics by skill group dimension. Supports queries grouped by instance, time range, department, and skill group.
       *
       * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
       * - If you need to specify department or skill group information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: 100 times per second.  
       * - API-wide invocation frequency: 100 times per second.
       * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param request GetSkillGroupLatitudeStateRequest
       * @return GetSkillGroupLatitudeStateResponse
       */
      Models::GetSkillGroupLatitudeStateResponse getSkillGroupLatitudeState(const Models::GetSkillGroupLatitudeStateRequest &request);

      /**
       * @summary Retrieve skill group–level service capacity data under online monitoring. Supports queries grouped by instance, time range, department, and skill group.
       *
       * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
       * - If you need to specify department or skill group information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: 100 times per second.  
       * - API-wide invocation frequency: 100 times per second.  
       * > Throttling is triggered if the total invocations from multiple users exceed the API-wide frequency limit.
       *
       * @param tmpReq GetSkillGroupServiceCapabilityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSkillGroupServiceCapabilityResponse
       */
      Models::GetSkillGroupServiceCapabilityResponse getSkillGroupServiceCapabilityWithOptions(const Models::GetSkillGroupServiceCapabilityRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieve skill group–level service capacity data under online monitoring. Supports queries grouped by instance, time range, department, and skill group.
       *
       * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
       * - If you need to specify department or skill group information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: 100 times per second.  
       * - API-wide invocation frequency: 100 times per second.  
       * > Throttling is triggered if the total invocations from multiple users exceed the API-wide frequency limit.
       *
       * @param request GetSkillGroupServiceCapabilityRequest
       * @return GetSkillGroupServiceCapabilityResponse
       */
      Models::GetSkillGroupServiceCapabilityResponse getSkillGroupServiceCapability(const Models::GetSkillGroupServiceCapabilityRequest &request);

      /**
       * @summary Obtain the service status metrics of skill groups in online reports.
       *
       * @description ### Queries per second (QPS) limits  
       * - Per-user invocation frequency: 100 times per second.  
       * - API invocation frequency: 100 times per second.  
       * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param tmpReq GetSkillGroupServiceStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSkillGroupServiceStatusResponse
       */
      Models::GetSkillGroupServiceStatusResponse getSkillGroupServiceStatusWithOptions(const Models::GetSkillGroupServiceStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtain the service status metrics of skill groups in online reports.
       *
       * @description ### Queries per second (QPS) limits  
       * - Per-user invocation frequency: 100 times per second.  
       * - API invocation frequency: 100 times per second.  
       * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param request GetSkillGroupServiceStatusRequest
       * @return GetSkillGroupServiceStatusResponse
       */
      Models::GetSkillGroupServiceStatusResponse getSkillGroupServiceStatus(const Models::GetSkillGroupServiceStatusRequest &request);

      /**
       * @summary Obtain the total status count of skill groups under hotline reports. Supports grouped queries by instance, time range, agent, department, and skill group.
       *
       * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
       * - If you need to specify agent, department, or skill group information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: 100 times per second.  
       * - API-wide invocation frequency: 100 times per second.  
       * > Throttling will be triggered if the total invocations from multiple users exceed the API frequency limit.
       *
       * @param tmpReq GetSkillGroupStatusTotalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSkillGroupStatusTotalResponse
       */
      Models::GetSkillGroupStatusTotalResponse getSkillGroupStatusTotalWithOptions(const Models::GetSkillGroupStatusTotalRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtain the total status count of skill groups under hotline reports. Supports grouped queries by instance, time range, agent, department, and skill group.
       *
       * @description - Before invoking this API, ensure that you have [activated the service](https://help.aliyun.com/zh/aiccs/user-guide/activate-aiccs?spm=a2c4g.11186623.0.0.38365923RQDwdH) and [created an instance](https://help.aliyun.com/zh/aiccs/user-guide/create-an-instance?spm=a2c4g.11186623.0.0.8e0b5a2fWNeRUn).  
       * - If you need to specify agent, department, or skill group information, refer to the guidance in the [Request Parameters](#api-detail-35) section.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: 100 times per second.  
       * - API-wide invocation frequency: 100 times per second.  
       * > Throttling will be triggered if the total invocations from multiple users exceed the API frequency limit.
       *
       * @param request GetSkillGroupStatusTotalRequest
       * @return GetSkillGroupStatusTotalResponse
       */
      Models::GetSkillGroupStatusTotalResponse getSkillGroupStatusTotal(const Models::GetSkillGroupStatusTotalRequest &request);

      /**
       * @summary Cancel dual-call.
       *
       * @param request HangUpDoubleCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HangUpDoubleCallResponse
       */
      Models::HangUpDoubleCallResponse hangUpDoubleCallWithOptions(const Models::HangUpDoubleCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancel dual-call.
       *
       * @param request HangUpDoubleCallRequest
       * @return HangUpDoubleCallResponse
       */
      Models::HangUpDoubleCallResponse hangUpDoubleCall(const Models::HangUpDoubleCallRequest &request);

      /**
       * @summary Hangs up a call for an agent.
       *
       * @param request HangupCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HangupCallResponse
       */
      Models::HangupCallResponse hangupCallWithOptions(const Models::HangupCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Hangs up a call for an agent.
       *
       * @param request HangupCallRequest
       * @return HangupCallResponse
       */
      Models::HangupCallResponse hangupCall(const Models::HangupCallRequest &request);

      /**
       * @summary Hangs up a call proactively in the intelligent communication engine.
       *
       * @description - Before proactively hanging up a call in the intelligent communication engine, ensure that a call initiated by a large language model is in progress.
       * - If no call initiated by a large language model is in progress, you can initiate a call by calling the [LlmSmartCall](https://help.aliyun.com/document_detail/2862828.html) or [LlmSmartCallEncrypt](https://help.aliyun.com/document_detail/2881065.html) operation.
       *
       * @param request HangupOperateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HangupOperateResponse
       */
      Models::HangupOperateResponse hangupOperateWithOptions(const Models::HangupOperateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Hangs up a call proactively in the intelligent communication engine.
       *
       * @description - Before proactively hanging up a call in the intelligent communication engine, ensure that a call initiated by a large language model is in progress.
       * - If no call initiated by a large language model is in progress, you can initiate a call by calling the [LlmSmartCall](https://help.aliyun.com/document_detail/2862828.html) or [LlmSmartCallEncrypt](https://help.aliyun.com/document_detail/2881065.html) operation.
       *
       * @param request HangupOperateRequest
       * @return HangupOperateResponse
       */
      Models::HangupOperateResponse hangupOperate(const Models::HangupOperateRequest &request);

      /**
       * @summary Disconnects a third-party call.
       *
       * @param request HangupThirdCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HangupThirdCallResponse
       */
      Models::HangupThirdCallResponse hangupThirdCallWithOptions(const Models::HangupThirdCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disconnects a third-party call.
       *
       * @param request HangupThirdCallRequest
       * @return HangupThirdCallResponse
       */
      Models::HangupThirdCallResponse hangupThirdCall(const Models::HangupThirdCallRequest &request);

      /**
       * @summary Places a call on hold.
       *
       * @param request HoldCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HoldCallResponse
       */
      Models::HoldCallResponse holdCallWithOptions(const Models::HoldCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Places a call on hold.
       *
       * @param request HoldCallRequest
       * @return HoldCallResponse
       */
      Models::HoldCallResponse holdCall(const Models::HoldCallRequest &request);

      /**
       * @summary Queries call details by instance ID.
       *
       * @description Call details include the total number of records, call results, agent names, call time, and other information.
       * ### QPS limit
       * - Single-user call frequency: not throttled.
       * - API frequency: 80 calls per second.
       * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
       *
       * @param request HotlineSessionQueryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return HotlineSessionQueryResponse
       */
      Models::HotlineSessionQueryResponse hotlineSessionQueryWithOptions(const Models::HotlineSessionQueryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries call details by instance ID.
       *
       * @description Call details include the total number of records, call results, agent names, call time, and other information.
       * ### QPS limit
       * - Single-user call frequency: not throttled.
       * - API frequency: 80 calls per second.
       * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
       *
       * @param request HotlineSessionQueryRequest
       * @return HotlineSessionQueryResponse
       */
      Models::HotlineSessionQueryResponse hotlineSessionQuery(const Models::HotlineSessionQueryRequest &request);

      /**
       * @summary Imports data for a single phone number.
       *
       * @param tmpReq ImportOneTaskPhoneNumberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportOneTaskPhoneNumberResponse
       */
      Models::ImportOneTaskPhoneNumberResponse importOneTaskPhoneNumberWithOptions(const Models::ImportOneTaskPhoneNumberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports data for a single phone number.
       *
       * @param request ImportOneTaskPhoneNumberRequest
       * @return ImportOneTaskPhoneNumberResponse
       */
      Models::ImportOneTaskPhoneNumberResponse importOneTaskPhoneNumber(const Models::ImportOneTaskPhoneNumberRequest &request);

      /**
       * @summary Imports called party data for a call task.
       *
       * @description - You can call this operation to import called party data, or go to the **Call Task Management** page, click Import Called Party Data, download the template, and upload a file to import the data.
       * - This operation currently supports only the JSON data type for importing called party data.
       * - Before calling this operation, ensure that a call task has been created.
       * - If you do not have a call task, you can create one on the **Call Task Management** page or by calling the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
       *
       * @param tmpReq ImportTaskNumberDatasRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportTaskNumberDatasResponse
       */
      Models::ImportTaskNumberDatasResponse importTaskNumberDatasWithOptions(const Models::ImportTaskNumberDatasRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports called party data for a call task.
       *
       * @description - You can call this operation to import called party data, or go to the **Call Task Management** page, click Import Called Party Data, download the template, and upload a file to import the data.
       * - This operation currently supports only the JSON data type for importing called party data.
       * - Before calling this operation, ensure that a call task has been created.
       * - If you do not have a call task, you can create one on the **Call Task Management** page or by calling the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
       *
       * @param request ImportTaskNumberDatasRequest
       * @return ImportTaskNumberDatasResponse
       */
      Models::ImportTaskNumberDatasResponse importTaskNumberDatas(const Models::ImportTaskNumberDatasRequest &request);

      /**
       * @summary Imports outbound called numbers based on the instance ID and task ID.
       *
       * @description - After you import outbound called numbers, the outbound call task can make calls normally.
       * - Before you call this operation, verify the instance ID and task ID. For more information, see [Request parameters](#api-detail-35).
       * ### QPS limits
       * - Calls per second (CPS) per user: 20.
       * - CPS per API: 50.
       * > If the total number of calls from multiple users exceeds the API CPS limit, throttling is triggered.
       *
       * @param tmpReq InsertAiOutboundPhoneNumsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InsertAiOutboundPhoneNumsResponse
       */
      Models::InsertAiOutboundPhoneNumsResponse insertAiOutboundPhoneNumsWithOptions(const Models::InsertAiOutboundPhoneNumsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports outbound called numbers based on the instance ID and task ID.
       *
       * @description - After you import outbound called numbers, the outbound call task can make calls normally.
       * - Before you call this operation, verify the instance ID and task ID. For more information, see [Request parameters](#api-detail-35).
       * ### QPS limits
       * - Calls per second (CPS) per user: 20.
       * - CPS per API: 50.
       * > If the total number of calls from multiple users exceeds the API CPS limit, throttling is triggered.
       *
       * @param request InsertAiOutboundPhoneNumsRequest
       * @return InsertAiOutboundPhoneNumsResponse
       */
      Models::InsertAiOutboundPhoneNumsResponse insertAiOutboundPhoneNums(const Models::InsertAiOutboundPhoneNumsRequest &request);

      /**
       * @summary Supplements an outbound task based on the outbound task ID.
       *
       * @param request InsertTaskDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InsertTaskDetailResponse
       */
      Models::InsertTaskDetailResponse insertTaskDetailWithOptions(const Models::InsertTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Supplements an outbound task based on the outbound task ID.
       *
       * @param request InsertTaskDetailRequest
       * @return InsertTaskDetailResponse
       */
      Models::InsertTaskDetailResponse insertTaskDetail(const Models::InsertTaskDetailRequest &request);

      /**
       * @summary Adds a third party to a call.
       *
       * @param request JoinThirdCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return JoinThirdCallResponse
       */
      Models::JoinThirdCallResponse joinThirdCallWithOptions(const Models::JoinThirdCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a third party to a call.
       *
       * @param request JoinThirdCallRequest
       * @return JoinThirdCallResponse
       */
      Models::JoinThirdCallResponse joinThirdCall(const Models::JoinThirdCallRequest &request);

      /**
       * @summary Query the agent list in the Cloud Customer Service System by AICCS instance ID and skill group ID.
       *
       * @description - Before invoking this API, confirm the AICCS instance information and skill group information. For guidance on how to obtain these details, refer to the description of [Request Parameters](#api-detail-35).
       * - If an agent is not assigned to any skill group, you can invoke [GetAgent](https://help.aliyun.com/zh/aiccs/developer-reference/api-aiccs-2019-10-15-getagent) to query the agent information.
       * ### Queries per second (QPS) Limit
       * - Per-user invocation frequency: No rate limiting.
       * - API frequency: 100 queries per second.
       * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param request ListAgentBySkillGroupIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentBySkillGroupIdResponse
       */
      Models::ListAgentBySkillGroupIdResponse listAgentBySkillGroupIdWithOptions(const Models::ListAgentBySkillGroupIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query the agent list in the Cloud Customer Service System by AICCS instance ID and skill group ID.
       *
       * @description - Before invoking this API, confirm the AICCS instance information and skill group information. For guidance on how to obtain these details, refer to the description of [Request Parameters](#api-detail-35).
       * - If an agent is not assigned to any skill group, you can invoke [GetAgent](https://help.aliyun.com/zh/aiccs/developer-reference/api-aiccs-2019-10-15-getagent) to query the agent information.
       * ### Queries per second (QPS) Limit
       * - Per-user invocation frequency: No rate limiting.
       * - API frequency: 100 queries per second.
       * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param request ListAgentBySkillGroupIdRequest
       * @return ListAgentBySkillGroupIdResponse
       */
      Models::ListAgentBySkillGroupIdResponse listAgentBySkillGroupId(const Models::ListAgentBySkillGroupIdRequest &request);

      /**
       * @summary Retrieves the list of robot scripts, including the robot type, robot name, robot ID, associated business, and industry information.
       *
       * @description - Before calling this operation, make sure you have scripts that have passed review.
       * - If you do not have any approved scripts, first add scripts and submit them for review on the [Script Management](https://aiccs.console.aliyun.com/patter/list) page.
       * ### QPS limit
       * - Per-user call frequency: not throttled.
       * - API frequency: 500 calls per second.
       * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
       *
       * @param request ListAiccsRobotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAiccsRobotResponse
       */
      Models::ListAiccsRobotResponse listAiccsRobotWithOptions(const Models::ListAiccsRobotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of robot scripts, including the robot type, robot name, robot ID, associated business, and industry information.
       *
       * @description - Before calling this operation, make sure you have scripts that have passed review.
       * - If you do not have any approved scripts, first add scripts and submit them for review on the [Script Management](https://aiccs.console.aliyun.com/patter/list) page.
       * ### QPS limit
       * - Per-user call frequency: not throttled.
       * - API frequency: 500 calls per second.
       * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
       *
       * @param request ListAiccsRobotRequest
       * @return ListAiccsRobotResponse
       */
      Models::ListAiccsRobotResponse listAiccsRobot(const Models::ListAiccsRobotRequest &request);

      /**
       * @summary Retrieves the list of text-to-speech (TTS) voices supported for large model outbound calls, including system preset voices and personalized voices.
       *
       * @description If you do not have any created and online voices on the [Personalized Voices](https://aiccs.console.aliyun.com/engine/voiceprint) page, only system preset voices are returned.
       *
       * @param request ListAvailableTtsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAvailableTtsResponse
       */
      Models::ListAvailableTtsResponse listAvailableTtsWithOptions(const Models::ListAvailableTtsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of text-to-speech (TTS) voices supported for large model outbound calls, including system preset voices and personalized voices.
       *
       * @description If you do not have any created and online voices on the [Personalized Voices](https://aiccs.console.aliyun.com/engine/voiceprint) page, only system preset voices are returned.
       *
       * @param request ListAvailableTtsRequest
       * @return ListAvailableTtsResponse
       */
      Models::ListAvailableTtsResponse listAvailableTts(const Models::ListAvailableTtsRequest &request);

      /**
       * @summary Queries the details of online sessions within a specified time period.
       *
       * @description This operation queries online session information for sessions completed within a specified time period, including the session content. The query rules are as follows:
       * - The maximum time span for a query is one day.
       * - If only the end time is specified, the start time is set to one hour before the end time.
       * - If only the start time is specified, the end time is set to one hour after the start time.
       * - If neither is specified, the end time is set to the current time, and the start time is set to one hour before the end time.
       * - If both are specified but the time span exceeds one day, an error message is returned.
       *
       * @param request ListChatRecordDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListChatRecordDetailResponse
       */
      Models::ListChatRecordDetailResponse listChatRecordDetailWithOptions(const Models::ListChatRecordDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of online sessions within a specified time period.
       *
       * @description This operation queries online session information for sessions completed within a specified time period, including the session content. The query rules are as follows:
       * - The maximum time span for a query is one day.
       * - If only the end time is specified, the start time is set to one hour before the end time.
       * - If only the start time is specified, the end time is set to one hour after the start time.
       * - If neither is specified, the end time is set to the current time, and the start time is set to one hour before the end time.
       * - If both are specified but the time span exceeds one day, an error message is returned.
       *
       * @param request ListChatRecordDetailRequest
       * @return ListChatRecordDetailResponse
       */
      Models::ListChatRecordDetailResponse listChatRecordDetail(const Models::ListChatRecordDetailRequest &request);

      /**
       * @summary Queries the conversation records of the intelligent contact robot.
       *
       * @description - You can call this operation to query the conversation records of the intelligent contact robot. You can also view the records on the [**Task Management**](https://aiccs.console.aliyun.com/job/list) > **Details** > **View Conversation Records** page.
       * - Before calling this operation, make sure that the intelligent contact robot call task you created has successfully connected calls.
       * - If you do not have an existing intelligent contact robot call task, you can create and start a task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page, or by calling the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) and [StartTask](https://help.aliyun.com/document_detail/2718005.html) operations.
       * ### QPS limits
       * - Call frequency per user: not limited.
       * - API frequency: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request ListDialogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDialogResponse
       */
      Models::ListDialogResponse listDialogWithOptions(const Models::ListDialogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the conversation records of the intelligent contact robot.
       *
       * @description - You can call this operation to query the conversation records of the intelligent contact robot. You can also view the records on the [**Task Management**](https://aiccs.console.aliyun.com/job/list) > **Details** > **View Conversation Records** page.
       * - Before calling this operation, make sure that the intelligent contact robot call task you created has successfully connected calls.
       * - If you do not have an existing intelligent contact robot call task, you can create and start a task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page, or by calling the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) and [StartTask](https://help.aliyun.com/document_detail/2718005.html) operations.
       * ### QPS limits
       * - Call frequency per user: not limited.
       * - API frequency: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request ListDialogRequest
       * @return ListDialogResponse
       */
      Models::ListDialogResponse listDialog(const Models::ListDialogRequest &request);

      /**
       * @summary Queries a list of hotline recordings based on the hotline session ID.
       *
       * @param request ListHotlineRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHotlineRecordResponse
       */
      Models::ListHotlineRecordResponse listHotlineRecordWithOptions(const Models::ListHotlineRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of hotline recordings based on the hotline session ID.
       *
       * @param request ListHotlineRecordRequest
       * @return ListHotlineRecordResponse
       */
      Models::ListHotlineRecordResponse listHotlineRecord(const Models::ListHotlineRecordRequest &request);

      /**
       * @summary Queries hotline details based on a time range.
       *
       * @description This operation queries hotline details within a specified time range, including hotline call information. The query rules are as follows:
       * - The maximum time span for a query is 1 day.
       * - If only the end time is specified, the start time is set to 1 hour before the end time.
       * - If only the start time is specified, the end time is set to 1 hour after the start time.
       * - If neither is specified, the end time is set to the current time, and the start time is set to 1 hour before the end time.
       * - If both are specified but the time span exceeds 1 day, an error is returned.
       *
       * @param request ListHotlineRecordDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHotlineRecordDetailResponse
       */
      Models::ListHotlineRecordDetailResponse listHotlineRecordDetailWithOptions(const Models::ListHotlineRecordDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries hotline details based on a time range.
       *
       * @description This operation queries hotline details within a specified time range, including hotline call information. The query rules are as follows:
       * - The maximum time span for a query is 1 day.
       * - If only the end time is specified, the start time is set to 1 hour before the end time.
       * - If only the start time is specified, the end time is set to 1 hour after the start time.
       * - If neither is specified, the end time is set to the current time, and the start time is set to 1 hour before the end time.
       * - If both are specified but the time span exceeds 1 day, an error is returned.
       *
       * @param request ListHotlineRecordDetailRequest
       * @return ListHotlineRecordDetailResponse
       */
      Models::ListHotlineRecordDetailResponse listHotlineRecordDetail(const Models::ListHotlineRecordDetailRequest &request);

      /**
       * @summary Obtain the outbound caller phone numbers for a specified agent based on the instance ID and agent account name.
       *
       * @description ### Queries per second (QPS) limit
       * - Per-user API call frequency: No rate limiting.
       * - API frequency: 100 calls per second.
       * > If the total calls from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param request ListOutboundPhoneNumberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOutboundPhoneNumberResponse
       */
      Models::ListOutboundPhoneNumberResponse listOutboundPhoneNumberWithOptions(const Models::ListOutboundPhoneNumberRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtain the outbound caller phone numbers for a specified agent based on the instance ID and agent account name.
       *
       * @description ### Queries per second (QPS) limit
       * - Per-user API call frequency: No rate limiting.
       * - API frequency: 100 calls per second.
       * > If the total calls from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param request ListOutboundPhoneNumberRequest
       * @return ListOutboundPhoneNumberResponse
       */
      Models::ListOutboundPhoneNumberResponse listOutboundPhoneNumber(const Models::ListOutboundPhoneNumberRequest &request);

      /**
       * @summary Queries the call records of the intelligent contact robot.
       *
       * @description - Before calling this operation, make sure that you have initiated an outbound call task by using the intelligent contact robot.
       * - If you have not initiated an outbound call task by using the intelligent contact robot, you can call the [RobotCall](https://help.aliyun.com/document_detail/2717996.html) operation to initiate an outbound call task.
       * ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is also triggered.
       *
       * @param request ListRobotCallDialogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRobotCallDialogResponse
       */
      Models::ListRobotCallDialogResponse listRobotCallDialogWithOptions(const Models::ListRobotCallDialogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the call records of the intelligent contact robot.
       *
       * @description - Before calling this operation, make sure that you have initiated an outbound call task by using the intelligent contact robot.
       * - If you have not initiated an outbound call task by using the intelligent contact robot, you can call the [RobotCall](https://help.aliyun.com/document_detail/2717996.html) operation to initiate an outbound call task.
       * ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is also triggered.
       *
       * @param request ListRobotCallDialogRequest
       * @return ListRobotCallDialogResponse
       */
      Models::ListRobotCallDialogResponse listRobotCallDialog(const Models::ListRobotCallDialogRequest &request);

      /**
       * @summary Retrieves a list of robot nodes based on the robot ID, which is the script ID.
       *
       * @description - Robot node information includes the process name, model name, node name, whether to output, and output ID.
       * - Before you call this operation, make sure that you have confirmed the robot ID, which is the script ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: Not limited.
       * - API frequency: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request ListRobotNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRobotNodeResponse
       */
      Models::ListRobotNodeResponse listRobotNodeWithOptions(const Models::ListRobotNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of robot nodes based on the robot ID, which is the script ID.
       *
       * @description - Robot node information includes the process name, model name, node name, whether to output, and output ID.
       * - Before you call this operation, make sure that you have confirmed the robot ID, which is the script ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: Not limited.
       * - API frequency: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request ListRobotNodeRequest
       * @return ListRobotNodeResponse
       */
      Models::ListRobotNodeResponse listRobotNode(const Models::ListRobotNodeRequest &request);

      /**
       * @summary Queries the list of chatbot parameters based on the chatbot ID, which is the dialog flow ID.
       *
       * @description - Before calling this operation, make sure that you have added input parameters for the chatbot.
       * - If you have not added input parameters for your chatbot, click Add Input Parameter on the **Dialog Flow Management** > **Configuration** > **Input and Output Parameters** page.
       * ### QPS limits
       * - Call frequency per user: No throttling.
       * - API frequency: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       * [**Script management**](https://aiccs.console.aliyun.com/patter/list)
       *
       * @param request ListRobotParamsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRobotParamsResponse
       */
      Models::ListRobotParamsResponse listRobotParamsWithOptions(const Models::ListRobotParamsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of chatbot parameters based on the chatbot ID, which is the dialog flow ID.
       *
       * @description - Before calling this operation, make sure that you have added input parameters for the chatbot.
       * - If you have not added input parameters for your chatbot, click Add Input Parameter on the **Dialog Flow Management** > **Configuration** > **Input and Output Parameters** page.
       * ### QPS limits
       * - Call frequency per user: No throttling.
       * - API frequency: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       * [**Script management**](https://aiccs.console.aliyun.com/patter/list)
       *
       * @param request ListRobotParamsRequest
       * @return ListRobotParamsResponse
       */
      Models::ListRobotParamsResponse listRobotParams(const Models::ListRobotParamsRequest &request);

      /**
       * @summary Queries a list of all roles for a tenant.
       *
       * @param request ListRolesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRolesResponse
       */
      Models::ListRolesResponse listRolesWithOptions(const Models::ListRolesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of all roles for a tenant.
       *
       * @param request ListRolesRequest
       * @return ListRolesResponse
       */
      Models::ListRolesResponse listRoles(const Models::ListRolesRequest &request);

      /**
       * @summary Queries skill groups in the Cloud Customer Service System based on the instance ID and skill group channel type.
       *
       * @description ### QPS limits
       * - Rate limit per user: Unlimited.
       * - API rate limit: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request ListSkillGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSkillGroupResponse
       */
      Models::ListSkillGroupResponse listSkillGroupWithOptions(const Models::ListSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries skill groups in the Cloud Customer Service System based on the instance ID and skill group channel type.
       *
       * @description ### QPS limits
       * - Rate limit per user: Unlimited.
       * - API rate limit: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request ListSkillGroupRequest
       * @return ListSkillGroupResponse
       */
      Models::ListSkillGroupResponse listSkillGroup(const Models::ListSkillGroupRequest &request);

      /**
       * @summary Perform a paged query to retrieve the list of Intelligent Contact Robot call jobs. The response includes the total number of jobs and job details.
       *
       * @description - You can use this API to obtain the list of Intelligent Contact Robot call jobs, or retrieve the job list from the [Task Management](https://aiccs.console.aliyun.com/job/list) interface.
       * - If you have not created any Intelligent Contact Robot call jobs, you can click **Create Job** in the [Task Management](https://aiccs.console.aliyun.com/job/list) interface or create a job by invoking the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) API.
       * - The optional parameters of this API serve as Filter Conditions for the Intelligent Contact Robot call job list. If these parameters are not specified, the API queries all jobs.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: No Rate Limiting.
       * - API frequency: 500 calls per second.
       * > If the combined invocations from multiple users exceed the API frequency limit, throttle will be triggered.
       *
       * @param request ListTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTaskResponse
       */
      Models::ListTaskResponse listTaskWithOptions(const Models::ListTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Perform a paged query to retrieve the list of Intelligent Contact Robot call jobs. The response includes the total number of jobs and job details.
       *
       * @description - You can use this API to obtain the list of Intelligent Contact Robot call jobs, or retrieve the job list from the [Task Management](https://aiccs.console.aliyun.com/job/list) interface.
       * - If you have not created any Intelligent Contact Robot call jobs, you can click **Create Job** in the [Task Management](https://aiccs.console.aliyun.com/job/list) interface or create a job by invoking the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) API.
       * - The optional parameters of this API serve as Filter Conditions for the Intelligent Contact Robot call job list. If these parameters are not specified, the API queries all jobs.
       * ### Queries per second (QPS) limits
       * - Per-user invocation frequency: No Rate Limiting.
       * - API frequency: 500 calls per second.
       * > If the combined invocations from multiple users exceed the API frequency limit, throttle will be triggered.
       *
       * @param request ListTaskRequest
       * @return ListTaskResponse
       */
      Models::ListTaskResponse listTask(const Models::ListTaskRequest &request);

      /**
       * @summary Retrieves the details of a call task for an intelligent contact robot.
       *
       * @description - You can call this operation to retrieve the details of a call task for an intelligent contact robot. You can also view the details on the [**Task Management**](https://aiccs.console.aliyun.com/job/list) > **Details** page.
       * - Before calling this operation, make sure that your intelligent contact robot has been created and the task has been started.
       * - If you do not have a created call task, create and start a task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page, or by calling the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) and [StartTask](https://help.aliyun.com/document_detail/2718005.html) operations.
       * - The optional parameters in this operation are filter conditions for the call task details. If you do not specify them, all task details are returned.
       * ### QPS limit
       * - Per-user call frequency: not throttled.
       * - API frequency: 500 calls per second.
       * > If the total calls from multiple users exceed the API frequency, throttling is triggered.
       *
       * @param request ListTaskDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTaskDetailResponse
       */
      Models::ListTaskDetailResponse listTaskDetailWithOptions(const Models::ListTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a call task for an intelligent contact robot.
       *
       * @description - You can call this operation to retrieve the details of a call task for an intelligent contact robot. You can also view the details on the [**Task Management**](https://aiccs.console.aliyun.com/job/list) > **Details** page.
       * - Before calling this operation, make sure that your intelligent contact robot has been created and the task has been started.
       * - If you do not have a created call task, create and start a task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page, or by calling the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) and [StartTask](https://help.aliyun.com/document_detail/2718005.html) operations.
       * - The optional parameters in this operation are filter conditions for the call task details. If you do not specify them, all task details are returned.
       * ### QPS limit
       * - Per-user call frequency: not throttled.
       * - API frequency: 500 calls per second.
       * > If the total calls from multiple users exceed the API frequency, throttling is triggered.
       *
       * @param request ListTaskDetailRequest
       * @return ListTaskDetailResponse
       */
      Models::ListTaskDetailResponse listTaskDetail(const Models::ListTaskDetailRequest &request);

      /**
       * @summary Performs full-duplex large language model operations.
       *
       * @description - This API operation can only be successfully called during an intelligent outbound call. When calling this operation, note that the **CallId** request parameter must be set to the unique receipt ID of the ongoing call.
       * - The **CallId** is the **CallId** response parameter returned when you call the [LlmSmartCallFullDuplex](https://help.aliyun.com/document_detail/2718012.html) operation.
       *
       * @param request LlmFullDuplexCallOperateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LlmFullDuplexCallOperateResponse
       */
      Models::LlmFullDuplexCallOperateResponse llmFullDuplexCallOperateWithOptions(const Models::LlmFullDuplexCallOperateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs full-duplex large language model operations.
       *
       * @description - This API operation can only be successfully called during an intelligent outbound call. When calling this operation, note that the **CallId** request parameter must be set to the unique receipt ID of the ongoing call.
       * - The **CallId** is the **CallId** response parameter returned when you call the [LlmSmartCallFullDuplex](https://help.aliyun.com/document_detail/2718012.html) operation.
       *
       * @param request LlmFullDuplexCallOperateRequest
       * @return LlmFullDuplexCallOperateResponse
       */
      Models::LlmFullDuplexCallOperateResponse llmFullDuplexCallOperate(const Models::LlmFullDuplexCallOperateRequest &request);

      /**
       * @summary Initiates an intelligent outbound call based on a large language model.
       *
       * @description - You can add only one called number in a single API call. To add multiple called numbers, call the API multiple times.
       * - Before you initiate an intelligent call based on a large language model, make sure that you have created a large language model application on the [Large Model Application Management](https://aiccs.console.aliyun.com/engine/llmApp) page and have successfully applied for a real number on the [Real Number Management](https://dyvmsnext.console.aliyun.com/number/list/normal) page of Voice Messaging.
       *
       * @param tmpReq LlmSmartCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LlmSmartCallResponse
       */
      Models::LlmSmartCallResponse llmSmartCallWithOptions(const Models::LlmSmartCallRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates an intelligent outbound call based on a large language model.
       *
       * @description - You can add only one called number in a single API call. To add multiple called numbers, call the API multiple times.
       * - Before you initiate an intelligent call based on a large language model, make sure that you have created a large language model application on the [Large Model Application Management](https://aiccs.console.aliyun.com/engine/llmApp) page and have successfully applied for a real number on the [Real Number Management](https://dyvmsnext.console.aliyun.com/number/list/normal) page of Voice Messaging.
       *
       * @param request LlmSmartCallRequest
       * @return LlmSmartCallResponse
       */
      Models::LlmSmartCallResponse llmSmartCall(const Models::LlmSmartCallRequest &request);

      /**
       * @summary Initiates an intelligent call to an encrypted number based on a large language model.
       *
       * @param tmpReq LlmSmartCallEncryptRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LlmSmartCallEncryptResponse
       */
      Models::LlmSmartCallEncryptResponse llmSmartCallEncryptWithOptions(const Models::LlmSmartCallEncryptRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates an intelligent call to an encrypted number based on a large language model.
       *
       * @param request LlmSmartCallEncryptRequest
       * @return LlmSmartCallEncryptResponse
       */
      Models::LlmSmartCallEncryptResponse llmSmartCallEncrypt(const Models::LlmSmartCallEncryptRequest &request);

      /**
       * @summary Initiates a full-duplex Artificial Intelligence Cloud Call Service call with support for personalized configurations.
       *
       * @description ## Request description
       * - Before calling this operation, ensure that the ASR callback URL is configured.
       * - This operation is only available to specific users in the UID whitelist.
       * - The request frequency limit for a single user is 100 QPS.
       * - `CalledNumber` and `CallerNumber` are required parameters, which represent the called number and the caller display number, respectively.
       * - Optional parameters such as `StartWordParam`, `TtsVoiceCode`, `TtsSpeed`, and `TtsVolume` allow you to customize the call experience. If these parameters are not provided, the default settings of the application are used.
       * - The `SessionTimeout` parameter is used to set the maximum call duration in seconds. The call is automatically ended when this duration is exceeded. For the default value and valid range, refer to the specific documentation.
       * - The `OutId` field can be used to track a unique identifier in an external system. The length is limited to 1 to 32 bytes.
       *
       * @param tmpReq LlmSmartCallFullDuplexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LlmSmartCallFullDuplexResponse
       */
      Models::LlmSmartCallFullDuplexResponse llmSmartCallFullDuplexWithOptions(const Models::LlmSmartCallFullDuplexRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a full-duplex Artificial Intelligence Cloud Call Service call with support for personalized configurations.
       *
       * @description ## Request description
       * - Before calling this operation, ensure that the ASR callback URL is configured.
       * - This operation is only available to specific users in the UID whitelist.
       * - The request frequency limit for a single user is 100 QPS.
       * - `CalledNumber` and `CallerNumber` are required parameters, which represent the called number and the caller display number, respectively.
       * - Optional parameters such as `StartWordParam`, `TtsVoiceCode`, `TtsSpeed`, and `TtsVolume` allow you to customize the call experience. If these parameters are not provided, the default settings of the application are used.
       * - The `SessionTimeout` parameter is used to set the maximum call duration in seconds. The call is automatically ended when this duration is exceeded. For the default value and valid range, refer to the specific documentation.
       * - The `OutId` field can be used to track a unique identifier in an external system. The length is limited to 1 to 32 bytes.
       *
       * @param request LlmSmartCallFullDuplexRequest
       * @return LlmSmartCallFullDuplexResponse
       */
      Models::LlmSmartCallFullDuplexResponse llmSmartCallFullDuplex(const Models::LlmSmartCallFullDuplexRequest &request);

      /**
       * @summary Initiates a hotline call.
       *
       * @param request MakeCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MakeCallResponse
       */
      Models::MakeCallResponse makeCallWithOptions(const Models::MakeCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a hotline call.
       *
       * @param request MakeCallRequest
       * @return MakeCallResponse
       */
      Models::MakeCallResponse makeCall(const Models::MakeCallRequest &request);

      /**
       * @summary Initiates a call through the server-side SDK.
       *
       * @param request MakeDoubleCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MakeDoubleCallResponse
       */
      Models::MakeDoubleCallResponse makeDoubleCallWithOptions(const Models::MakeDoubleCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a call through the server-side SDK.
       *
       * @param request MakeDoubleCallRequest
       * @return MakeDoubleCallResponse
       */
      Models::MakeDoubleCallResponse makeDoubleCall(const Models::MakeDoubleCallRequest &request);

      /**
       * @summary Queries the list of communication agents.
       *
       * @param request PageQueryAgentListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PageQueryAgentListResponse
       */
      Models::PageQueryAgentListResponse pageQueryAgentListWithOptions(const Models::PageQueryAgentListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of communication agents.
       *
       * @param request PageQueryAgentListRequest
       * @return PageQueryAgentListResponse
       */
      Models::PageQueryAgentListResponse pageQueryAgentList(const Models::PageQueryAgentListRequest &request);

      /**
       * @summary Queries agents by paging (managed pattern V2).
       *
       * @param request PageQueryAgentListNewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PageQueryAgentListNewResponse
       */
      Models::PageQueryAgentListNewResponse pageQueryAgentListNewWithOptions(const Models::PageQueryAgentListNewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries agents by paging (managed pattern V2).
       *
       * @param request PageQueryAgentListNewRequest
       * @return PageQueryAgentListNewResponse
       */
      Models::PageQueryAgentListNewResponse pageQueryAgentListNew(const Models::PageQueryAgentListNewRequest &request);

      /**
       * @summary Performs a paging query to retrieve the details of call tasks.
       *
       * @description - Before querying call task details, make sure that you have created a call task.
       * - If you have not created a call task, you can create one on the **Call Task Management** page or by calling the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
       *
       * @param tmpReq QueryAiCallDetailPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAiCallDetailPageResponse
       */
      Models::QueryAiCallDetailPageResponse queryAiCallDetailPageWithOptions(const Models::QueryAiCallDetailPageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to retrieve the details of call tasks.
       *
       * @description - Before querying call task details, make sure that you have created a call task.
       * - If you have not created a call task, you can create one on the **Call Task Management** page or by calling the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
       *
       * @param request QueryAiCallDetailPageRequest
       * @return QueryAiCallDetailPageResponse
       */
      Models::QueryAiCallDetailPageResponse queryAiCallDetailPage(const Models::QueryAiCallDetailPageRequest &request);

      /**
       * @summary Queries the basic information of a voice call task.
       *
       * @param request QueryAiCallTaskDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAiCallTaskDetailResponse
       */
      Models::QueryAiCallTaskDetailResponse queryAiCallTaskDetailWithOptions(const Models::QueryAiCallTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the basic information of a voice call task.
       *
       * @param request QueryAiCallTaskDetailRequest
       * @return QueryAiCallTaskDetailResponse
       */
      Models::QueryAiCallTaskDetailResponse queryAiCallTaskDetail(const Models::QueryAiCallTaskDetailRequest &request);

      /**
       * @summary Queries the list of voice call tasks.
       *
       * @param request QueryAiCallTaskPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAiCallTaskPageResponse
       */
      Models::QueryAiCallTaskPageResponse queryAiCallTaskPageWithOptions(const Models::QueryAiCallTaskPageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of voice call tasks.
       *
       * @param request QueryAiCallTaskPageRequest
       * @return QueryAiCallTaskPageResponse
       */
      Models::QueryAiCallTaskPageResponse queryAiCallTaskPage(const Models::QueryAiCallTaskPageRequest &request);

      /**
       * @summary Queries the details of a communication agent.
       *
       * @param request QueryAiVoiceAgentDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAiVoiceAgentDetailResponse
       */
      Models::QueryAiVoiceAgentDetailResponse queryAiVoiceAgentDetailWithOptions(const Models::QueryAiVoiceAgentDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a communication agent.
       *
       * @param request QueryAiVoiceAgentDetailRequest
       * @return QueryAiVoiceAgentDetailResponse
       */
      Models::QueryAiVoiceAgentDetailResponse queryAiVoiceAgentDetail(const Models::QueryAiVoiceAgentDetailRequest &request);

      /**
       * @summary Queries the details of a specified agent, including the basic information, branch information, and version information.
       *
       * @description ## Operation description
       * - This operation queries the details of a communication agent.
       * - If both `BranchId` and `VersionId` are left empty, the configuration of the latest published version of the current active branch is returned. If the active branch has only a draft version, no configuration is returned.
       * - If only `BranchId` is specified, the configuration of the latest published version of the specified branch is returned. If the branch has only a draft version, no configuration is returned.
       * - If both `BranchId` and `VersionId` are specified, the configuration of the specified version is returned.
       * - When `BranchDeployStatus = 1` (the branch is deployed and online) and `VersionPublishStatus = 1` (the version is published), the branch configuration is the one used by currently imported outbound call tasks.
       *
       * @param request QueryAiVoiceAgentDetailNewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAiVoiceAgentDetailNewResponse
       */
      Models::QueryAiVoiceAgentDetailNewResponse queryAiVoiceAgentDetailNewWithOptions(const Models::QueryAiVoiceAgentDetailNewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified agent, including the basic information, branch information, and version information.
       *
       * @description ## Operation description
       * - This operation queries the details of a communication agent.
       * - If both `BranchId` and `VersionId` are left empty, the configuration of the latest published version of the current active branch is returned. If the active branch has only a draft version, no configuration is returned.
       * - If only `BranchId` is specified, the configuration of the latest published version of the specified branch is returned. If the branch has only a draft version, no configuration is returned.
       * - If both `BranchId` and `VersionId` are specified, the configuration of the specified version is returned.
       * - When `BranchDeployStatus = 1` (the branch is deployed and online) and `VersionPublishStatus = 1` (the version is published), the branch configuration is the one used by currently imported outbound call tasks.
       *
       * @param request QueryAiVoiceAgentDetailNewRequest
       * @return QueryAiVoiceAgentDetailNewResponse
       */
      Models::QueryAiVoiceAgentDetailNewResponse queryAiVoiceAgentDetailNew(const Models::QueryAiVoiceAgentDetailNewRequest &request);

      /**
       * @summary Queries the details of a call.
       *
       * @description - You can call this operation to query call details. You can also view call details on the **Call task management** > **Details** > **Execution records** > **Completed** > **Call details** page.
       * - Before you call this operation, make sure that you have created a call task and imported the called numbers.
       * - If you do not have a call task, you can create a call task and import called numbers on the **Call task management** page, or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) and [ImportTaskNumberDatas](https://help.aliyun.com/document_detail/2926815.html) operations to create a call task and import called numbers.
       *
       * @param request QueryConversationDetailInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryConversationDetailInfoResponse
       */
      Models::QueryConversationDetailInfoResponse queryConversationDetailInfoWithOptions(const Models::QueryConversationDetailInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a call.
       *
       * @description - You can call this operation to query call details. You can also view call details on the **Call task management** > **Details** > **Execution records** > **Completed** > **Call details** page.
       * - Before you call this operation, make sure that you have created a call task and imported the called numbers.
       * - If you do not have a call task, you can create a call task and import called numbers on the **Call task management** page, or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) and [ImportTaskNumberDatas](https://help.aliyun.com/document_detail/2926815.html) operations to create a call task and import called numbers.
       *
       * @param request QueryConversationDetailInfoRequest
       * @return QueryConversationDetailInfoResponse
       */
      Models::QueryConversationDetailInfoResponse queryConversationDetailInfo(const Models::QueryConversationDetailInfoRequest &request);

      /**
       * @summary Queries the details of call tasks and call records.
       *
       * @description - You can call this operation to query call details. You can also view call details on the **Call Task Management** > **Details** > **Execution Records** > **Completed** > **Call Details** page.
       * - Before calling this operation, make sure that you have created a call task and imported the called numbers.
       * - If you do not have a call task, you can create a call task and import called numbers on the **Call Task Management** page, or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) and [ImportTaskNumberDatas](https://help.aliyun.com/document_detail/2926815.html) operations to create a call task and import called numbers.
       *
       * @param request QueryConversationDetailInfoNewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryConversationDetailInfoNewResponse
       */
      Models::QueryConversationDetailInfoNewResponse queryConversationDetailInfoNewWithOptions(const Models::QueryConversationDetailInfoNewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of call tasks and call records.
       *
       * @description - You can call this operation to query call details. You can also view call details on the **Call Task Management** > **Details** > **Execution Records** > **Completed** > **Call Details** page.
       * - Before calling this operation, make sure that you have created a call task and imported the called numbers.
       * - If you do not have a call task, you can create a call task and import called numbers on the **Call Task Management** page, or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) and [ImportTaskNumberDatas](https://help.aliyun.com/document_detail/2926815.html) operations to create a call task and import called numbers.
       *
       * @param request QueryConversationDetailInfoNewRequest
       * @return QueryConversationDetailInfoNewResponse
       */
      Models::QueryConversationDetailInfoNewResponse queryConversationDetailInfoNew(const Models::QueryConversationDetailInfoNewRequest &request);

      /**
       * @summary Queries the agent data of a hotline skill group based on the skill group ID.
       *
       * @param request QueryHotlineInQueueRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryHotlineInQueueResponse
       */
      Models::QueryHotlineInQueueResponse queryHotlineInQueueWithOptions(const Models::QueryHotlineInQueueRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the agent data of a hotline skill group based on the skill group ID.
       *
       * @param request QueryHotlineInQueueRequest
       * @return QueryHotlineInQueueResponse
       */
      Models::QueryHotlineInQueueResponse queryHotlineInQueue(const Models::QueryHotlineInQueueRequest &request);

      /**
       * @summary Query the hotline number configuration list by instance ID. Fuzzy query by hotline number is supported.
       *
       * @description The hotline number configuration includes information such as the hotline number, number location, carrier, and whether it is used for incoming calls. For details, see [Return Parameters](#api-detail-40).
       * ### Queries per second (QPS) limit
       * - Per-user invocation frequency: 100 times per second.
       * - API invocation frequency: 100 times per second.
       * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param tmpReq QueryHotlineNumberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryHotlineNumberResponse
       */
      Models::QueryHotlineNumberResponse queryHotlineNumberWithOptions(const Models::QueryHotlineNumberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query the hotline number configuration list by instance ID. Fuzzy query by hotline number is supported.
       *
       * @description The hotline number configuration includes information such as the hotline number, number location, carrier, and whether it is used for incoming calls. For details, see [Return Parameters](#api-detail-40).
       * ### Queries per second (QPS) limit
       * - Per-user invocation frequency: 100 times per second.
       * - API invocation frequency: 100 times per second.
       * > If the total invocations from multiple users exceed the API frequency limit, throttling will be triggered.
       *
       * @param request QueryHotlineNumberRequest
       * @return QueryHotlineNumberResponse
       */
      Models::QueryHotlineNumberResponse queryHotlineNumber(const Models::QueryHotlineNumberRequest &request);

      /**
       * @summary 查询呼入CallId
       *
       * @param request QueryInboundCallIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryInboundCallIdResponse
       */
      Models::QueryInboundCallIdResponse queryInboundCallIdWithOptions(const Models::QueryInboundCallIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询呼入CallId
       *
       * @param request QueryInboundCallIdRequest
       * @return QueryInboundCallIdResponse
       */
      Models::QueryInboundCallIdResponse queryInboundCallId(const Models::QueryInboundCallIdRequest &request);

      /**
       * @summary Queries outbound call tasks.
       *
       * @param request QueryOutboundTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryOutboundTaskResponse
       */
      Models::QueryOutboundTaskResponse queryOutboundTaskWithOptions(const Models::QueryOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries outbound call tasks.
       *
       * @param request QueryOutboundTaskRequest
       * @return QueryOutboundTaskResponse
       */
      Models::QueryOutboundTaskResponse queryOutboundTask(const Models::QueryOutboundTaskRequest &request);

      /**
       * @summary Queries the skill groups of the Cloud Customer Service System based on the instance ID.
       *
       * @description This operation queries information about skill groups, such as the display name, description, channel type, and ID. For more information, see [Response parameters](#api-detail-40).
       * ### QPS limits
       * - Calls per user: Unlimited.
       * - API rate limit: 1,000 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request QuerySkillGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySkillGroupsResponse
       */
      Models::QuerySkillGroupsResponse querySkillGroupsWithOptions(const Models::QuerySkillGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the skill groups of the Cloud Customer Service System based on the instance ID.
       *
       * @description This operation queries information about skill groups, such as the display name, description, channel type, and ID. For more information, see [Response parameters](#api-detail-40).
       * ### QPS limits
       * - Calls per user: Unlimited.
       * - API rate limit: 1,000 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request QuerySkillGroupsRequest
       * @return QuerySkillGroupsResponse
       */
      Models::QuerySkillGroupsResponse querySkillGroups(const Models::QuerySkillGroupsRequest &request);

      /**
       * @summary Queries the details of outbound tasks.
       *
       * @param request QueryTaskDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTaskDetailResponse
       */
      Models::QueryTaskDetailResponse queryTaskDetailWithOptions(const Models::QueryTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of outbound tasks.
       *
       * @param request QueryTaskDetailRequest
       * @return QueryTaskDetailResponse
       */
      Models::QueryTaskDetailResponse queryTaskDetail(const Models::QueryTaskDetailRequest &request);

      /**
       * @summary Queries ticket information.
       *
       * @param tmpReq QueryTicketsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTicketsResponse
       */
      Models::QueryTicketsResponse queryTicketsWithOptions(const Models::QueryTicketsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries ticket information.
       *
       * @param request QueryTicketsRequest
       * @return QueryTicketsResponse
       */
      Models::QueryTicketsResponse queryTickets(const Models::QueryTicketsRequest &request);

      /**
       * @summary Queries touch data based on conditions such as the instance ID, touch IDs, and session IDs.
       *
       * @description This operation queries touch data such as the touch status, session recipient, customer service representative name, touch channel, satisfaction score, and evaluation status. For more information, see [Response parameters](#api-detail-40).
       * ### QPS limits
       * - Rate limit per user: None.
       * - API rate limit: 50 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request QueryTouchListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTouchListResponse
       */
      Models::QueryTouchListResponse queryTouchListWithOptions(const Models::QueryTouchListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries touch data based on conditions such as the instance ID, touch IDs, and session IDs.
       *
       * @description This operation queries touch data such as the touch status, session recipient, customer service representative name, touch channel, satisfaction score, and evaluation status. For more information, see [Response parameters](#api-detail-40).
       * ### QPS limits
       * - Rate limit per user: None.
       * - API rate limit: 50 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request QueryTouchListRequest
       * @return QueryTouchListResponse
       */
      Models::QueryTouchListResponse queryTouchList(const Models::QueryTouchListRequest &request);

      /**
       * @summary Removes an agent account from a skill group by specifying the skill group ID and agent IDs.
       *
       * @description - To obtain the agent and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * - You can call the [ListAgentBySkillGroupId](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-listagentbyskillgroupid) operation to query the agents in the skill group and verify whether the removal meets your expectations.
       * - If an agent is removed by mistake, you can call the [UpdateAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-updateagent) operation to update the agent data and reassign the skill group to the agent.
       * ### QPS limits
       * - Call frequency per user: 50 calls per second.
       * - API call frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API call frequency, throttling is triggered.
       *
       * @param tmpReq RemoveAgentFromSkillGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveAgentFromSkillGroupResponse
       */
      Models::RemoveAgentFromSkillGroupResponse removeAgentFromSkillGroupWithOptions(const Models::RemoveAgentFromSkillGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes an agent account from a skill group by specifying the skill group ID and agent IDs.
       *
       * @description - To obtain the agent and skill group information, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * - You can call the [ListAgentBySkillGroupId](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-listagentbyskillgroupid) operation to query the agents in the skill group and verify whether the removal meets your expectations.
       * - If an agent is removed by mistake, you can call the [UpdateAgent](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-updateagent) operation to update the agent data and reassign the skill group to the agent.
       * ### QPS limits
       * - Call frequency per user: 50 calls per second.
       * - API call frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API call frequency, throttling is triggered.
       *
       * @param request RemoveAgentFromSkillGroupRequest
       * @return RemoveAgentFromSkillGroupResponse
       */
      Models::RemoveAgentFromSkillGroupResponse removeAgentFromSkillGroup(const Models::RemoveAgentFromSkillGroupRequest &request);

      /**
       * @summary Deletes a skill group in the Cloud Customer Service System based on the AICCS instance ID and skill group ID.
       *
       * @description - Deletion is a sensitive operation. Proceed with caution.
       * - Before deleting a skill group, confirm the AICCS instance ID and the ID of the skill group to be deleted. For more information about how to obtain these IDs, see the instructions in the [request parameters](#api-detail-35) section.
       * - After deletion, you can call the [QuerySkillGroups](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-queryskillgroups) operation to query skill groups and verify the deletion.
       * - If a skill group is deleted by mistake, you can call the [CreateSkillGroup](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-createskillgroup) operation to recreate the skill group.
       * ### QPS limits
       * - Rate limit per user: no limit.
       * - API rate limit: 1,000 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request RemoveSkillGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveSkillGroupResponse
       */
      Models::RemoveSkillGroupResponse removeSkillGroupWithOptions(const Models::RemoveSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a skill group in the Cloud Customer Service System based on the AICCS instance ID and skill group ID.
       *
       * @description - Deletion is a sensitive operation. Proceed with caution.
       * - Before deleting a skill group, confirm the AICCS instance ID and the ID of the skill group to be deleted. For more information about how to obtain these IDs, see the instructions in the [request parameters](#api-detail-35) section.
       * - After deletion, you can call the [QuerySkillGroups](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-queryskillgroups) operation to query skill groups and verify the deletion.
       * - If a skill group is deleted by mistake, you can call the [CreateSkillGroup](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-createskillgroup) operation to recreate the skill group.
       * ### QPS limits
       * - Rate limit per user: no limit.
       * - API rate limit: 1,000 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request RemoveSkillGroupRequest
       * @return RemoveSkillGroupResponse
       */
      Models::RemoveSkillGroupResponse removeSkillGroup(const Models::RemoveSkillGroupRequest &request);

      /**
       * @summary Resets the inbound (IVR flow) and outbound (effective scope) configurations of a hotline number.
       *
       * @param tmpReq ResetHotlineNumberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetHotlineNumberResponse
       */
      Models::ResetHotlineNumberResponse resetHotlineNumberWithOptions(const Models::ResetHotlineNumberRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the inbound (IVR flow) and outbound (effective scope) configurations of a hotline number.
       *
       * @param request ResetHotlineNumberRequest
       * @return ResetHotlineNumberResponse
       */
      Models::ResetHotlineNumberResponse resetHotlineNumber(const Models::ResetHotlineNumberRequest &request);

      /**
       * @summary Restarts an outbound task based on the outbound task ID.
       *
       * @param request RestartOutboundTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestartOutboundTaskResponse
       */
      Models::RestartOutboundTaskResponse restartOutboundTaskWithOptions(const Models::RestartOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts an outbound task based on the outbound task ID.
       *
       * @param request RestartOutboundTaskRequest
       * @return RestartOutboundTaskResponse
       */
      Models::RestartOutboundTaskResponse restartOutboundTask(const Models::RestartOutboundTaskRequest &request);

      /**
       * @summary Initiates an outbound call from an intelligent contact robot.
       *
       * @description - Before initiating an outbound call from an intelligent contact robot, make sure that you have an approved script on the [Script Management](https://aiccs.console.aliyun.com/patter/list) page and an approved real number on the [Real Number Management](https://dyvmsnext.console.aliyun.com/number/list/normal) page of the voice messaging service.
       * - You can obtain the creation time of the call from the **date** parameter in the **Response Header** after calling this operation.
       * > For example, if the **date** parameter is "date": "Mon, 24 Jun 2024 03:40:31 GMT", the creation time of the call is "2024-06-24 03:40:31".
       * ### QPS limit
       * - Per-user call frequency: not throttled.
       * - API frequency: 1,000 calls per second.
       * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
       *
       * @param request RobotCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RobotCallResponse
       */
      Models::RobotCallResponse robotCallWithOptions(const Models::RobotCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates an outbound call from an intelligent contact robot.
       *
       * @description - Before initiating an outbound call from an intelligent contact robot, make sure that you have an approved script on the [Script Management](https://aiccs.console.aliyun.com/patter/list) page and an approved real number on the [Real Number Management](https://dyvmsnext.console.aliyun.com/number/list/normal) page of the voice messaging service.
       * - You can obtain the creation time of the call from the **date** parameter in the **Response Header** after calling this operation.
       * > For example, if the **date** parameter is "date": "Mon, 24 Jun 2024 03:40:31 GMT", the creation time of the call is "2024-06-24 03:40:31".
       * ### QPS limit
       * - Per-user call frequency: not throttled.
       * - API frequency: 1,000 calls per second.
       * > If the total calls from multiple users exceed the API frequency, throttling is also triggered.
       *
       * @param request RobotCallRequest
       * @return RobotCallResponse
       */
      Models::RobotCallResponse robotCall(const Models::RobotCallRequest &request);

      /**
       * @summary Initiates an intelligent interactive voice response call based on the called display number, the called number, and the intelligent outbound call audio file.
       *
       * @description - The following characters cannot appear in the SendCcoSmartCall callback for intelligent interactive voice response: `@ = : "" $ { } ^ * ￥`.
       * - After you invoke this operation, the **Data** response parameter returns the unique receipt ID for this call, which can be used to invoke the [SendCcoSmartCallOperate](https://help.aliyun.com/document_detail/2718013.html) operation.
       * ### QPS limits
       * - Invoke frequency per user: Not limited.
       * - API frequency: 100 invocations per second.
       * > If the total number of invocations from multiple users exceeds the API frequency limit, throttling is also triggered.
       *
       * @param request SendCcoSmartCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendCcoSmartCallResponse
       */
      Models::SendCcoSmartCallResponse sendCcoSmartCallWithOptions(const Models::SendCcoSmartCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates an intelligent interactive voice response call based on the called display number, the called number, and the intelligent outbound call audio file.
       *
       * @description - The following characters cannot appear in the SendCcoSmartCall callback for intelligent interactive voice response: `@ = : "" $ { } ^ * ￥`.
       * - After you invoke this operation, the **Data** response parameter returns the unique receipt ID for this call, which can be used to invoke the [SendCcoSmartCallOperate](https://help.aliyun.com/document_detail/2718013.html) operation.
       * ### QPS limits
       * - Invoke frequency per user: Not limited.
       * - API frequency: 100 invocations per second.
       * > If the total number of invocations from multiple users exceeds the API frequency limit, throttling is also triggered.
       *
       * @param request SendCcoSmartCallRequest
       * @return SendCcoSmartCallResponse
       */
      Models::SendCcoSmartCallResponse sendCcoSmartCall(const Models::SendCcoSmartCallRequest &request);

      /**
       * @summary Initiates a specified action during an intelligent outbound call. This operation applies only to scenarios such as parallel transfer to a human agent, where the agent can listen to the man-machine dialogue.
       *
       * @description - This API operation can only be successfully called during an intelligent outbound call. When calling this operation, note that the **CallId** request parameter must be set to the unique receipt ID of the ongoing call.
       * - **CallId** is the **Data** response parameter returned when you call the [SendCcoSmartCall](https://api.aliyun.com/document/aiccs/2019-10-15/SendCcoSmartCall) operation.
       *
       * @param request SendCcoSmartCallOperateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendCcoSmartCallOperateResponse
       */
      Models::SendCcoSmartCallOperateResponse sendCcoSmartCallOperateWithOptions(const Models::SendCcoSmartCallOperateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a specified action during an intelligent outbound call. This operation applies only to scenarios such as parallel transfer to a human agent, where the agent can listen to the man-machine dialogue.
       *
       * @description - This API operation can only be successfully called during an intelligent outbound call. When calling this operation, note that the **CallId** request parameter must be set to the unique receipt ID of the ongoing call.
       * - **CallId** is the **Data** response parameter returned when you call the [SendCcoSmartCall](https://api.aliyun.com/document/aiccs/2019-10-15/SendCcoSmartCall) operation.
       *
       * @param request SendCcoSmartCallOperateRequest
       * @return SendCcoSmartCallOperateResponse
       */
      Models::SendCcoSmartCallOperateResponse sendCcoSmartCallOperate(const Models::SendCcoSmartCallOperateRequest &request);

      /**
       * @summary Sends a hotline heartbeat request based on the instance ID, agent account name, and heartbeat signature.
       *
       * @description ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
       *
       * @param request SendHotlineHeartBeatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendHotlineHeartBeatResponse
       */
      Models::SendHotlineHeartBeatResponse sendHotlineHeartBeatWithOptions(const Models::SendHotlineHeartBeatRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a hotline heartbeat request based on the instance ID, agent account name, and heartbeat signature.
       *
       * @description ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
       *
       * @param request SendHotlineHeartBeatRequest
       * @return SendHotlineHeartBeatResponse
       */
      Models::SendHotlineHeartBeatResponse sendHotlineHeartBeat(const Models::SendHotlineHeartBeatRequest &request);

      /**
       * @summary Starts a voice call task.
       *
       * @description - Before starting an outbound call task, ensure that the task is in the Stopped state.
       * - If you do not have a call task, create one on the **Call Task Management** page or by calling the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
       *
       * @param request StartAiCallTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartAiCallTaskResponse
       */
      Models::StartAiCallTaskResponse startAiCallTaskWithOptions(const Models::StartAiCallTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a voice call task.
       *
       * @description - Before starting an outbound call task, ensure that the task is in the Stopped state.
       * - If you do not have a call task, create one on the **Call Task Management** page or by calling the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
       *
       * @param request StartAiCallTaskRequest
       * @return StartAiCallTaskResponse
       */
      Models::StartAiCallTaskResponse startAiCallTask(const Models::StartAiCallTaskRequest &request);

      /**
       * @summary Starts an outbound call task based on the instance ID and task ID.
       *
       * @description - You can call this operation to start a paused outbound call task.
       * - A stopped outbound call task cannot be started again.
       * ### QPS limits
       * - Rate limit per user: 20 calls per second.
       * - Rate limit per API: 20 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request StartAiOutboundTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartAiOutboundTaskResponse
       */
      Models::StartAiOutboundTaskResponse startAiOutboundTaskWithOptions(const Models::StartAiOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts an outbound call task based on the instance ID and task ID.
       *
       * @description - You can call this operation to start a paused outbound call task.
       * - A stopped outbound call task cannot be started again.
       * ### QPS limits
       * - Rate limit per user: 20 calls per second.
       * - Rate limit per API: 20 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request StartAiOutboundTaskRequest
       * @return StartAiOutboundTaskResponse
       */
      Models::StartAiOutboundTaskResponse startAiOutboundTask(const Models::StartAiOutboundTaskRequest &request);

      /**
       * @summary Initiates an outbound call based on the instance ID, agent account name, caller number, and callee number.
       *
       * @description ### QPS limits
       * - Call frequency per user: Unlimited.
       * - API rate limit: 100 calls per second.
       * > Throttling is also triggered if the total number of calls from multiple users exceeds the API rate limit.
       *
       * @param request StartCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartCallResponse
       */
      Models::StartCallResponse startCallWithOptions(const Models::StartCallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates an outbound call based on the instance ID, agent account name, caller number, and callee number.
       *
       * @description ### QPS limits
       * - Call frequency per user: Unlimited.
       * - API rate limit: 100 calls per second.
       * > Throttling is also triggered if the total number of calls from multiple users exceeds the API rate limit.
       *
       * @param request StartCallRequest
       * @return StartCallResponse
       */
      Models::StartCallResponse startCall(const Models::StartCallRequest &request);

      /**
       * @summary Initiates an outbound call.
       *
       * @param request StartCallV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartCallV2Response
       */
      Models::StartCallV2Response startCallV2WithOptions(const Models::StartCallV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates an outbound call.
       *
       * @param request StartCallV2Request
       * @return StartCallV2Response
       */
      Models::StartCallV2Response startCallV2(const Models::StartCallV2Request &request);

      /**
       * @summary Invoke StartChatWork to switch an online agent to the working status.
       *
       * @param request StartChatWorkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartChatWorkResponse
       */
      Models::StartChatWorkResponse startChatWorkWithOptions(const Models::StartChatWorkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invoke StartChatWork to switch an online agent to the working status.
       *
       * @param request StartChatWorkRequest
       * @return StartChatWorkResponse
       */
      Models::StartChatWorkResponse startChatWork(const Models::StartChatWorkRequest &request);

      /**
       * @summary Signs in a hotline agent based on the instance ID and agent account name to start the hotline service.
       *
       * @description - The **Data** parameter returned by this operation is the token required to initiate a heartbeat.
       * - To pause the hotline service when an agent takes a short break, call the [SuspendHotlineService](https://help.aliyun.com/document_detail/2718046.html) operation.
       * ### QPS limit
       * - Per-user call frequency: not throttled.
       * - API frequency: 100 calls per second.
       * > If the total calls from multiple users exceed the API frequency, throttling is triggered.
       *
       * @param request StartHotlineServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartHotlineServiceResponse
       */
      Models::StartHotlineServiceResponse startHotlineServiceWithOptions(const Models::StartHotlineServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Signs in a hotline agent based on the instance ID and agent account name to start the hotline service.
       *
       * @description - The **Data** parameter returned by this operation is the token required to initiate a heartbeat.
       * - To pause the hotline service when an agent takes a short break, call the [SuspendHotlineService](https://help.aliyun.com/document_detail/2718046.html) operation.
       * ### QPS limit
       * - Per-user call frequency: not throttled.
       * - API frequency: 100 calls per second.
       * > If the total calls from multiple users exceed the API frequency, throttling is triggered.
       *
       * @param request StartHotlineServiceRequest
       * @return StartHotlineServiceResponse
       */
      Models::StartHotlineServiceResponse startHotlineService(const Models::StartHotlineServiceRequest &request);

      /**
       * @summary Invoke the StartMicroOutbound API to initiate an outbound call request.
       *
       * @param request StartMicroOutboundRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartMicroOutboundResponse
       */
      Models::StartMicroOutboundResponse startMicroOutboundWithOptions(const Models::StartMicroOutboundRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invoke the StartMicroOutbound API to initiate an outbound call request.
       *
       * @param request StartMicroOutboundRequest
       * @return StartMicroOutboundResponse
       */
      Models::StartMicroOutboundResponse startMicroOutbound(const Models::StartMicroOutboundRequest &request);

      /**
       * @summary Starts a successfully created outbound call task for the Artificial Intelligence Cloud Call Service chatbot.
       *
       * @description - You can call this operation to start a successfully created outbound call task for the Artificial Intelligence Cloud Call Service chatbot. You can also manually start the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page.
       * - Before calling this operation, ensure that you have a successfully created outbound call task for the Artificial Intelligence Cloud Call Service chatbot.
       * - If you do not have a successfully created outbound call task, you can click Create Task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) operation to create one.
       * ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request StartTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartTaskResponse
       */
      Models::StartTaskResponse startTaskWithOptions(const Models::StartTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a successfully created outbound call task for the Artificial Intelligence Cloud Call Service chatbot.
       *
       * @description - You can call this operation to start a successfully created outbound call task for the Artificial Intelligence Cloud Call Service chatbot. You can also manually start the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page.
       * - Before calling this operation, ensure that you have a successfully created outbound call task for the Artificial Intelligence Cloud Call Service chatbot.
       * - If you do not have a successfully created outbound call task, you can click Create Task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [CreateTask](https://help.aliyun.com/document_detail/2718003.html) operation to create one.
       * ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency limit, throttling is triggered.
       *
       * @param request StartTaskRequest
       * @return StartTaskResponse
       */
      Models::StartTaskResponse startTask(const Models::StartTaskRequest &request);

      /**
       * @summary Stops an outbound call task.
       *
       * @description - Before you stop an outbound call task, ensure that the task has been created and its status is `running`.
       * - If you have not created an outbound call task, create one on the Outbound Task Management page or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
       *
       * @param request StopAiCallTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopAiCallTaskResponse
       */
      Models::StopAiCallTaskResponse stopAiCallTaskWithOptions(const Models::StopAiCallTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops an outbound call task.
       *
       * @description - Before you stop an outbound call task, ensure that the task has been created and its status is `running`.
       * - If you have not created an outbound call task, create one on the Outbound Task Management page or call the [CreateAiCallTask](https://help.aliyun.com/document_detail/2926796.html) operation.
       *
       * @param request StopAiCallTaskRequest
       * @return StopAiCallTaskResponse
       */
      Models::StopAiCallTaskResponse stopAiCallTask(const Models::StopAiCallTaskRequest &request);

      /**
       * @summary Pauses an outbound call task based on the instance ID and task ID.
       *
       * @description After you pause an outbound call task, you can call the [StartAiOutboundTask](https://help.aliyun.com/document_detail/2718027.html) operation to restart the task.
       * ### QPS limits
       * - Call frequency per user: 20 calls per second.
       * - API frequency: 20 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
       *
       * @param request StopAiOutboundTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopAiOutboundTaskResponse
       */
      Models::StopAiOutboundTaskResponse stopAiOutboundTaskWithOptions(const Models::StopAiOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses an outbound call task based on the instance ID and task ID.
       *
       * @description After you pause an outbound call task, you can call the [StartAiOutboundTask](https://help.aliyun.com/document_detail/2718027.html) operation to restart the task.
       * ### QPS limits
       * - Call frequency per user: 20 calls per second.
       * - API frequency: 20 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
       *
       * @param request StopAiOutboundTaskRequest
       * @return StopAiOutboundTaskResponse
       */
      Models::StopAiOutboundTaskResponse stopAiOutboundTask(const Models::StopAiOutboundTaskRequest &request);

      /**
       * @summary Pauses a successfully started outbound call task.
       *
       * @description - You can call this operation to pause a successfully started intelligent contact robot call task. You can also manually pause the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page.
       * - Before you call this operation, make sure that you have a successfully started intelligent contact robot call task.
       * - If you do not have a successfully started intelligent contact robot call task, click Start on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [StartTask](https://help.aliyun.com/document_detail/2718005.html) operation to start a task.
       * ### QPS limits
       * - Rate limit per user: None.
       * - API rate limit: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request StopTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopTaskResponse
       */
      Models::StopTaskResponse stopTaskWithOptions(const Models::StopTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses a successfully started outbound call task.
       *
       * @description - You can call this operation to pause a successfully started intelligent contact robot call task. You can also manually pause the task on the [Task Management](https://aiccs.console.aliyun.com/job/list) page.
       * - Before you call this operation, make sure that you have a successfully started intelligent contact robot call task.
       * - If you do not have a successfully started intelligent contact robot call task, click Start on the [Task Management](https://aiccs.console.aliyun.com/job/list) page or call the [StartTask](https://help.aliyun.com/document_detail/2718005.html) operation to start a task.
       * ### QPS limits
       * - Rate limit per user: None.
       * - API rate limit: 500 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request StopTaskRequest
       * @return StopTaskResponse
       */
      Models::StopTaskResponse stopTask(const Models::StopTaskRequest &request);

      /**
       * @summary Submits an audio note task.
       *
       * @param request SubmitAudioNoteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAudioNoteResponse
       */
      Models::SubmitAudioNoteResponse submitAudioNoteWithOptions(const Models::SubmitAudioNoteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an audio note task.
       *
       * @param request SubmitAudioNoteRequest
       * @return SubmitAudioNoteResponse
       */
      Models::SubmitAudioNoteResponse submitAudioNote(const Models::SubmitAudioNoteRequest &request);

      /**
       * @summary Pauses the hotline service when an agent takes a break.
       *
       * @description To resume the hotline service after a break, call the [StartHotlineService](https://help.aliyun.com/document_detail/2718045.html) operation.
       * ### QPS limits
       * - Call frequency per user: Not limited.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
       *
       * @param request SuspendHotlineServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SuspendHotlineServiceResponse
       */
      Models::SuspendHotlineServiceResponse suspendHotlineServiceWithOptions(const Models::SuspendHotlineServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses the hotline service when an agent takes a break.
       *
       * @description To resume the hotline service after a break, call the [StartHotlineService](https://help.aliyun.com/document_detail/2718045.html) operation.
       * ### QPS limits
       * - Call frequency per user: Not limited.
       * - API frequency: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is also triggered.
       *
       * @param request SuspendHotlineServiceRequest
       * @return SuspendHotlineServiceResponse
       */
      Models::SuspendHotlineServiceResponse suspendHotlineService(const Models::SuspendHotlineServiceRequest &request);

      /**
       * @summary Pauses an outbound call task based on the task ID.
       *
       * @param request SuspendOutboundTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SuspendOutboundTaskResponse
       */
      Models::SuspendOutboundTaskResponse suspendOutboundTaskWithOptions(const Models::SuspendOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses an outbound call task based on the task ID.
       *
       * @param request SuspendOutboundTaskRequest
       * @return SuspendOutboundTaskResponse
       */
      Models::SuspendOutboundTaskResponse suspendOutboundTask(const Models::SuspendOutboundTaskRequest &request);

      /**
       * @summary Terminates an outbound call task based on the instance ID and task ID.
       *
       * @description - This operation terminates an outbound call task. A terminated task cannot be restarted.
       * - To temporarily pause an outbound call task, call the [StopAiOutboundTask](https://help.aliyun.com/document_detail/2718024.html) operation.
       * ### QPS limits
       * - QPS per user: 20.
       * - API QPS: 20.
       * > If the total number of calls from all users exceeds the API QPS, throttling is triggered.
       *
       * @param request TerminateAiOutboundTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TerminateAiOutboundTaskResponse
       */
      Models::TerminateAiOutboundTaskResponse terminateAiOutboundTaskWithOptions(const Models::TerminateAiOutboundTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Terminates an outbound call task based on the instance ID and task ID.
       *
       * @description - This operation terminates an outbound call task. A terminated task cannot be restarted.
       * - To temporarily pause an outbound call task, call the [StopAiOutboundTask](https://help.aliyun.com/document_detail/2718024.html) operation.
       * ### QPS limits
       * - QPS per user: 20.
       * - API QPS: 20.
       * > If the total number of calls from all users exceeds the API QPS, throttling is triggered.
       *
       * @param request TerminateAiOutboundTaskRequest
       * @return TerminateAiOutboundTaskResponse
       */
      Models::TerminateAiOutboundTaskResponse terminateAiOutboundTask(const Models::TerminateAiOutboundTaskRequest &request);

      /**
       * @summary Tests the gateway large language model.
       *
       * @param tmpReq TestLargeModelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TestLargeModelResponse
       */
      Models::TestLargeModelResponse testLargeModelWithOptions(const Models::TestLargeModelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Tests the gateway large language model.
       *
       * @param request TestLargeModelRequest
       * @return TestLargeModelResponse
       */
      Models::TestLargeModelResponse testLargeModel(const Models::TestLargeModelRequest &request);

      /**
       * @summary Transfers a call to a skill group by using a single-step or two-step transfer.
       *
       * @param request TransferCallToSkillGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TransferCallToSkillGroupResponse
       */
      Models::TransferCallToSkillGroupResponse transferCallToSkillGroupWithOptions(const Models::TransferCallToSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Transfers a call to a skill group by using a single-step or two-step transfer.
       *
       * @param request TransferCallToSkillGroupRequest
       * @return TransferCallToSkillGroupResponse
       */
      Models::TransferCallToSkillGroupResponse transferCallToSkillGroup(const Models::TransferCallToSkillGroupRequest &request);

      /**
       * @summary Modifies the agent information in the Cloud Customer Service System based on the instance ID and agent account name. You can modify the display name and the skill groups of the agent.
       *
       * @description - Before calling this operation, confirm the AICCS instance ID. Refer to the instructions in the [request parameters](#api-detail-35) section to obtain the ID.
       * - After the update, you can call the [GetAgent](https://help.aliyun.com/document_detail/2717961.html) operation to check whether the update meets your expectations.
       * > Currently, only the display name and skill groups can be modified.
       * ### QPS limits
       * - Rate limit per user: Unlimited.
       * - API rate limit: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request UpdateAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAgentResponse
       */
      Models::UpdateAgentResponse updateAgentWithOptions(const Models::UpdateAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the agent information in the Cloud Customer Service System based on the instance ID and agent account name. You can modify the display name and the skill groups of the agent.
       *
       * @description - Before calling this operation, confirm the AICCS instance ID. Refer to the instructions in the [request parameters](#api-detail-35) section to obtain the ID.
       * - After the update, you can call the [GetAgent](https://help.aliyun.com/document_detail/2717961.html) operation to check whether the update meets your expectations.
       * > Currently, only the display name and skill groups can be modified.
       * ### QPS limits
       * - Rate limit per user: Unlimited.
       * - API rate limit: 100 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request UpdateAgentRequest
       * @return UpdateAgentResponse
       */
      Models::UpdateAgentResponse updateAgent(const Models::UpdateAgentRequest &request);

      /**
       * @summary Updates the configuration of a call task.
       *
       * @description Before updating the configuration of a call task, ensure that the call task is stopped.
       *
       * @param tmpReq UpdateAiCallTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAiCallTaskResponse
       */
      Models::UpdateAiCallTaskResponse updateAiCallTaskWithOptions(const Models::UpdateAiCallTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a call task.
       *
       * @description Before updating the configuration of a call task, ensure that the call task is stopped.
       *
       * @param request UpdateAiCallTaskRequest
       * @return UpdateAiCallTaskResponse
       */
      Models::UpdateAiCallTaskResponse updateAiCallTask(const Models::UpdateAiCallTaskRequest &request);

      /**
       * @summary Updates an outbound call task based on the instance ID and task ID.
       *
       * @description This operation updates information such as the task name, task description, outbound caller number, and skill group ID. For more information, see [Request parameters](#api-detail-35).
       * ### QPS limits
       * - Rate limit per user: None.
       * - API rate limit: 20 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param tmpReq UpdateAiOutboundTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAiOutboundTaskResponse
       */
      Models::UpdateAiOutboundTaskResponse updateAiOutboundTaskWithOptions(const Models::UpdateAiOutboundTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an outbound call task based on the instance ID and task ID.
       *
       * @description This operation updates information such as the task name, task description, outbound caller number, and skill group ID. For more information, see [Request parameters](#api-detail-35).
       * ### QPS limits
       * - Rate limit per user: None.
       * - API rate limit: 20 calls per second.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request UpdateAiOutboundTaskRequest
       * @return UpdateAiOutboundTaskResponse
       */
      Models::UpdateAiOutboundTaskResponse updateAiOutboundTask(const Models::UpdateAiOutboundTaskRequest &request);

      /**
       * @summary Updates the department name based on the AICCS instance ID and department ID.
       *
       * @description - This operation only supports updating the department name and does not support updating the department ID.
       * - Before you call this operation, make sure that you have obtained the AICCS instance ID and department ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
       * - After the update is complete, you can call the [GetAllDepartment](https://help.aliyun.com/document_detail/2717975.html) operation to check whether the department information meets your expectations.
       * ### QPS limit
       * - Calls per second per user: 100.
       * - API calls per second: 100.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request UpdateDepartmentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDepartmentResponse
       */
      Models::UpdateDepartmentResponse updateDepartmentWithOptions(const Models::UpdateDepartmentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the department name based on the AICCS instance ID and department ID.
       *
       * @description - This operation only supports updating the department name and does not support updating the department ID.
       * - Before you call this operation, make sure that you have obtained the AICCS instance ID and department ID. For more information, see the instructions in the [Request parameters](#api-detail-35) section.
       * - After the update is complete, you can call the [GetAllDepartment](https://help.aliyun.com/document_detail/2717975.html) operation to check whether the department information meets your expectations.
       * ### QPS limit
       * - Calls per second per user: 100.
       * - API calls per second: 100.
       * > If the total number of calls from multiple users exceeds the API rate limit, throttling is triggered.
       *
       * @param request UpdateDepartmentRequest
       * @return UpdateDepartmentResponse
       */
      Models::UpdateDepartmentResponse updateDepartment(const Models::UpdateDepartmentRequest &request);

      /**
       * @summary Updates a large language model.
       *
       * @param tmpReq UpdateLargeModelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLargeModelResponse
       */
      Models::UpdateLargeModelResponse updateLargeModelWithOptions(const Models::UpdateLargeModelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a large language model.
       *
       * @param request UpdateLargeModelRequest
       * @return UpdateLargeModelResponse
       */
      Models::UpdateLargeModelResponse updateLargeModel(const Models::UpdateLargeModelRequest &request);

      /**
       * @summary Modifies a model application.
       *
       * @param tmpReq UpdateModelApplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateModelApplicationResponse
       */
      Models::UpdateModelApplicationResponse updateModelApplicationWithOptions(const Models::UpdateModelApplicationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a model application.
       *
       * @param request UpdateModelApplicationRequest
       * @return UpdateModelApplicationResponse
       */
      Models::UpdateModelApplicationResponse updateModelApplication(const Models::UpdateModelApplicationRequest &request);

      /**
       * @summary Updates an external account by external account ID.
       *
       * @param request UpdateOuterAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateOuterAccountResponse
       */
      Models::UpdateOuterAccountResponse updateOuterAccountWithOptions(const Models::UpdateOuterAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an external account by external account ID.
       *
       * @param request UpdateOuterAccountRequest
       * @return UpdateOuterAccountResponse
       */
      Models::UpdateOuterAccountResponse updateOuterAccount(const Models::UpdateOuterAccountRequest &request);

      /**
       * @summary Updates the skill group information in the Cloud Customer Service System based on the AICCS instance ID and skill group ID. You can update the description and display name of the skill group.
       *
       * @description - This operation does not support updating the skill group ID or skill group name.
       * - After the update, you can call the [QuerySkillGroups](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-queryskillgroups) operation to query the skill group information.
       * - To obtain the AICCS instance ID and skill group ID, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 1,000 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is triggered.
       *
       * @param request UpdateSkillGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSkillGroupResponse
       */
      Models::UpdateSkillGroupResponse updateSkillGroupWithOptions(const Models::UpdateSkillGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the skill group information in the Cloud Customer Service System based on the AICCS instance ID and skill group ID. You can update the description and display name of the skill group.
       *
       * @description - This operation does not support updating the skill group ID or skill group name.
       * - After the update, you can call the [QuerySkillGroups](https://www.alibabacloud.com/help/en/aiccs/developer-reference/api-aiccs-2019-10-15-queryskillgroups) operation to query the skill group information.
       * - To obtain the AICCS instance ID and skill group ID, refer to the instructions in the [Request parameters](#api-detail-35) section.
       * ### QPS limits
       * - Call frequency per user: Not throttled.
       * - API frequency: 1,000 calls per second.
       * > If the total number of calls from multiple users exceeds the API frequency, throttling is triggered.
       *
       * @param request UpdateSkillGroupRequest
       * @return UpdateSkillGroupResponse
       */
      Models::UpdateSkillGroupResponse updateSkillGroup(const Models::UpdateSkillGroupRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Aiccs20191015
#endif
