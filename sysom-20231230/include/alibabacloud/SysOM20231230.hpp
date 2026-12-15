// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_SYSOM20231230_HPP_
#define ALIBABACLOUD_SYSOM20231230_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/SysOM20231230Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/SysOM20231230.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SysOM20231230
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Authorizes SysOM to diagnose ECS instances within the current account. You can call the InvokeDiagnosis operation to initiate a diagnosis for a specific ECS instance only after you call this operation to grant the authorization.
       *
       * @description >Notice: The diagnosis feature requires a service-linked role to be created for the Resource Access Management (RAM) user. When you call this operation, the system automatically checks whether the service-linked role is created. If the service-linked role does not exist, the system automatically creates it. This requires the RAM user that calls this operation to have the ram:CreateServiceLinkedRole permission.</notice>
       * Take note of the following items when you call this operation to authorize SysOM to diagnose ECS instances:
       * - Each authorization is valid for 7 days. After 7 days, the authorization expires, and you must call this operation again to grant the authorization.
       * - If the SysOM service-linked role (AliyunServiceRoleForSysom) does not exist when you call this operation to grant the authorization, the system automatically creates it. This requires the RAM user that calls this operation to have the `ram:CreateServiceLinkedRole` permission.
       * - When you call this operation to authorize the diagnosis for a specific instance, the system automatically adds the `sysom:diagnosis` tag to the destination ECS instance. SysOM can diagnose only instances that have this tag.
       *
       * @param request AuthDiagnosisRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AuthDiagnosisResponse
       */
      Models::AuthDiagnosisResponse authDiagnosisWithOptions(const Models::AuthDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Authorizes SysOM to diagnose ECS instances within the current account. You can call the InvokeDiagnosis operation to initiate a diagnosis for a specific ECS instance only after you call this operation to grant the authorization.
       *
       * @description >Notice: The diagnosis feature requires a service-linked role to be created for the Resource Access Management (RAM) user. When you call this operation, the system automatically checks whether the service-linked role is created. If the service-linked role does not exist, the system automatically creates it. This requires the RAM user that calls this operation to have the ram:CreateServiceLinkedRole permission.</notice>
       * Take note of the following items when you call this operation to authorize SysOM to diagnose ECS instances:
       * - Each authorization is valid for 7 days. After 7 days, the authorization expires, and you must call this operation again to grant the authorization.
       * - If the SysOM service-linked role (AliyunServiceRoleForSysom) does not exist when you call this operation to grant the authorization, the system automatically creates it. This requires the RAM user that calls this operation to have the `ram:CreateServiceLinkedRole` permission.
       * - When you call this operation to authorize the diagnosis for a specific instance, the system automatically adds the `sysom:diagnosis` tag to the destination ECS instance. SysOM can diagnose only instances that have this tag.
       *
       * @param request AuthDiagnosisRequest
       * @return AuthDiagnosisResponse
       */
      Models::AuthDiagnosisResponse authDiagnosis(const Models::AuthDiagnosisRequest &request);

      /**
       * @summary Checks whether resources (clusters and nodes) support the current configuration.
       *
       * @description The instance list retrieved by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param request CheckAgentConfigSupportedRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckAgentConfigSupportedResponse
       */
      Models::CheckAgentConfigSupportedResponse checkAgentConfigSupportedWithOptions(const Models::CheckAgentConfigSupportedRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether resources (clusters and nodes) support the current configuration.
       *
       * @description The instance list retrieved by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param request CheckAgentConfigSupportedRequest
       * @return CheckAgentConfigSupportedResponse
       */
      Models::CheckAgentConfigSupportedResponse checkAgentConfigSupported(const Models::CheckAgentConfigSupportedRequest &request);

      /**
       * @summary Checks whether the target instance is supported by SysOM.
       *
       * @description The instance list obtained by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param request CheckInstanceSupportRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckInstanceSupportResponse
       */
      Models::CheckInstanceSupportResponse checkInstanceSupportWithOptions(const Models::CheckInstanceSupportRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether the target instance is supported by SysOM.
       *
       * @description The instance list obtained by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param request CheckInstanceSupportRequest
       * @return CheckInstanceSupportResponse
       */
      Models::CheckInstanceSupportResponse checkInstanceSupport(const Models::CheckInstanceSupportRequest &request);

      /**
       * @summary Streams responses from the high CPU agent.
       *
       * @param request CpuHighAgentStreamResponseRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CpuHighAgentStreamResponseResponse
       */
      FutureGenerator<Models::CpuHighAgentStreamResponseResponse> cpuHighAgentStreamResponseWithSSE(const Models::CpuHighAgentStreamResponseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Streams responses from the high CPU agent.
       *
       * @param request CpuHighAgentStreamResponseRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CpuHighAgentStreamResponseResponse
       */
      Models::CpuHighAgentStreamResponseResponse cpuHighAgentStreamResponseWithOptions(const Models::CpuHighAgentStreamResponseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Streams responses from the high CPU agent.
       *
       * @param request CpuHighAgentStreamResponseRequest
       * @return CpuHighAgentStreamResponseResponse
       */
      Models::CpuHighAgentStreamResponseResponse cpuHighAgentStreamResponse(const Models::CpuHighAgentStreamResponseRequest &request);

      /**
       * @summary Creates a component configuration.
       *
       * @param request CreateAgentConfigRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgentConfigResponse
       */
      Models::CreateAgentConfigResponse createAgentConfigWithOptions(const Models::CreateAgentConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a component configuration.
       *
       * @param request CreateAgentConfigRequest
       * @return CreateAgentConfigResponse
       */
      Models::CreateAgentConfigResponse createAgentConfig(const Models::CreateAgentConfigRequest &request);

      /**
       * @summary Creates a contact for alert notifications.
       *
       * @param request CreateAlertDestinationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAlertDestinationResponse
       */
      Models::CreateAlertDestinationResponse createAlertDestinationWithOptions(const Models::CreateAlertDestinationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a contact for alert notifications.
       *
       * @param request CreateAlertDestinationRequest
       * @return CreateAlertDestinationResponse
       */
      Models::CreateAlertDestinationResponse createAlertDestination(const Models::CreateAlertDestinationRequest &request);

      /**
       * @summary Creates an alert push policy.
       *
       * @param request CreateAlertStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAlertStrategyResponse
       */
      Models::CreateAlertStrategyResponse createAlertStrategyWithOptions(const Models::CreateAlertStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an alert push policy.
       *
       * @param request CreateAlertStrategyRequest
       * @return CreateAlertStrategyResponse
       */
      Models::CreateAlertStrategyResponse createAlertStrategy(const Models::CreateAlertStrategyRequest &request);

      /**
       * @summary Creates a VPC endpoint connection for a cluster.
       *
       * @description - Must be used with the call_sseapi operation in the aliyun-tea-openapi-inner package.
       * - Populate the parameters according to the input parameters of the general LLM service, convert the parameters to a string, and assign the string to llmParamString.
       * - Convert the returned string to a dictionary before use. Refer to the response format of the general LLM service.
       *
       * @param request CreateClusterVpcEndpointConnectionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateClusterVpcEndpointConnectionResponse
       */
      Models::CreateClusterVpcEndpointConnectionResponse createClusterVpcEndpointConnectionWithOptions(const Models::CreateClusterVpcEndpointConnectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a VPC endpoint connection for a cluster.
       *
       * @description - Must be used with the call_sseapi operation in the aliyun-tea-openapi-inner package.
       * - Populate the parameters according to the input parameters of the general LLM service, convert the parameters to a string, and assign the string to llmParamString.
       * - Convert the returned string to a dictionary before use. Refer to the response format of the general LLM service.
       *
       * @param request CreateClusterVpcEndpointConnectionRequest
       * @return CreateClusterVpcEndpointConnectionResponse
       */
      Models::CreateClusterVpcEndpointConnectionResponse createClusterVpcEndpointConnection(const Models::CreateClusterVpcEndpointConnectionRequest &request);

      /**
       * @summary Creates a Copilot session.
       *
       * @description - This operation only creates a session. It does not send messages or trigger agent execution.
       * - After the session is created, use the returned sessionId to call GenerateCopilotStreamResponse to send messages.
       * - The session ID is generated by the server and cannot be specified by the caller.
       * - Each successful call creates an independent session. This operation does not provide client-side idempotency parameters. Repeated calls may create multiple sessions.
       *
       * @param request CreateCopilotSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCopilotSessionResponse
       */
      Models::CreateCopilotSessionResponse createCopilotSessionWithOptions(const Models::CreateCopilotSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Copilot session.
       *
       * @description - This operation only creates a session. It does not send messages or trigger agent execution.
       * - After the session is created, use the returned sessionId to call GenerateCopilotStreamResponse to send messages.
       * - The session ID is generated by the server and cannot be specified by the caller.
       * - Each successful call creates an independent session. This operation does not provide client-side idempotency parameters. Repeated calls may create multiple sessions.
       *
       * @param request CreateCopilotSessionRequest
       * @return CreateCopilotSessionResponse
       */
      Models::CreateCopilotSessionResponse createCopilotSession(const Models::CreateCopilotSessionRequest &request);

      /**
       * @summary Creates a SysOM instance inspection.
       *
       * @param request CreateInstanceInspectionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInstanceInspectionResponse
       */
      Models::CreateInstanceInspectionResponse createInstanceInspectionWithOptions(const Models::CreateInstanceInspectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a SysOM instance inspection.
       *
       * @param request CreateInstanceInspectionRequest
       * @return CreateInstanceInspectionResponse
       */
      Models::CreateInstanceInspectionResponse createInstanceInspection(const Models::CreateInstanceInspectionRequest &request);

      /**
       * @summary Creates an intelligent breakdown diagnostic task to diagnose the vmcore or dmesg log files specified in the parameters.
       *
       * @param request CreateVmcoreDiagnosisTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVmcoreDiagnosisTaskResponse
       */
      Models::CreateVmcoreDiagnosisTaskResponse createVmcoreDiagnosisTaskWithOptions(const Models::CreateVmcoreDiagnosisTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an intelligent breakdown diagnostic task to diagnose the vmcore or dmesg log files specified in the parameters.
       *
       * @param request CreateVmcoreDiagnosisTaskRequest
       * @return CreateVmcoreDiagnosisTaskResponse
       */
      Models::CreateVmcoreDiagnosisTaskResponse createVmcoreDiagnosisTask(const Models::CreateVmcoreDiagnosisTaskRequest &request);

      /**
       * @summary Deletes a component configuration.
       *
       * @param request DeleteAgentConfigRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgentConfigResponse
       */
      Models::DeleteAgentConfigResponse deleteAgentConfigWithOptions(const Models::DeleteAgentConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a component configuration.
       *
       * @param request DeleteAgentConfigRequest
       * @return DeleteAgentConfigResponse
       */
      Models::DeleteAgentConfigResponse deleteAgentConfig(const Models::DeleteAgentConfigRequest &request);

      /**
       * @summary Deletes an alert contact.
       *
       * @param request DeleteAlertDestinationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAlertDestinationResponse
       */
      Models::DeleteAlertDestinationResponse deleteAlertDestinationWithOptions(const Models::DeleteAlertDestinationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an alert contact.
       *
       * @param request DeleteAlertDestinationRequest
       * @return DeleteAlertDestinationResponse
       */
      Models::DeleteAlertDestinationResponse deleteAlertDestination(const Models::DeleteAlertDestinationRequest &request);

      /**
       * @summary Deletes an alert push policy.
       *
       * @param request DeleteAlertStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAlertStrategyResponse
       */
      Models::DeleteAlertStrategyResponse deleteAlertStrategyWithOptions(const Models::DeleteAlertStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an alert push policy.
       *
       * @param request DeleteAlertStrategyRequest
       * @return DeleteAlertStrategyResponse
       */
      Models::DeleteAlertStrategyResponse deleteAlertStrategy(const Models::DeleteAlertStrategyRequest &request);

      /**
       * @summary Deletes a specified Copilot session.
       *
       * @description - You can only delete sessions that belong to the current user.
       * - You cannot delete a session if it has an ongoing execution. Send `action=stop` by calling the GenerateCopilotStreamResponse operation first, and delete the session after you confirm that the execution has ended.
       * - After a session is deleted, you can no longer retrieve the session or its history by calling session query operations.
       * - An error is returned if the session does not exist or does not belong to the current user. Success is not guaranteed for repeated deletions of the same session.
       * - Deleting a session does not revoke executed operations or delete the scheduled task that created the session.
       *
       * @param request DeleteCopilotSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCopilotSessionResponse
       */
      Models::DeleteCopilotSessionResponse deleteCopilotSessionWithOptions(const Models::DeleteCopilotSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified Copilot session.
       *
       * @description - You can only delete sessions that belong to the current user.
       * - You cannot delete a session if it has an ongoing execution. Send `action=stop` by calling the GenerateCopilotStreamResponse operation first, and delete the session after you confirm that the execution has ended.
       * - After a session is deleted, you can no longer retrieve the session or its history by calling session query operations.
       * - An error is returned if the session does not exist or does not belong to the current user. Success is not guaranteed for repeated deletions of the same session.
       * - Deleting a session does not revoke executed operations or delete the scheduled task that created the session.
       *
       * @param request DeleteCopilotSessionRequest
       * @return DeleteCopilotSessionResponse
       */
      Models::DeleteCopilotSessionResponse deleteCopilotSession(const Models::DeleteCopilotSessionRequest &request);

      /**
       * @summary Queries metrics.
       *
       * @description The instance list obtained by this API operation contains only the machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param request DescribeMetricListRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMetricListResponse
       */
      Models::DescribeMetricListResponse describeMetricListWithOptions(const Models::DescribeMetricListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries metrics.
       *
       * @description The instance list obtained by this API operation contains only the machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param request DescribeMetricListRequest
       * @return DescribeMetricListResponse
       */
      Models::DescribeMetricListResponse describeMetricList(const Models::DescribeMetricListRequest &request);

      /**
       * @summary Retrieves the response from the Copilot service.
       *
       * @description - Populate the parameters according to the standard LLM service input parameters, convert them to a string, and assign the string to llmParamString.
       * - Convert the returned string data to a dictionary before use. Refer to the standard LLM service response format.
       *
       * @param request GenerateCopilotResponseRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateCopilotResponseResponse
       */
      Models::GenerateCopilotResponseResponse generateCopilotResponseWithOptions(const Models::GenerateCopilotResponseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the response from the Copilot service.
       *
       * @description - Populate the parameters according to the standard LLM service input parameters, convert them to a string, and assign the string to llmParamString.
       * - Convert the returned string data to a dictionary before use. Refer to the standard LLM service response format.
       *
       * @param request GenerateCopilotResponseRequest
       * @return GenerateCopilotResponseResponse
       */
      Models::GenerateCopilotResponseResponse generateCopilotResponse(const Models::GenerateCopilotResponseRequest &request);

      /**
       * @summary Calls the streaming Copilot service API.
       *
       * @description - Must be used in conjunction with the call_sseapi method of the aliyun-tea-openapi-inner package.
       * - Populate the parameters based on the standard LLM service input parameters, convert them to a string, and assign the string to llmParamString.
       * - Convert the returned string data to a dictionary before use. Refer to the standard LLM service response format.
       *
       * @param request GenerateCopilotStreamResponseRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateCopilotStreamResponseResponse
       */
      FutureGenerator<Models::GenerateCopilotStreamResponseResponse> generateCopilotStreamResponseWithSSE(const Models::GenerateCopilotStreamResponseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls the streaming Copilot service API.
       *
       * @description - Must be used in conjunction with the call_sseapi method of the aliyun-tea-openapi-inner package.
       * - Populate the parameters based on the standard LLM service input parameters, convert them to a string, and assign the string to llmParamString.
       * - Convert the returned string data to a dictionary before use. Refer to the standard LLM service response format.
       *
       * @param request GenerateCopilotStreamResponseRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateCopilotStreamResponseResponse
       */
      Models::GenerateCopilotStreamResponseResponse generateCopilotStreamResponseWithOptions(const Models::GenerateCopilotStreamResponseRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls the streaming Copilot service API.
       *
       * @description - Must be used in conjunction with the call_sseapi method of the aliyun-tea-openapi-inner package.
       * - Populate the parameters based on the standard LLM service input parameters, convert them to a string, and assign the string to llmParamString.
       * - Convert the returned string data to a dictionary before use. Refer to the standard LLM service response format.
       *
       * @param request GenerateCopilotStreamResponseRequest
       * @return GenerateCopilotStreamResponseResponse
       */
      Models::GenerateCopilotStreamResponseResponse generateCopilotStreamResponse(const Models::GenerateCopilotStreamResponseRequest &request);

      /**
       * @summary Retrieves the AI Infra analysis results.
       *
       * @param request GetAIQueryResultRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAIQueryResultResponse
       */
      Models::GetAIQueryResultResponse getAIQueryResultWithOptions(const Models::GetAIQueryResultRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the AI Infra analysis results.
       *
       * @param request GetAIQueryResultRequest
       * @return GetAIQueryResultResponse
       */
      Models::GetAIQueryResultResponse getAIQueryResult(const Models::GetAIQueryResultRequest &request);

      /**
       * @summary Retrieves the number of unhandled (undiagnosed) anomaly events at different levels for nodes or pods.
       *
       * @param request GetAbnormalEventsCountRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAbnormalEventsCountResponse
       */
      Models::GetAbnormalEventsCountResponse getAbnormalEventsCountWithOptions(const Models::GetAbnormalEventsCountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the number of unhandled (undiagnosed) anomaly events at different levels for nodes or pods.
       *
       * @param request GetAbnormalEventsCountRequest
       * @return GetAbnormalEventsCountResponse
       */
      Models::GetAbnormalEventsCountResponse getAbnormalEventsCount(const Models::GetAbnormalEventsCountRequest &request);

      /**
       * @summary Retrieves the details of a specific component.
       *
       * @param request GetAgentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentResponse
       */
      Models::GetAgentResponse getAgentWithOptions(const Models::GetAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specific component.
       *
       * @param request GetAgentRequest
       * @return GetAgentResponse
       */
      Models::GetAgentResponse getAgent(const Models::GetAgentRequest &request);

      /**
       * @summary Retrieves the component configuration.
       *
       * @param request GetAgentConfigRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentConfigResponse
       */
      Models::GetAgentConfigResponse getAgentConfigWithOptions(const Models::GetAgentConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the component configuration.
       *
       * @param request GetAgentConfigRequest
       * @return GetAgentConfigResponse
       */
      Models::GetAgentConfigResponse getAgentConfig(const Models::GetAgentConfigRequest &request);

      /**
       * @summary Retrieves the execution status of an agent installation task.
       *
       * @param request GetAgentTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentTaskResponse
       */
      Models::GetAgentTaskResponse getAgentTaskWithOptions(const Models::GetAgentTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the execution status of an agent installation task.
       *
       * @param request GetAgentTaskRequest
       * @return GetAgentTaskResponse
       */
      Models::GetAgentTaskResponse getAgentTask(const Models::GetAgentTaskRequest &request);

      /**
       * @summary Retrieves the diagnostic results.
       *
       * @description The diagnostic process is asynchronous. Therefore, when you call this operation, the diagnosis may still be in progress. You can check the `data.status` field in the response to determine the status. If `data.status` is `Success`, the diagnosis is successful, and you can read the diagnostic results from `data.result`.
       *
       * @param request GetAifgResultRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAifgResultResponse
       */
      Models::GetAifgResultResponse getAifgResultWithOptions(const Models::GetAifgResultRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the diagnostic results.
       *
       * @description The diagnostic process is asynchronous. Therefore, when you call this operation, the diagnosis may still be in progress. You can check the `data.status` field in the response to determine the status. If `data.status` is `Success`, the diagnosis is successful, and you can read the diagnostic results from `data.result`.
       *
       * @param request GetAifgResultRequest
       * @return GetAifgResultResponse
       */
      Models::GetAifgResultResponse getAifgResult(const Models::GetAifgResultRequest &request);

      /**
       * @summary Retrieves the URL of the diagnostic result.
       *
       * @description The diagnostic process is asynchronous. Therefore, when you call this operation, the diagnosis may still be in progress. You can check the `data.status` field in the response to determine the status. If `data.status == Success`, the diagnosis is successful, and you can read the diagnostic result from `data.result`.
       *
       * @param request GetAifgUrlRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAifgUrlResponse
       */
      Models::GetAifgUrlResponse getAifgUrlWithOptions(const Models::GetAifgUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the URL of the diagnostic result.
       *
       * @description The diagnostic process is asynchronous. Therefore, when you call this operation, the diagnosis may still be in progress. You can check the `data.status` field in the response to determine the status. If `data.status == Success`, the diagnosis is successful, and you can read the diagnostic result from `data.result`.
       *
       * @param request GetAifgUrlRequest
       * @return GetAifgUrlResponse
       */
      Models::GetAifgUrlResponse getAifgUrl(const Models::GetAifgUrlRequest &request);

      /**
       * @summary Retrieves the information about a specified alert contact.
       *
       * @param request GetAlertDestinationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAlertDestinationResponse
       */
      Models::GetAlertDestinationResponse getAlertDestinationWithOptions(const Models::GetAlertDestinationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information about a specified alert contact.
       *
       * @param request GetAlertDestinationRequest
       * @return GetAlertDestinationResponse
       */
      Models::GetAlertDestinationResponse getAlertDestination(const Models::GetAlertDestinationRequest &request);

      /**
       * @summary Retrieves an alert policy for a user based on the policy ID.
       *
       * @param request GetAlertStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAlertStrategyResponse
       */
      Models::GetAlertStrategyResponse getAlertStrategyWithOptions(const Models::GetAlertStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves an alert policy for a user based on the policy ID.
       *
       * @param request GetAlertStrategyRequest
       * @return GetAlertStrategyResponse
       */
      Models::GetAlertStrategyResponse getAlertStrategy(const Models::GetAlertStrategyRequest &request);

      /**
       * @summary Retrieves the configuration information based on the configuration name.
       *
       * @param request GetConfigByNameRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetConfigByNameResponse
       */
      Models::GetConfigByNameResponse getConfigByNameWithOptions(const Models::GetConfigByNameRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the configuration information based on the configuration name.
       *
       * @param request GetConfigByNameRequest
       * @return GetConfigByNameResponse
       */
      Models::GetConfigByNameResponse getConfigByName(const Models::GetConfigByNameRequest &request);

      /**
       * @summary Retrieves the historical chat records of Copilot.
       *
       * @param request GetCopilotHistoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCopilotHistoryResponse
       */
      Models::GetCopilotHistoryResponse getCopilotHistoryWithOptions(const Models::GetCopilotHistoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the historical chat records of Copilot.
       *
       * @param request GetCopilotHistoryRequest
       * @return GetCopilotHistoryResponse
       */
      Models::GetCopilotHistoryResponse getCopilotHistory(const Models::GetCopilotHistoryRequest &request);

      /**
       * @summary Retrieves the Copilot session and execution status.
       *
       * @description - You can only query sessions of the current user, one session at a time.
       * - Returns session details and execution summaries, but does not return chat content. To query historical messages and events, call ListCopilotSessionMessages.
       * - The status of the session indicates whether it is archived. To determine whether it is being executed, read activeTurn.
       * - lastTurn indicates the most recent execution, which may not have finished. During execution, activeTurn and lastTurn can point to the same execution turn.
       * - An error is returned if the session does not exist, has been deleted, or does not belong to the current user.
       *
       * @param request GetCopilotSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCopilotSessionResponse
       */
      Models::GetCopilotSessionResponse getCopilotSessionWithOptions(const string &sessionId, const Models::GetCopilotSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the Copilot session and execution status.
       *
       * @description - You can only query sessions of the current user, one session at a time.
       * - Returns session details and execution summaries, but does not return chat content. To query historical messages and events, call ListCopilotSessionMessages.
       * - The status of the session indicates whether it is archived. To determine whether it is being executed, read activeTurn.
       * - lastTurn indicates the most recent execution, which may not have finished. During execution, activeTurn and lastTurn can point to the same execution turn.
       * - An error is returned if the session does not exist, has been deleted, or does not belong to the current user.
       *
       * @param request GetCopilotSessionRequest
       * @return GetCopilotSessionResponse
       */
      Models::GetCopilotSessionResponse getCopilotSession(const string &sessionId, const Models::GetCopilotSessionRequest &request);

      /**
       * @summary Queries the hotfixes and compatible packages for CVEs.
       *
       * @description Queries published hotfixes in batches by CVE ID. You can filter the results by full kernel version.
       *
       * @param request GetCveHotfixRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCveHotfixResponse
       */
      Models::GetCveHotfixResponse getCveHotfixWithOptions(const Models::GetCveHotfixRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the hotfixes and compatible packages for CVEs.
       *
       * @description Queries published hotfixes in batches by CVE ID. You can filter the results by full kernel version.
       *
       * @param request GetCveHotfixRequest
       * @return GetCveHotfixResponse
       */
      Models::GetCveHotfixResponse getCveHotfix(const Models::GetCveHotfixRequest &request);

      /**
       * @summary Retrieves the diagnostic results.
       *
       * @description The diagnostic process is asynchronous. Therefore, when you call this operation, the diagnosis may still be running. You can check the data.status field in the response to determine the status. If data.status is Success, the diagnosis is successful, and you can read the diagnostic results from data.result.
       *
       * @param request GetDiagnosisResultRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDiagnosisResultResponse
       */
      Models::GetDiagnosisResultResponse getDiagnosisResultWithOptions(const Models::GetDiagnosisResultRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the diagnostic results.
       *
       * @description The diagnostic process is asynchronous. Therefore, when you call this operation, the diagnosis may still be running. You can check the data.status field in the response to determine the status. If data.status is Success, the diagnosis is successful, and you can read the diagnostic results from data.result.
       *
       * @param request GetDiagnosisResultRequest
       * @return GetDiagnosisResultResponse
       */
      Models::GetDiagnosisResultResponse getDiagnosisResult(const Models::GetDiagnosisResultRequest &request);

      /**
       * @summary Retrieves the list of parameters for a GPU cluster.
       *
       * @description After the component is installed for the target ACK cluster:
       * 1. Upon initial management of the cluster, the component is installed on all ECS instances currently in the cluster. If the cluster contains more than 50 nodes, only 50 nodes are processed in the first batch.
       * 2. The operating system console periodically checks the scaling status of the managed cluster. When a new ECS instance is added to the cluster, the console automatically installs the component on the instance without user intervention.
       *
       * @param request GetGpuClusterArgsOptionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGpuClusterArgsOptionsResponse
       */
      Models::GetGpuClusterArgsOptionsResponse getGpuClusterArgsOptionsWithOptions(const Models::GetGpuClusterArgsOptionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of parameters for a GPU cluster.
       *
       * @description After the component is installed for the target ACK cluster:
       * 1. Upon initial management of the cluster, the component is installed on all ECS instances currently in the cluster. If the cluster contains more than 50 nodes, only 50 nodes are processed in the first batch.
       * 2. The operating system console periodically checks the scaling status of the managed cluster. When a new ECS instance is added to the cluster, the console automatically installs the component on the instance without user intervention.
       *
       * @param request GetGpuClusterArgsOptionsRequest
       * @return GetGpuClusterArgsOptionsResponse
       */
      Models::GetGpuClusterArgsOptionsResponse getGpuClusterArgsOptions(const Models::GetGpuClusterArgsOptionsRequest &request);

      /**
       * @summary Retrieves a list of GPU cluster alerts.
       *
       * @description After the component is installed for the target ACK cluster:
       * 1. When the cluster is initially managed, the component is installed on all existing ECS instances in the cluster. If the cluster contains more than 50 nodes, the component is installed on only 50 nodes in the first batch.
       * 2. The operating system console periodically checks the scaling status of the managed cluster. When new ECS instances are added to the cluster, the console automatically installs the component on them without user intervention.
       *
       * @param request GetGpuClusterListAlarmRecordRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGpuClusterListAlarmRecordResponse
       */
      Models::GetGpuClusterListAlarmRecordResponse getGpuClusterListAlarmRecordWithOptions(const Models::GetGpuClusterListAlarmRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of GPU cluster alerts.
       *
       * @description After the component is installed for the target ACK cluster:
       * 1. When the cluster is initially managed, the component is installed on all existing ECS instances in the cluster. If the cluster contains more than 50 nodes, the component is installed on only 50 nodes in the first batch.
       * 2. The operating system console periodically checks the scaling status of the managed cluster. When new ECS instances are added to the cluster, the console automatically installs the component on them without user intervention.
       *
       * @param request GetGpuClusterListAlarmRecordRequest
       * @return GetGpuClusterListAlarmRecordResponse
       */
      Models::GetGpuClusterListAlarmRecordResponse getGpuClusterListAlarmRecord(const Models::GetGpuClusterListAlarmRecordRequest &request);

      /**
       * @summary Retrieves the topology of a GPU cluster.
       *
       * @description After you install the component for the target ACK cluster:
       * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, only 50 nodes are installed in the first batch.
       * 2. The operating system console periodically checks the scaling status of the managed cluster. When a new ECS instance is added to the cluster, the operating system console automatically installs the component on the instance without user intervention.
       *
       * @param request GetGpuClusterTopologyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGpuClusterTopologyResponse
       */
      Models::GetGpuClusterTopologyResponse getGpuClusterTopologyWithOptions(const Models::GetGpuClusterTopologyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the topology of a GPU cluster.
       *
       * @description After you install the component for the target ACK cluster:
       * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, only 50 nodes are installed in the first batch.
       * 2. The operating system console periodically checks the scaling status of the managed cluster. When a new ECS instance is added to the cluster, the operating system console automatically installs the component on the instance without user intervention.
       *
       * @param request GetGpuClusterTopologyRequest
       * @return GetGpuClusterTopologyResponse
       */
      Models::GetGpuClusterTopologyResponse getGpuClusterTopology(const Models::GetGpuClusterTopologyRequest &request);

      /**
       * @summary Retrieves the proportion of node and Pod health statuses over a specified period.
       *
       * @param request GetHealthPercentageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHealthPercentageResponse
       */
      Models::GetHealthPercentageResponse getHealthPercentageWithOptions(const Models::GetHealthPercentageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the proportion of node and Pod health statuses over a specified period.
       *
       * @param request GetHealthPercentageRequest
       * @return GetHealthPercentageResponse
       */
      Models::GetHealthPercentageResponse getHealthPercentage(const Models::GetHealthPercentageRequest &request);

      /**
       * @summary Retrieves the number of nodes or pods in a cluster.
       *
       * @param request GetHostCountRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHostCountResponse
       */
      Models::GetHostCountResponse getHostCountWithOptions(const Models::GetHostCountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the number of nodes or pods in a cluster.
       *
       * @param request GetHostCountRequest
       * @return GetHostCountResponse
       */
      Models::GetHostCountResponse getHostCount(const Models::GetHostCountRequest &request);

      /**
       * @summary Retrieves a list of fields for an instance.
       *
       * @param request GetHotSpotUniqListRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotSpotUniqListResponse
       */
      Models::GetHotSpotUniqListResponse getHotSpotUniqListWithOptions(const Models::GetHotSpotUniqListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of fields for an instance.
       *
       * @param request GetHotSpotUniqListRequest
       * @return GetHotSpotUniqListResponse
       */
      Models::GetHotSpotUniqListResponse getHotSpotUniqList(const Models::GetHotSpotUniqListRequest &request);

      /**
       * @summary Queries the status of an asynchronous CVE hotfix task.
       *
       * @description The hotfix task process is asynchronous. When you call this operation, the task may still be running. You can check the `data.status` field in the response to determine the task status. If `data.status` is `Success`, the task succeeded, and you can obtain the task result from the `data.result` field.
       *
       * @param request GetHotfixTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotfixTaskResponse
       */
      Models::GetHotfixTaskResponse getHotfixTaskWithOptions(const Models::GetHotfixTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of an asynchronous CVE hotfix task.
       *
       * @description The hotfix task process is asynchronous. When you call this operation, the task may still be running. You can check the `data.status` field in the response to determine the task status. If `data.status` is `Success`, the task succeeded, and you can obtain the task result from the `data.result` field.
       *
       * @param request GetHotfixTaskRequest
       * @return GetHotfixTaskResponse
       */
      Models::GetHotfixTaskResponse getHotfixTask(const Models::GetHotfixTaskRequest &request);

      /**
       * @summary Retrieves hotspot analysis results.
       *
       * @param request GetHotspotAnalysisRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotspotAnalysisResponse
       */
      Models::GetHotspotAnalysisResponse getHotspotAnalysisWithOptions(const Models::GetHotspotAnalysisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves hotspot analysis results.
       *
       * @param request GetHotspotAnalysisRequest
       * @return GetHotspotAnalysisResponse
       */
      Models::GetHotspotAnalysisResponse getHotspotAnalysis(const Models::GetHotspotAnalysisRequest &request);

      /**
       * @summary Retrieves the hot spot comparison tracking results.
       *
       * @param request GetHotspotCompareRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotspotCompareResponse
       */
      Models::GetHotspotCompareResponse getHotspotCompareWithOptions(const Models::GetHotspotCompareRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the hot spot comparison tracking results.
       *
       * @param request GetHotspotCompareRequest
       * @return GetHotspotCompareResponse
       */
      Models::GetHotspotCompareResponse getHotspotCompare(const Models::GetHotspotCompareRequest &request);

      /**
       * @summary Retrieves a list of hot spot instances.
       *
       * @param request GetHotspotInstanceListRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotspotInstanceListResponse
       */
      Models::GetHotspotInstanceListResponse getHotspotInstanceListWithOptions(const Models::GetHotspotInstanceListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of hot spot instances.
       *
       * @param request GetHotspotInstanceListRequest
       * @return GetHotspotInstanceListResponse
       */
      Models::GetHotspotInstanceListResponse getHotspotInstanceList(const Models::GetHotspotInstanceListRequest &request);

      /**
       * @summary Retrieves the list of PIDs for an instance.
       *
       * @param request GetHotspotPidListRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotspotPidListResponse
       */
      Models::GetHotspotPidListResponse getHotspotPidListWithOptions(const Models::GetHotspotPidListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of PIDs for an instance.
       *
       * @param request GetHotspotPidListRequest
       * @return GetHotspotPidListResponse
       */
      Models::GetHotspotPidListResponse getHotspotPidList(const Models::GetHotspotPidListRequest &request);

      /**
       * @summary Retrieves hot spot tracking results.
       *
       * @param request GetHotspotTrackingRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotspotTrackingResponse
       */
      Models::GetHotspotTrackingResponse getHotspotTrackingWithOptions(const Models::GetHotspotTrackingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves hot spot tracking results.
       *
       * @param request GetHotspotTrackingRequest
       * @return GetHotspotTrackingResponse
       */
      Models::GetHotspotTrackingResponse getHotspotTracking(const Models::GetHotspotTrackingRequest &request);

      /**
       * @summary Retrieves the SysOM inspection report.
       *
       * @param request GetInspectionReportRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInspectionReportResponse
       */
      Models::GetInspectionReportResponse getInspectionReportWithOptions(const Models::GetInspectionReportRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the SysOM inspection report.
       *
       * @param request GetInspectionReportRequest
       * @return GetInspectionReportResponse
       */
      Models::GetInspectionReportResponse getInspectionReport(const Models::GetInspectionReportRequest &request);

      /**
       * @summary Retrieves the real-time health score of a cluster or node.
       *
       * @param request GetInstantScoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstantScoreResponse
       */
      Models::GetInstantScoreResponse getInstantScoreWithOptions(const Models::GetInstantScoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the real-time health score of a cluster or node.
       *
       * @param request GetInstantScoreRequest
       * @return GetInstantScoreResponse
       */
      Models::GetInstantScoreResponse getInstantScore(const Models::GetInstantScoreRequest &request);

      /**
       * @summary Retrieves a list of GPU clusters.
       *
       * @description After you install the component for the target ACK cluster:
       * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, the component is installed on only 50 nodes in the first batch.
       * 2. The operating system console periodically checks the scaling status of the managed cluster. If a new ECS instance is added to the cluster, the operating system console automatically installs the component on the instance without user intervention.
       *
       * @param request GetListGpuClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetListGpuClusterResponse
       */
      Models::GetListGpuClusterResponse getListGpuClusterWithOptions(const Models::GetListGpuClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of GPU clusters.
       *
       * @description After you install the component for the target ACK cluster:
       * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, the component is installed on only 50 nodes in the first batch.
       * 2. The operating system console periodically checks the scaling status of the managed cluster. If a new ECS instance is added to the cluster, the operating system console automatically installs the component on the instance without user intervention.
       *
       * @param request GetListGpuClusterRequest
       * @return GetListGpuClusterResponse
       */
      Models::GetListGpuClusterResponse getListGpuCluster(const Models::GetListGpuClusterRequest &request);

      /**
       * @summary Retrieves a list of AI Infra analysis records.
       *
       * @description After you install the component for the target ACK cluster:
       * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, the component is installed on only 50 nodes in the first batch.
       * 2. The operating system console periodically checks the scaling status of the managed cluster. If a new ECS instance is added to the cluster, the console automatically installs the component on the instance without user intervention.
       *
       * @param request GetListRecordRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetListRecordResponse
       */
      Models::GetListRecordResponse getListRecordWithOptions(const Models::GetListRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of AI Infra analysis records.
       *
       * @description After you install the component for the target ACK cluster:
       * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, the component is installed on only 50 nodes in the first batch.
       * 2. The operating system console periodically checks the scaling status of the managed cluster. If a new ECS instance is added to the cluster, the console automatically installs the component on the instance without user intervention.
       *
       * @param request GetListRecordRequest
       * @return GetListRecordResponse
       */
      Models::GetListRecordResponse getListRecord(const Models::GetListRecordRequest &request);

      /**
       * @summary Queries the proportion of node or pod anomalies in a cluster within a specified time range.
       *
       * @param request GetProblemPercentageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProblemPercentageResponse
       */
      Models::GetProblemPercentageResponse getProblemPercentageWithOptions(const Models::GetProblemPercentageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the proportion of node or pod anomalies in a cluster within a specified time range.
       *
       * @param request GetProblemPercentageRequest
       * @return GetProblemPercentageResponse
       */
      Models::GetProblemPercentageResponse getProblemPercentage(const Models::GetProblemPercentageRequest &request);

      /**
       * @summary Retrieves the health score trend.
       *
       * @param request GetRangeScoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRangeScoreResponse
       */
      Models::GetRangeScoreResponse getRangeScoreWithOptions(const Models::GetRangeScoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the health score trend.
       *
       * @param request GetRangeScoreRequest
       * @return GetRangeScoreResponse
       */
      Models::GetRangeScoreResponse getRangeScore(const Models::GetRangeScoreRequest &request);

      /**
       * @summary Retrieves the real-time resource usage of a cluster or node.
       *
       * @param request GetResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetResourcesResponse
       */
      Models::GetResourcesResponse getResourcesWithOptions(const Models::GetResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the real-time resource usage of a cluster or node.
       *
       * @param request GetResourcesRequest
       * @return GetResourcesResponse
       */
      Models::GetResourcesResponse getResources(const Models::GetResourcesRequest &request);

      /**
       * @summary Retrieves the configuration of feature modules.
       *
       * @description This operation retrieves the service configuration status.
       *
       * @param tmpReq GetServiceFuncStatusRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetServiceFuncStatusResponse
       */
      Models::GetServiceFuncStatusResponse getServiceFuncStatusWithOptions(const Models::GetServiceFuncStatusRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the configuration of feature modules.
       *
       * @description This operation retrieves the service configuration status.
       *
       * @param request GetServiceFuncStatusRequest
       * @return GetServiceFuncStatusResponse
       */
      Models::GetServiceFuncStatusResponse getServiceFuncStatus(const Models::GetServiceFuncStatusRequest &request);

      /**
       * @summary Queries the execution status and diagnostic results of a task based on the task ID.
       *
       * @param request GetVmcoreDiagnosisTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVmcoreDiagnosisTaskResponse
       */
      Models::GetVmcoreDiagnosisTaskResponse getVmcoreDiagnosisTaskWithOptions(const Models::GetVmcoreDiagnosisTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution status and diagnostic results of a task based on the task ID.
       *
       * @param request GetVmcoreDiagnosisTaskRequest
       * @return GetVmcoreDiagnosisTaskResponse
       */
      Models::GetVmcoreDiagnosisTaskResponse getVmcoreDiagnosisTask(const Models::GetVmcoreDiagnosisTaskRequest &request);

      /**
       * @summary Initializes SysOM to ensure that the service-linked role exists.
       *
       * @description Some SysOM API operations require role assumption based on the `AliyunServiceRoleForSysom` service-linked role. Therefore, you must call this operation to perform initialization and ensure that the service-linked role is created before you use SysOM features.
       * - `check_only`: If this parameter is set to true, the operation only checks whether the service-linked role exists and does not create it. If this parameter is set to false or left empty, the operation performs automatic creation of the service-linked role if it does not exist.
       * > 
       * > Note: When you initialize the role by calling the API operation, you are deemed to have agreed to the user agreement of the operating system console by default. For more information, refer to [Operating system console overview](https://www.alibabacloud.com/help/en/alinux/product-overview/os-console-overview) and [Alibaba Cloud service trial terms](https://terms.aliyun.com/legal-agreement/terms/suit_bu1_ali_cloud/suit_bu1_ali_cloud202001091714_51956.html).
       *
       * @param request InitialSysomRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return InitialSysomResponse
       */
      Models::InitialSysomResponse initialSysomWithOptions(const Models::InitialSysomRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initializes SysOM to ensure that the service-linked role exists.
       *
       * @description Some SysOM API operations require role assumption based on the `AliyunServiceRoleForSysom` service-linked role. Therefore, you must call this operation to perform initialization and ensure that the service-linked role is created before you use SysOM features.
       * - `check_only`: If this parameter is set to true, the operation only checks whether the service-linked role exists and does not create it. If this parameter is set to false or left empty, the operation performs automatic creation of the service-linked role if it does not exist.
       * > 
       * > Note: When you initialize the role by calling the API operation, you are deemed to have agreed to the user agreement of the operating system console by default. For more information, refer to [Operating system console overview](https://www.alibabacloud.com/help/en/alinux/product-overview/os-console-overview) and [Alibaba Cloud service trial terms](https://terms.aliyun.com/legal-agreement/terms/suit_bu1_ali_cloud/suit_bu1_ali_cloud202001091714_51956.html).
       *
       * @param request InitialSysomRequest
       * @return InitialSysomResponse
       */
      Models::InitialSysomResponse initialSysom(const Models::InitialSysomRequest &request);

      /**
       * @summary Installs an agent on specified instances.
       *
       * @description Calling this API operation to install an agent is asynchronous. After you call this operation, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
       *
       * @param request InstallAgentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallAgentResponse
       */
      Models::InstallAgentResponse installAgentWithOptions(const Models::InstallAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs an agent on specified instances.
       *
       * @description Calling this API operation to install an agent is asynchronous. After you call this operation, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
       *
       * @param request InstallAgentRequest
       * @return InstallAgentResponse
       */
      Models::InstallAgentResponse installAgent(const Models::InstallAgentRequest &request);

      /**
       * @summary Installs a component for a cluster.
       *
       * @description After you install a component for a target ACK cluster:
       * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, the component is installed on only 50 nodes in the first batch.
       * 2. The operating system console periodically checks the scaling status of the managed cluster. When a new ECS instance is added to the cluster, the operating system console automatically installs the component on the instance without user intervention.
       *
       * @param request InstallAgentForClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallAgentForClusterResponse
       */
      Models::InstallAgentForClusterResponse installAgentForClusterWithOptions(const Models::InstallAgentForClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs a component for a cluster.
       *
       * @description After you install a component for a target ACK cluster:
       * 1. When the cluster is managed for the first time, the component is installed on all existing ECS instances in the cluster. If the cluster has more than 50 nodes, the component is installed on only 50 nodes in the first batch.
       * 2. The operating system console periodically checks the scaling status of the managed cluster. When a new ECS instance is added to the cluster, the operating system console automatically installs the component on the instance without user intervention.
       *
       * @param request InstallAgentForClusterRequest
       * @return InstallAgentForClusterResponse
       */
      Models::InstallAgentForClusterResponse installAgentForCluster(const Models::InstallAgentForClusterRequest &request);

      /**
       * @summary Installs an agent on a specified instance.
       *
       * @description Installs an agent asynchronously. After the operation is called, a task ID is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
       *
       * @param request InstallAgentWithTypeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallAgentWithTypeResponse
       */
      Models::InstallAgentWithTypeResponse installAgentWithTypeWithOptions(const Models::InstallAgentWithTypeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs an agent on a specified instance.
       *
       * @description Installs an agent asynchronously. After the operation is called, a task ID is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
       *
       * @param request InstallAgentWithTypeRequest
       * @return InstallAgentWithTypeResponse
       */
      Models::InstallAgentWithTypeResponse installAgentWithType(const Models::InstallAgentWithTypeRequest &request);

      /**
       * @summary Installs CVE hotfixes asynchronously on specified instances.
       *
       * @description The call to this API operation to install the agent is asynchronous. After the call, a task_id is returned. You can use this ID to call the GetHotfixTask operation to query the execution status of the task.
       *
       * @param request InstallHotfixRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallHotfixResponse
       */
      Models::InstallHotfixResponse installHotfixWithOptions(const Models::InstallHotfixRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs CVE hotfixes asynchronously on specified instances.
       *
       * @description The call to this API operation to install the agent is asynchronous. After the call, a task_id is returned. You can use this ID to call the GetHotfixTask operation to query the execution status of the task.
       *
       * @param request InstallHotfixRequest
       * @return InstallHotfixResponse
       */
      Models::InstallHotfixResponse installHotfix(const Models::InstallHotfixRequest &request);

      /**
       * @summary Initiates diagnostics for exception items.
       *
       * @param request InvokeAnomalyDiagnosisRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return InvokeAnomalyDiagnosisResponse
       */
      Models::InvokeAnomalyDiagnosisResponse invokeAnomalyDiagnosisWithOptions(const Models::InvokeAnomalyDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates diagnostics for exception items.
       *
       * @param request InvokeAnomalyDiagnosisRequest
       * @return InvokeAnomalyDiagnosisResponse
       */
      Models::InvokeAnomalyDiagnosisResponse invokeAnomalyDiagnosis(const Models::InvokeAnomalyDiagnosisRequest &request);

      /**
       * @summary Initiates a diagnosis.
       *
       * @description The following requirements apply to diagnosing a target ECS instance:
       * - The target ECS instance must be in the Running state.
       * - Cloud Assistant must be installed on the target ECS instance. If it is not installed, refer to [Install the Cloud Assistant Agent](https://www.alibabacloud.com/help/en/ecs/user-guide/install-the-cloud-assistant-agent) to install it.
       * - You must call the AuthDiagnosis operation to authorize SysOM to diagnose the target ECS instance. If authorization is not granted, this operation directly fails.
       * - This operation depends on the SysOM service-linked role (AliyunServiceRoleForSysom) being created. This operation does not automatically create the service-linked role. If the role does not exist, you must first call AuthDiagnosis to grant authorization, which creates the service-linked role.
       *
       * @param request InvokeDiagnosisRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return InvokeDiagnosisResponse
       */
      Models::InvokeDiagnosisResponse invokeDiagnosisWithOptions(const Models::InvokeDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a diagnosis.
       *
       * @description The following requirements apply to diagnosing a target ECS instance:
       * - The target ECS instance must be in the Running state.
       * - Cloud Assistant must be installed on the target ECS instance. If it is not installed, refer to [Install the Cloud Assistant Agent](https://www.alibabacloud.com/help/en/ecs/user-guide/install-the-cloud-assistant-agent) to install it.
       * - You must call the AuthDiagnosis operation to authorize SysOM to diagnose the target ECS instance. If authorization is not granted, this operation directly fails.
       * - This operation depends on the SysOM service-linked role (AliyunServiceRoleForSysom) being created. This operation does not automatically create the service-linked role. If the role does not exist, you must first call AuthDiagnosis to grant authorization, which creates the service-linked role.
       *
       * @param request InvokeDiagnosisRequest
       * @return InvokeDiagnosisResponse
       */
      Models::InvokeDiagnosisResponse invokeDiagnosis(const Models::InvokeDiagnosisRequest &request);

      /**
       * @summary Retrieves the anomaly event information of a cluster, node, or Pod within a specified time period.
       *
       * @param request ListAbnormalyEventsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAbnormalyEventsResponse
       */
      Models::ListAbnormalyEventsResponse listAbnormalyEventsWithOptions(const Models::ListAbnormalyEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the anomaly event information of a cluster, node, or Pod within a specified time period.
       *
       * @param request ListAbnormalyEventsRequest
       * @return ListAbnormalyEventsResponse
       */
      Models::ListAbnormalyEventsResponse listAbnormalyEvents(const Models::ListAbnormalyEventsRequest &request);

      /**
       * @summary Lists the installation records of agents.
       *
       * @param request ListAgentInstallRecordsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentInstallRecordsResponse
       */
      Models::ListAgentInstallRecordsResponse listAgentInstallRecordsWithOptions(const Models::ListAgentInstallRecordsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the installation records of agents.
       *
       * @param request ListAgentInstallRecordsRequest
       * @return ListAgentInstallRecordsResponse
       */
      Models::ListAgentInstallRecordsResponse listAgentInstallRecords(const Models::ListAgentInstallRecordsRequest &request);

      /**
       * @summary Retrieves a list of agents.
       *
       * @param request ListAgentsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentsResponse
       */
      Models::ListAgentsResponse listAgentsWithOptions(const Models::ListAgentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of agents.
       *
       * @param request ListAgentsRequest
       * @return ListAgentsResponse
       */
      Models::ListAgentsResponse listAgents(const Models::ListAgentsRequest &request);

      /**
       * @summary Queries a list of diagnostic tasks.
       *
       * @description This operation retrieves a list of regions where the current user has machines managed by SysOM. If a user has ECS instances in a region but they are not managed by SysOM, the region will not appear in the API response.
       *
       * @param request ListAifgJobsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAifgJobsResponse
       */
      Models::ListAifgJobsResponse listAifgJobsWithOptions(const Models::ListAifgJobsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of diagnostic tasks.
       *
       * @description This operation retrieves a list of regions where the current user has machines managed by SysOM. If a user has ECS instances in a region but they are not managed by SysOM, the region will not appear in the API response.
       *
       * @param request ListAifgJobsRequest
       * @return ListAifgJobsResponse
       */
      Models::ListAifgJobsResponse listAifgJobs(const Models::ListAifgJobsRequest &request);

      /**
       * @summary Retrieves the list of alert contacts.
       *
       * @param request ListAlertDestinationsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertDestinationsResponse
       */
      Models::ListAlertDestinationsResponse listAlertDestinationsWithOptions(const Models::ListAlertDestinationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of alert contacts.
       *
       * @param request ListAlertDestinationsRequest
       * @return ListAlertDestinationsResponse
       */
      Models::ListAlertDestinationsResponse listAlertDestinations(const Models::ListAlertDestinationsRequest &request);

      /**
       * @summary Retrieves all alert metrics.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertItemsResponse
       */
      Models::ListAlertItemsResponse listAlertItemsWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves all alert metrics.
       *
       * @return ListAlertItemsResponse
       */
      Models::ListAlertItemsResponse listAlertItems();

      /**
       * @summary Retrieves all alert notification policies for the user.
       *
       * @param request ListAlertStrategiesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAlertStrategiesResponse
       */
      Models::ListAlertStrategiesResponse listAlertStrategiesWithOptions(const Models::ListAlertStrategiesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves all alert notification policies for the user.
       *
       * @param request ListAlertStrategiesRequest
       * @return ListAlertStrategiesResponse
       */
      Models::ListAlertStrategiesResponse listAlertStrategies(const Models::ListAlertStrategiesRequest &request);

      /**
       * @summary Retrieves a list of managed and unmanaged instances along with their details.
       *
       * @param request ListAllInstancesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAllInstancesResponse
       */
      Models::ListAllInstancesResponse listAllInstancesWithOptions(const Models::ListAllInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of managed and unmanaged instances along with their details.
       *
       * @param request ListAllInstancesRequest
       * @return ListAllInstancesResponse
       */
      Models::ListAllInstancesResponse listAllInstances(const Models::ListAllInstancesRequest &request);

      /**
       * @summary Retrieves the installation records of cluster components.
       *
       * @param request ListClusterAgentInstallRecordsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClusterAgentInstallRecordsResponse
       */
      Models::ListClusterAgentInstallRecordsResponse listClusterAgentInstallRecordsWithOptions(const Models::ListClusterAgentInstallRecordsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the installation records of cluster components.
       *
       * @param request ListClusterAgentInstallRecordsRequest
       * @return ListClusterAgentInstallRecordsResponse
       */
      Models::ListClusterAgentInstallRecordsResponse listClusterAgentInstallRecords(const Models::ListClusterAgentInstallRecordsRequest &request);

      /**
       * @summary Queries all managed clusters of the current user.
       *
       * @param request ListClustersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClustersResponse
       */
      Models::ListClustersResponse listClustersWithOptions(const Models::ListClustersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all managed clusters of the current user.
       *
       * @param request ListClustersRequest
       * @return ListClustersResponse
       */
      Models::ListClustersResponse listClusters(const Models::ListClustersRequest &request);

      /**
       * @summary Performs a paging query for the persisted historical messages and events in a specified session.
       *
       * @description - Only sessions of the current user are supported.
       * - The history is returned in chronological order of events. A record may be a user message, text chunk, thought, or an event to invoke a tool, and does not necessarily correspond to a complete chat message.
       *
       * @param request ListCopilotSessionMessagesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCopilotSessionMessagesResponse
       */
      Models::ListCopilotSessionMessagesResponse listCopilotSessionMessagesWithOptions(const Models::ListCopilotSessionMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for the persisted historical messages and events in a specified session.
       *
       * @description - Only sessions of the current user are supported.
       * - The history is returned in chronological order of events. A record may be a user message, text chunk, thought, or an event to invoke a tool, and does not necessarily correspond to a complete chat message.
       *
       * @param request ListCopilotSessionMessagesRequest
       * @return ListCopilotSessionMessagesResponse
       */
      Models::ListCopilotSessionMessagesResponse listCopilotSessionMessages(const Models::ListCopilotSessionMessagesRequest &request);

      /**
       * @summary Queries the sessions of the current user, and supports filtering by session source or scheduled task.
       *
       * @description - Sessions are returned in descending order of update time. If the update time is the same, sessions are returned in descending order of session ID.
       * - If agentId is not specified, the system queries the aggregated sessions of the current user.
       * - Filters are applied before pagination. When you change the filters, clear nextToken and query the first page again.
       * - The status of a session indicates whether it is archived. To determine whether a session has an active execution, read activeTurn.
       * - Each trigger of a scheduled task creates an independent session. You can use scheduledTask.taskId to associate the session with the task, and use scheduledTask.runId to distinguish each trigger.
       *
       * @param request ListCopilotSessionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCopilotSessionsResponse
       */
      Models::ListCopilotSessionsResponse listCopilotSessionsWithOptions(const Models::ListCopilotSessionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the sessions of the current user, and supports filtering by session source or scheduled task.
       *
       * @description - Sessions are returned in descending order of update time. If the update time is the same, sessions are returned in descending order of session ID.
       * - If agentId is not specified, the system queries the aggregated sessions of the current user.
       * - Filters are applied before pagination. When you change the filters, clear nextToken and query the first page again.
       * - The status of a session indicates whether it is archived. To determine whether a session has an active execution, read activeTurn.
       * - Each trigger of a scheduled task creates an independent session. You can use scheduledTask.taskId to associate the session with the task, and use scheduledTask.runId to distinguish each trigger.
       *
       * @param request ListCopilotSessionsRequest
       * @return ListCopilotSessionsResponse
       */
      Models::ListCopilotSessionsResponse listCopilotSessions(const Models::ListCopilotSessionsRequest &request);

      /**
       * @summary Retrieves a list of diagnostic history records.
       *
       * @param request ListDiagnosisRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDiagnosisResponse
       */
      Models::ListDiagnosisResponse listDiagnosisWithOptions(const Models::ListDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of diagnostic history records.
       *
       * @param request ListDiagnosisRequest
       * @return ListDiagnosisResponse
       */
      Models::ListDiagnosisResponse listDiagnosis(const Models::ListDiagnosisRequest &request);

      /**
       * @summary Retrieves the health status list of cluster nodes and pods within a specified time period.
       *
       * @param request ListInstanceHealthRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstanceHealthResponse
       */
      Models::ListInstanceHealthResponse listInstanceHealthWithOptions(const Models::ListInstanceHealthRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the health status list of cluster nodes and pods within a specified time period.
       *
       * @param request ListInstanceHealthRequest
       * @return ListInstanceHealthResponse
       */
      Models::ListInstanceHealthResponse listInstanceHealth(const Models::ListInstanceHealthRequest &request);

      /**
       * @summary Retrieves all values of a specified instance information type.
       *
       * @param request ListInstanceInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstanceInfoResponse
       */
      Models::ListInstanceInfoResponse listInstanceInfoWithOptions(const Models::ListInstanceInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves all values of a specified instance information type.
       *
       * @param request ListInstanceInfoRequest
       * @return ListInstanceInfoResponse
       */
      Models::ListInstanceInfoResponse listInstanceInfo(const Models::ListInstanceInfoRequest &request);

      /**
       * @summary Retrieves the instance status.
       *
       * @description This operation retrieves the list of machines managed by SysOM.
       *
       * @param request ListInstanceStatusRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstanceStatusResponse
       */
      Models::ListInstanceStatusResponse listInstanceStatusWithOptions(const Models::ListInstanceStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the instance status.
       *
       * @description This operation retrieves the list of machines managed by SysOM.
       *
       * @param request ListInstanceStatusRequest
       * @return ListInstanceStatusResponse
       */
      Models::ListInstanceStatusResponse listInstanceStatus(const Models::ListInstanceStatusRequest &request);

      /**
       * @summary Retrieves a list of instances.
       *
       * @description The instance list retrieved by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param request ListInstancesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstancesResponse
       */
      Models::ListInstancesResponse listInstancesWithOptions(const Models::ListInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of instances.
       *
       * @description The instance list retrieved by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param request ListInstancesRequest
       * @return ListInstancesResponse
       */
      Models::ListInstancesResponse listInstances(const Models::ListInstancesRequest &request);

      /**
       * @summary Retrieves a list of ECS information, such as tags and public IP addresses.
       *
       * @description The instance list retrieved by this API operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param request ListInstancesEcsInfoListRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstancesEcsInfoListResponse
       */
      Models::ListInstancesEcsInfoListResponse listInstancesEcsInfoListWithOptions(const Models::ListInstancesEcsInfoListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of ECS information, such as tags and public IP addresses.
       *
       * @description The instance list retrieved by this API operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param request ListInstancesEcsInfoListRequest
       * @return ListInstancesEcsInfoListResponse
       */
      Models::ListInstancesEcsInfoListResponse listInstancesEcsInfoList(const Models::ListInstancesEcsInfoListRequest &request);

      /**
       * @deprecated OpenAPI ListInstancesWithEcsInfo is deprecated
       *
       * @summary Retrieves information about managed and unmanaged instances, including ECS instance details.
       *
       * @description The instance list retrieved by this API contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param tmpReq ListInstancesWithEcsInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstancesWithEcsInfoResponse
       */
      Models::ListInstancesWithEcsInfoResponse listInstancesWithEcsInfoWithOptions(const Models::ListInstancesWithEcsInfoRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ListInstancesWithEcsInfo is deprecated
       *
       * @summary Retrieves information about managed and unmanaged instances, including ECS instance details.
       *
       * @description The instance list retrieved by this API contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param request ListInstancesWithEcsInfoRequest
       * @return ListInstancesWithEcsInfoResponse
       */
      Models::ListInstancesWithEcsInfoResponse listInstancesWithEcsInfo(const Models::ListInstancesWithEcsInfoRequest &request);

      /**
       * @summary Queries the list of instances for plugin installation, update, or uninstallation.
       *
       * @description The instance list retrieved by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param request ListPluginsInstancesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPluginsInstancesResponse
       */
      Models::ListPluginsInstancesResponse listPluginsInstancesWithOptions(const Models::ListPluginsInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of instances for plugin installation, update, or uninstallation.
       *
       * @description The instance list retrieved by this operation contains only machines managed by SysOM. If an ECS instance exists but is not managed by SysOM, it does not appear in the list.
       *
       * @param request ListPluginsInstancesRequest
       * @return ListPluginsInstancesResponse
       */
      Models::ListPluginsInstancesResponse listPluginsInstances(const Models::ListPluginsInstancesRequest &request);

      /**
       * @summary Queries the pods in a cluster or an instance.
       *
       * @param request ListPodsOfInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPodsOfInstanceResponse
       */
      Models::ListPodsOfInstanceResponse listPodsOfInstanceWithOptions(const Models::ListPodsOfInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the pods in a cluster or an instance.
       *
       * @param request ListPodsOfInstanceRequest
       * @return ListPodsOfInstanceResponse
       */
      Models::ListPodsOfInstanceResponse listPodsOfInstance(const Models::ListPodsOfInstanceRequest &request);

      /**
       * @summary Lists all regions with managed instances.
       *
       * @description This operation retrieves a list of regions where the current user has instances managed by SysOM. If the user has ECS instances in a region but they are not managed by SysOM, the region is not included in the response.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRegionsResponse
       */
      Models::ListRegionsResponse listRegionsWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all regions with managed instances.
       *
       * @description This operation retrieves a list of regions where the current user has instances managed by SysOM. If the user has ECS instances in a region but they are not managed by SysOM, the region is not included in the response.
       *
       * @return ListRegionsResponse
       */
      Models::ListRegionsResponse listRegions();

      /**
       * @summary Queries the list of historical downtime diagnostics.
       *
       * @param request ListVmcoreDiagnosisTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVmcoreDiagnosisTaskResponse
       */
      Models::ListVmcoreDiagnosisTaskResponse listVmcoreDiagnosisTaskWithOptions(const Models::ListVmcoreDiagnosisTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of historical downtime diagnostics.
       *
       * @param request ListVmcoreDiagnosisTaskRequest
       * @return ListVmcoreDiagnosisTaskResponse
       */
      Models::ListVmcoreDiagnosisTaskResponse listVmcoreDiagnosisTask(const Models::ListVmcoreDiagnosisTaskRequest &request);

      /**
       * @summary Asynchronously queries the CVE hotfix status on the specified instances.
       *
       * @description Calling this API operation to install the agent is asynchronous. After the operation is called, a task_id is returned. You can use this ID to call the GetHotfixTask operation to query the execution status of the task.
       *
       * @param request QueryHotfixStatusRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryHotfixStatusResponse
       */
      Models::QueryHotfixStatusResponse queryHotfixStatusWithOptions(const Models::QueryHotfixStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Asynchronously queries the CVE hotfix status on the specified instances.
       *
       * @description Calling this API operation to install the agent is asynchronous. After the operation is called, a task_id is returned. You can use this ID to call the GetHotfixTask operation to query the execution status of the task.
       *
       * @param request QueryHotfixStatusRequest
       * @return QueryHotfixStatusResponse
       */
      Models::QueryHotfixStatusResponse queryHotfixStatus(const Models::QueryHotfixStatusRequest &request);

      /**
       * @summary Starts AI job analysis.
       *
       * @param request StartAIAnalysisRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartAIAnalysisResponse
       */
      Models::StartAIAnalysisResponse startAIAnalysisWithOptions(const Models::StartAIAnalysisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts AI job analysis.
       *
       * @param request StartAIAnalysisRequest
       * @return StartAIAnalysisResponse
       */
      Models::StartAIAnalysisResponse startAIAnalysis(const Models::StartAIAnalysisRequest &request);

      /**
       * @summary Initiates AI Infra differential analysis.
       *
       * @description Currently supports comparative analysis of the same process ID across different steps within a single AI Infra analysis record.
       *
       * @param request StartAIDiffAnalysisRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartAIDiffAnalysisResponse
       */
      Models::StartAIDiffAnalysisResponse startAIDiffAnalysisWithOptions(const Models::StartAIDiffAnalysisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates AI Infra differential analysis.
       *
       * @description Currently supports comparative analysis of the same process ID across different steps within a single AI Infra analysis record.
       *
       * @param request StartAIDiffAnalysisRequest
       * @return StartAIDiffAnalysisResponse
       */
      Models::StartAIDiffAnalysisResponse startAIDiffAnalysis(const Models::StartAIDiffAnalysisRequest &request);

      /**
       * @summary Triggers AI application diagnostics.
       *
       * @description Currently, only comparative analysis of the same PID across different steps under the same AI Infra analysis record is supported.
       *
       * @param request StartAifgAnalysisRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartAifgAnalysisResponse
       */
      Models::StartAifgAnalysisResponse startAifgAnalysisWithOptions(const Models::StartAifgAnalysisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers AI application diagnostics.
       *
       * @description Currently, only comparative analysis of the same PID across different steps under the same AI Infra analysis record is supported.
       *
       * @param request StartAifgAnalysisRequest
       * @return StartAifgAnalysisResponse
       */
      Models::StartAifgAnalysisResponse startAifgAnalysis(const Models::StartAifgAnalysisRequest &request);

      /**
       * @summary Uninstalls a component of a specified version.
       *
       * @description Calling this API operation to uninstall an agent is an asynchronous process. After the call, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
       *
       * @param request UninstallAgentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UninstallAgentResponse
       */
      Models::UninstallAgentResponse uninstallAgentWithOptions(const Models::UninstallAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uninstalls a component of a specified version.
       *
       * @description Calling this API operation to uninstall an agent is an asynchronous process. After the call, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
       *
       * @param request UninstallAgentRequest
       * @return UninstallAgentResponse
       */
      Models::UninstallAgentResponse uninstallAgent(const Models::UninstallAgentRequest &request);

      /**
       * @summary Uninstalls a component from a cluster.
       *
       * @param request UninstallAgentForClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UninstallAgentForClusterResponse
       */
      Models::UninstallAgentForClusterResponse uninstallAgentForClusterWithOptions(const Models::UninstallAgentForClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uninstalls a component from a cluster.
       *
       * @param request UninstallAgentForClusterRequest
       * @return UninstallAgentForClusterResponse
       */
      Models::UninstallAgentForClusterResponse uninstallAgentForCluster(const Models::UninstallAgentForClusterRequest &request);

      /**
       * @summary Uninstalls the specified version of a component.
       *
       * @description Uninstalling an agent by calling this operation is asynchronous. A task ID is returned after the call. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
       *
       * @param request UninstallAgentWithTypeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UninstallAgentWithTypeResponse
       */
      Models::UninstallAgentWithTypeResponse uninstallAgentWithTypeWithOptions(const Models::UninstallAgentWithTypeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uninstalls the specified version of a component.
       *
       * @description Uninstalling an agent by calling this operation is asynchronous. A task ID is returned after the call. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
       *
       * @param request UninstallAgentWithTypeRequest
       * @return UninstallAgentWithTypeResponse
       */
      Models::UninstallAgentWithTypeResponse uninstallAgentWithType(const Models::UninstallAgentWithTypeRequest &request);

      /**
       * @summary Asynchronously uninstalls CVE hotfixes from specified instances.
       *
       * @description Calls to this API operation to install the agent are asynchronous. After you call this operation, a task_id is returned. You can use this ID to call the GetHotfixTask operation to query the task execution status.
       *
       * @param request UninstallHotfixRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UninstallHotfixResponse
       */
      Models::UninstallHotfixResponse uninstallHotfixWithOptions(const Models::UninstallHotfixRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Asynchronously uninstalls CVE hotfixes from specified instances.
       *
       * @description Calls to this API operation to install the agent are asynchronous. After you call this operation, a task_id is returned. You can use this ID to call the GetHotfixTask operation to query the task execution status.
       *
       * @param request UninstallHotfixRequest
       * @return UninstallHotfixResponse
       */
      Models::UninstallHotfixResponse uninstallHotfix(const Models::UninstallHotfixRequest &request);

      /**
       * @summary Updates the component configuration.
       *
       * @description After the configuration is updated, the new configuration is delivered to all resources that use this configuration.
       *
       * @param request UpdateAgentConfigRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAgentConfigResponse
       */
      Models::UpdateAgentConfigResponse updateAgentConfigWithOptions(const Models::UpdateAgentConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the component configuration.
       *
       * @description After the configuration is updated, the new configuration is delivered to all resources that use this configuration.
       *
       * @param request UpdateAgentConfigRequest
       * @return UpdateAgentConfigResponse
       */
      Models::UpdateAgentConfigResponse updateAgentConfig(const Models::UpdateAgentConfigRequest &request);

      /**
       * @summary Updates an alert contact.
       *
       * @description 、
       *
       * @param request UpdateAlertDestinationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAlertDestinationResponse
       */
      Models::UpdateAlertDestinationResponse updateAlertDestinationWithOptions(const Models::UpdateAlertDestinationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an alert contact.
       *
       * @description 、
       *
       * @param request UpdateAlertDestinationRequest
       * @return UpdateAlertDestinationResponse
       */
      Models::UpdateAlertDestinationResponse updateAlertDestination(const Models::UpdateAlertDestinationRequest &request);

      /**
       * @summary Updates the status of an alert push policy.
       *
       * @param request UpdateAlertEnabledRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAlertEnabledResponse
       */
      Models::UpdateAlertEnabledResponse updateAlertEnabledWithOptions(const Models::UpdateAlertEnabledRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the status of an alert push policy.
       *
       * @param request UpdateAlertEnabledRequest
       * @return UpdateAlertEnabledResponse
       */
      Models::UpdateAlertEnabledResponse updateAlertEnabled(const Models::UpdateAlertEnabledRequest &request);

      /**
       * @summary Updates a push alert policy.
       *
       * @param request UpdateAlertStrategyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAlertStrategyResponse
       */
      Models::UpdateAlertStrategyResponse updateAlertStrategyWithOptions(const Models::UpdateAlertStrategyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a push alert policy.
       *
       * @param request UpdateAlertStrategyRequest
       * @return UpdateAlertStrategyResponse
       */
      Models::UpdateAlertStrategyResponse updateAlertStrategy(const Models::UpdateAlertStrategyRequest &request);

      /**
       * @summary Updates the component configuration of a cluster.
       *
       * @param request UpdateClusterAgentConfigRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateClusterAgentConfigResponse
       */
      Models::UpdateClusterAgentConfigResponse updateClusterAgentConfigWithOptions(const Models::UpdateClusterAgentConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the component configuration of a cluster.
       *
       * @param request UpdateClusterAgentConfigRequest
       * @return UpdateClusterAgentConfigResponse
       */
      Models::UpdateClusterAgentConfigResponse updateClusterAgentConfig(const Models::UpdateClusterAgentConfigRequest &request);

      /**
       * @summary Updates the title or archive status of a specified session.
       *
       * @description - Only sessions of the current user can be modified.
       * - You must provide a non-null value for at least one of the name and status parameters. Fields that are not provided remain unchanged.
       * - You can modify the title when an active execution is in progress, but you cannot modify the session status.
       * - Archiving retains the history. After a session is restored, you can continue to send messages.
       *
       * @param request UpdateCopilotSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCopilotSessionResponse
       */
      Models::UpdateCopilotSessionResponse updateCopilotSessionWithOptions(const string &sessionId, const Models::UpdateCopilotSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the title or archive status of a specified session.
       *
       * @description - Only sessions of the current user can be modified.
       * - You must provide a non-null value for at least one of the name and status parameters. Fields that are not provided remain unchanged.
       * - You can modify the title when an active execution is in progress, but you cannot modify the session status.
       * - Archiving retains the history. After a session is restored, you can continue to send messages.
       *
       * @param request UpdateCopilotSessionRequest
       * @return UpdateCopilotSessionResponse
       */
      Models::UpdateCopilotSessionResponse updateCopilotSession(const string &sessionId, const Models::UpdateCopilotSessionRequest &request);

      /**
       * @summary Updates the attention level of an anomaly item to adjust the sensitivity of the anomaly detection algorithm.
       *
       * @param request UpdateEventsAttentionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEventsAttentionResponse
       */
      Models::UpdateEventsAttentionResponse updateEventsAttentionWithOptions(const Models::UpdateEventsAttentionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attention level of an anomaly item to adjust the sensitivity of the anomaly detection algorithm.
       *
       * @param request UpdateEventsAttentionRequest
       * @return UpdateEventsAttentionResponse
       */
      Models::UpdateEventsAttentionResponse updateEventsAttention(const Models::UpdateEventsAttentionRequest &request);

      /**
       * @summary Updates the configuration of a service feature module.
       *
       * @description - Populate the parameters according to the input parameters of the general LLM service, convert them to a string, and assign the string to llmParamString.
       * - Convert the returned string data to a dictionary before use. Refer to the return format of the general LLM service.
       *
       * @param tmpReq UpdateFuncSwitchRecordRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFuncSwitchRecordResponse
       */
      Models::UpdateFuncSwitchRecordResponse updateFuncSwitchRecordWithOptions(const Models::UpdateFuncSwitchRecordRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a service feature module.
       *
       * @description - Populate the parameters according to the input parameters of the general LLM service, convert them to a string, and assign the string to llmParamString.
       * - Convert the returned string data to a dictionary before use. Refer to the return format of the general LLM service.
       *
       * @param request UpdateFuncSwitchRecordRequest
       * @return UpdateFuncSwitchRecordResponse
       */
      Models::UpdateFuncSwitchRecordResponse updateFuncSwitchRecord(const Models::UpdateFuncSwitchRecordRequest &request);

      /**
       * @summary Updates the component configuration of an instance.
       *
       * @param request UpdateInstanceAgentConfigRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateInstanceAgentConfigResponse
       */
      Models::UpdateInstanceAgentConfigResponse updateInstanceAgentConfigWithOptions(const Models::UpdateInstanceAgentConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the component configuration of an instance.
       *
       * @param request UpdateInstanceAgentConfigRequest
       * @return UpdateInstanceAgentConfigResponse
       */
      Models::UpdateInstanceAgentConfigResponse updateInstanceAgentConfig(const Models::UpdateInstanceAgentConfigRequest &request);

      /**
       * @summary Updates the version of an installed component to a specified version.
       *
       * @description Calls to this API operation to update an agent are asynchronous. After you call this operation, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the task execution status.
       *
       * @param request UpgradeAgentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeAgentResponse
       */
      Models::UpgradeAgentResponse upgradeAgentWithOptions(const Models::UpgradeAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the version of an installed component to a specified version.
       *
       * @description Calls to this API operation to update an agent are asynchronous. After you call this operation, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the task execution status.
       *
       * @param request UpgradeAgentRequest
       * @return UpgradeAgentResponse
       */
      Models::UpgradeAgentResponse upgradeAgent(const Models::UpgradeAgentRequest &request);

      /**
       * @summary Updates a component for a cluster.
       *
       * @param request UpgradeAgentForClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeAgentForClusterResponse
       */
      Models::UpgradeAgentForClusterResponse upgradeAgentForClusterWithOptions(const Models::UpgradeAgentForClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a component for a cluster.
       *
       * @param request UpgradeAgentForClusterRequest
       * @return UpgradeAgentForClusterResponse
       */
      Models::UpgradeAgentForClusterResponse upgradeAgentForCluster(const Models::UpgradeAgentForClusterRequest &request);

      /**
       * @summary Updates the version of an installed component to the specified version.
       *
       * @description This API operation updates an agent asynchronously. After you call this operation, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
       *
       * @param request UpgradeAgentWithTypeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeAgentWithTypeResponse
       */
      Models::UpgradeAgentWithTypeResponse upgradeAgentWithTypeWithOptions(const Models::UpgradeAgentWithTypeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the version of an installed component to the specified version.
       *
       * @description This API operation updates an agent asynchronously. After you call this operation, a task_id is returned. You can use this ID to call the GetAgentTask operation to query the execution status of the task.
       *
       * @param request UpgradeAgentWithTypeRequest
       * @return UpgradeAgentWithTypeResponse
       */
      Models::UpgradeAgentWithTypeResponse upgradeAgentWithType(const Models::UpgradeAgentWithTypeRequest &request);
  };
} // namespace AlibabaCloud
} // namespace SysOM20231230
#endif
