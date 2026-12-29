// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_AGENTLOOP20260520_HPP_
#define ALIBABACLOUD_AGENTLOOP20260520_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/AgentLoop20260520Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/AgentLoop20260520.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds an audit transformation object to the list.
       *
       * @description ## Request description
       * - PUT /agentspace/{agentSpace}/audit/sources/{type}/{instanceID} contains only three required path parameters. It does not include a JSON request body or query parameters.
       * - Isolation is based on the complete tenant key consisting of user_id, agent_space, and region_id. The agentSpace parameter is obtained from the path. The user ID and region are obtained from the trusted identity headers of the gateway. The region header is X-Acs-System-Region-Id and cannot be overridden by the request body or query parameters. The service verifies the access permissions and region matching for the AgentSpace.
       * - If type is set to gateway, only configJson.audit_enabled_gateway_instances is modified. If type is set to trace, only configJson.audit_enabled_trace_apps is modified. Other fields in the configuration are retained.
       * - Each list can contain up to 100 different objects. The total number of UTF-8 bytes for all IDs after normalization cannot exceed 8,192. If the list limit is exceeded after the addition, a 400 InvalidParameter.Config error is returned. These limits are verified by the backend.
       * - An HTTP 204 response with no response body indicates that the member is already in the selected state. The configuration is written upon the first addition. Repeated additions also return 204 without duplicate writes.
       * - The addition only modifies the list membership and does not indicate the synchronous start of a transformation task. The coordinator subsequently processes task changes asynchronously. A 204 response does not mean that the task has started or is running normally.
       * - The error response is an ErrorResponse object containing requestId (the value of the request ID header, which may be an empty string if missing), code, and message. Error HTTP status codes and response bodies are passed through as-is from the backend.
       *
       * @param request AddAuditConversionSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddAuditConversionSourceResponse
       */
      Models::AddAuditConversionSourceResponse addAuditConversionSourceWithOptions(const string &agentSpace, const string &type, const string &instanceID, const Models::AddAuditConversionSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an audit transformation object to the list.
       *
       * @description ## Request description
       * - PUT /agentspace/{agentSpace}/audit/sources/{type}/{instanceID} contains only three required path parameters. It does not include a JSON request body or query parameters.
       * - Isolation is based on the complete tenant key consisting of user_id, agent_space, and region_id. The agentSpace parameter is obtained from the path. The user ID and region are obtained from the trusted identity headers of the gateway. The region header is X-Acs-System-Region-Id and cannot be overridden by the request body or query parameters. The service verifies the access permissions and region matching for the AgentSpace.
       * - If type is set to gateway, only configJson.audit_enabled_gateway_instances is modified. If type is set to trace, only configJson.audit_enabled_trace_apps is modified. Other fields in the configuration are retained.
       * - Each list can contain up to 100 different objects. The total number of UTF-8 bytes for all IDs after normalization cannot exceed 8,192. If the list limit is exceeded after the addition, a 400 InvalidParameter.Config error is returned. These limits are verified by the backend.
       * - An HTTP 204 response with no response body indicates that the member is already in the selected state. The configuration is written upon the first addition. Repeated additions also return 204 without duplicate writes.
       * - The addition only modifies the list membership and does not indicate the synchronous start of a transformation task. The coordinator subsequently processes task changes asynchronously. A 204 response does not mean that the task has started or is running normally.
       * - The error response is an ErrorResponse object containing requestId (the value of the request ID header, which may be an empty string if missing), code, and message. Error HTTP status codes and response bodies are passed through as-is from the backend.
       *
       * @param request AddAuditConversionSourceRequest
       * @return AddAuditConversionSourceResponse
       */
      Models::AddAuditConversionSourceResponse addAuditConversionSource(const string &agentSpace, const string &type, const string &instanceID, const Models::AddAuditConversionSourceRequest &request);

      /**
       * @summary Appends structured data rows to a specified dataset without requiring the client to construct SQL statements.
       *
       * @param request AddDatasetDataRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDatasetDataResponse
       */
      Models::AddDatasetDataResponse addDatasetDataWithOptions(const string &agentSpace, const string &datasetName, const Models::AddDatasetDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Appends structured data rows to a specified dataset without requiring the client to construct SQL statements.
       *
       * @param request AddDatasetDataRequest
       * @return AddDatasetDataResponse
       */
      Models::AddDatasetDataResponse addDatasetData(const string &agentSpace, const string &datasetName, const Models::AddDatasetDataRequest &request);

      /**
       * @summary Cancels a pipeline run.
       *
       * @param request CancelPipelineRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelPipelineRunResponse
       */
      Models::CancelPipelineRunResponse cancelPipelineRunWithOptions(const string &agentSpace, const string &pipelineName, const string &runId, const Models::CancelPipelineRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a pipeline run.
       *
       * @param request CancelPipelineRunRequest
       * @return CancelPipelineRunResponse
       */
      Models::CancelPipelineRunResponse cancelPipelineRun(const string &agentSpace, const string &pipelineName, const string &runId, const Models::CancelPipelineRunRequest &request);

      /**
       * @summary Creates an AgentSpace.
       *
       * @param request CreateAgentSpaceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgentSpaceResponse
       */
      Models::CreateAgentSpaceResponse createAgentSpaceWithOptions(const Models::CreateAgentSpaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an AgentSpace.
       *
       * @param request CreateAgentSpaceRequest
       * @return CreateAgentSpaceResponse
       */
      Models::CreateAgentSpaceResponse createAgentSpace(const Models::CreateAgentSpaceRequest &request);

      /**
       * @summary Sends a message to a Loopie session and receives responses through Server-Sent Events (SSE).
       *
       * @description Before calling this operation, initialize `agentloop_bot` by using `CreateLoopieAgent` and call `CreateLoopieThread` to obtain the `threadId`. Use `action=create` for both the first question and follow-up questions. Read SSE events one by one, parse the JSON in `data`, and concatenate the text fragments in `messages[].contents[]` in order. Failures before the stream starts are returned as HTTP error responses. After the stream starts, you must handle `error` events.
       * Sending concurrent `create` requests in the same session aborts the previous generation. Disconnecting does not actively stop the conversation. To reconnect, set the action to `reconnect`. To stop, set the action to `stop`.
       *
       * @param request CreateChatRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateChatResponse
       */
      FutureGenerator<Models::CreateChatResponse> createChatWithSSE(const Models::CreateChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a message to a Loopie session and receives responses through Server-Sent Events (SSE).
       *
       * @description Before calling this operation, initialize `agentloop_bot` by using `CreateLoopieAgent` and call `CreateLoopieThread` to obtain the `threadId`. Use `action=create` for both the first question and follow-up questions. Read SSE events one by one, parse the JSON in `data`, and concatenate the text fragments in `messages[].contents[]` in order. Failures before the stream starts are returned as HTTP error responses. After the stream starts, you must handle `error` events.
       * Sending concurrent `create` requests in the same session aborts the previous generation. Disconnecting does not actively stop the conversation. To reconnect, set the action to `reconnect`. To stop, set the action to `stop`.
       *
       * @param request CreateChatRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateChatResponse
       */
      Models::CreateChatResponse createChatWithOptions(const Models::CreateChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a message to a Loopie session and receives responses through Server-Sent Events (SSE).
       *
       * @description Before calling this operation, initialize `agentloop_bot` by using `CreateLoopieAgent` and call `CreateLoopieThread` to obtain the `threadId`. Use `action=create` for both the first question and follow-up questions. Read SSE events one by one, parse the JSON in `data`, and concatenate the text fragments in `messages[].contents[]` in order. Failures before the stream starts are returned as HTTP error responses. After the stream starts, you must handle `error` events.
       * Sending concurrent `create` requests in the same session aborts the previous generation. Disconnecting does not actively stop the conversation. To reconnect, set the action to `reconnect`. To stop, set the action to `stop`.
       *
       * @param request CreateChatRequest
       * @return CreateChatResponse
       */
      Models::CreateChatResponse createChat(const Models::CreateChatRequest &request);

      /**
       * @summary Creates a context store.
       *
       * @param request CreateContextStoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateContextStoreResponse
       */
      Models::CreateContextStoreResponse createContextStoreWithOptions(const string &agentSpace, const Models::CreateContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a context store.
       *
       * @param request CreateContextStoreRequest
       * @return CreateContextStoreResponse
       */
      Models::CreateContextStoreResponse createContextStore(const string &agentSpace, const Models::CreateContextStoreRequest &request);

      /**
       * @summary Creates an API key.
       *
       * @param request CreateContextStoreAPIKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateContextStoreAPIKeyResponse
       */
      Models::CreateContextStoreAPIKeyResponse createContextStoreAPIKeyWithOptions(const string &agentSpace, const string &contextStoreName, const Models::CreateContextStoreAPIKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an API key.
       *
       * @param request CreateContextStoreAPIKeyRequest
       * @return CreateContextStoreAPIKeyResponse
       */
      Models::CreateContextStoreAPIKeyResponse createContextStoreAPIKey(const string &agentSpace, const string &contextStoreName, const Models::CreateContextStoreAPIKeyRequest &request);

      /**
       * @summary Creates a dataset and its field structure in a specified AgentSpace.
       *
       * @param request CreateDatasetRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDatasetResponse
       */
      Models::CreateDatasetResponse createDatasetWithOptions(const string &agentSpace, const Models::CreateDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a dataset and its field structure in a specified AgentSpace.
       *
       * @param request CreateDatasetRequest
       * @return CreateDatasetResponse
       */
      Models::CreateDatasetResponse createDataset(const string &agentSpace, const Models::CreateDatasetRequest &request);

      /**
       * @summary Creates a named historical version for a dataset in a specified agent workspace to preserve the historical state of the dataset. You can call ListDatasetVersions to query version information. When a version is no longer needed, you can call DeleteDatasetVersion to delete it.
       *
       * @param request CreateDatasetVersionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDatasetVersionResponse
       */
      Models::CreateDatasetVersionResponse createDatasetVersionWithOptions(const string &agentSpace, const string &datasetName, const Models::CreateDatasetVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a named historical version for a dataset in a specified agent workspace to preserve the historical state of the dataset. You can call ListDatasetVersions to query version information. When a version is no longer needed, you can call DeleteDatasetVersion to delete it.
       *
       * @param request CreateDatasetVersionRequest
       * @return CreateDatasetVersionResponse
       */
      Models::CreateDatasetVersionResponse createDatasetVersion(const string &agentSpace, const string &datasetName, const Models::CreateDatasetVersionRequest &request);

      /**
       * @summary Creates an evaluation task.
       *
       * @description Calls CreateEvaluationTask to create an evaluation task in a specified AgentSpace. The server verifies AgentSpace permissions, initializes evaluation result storage, checks the uniqueness of the task name, and asynchronously creates and executes an EvaluationRun based on taskMode and runStrategies.
       * This operation is applicable for running built-in or custom evaluators on Trace, Dataset, or SLS Log data. It supports two execution strategies: historical backfill and continuous evaluation.
       *
       * @param request CreateEvaluationTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEvaluationTaskResponse
       */
      Models::CreateEvaluationTaskResponse createEvaluationTaskWithOptions(const string &agentSpace, const Models::CreateEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an evaluation task.
       *
       * @description Calls CreateEvaluationTask to create an evaluation task in a specified AgentSpace. The server verifies AgentSpace permissions, initializes evaluation result storage, checks the uniqueness of the task name, and asynchronously creates and executes an EvaluationRun based on taskMode and runStrategies.
       * This operation is applicable for running built-in or custom evaluators on Trace, Dataset, or SLS Log data. It supports two execution strategies: historical backfill and continuous evaluation.
       *
       * @param request CreateEvaluationTaskRequest
       * @return CreateEvaluationTaskResponse
       */
      Models::CreateEvaluationTaskResponse createEvaluationTask(const string &agentSpace, const Models::CreateEvaluationTaskRequest &request);

      /**
       * @summary Creates an evaluator.
       *
       * @param request CreateEvaluatorRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEvaluatorResponse
       */
      Models::CreateEvaluatorResponse createEvaluatorWithOptions(const string &agentSpace, const Models::CreateEvaluatorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an evaluator.
       *
       * @param request CreateEvaluatorRequest
       * @return CreateEvaluatorResponse
       */
      Models::CreateEvaluatorResponse createEvaluator(const string &agentSpace, const Models::CreateEvaluatorRequest &request);

      /**
       * @summary Creates an evaluator skill.
       *
       * @param request CreateEvaluatorSkillRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEvaluatorSkillResponse
       */
      Models::CreateEvaluatorSkillResponse createEvaluatorSkillWithOptions(const string &name, const Models::CreateEvaluatorSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an evaluator skill.
       *
       * @param request CreateEvaluatorSkillRequest
       * @return CreateEvaluatorSkillResponse
       */
      Models::CreateEvaluatorSkillResponse createEvaluatorSkill(const string &name, const Models::CreateEvaluatorSkillRequest &request);

      /**
       * @summary Creates an experiment plan.
       *
       * @description Calls CreateExperimentPlan to create an experiment plan in a specified AgentSpace. This operation is used to define the configuration for an offline or online experiment, including the data source, optional evaluators, and experiment groups required for online experiments. After the plan is created, call CreateExperimentRun to initiate the execution.
       *
       * @param request CreateExperimentPlanRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateExperimentPlanResponse
       */
      Models::CreateExperimentPlanResponse createExperimentPlanWithOptions(const string &agentSpace, const Models::CreateExperimentPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an experiment plan.
       *
       * @description Calls CreateExperimentPlan to create an experiment plan in a specified AgentSpace. This operation is used to define the configuration for an offline or online experiment, including the data source, optional evaluators, and experiment groups required for online experiments. After the plan is created, call CreateExperimentRun to initiate the execution.
       *
       * @param request CreateExperimentPlanRequest
       * @return CreateExperimentPlanResponse
       */
      Models::CreateExperimentPlanResponse createExperimentPlan(const string &agentSpace, const Models::CreateExperimentPlanRequest &request);

      /**
       * @summary Executes an experiment.
       *
       * @description Calls CreateExperimentRun to initiate an experiment run based on an existing experiment plan. For online experiments, you typically only need to pass `experimentPlanId`. For offline experiments, you must pass `offlineExperiments` (1 to 5).
       *
       * @param request CreateExperimentRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateExperimentRunResponse
       */
      Models::CreateExperimentRunResponse createExperimentRunWithOptions(const string &agentSpace, const Models::CreateExperimentRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes an experiment.
       *
       * @description Calls CreateExperimentRun to initiate an experiment run based on an existing experiment plan. For online experiments, you typically only need to pass `experimentPlanId`. For offline experiments, you must pass `offlineExperiments` (1 to 5).
       *
       * @param request CreateExperimentRunRequest
       * @return CreateExperimentRunResponse
       */
      Models::CreateExperimentRunResponse createExperimentRun(const string &agentSpace, const Models::CreateExperimentRunRequest &request);

      /**
       * @summary Creates a gym.
       *
       * @param request CreateGymRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGymResponse
       */
      Models::CreateGymResponse createGymWithOptions(const string &agentSpace, const Models::CreateGymRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a gym.
       *
       * @param request CreateGymRequest
       * @return CreateGymResponse
       */
      Models::CreateGymResponse createGym(const string &agentSpace, const Models::CreateGymRequest &request);

      /**
       * @summary Creates a Loopie agent for the current Alibaba Cloud account.
       *
       * @description Call this operation once before using the global assistant for the first time, and set name to agentloop_bot. Repeatedly creating an agent with the same name under the same Alibaba Cloud account returns a success response and retains the existing configurations. After creation, you can call GetLoopieAgent to query the agent or call CreateLoopieThread to create a session.
       *
       * @param request CreateLoopieAgentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLoopieAgentResponse
       */
      Models::CreateLoopieAgentResponse createLoopieAgentWithOptions(const Models::CreateLoopieAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Loopie agent for the current Alibaba Cloud account.
       *
       * @description Call this operation once before using the global assistant for the first time, and set name to agentloop_bot. Repeatedly creating an agent with the same name under the same Alibaba Cloud account returns a success response and retains the existing configurations. After creation, you can call GetLoopieAgent to query the agent or call CreateLoopieThread to create a session.
       *
       * @param request CreateLoopieAgentRequest
       * @return CreateLoopieAgentResponse
       */
      Models::CreateLoopieAgentResponse createLoopieAgent(const Models::CreateLoopieAgentRequest &request);

      /**
       * @summary Requests temporary upload credentials to directly upload files to the Loopie artifact directory.
       *
       * @description Before the expire time, submit a form to the host by using OSS PostObject in multipart/form-data format, and ensure that the file field is placed at the end. The form key is the dir concatenated with the file name. The artifact path used for subsequent queries and downloads is the artifactPath concatenated with the file name. The file size cannot exceed maxSize. Files with the same name in the same directory are overwritten. Use a unique subdirectory or file name, keep the upload credentials secure, and do not write them to logs.
       *
       * @param request CreateLoopieArtifactUploadTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLoopieArtifactUploadTokenResponse
       */
      Models::CreateLoopieArtifactUploadTokenResponse createLoopieArtifactUploadTokenWithOptions(const Models::CreateLoopieArtifactUploadTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Requests temporary upload credentials to directly upload files to the Loopie artifact directory.
       *
       * @description Before the expire time, submit a form to the host by using OSS PostObject in multipart/form-data format, and ensure that the file field is placed at the end. The form key is the dir concatenated with the file name. The artifact path used for subsequent queries and downloads is the artifactPath concatenated with the file name. The file size cannot exceed maxSize. Files with the same name in the same directory are overwritten. Use a unique subdirectory or file name, keep the upload credentials secure, and do not write them to logs.
       *
       * @param request CreateLoopieArtifactUploadTokenRequest
       * @return CreateLoopieArtifactUploadTokenResponse
       */
      Models::CreateLoopieArtifactUploadTokenResponse createLoopieArtifactUploadToken(const Models::CreateLoopieArtifactUploadTokenRequest &request);

      /**
       * @summary Creates a Loopie session and returns the session ID used to send messages and query history.
       *
       * @description Before using this operation for the first time, call `CreateLoopieAgent` to initialize `agentloop_bot`. In `attributes`, `agentspace`, `entry_type` (fixed to `global_assistant`), and `business_region` are required. Save the returned `threadId` and reuse it in subsequent conversations. Repeated calls create multiple sessions.
       *
       * @param request CreateLoopieThreadRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLoopieThreadResponse
       */
      Models::CreateLoopieThreadResponse createLoopieThreadWithOptions(const string &name, const Models::CreateLoopieThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Loopie session and returns the session ID used to send messages and query history.
       *
       * @description Before using this operation for the first time, call `CreateLoopieAgent` to initialize `agentloop_bot`. In `attributes`, `agentspace`, `entry_type` (fixed to `global_assistant`), and `business_region` are required. Save the returned `threadId` and reuse it in subsequent conversations. Repeated calls create multiple sessions.
       *
       * @param request CreateLoopieThreadRequest
       * @return CreateLoopieThreadResponse
       */
      Models::CreateLoopieThreadResponse createLoopieThread(const string &name, const Models::CreateLoopieThreadRequest &request);

      /**
       * @summary Performs a synchronous multimodal evaluation on a single image or audio/video file and directly returns the score.
       *
       * @param request CreateMultiModalTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMultiModalTaskResponse
       */
      Models::CreateMultiModalTaskResponse createMultiModalTaskWithOptions(const Models::CreateMultiModalTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a synchronous multimodal evaluation on a single image or audio/video file and directly returns the score.
       *
       * @param request CreateMultiModalTaskRequest
       * @return CreateMultiModalTaskResponse
       */
      Models::CreateMultiModalTaskResponse createMultiModalTask(const Models::CreateMultiModalTaskRequest &request);

      /**
       * @summary Creates an optimization project.
       *
       * @description Creates an optimization project and prepares associated resources. Returns 400 InvalidParameter if a parameter is invalid, 404 AgentSpaceNotExist if the space does not exist, and 409 OptimizationProjectAlreadyExist if the name or canonicalized dataset key is already in use. Returns 409 IdempotentParameterMismatch if the same token is used for different requests. Returns 409 OptimizationProjectConflict if a resource status conflict occurs, and 409 AgentSpaceOperationInProgress if the AgentSpace is processing other resource operations. The error response includes requestId, code, and message.
       *
       * @param request CreateOptimizationProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOptimizationProjectResponse
       */
      Models::CreateOptimizationProjectResponse createOptimizationProjectWithOptions(const string &agentSpace, const Models::CreateOptimizationProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an optimization project.
       *
       * @description Creates an optimization project and prepares associated resources. Returns 400 InvalidParameter if a parameter is invalid, 404 AgentSpaceNotExist if the space does not exist, and 409 OptimizationProjectAlreadyExist if the name or canonicalized dataset key is already in use. Returns 409 IdempotentParameterMismatch if the same token is used for different requests. Returns 409 OptimizationProjectConflict if a resource status conflict occurs, and 409 AgentSpaceOperationInProgress if the AgentSpace is processing other resource operations. The error response includes requestId, code, and message.
       *
       * @param request CreateOptimizationProjectRequest
       * @return CreateOptimizationProjectResponse
       */
      Models::CreateOptimizationProjectResponse createOptimizationProject(const string &agentSpace, const Models::CreateOptimizationProjectRequest &request);

      /**
       * @summary Creates a run for the specified optimization task and returns the run ID. When preview is set to true, an independent preview run is executed to generate candidate results and evidence. The preview run does not publish candidate artifacts or advance the formal run history.
       *
       * @param request CreateOptimizeRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOptimizeRunResponse
       */
      Models::CreateOptimizeRunResponse createOptimizeRunWithOptions(const string &agentSpace, const string &optimizeTaskName, const Models::CreateOptimizeRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a run for the specified optimization task and returns the run ID. When preview is set to true, an independent preview run is executed to generate candidate results and evidence. The preview run does not publish candidate artifacts or advance the formal run history.
       *
       * @param request CreateOptimizeRunRequest
       * @return CreateOptimizeRunResponse
       */
      Models::CreateOptimizeRunResponse createOptimizeRun(const string &agentSpace, const string &optimizeTaskName, const Models::CreateOptimizeRunRequest &request);

      /**
       * @summary Creates an optimization task in a specified AgentSpace, and configures the task type, status, and type-specific parameters. Optional prompts only support inline Markdown.
       *
       * @param request CreateOptimizeTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOptimizeTaskResponse
       */
      Models::CreateOptimizeTaskResponse createOptimizeTaskWithOptions(const string &agentSpace, const Models::CreateOptimizeTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an optimization task in a specified AgentSpace, and configures the task type, status, and type-specific parameters. Optional prompts only support inline Markdown.
       *
       * @param request CreateOptimizeTaskRequest
       * @return CreateOptimizeTaskResponse
       */
      Models::CreateOptimizeTaskResponse createOptimizeTask(const string &agentSpace, const Models::CreateOptimizeTaskRequest &request);

      /**
       * @summary Creates a pipeline. When an OSS data source is used, an import task is asynchronously executed after the pipeline is created.
       *
       * @description ## OSS import
       * - Set `source.type` to `oss`, and specify `format`, `region`, `roleArn`, and `uri` in `source.oss`. Omit `source.inputFields`. For `formatOptions`, you can only omit it or pass an empty object `{}`.
       * - Valid values for `format`: `media` (audio and video), `mcap` (MCAP), and `lerobot` (LeRobot). To import data directly, set `pipeline.nodes` to `[]`. Audio and video (`media`) and MCAP (`mcap`) only support the `where`, `extend`, and `project` row-by-row processing nodes. The `id` of each node must be non-empty and unique within the same pipeline.
       * - Set `sink.type` to `dataset`, and specify an existing dataset in the same agent space by using `sink.dataset`. The destination dataset must contain all output fields, and the field types must be compatible. You can call `PreviewPipeline` to view the output fields first.
       * - Set `executePolicy.mode` to `RunOnce`. You can omit `runOnce`. OSS import ignores time windows. If a time field is passed, the value must be an integer.
       * - The import scope is re-determined upon submission. During formal execution, the service first checks whether the audio, video, and MCAP files exist, are non-empty, and are readable, and then processes each record. A successful preview does not guarantee that the files can be imported.
       * - A successful creation indicates that the asynchronous task has been accepted. Use the pipeline name to call `ListPipelineRuns` to query the import progress and results.
       * ### Sample OSS creation request
       * ```json
       * {
       *   "pipelineName": "robot_import_example",
       *   "pipeline": {"nodes": []},
       *   "source": {"type": "oss", "oss": {"format": "lerobot", "region": "cn-beijing", "roleArn": "acs:ram::1234567890123456:role/oss-reader", "uri": "oss://example-bucket/robot-datasets/"}},
       *   "sink": {"type": "dataset", "dataset": {"agentSpace": "my-agent-space", "dataset": "robot-import-target"}},
       *   "executePolicy": {"mode": "RunOnce"}
       * }
       * ```
       *
       * @param request CreatePipelineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePipelineResponse
       */
      Models::CreatePipelineResponse createPipelineWithOptions(const string &agentSpace, const Models::CreatePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a pipeline. When an OSS data source is used, an import task is asynchronously executed after the pipeline is created.
       *
       * @description ## OSS import
       * - Set `source.type` to `oss`, and specify `format`, `region`, `roleArn`, and `uri` in `source.oss`. Omit `source.inputFields`. For `formatOptions`, you can only omit it or pass an empty object `{}`.
       * - Valid values for `format`: `media` (audio and video), `mcap` (MCAP), and `lerobot` (LeRobot). To import data directly, set `pipeline.nodes` to `[]`. Audio and video (`media`) and MCAP (`mcap`) only support the `where`, `extend`, and `project` row-by-row processing nodes. The `id` of each node must be non-empty and unique within the same pipeline.
       * - Set `sink.type` to `dataset`, and specify an existing dataset in the same agent space by using `sink.dataset`. The destination dataset must contain all output fields, and the field types must be compatible. You can call `PreviewPipeline` to view the output fields first.
       * - Set `executePolicy.mode` to `RunOnce`. You can omit `runOnce`. OSS import ignores time windows. If a time field is passed, the value must be an integer.
       * - The import scope is re-determined upon submission. During formal execution, the service first checks whether the audio, video, and MCAP files exist, are non-empty, and are readable, and then processes each record. A successful preview does not guarantee that the files can be imported.
       * - A successful creation indicates that the asynchronous task has been accepted. Use the pipeline name to call `ListPipelineRuns` to query the import progress and results.
       * ### Sample OSS creation request
       * ```json
       * {
       *   "pipelineName": "robot_import_example",
       *   "pipeline": {"nodes": []},
       *   "source": {"type": "oss", "oss": {"format": "lerobot", "region": "cn-beijing", "roleArn": "acs:ram::1234567890123456:role/oss-reader", "uri": "oss://example-bucket/robot-datasets/"}},
       *   "sink": {"type": "dataset", "dataset": {"agentSpace": "my-agent-space", "dataset": "robot-import-target"}},
       *   "executePolicy": {"mode": "RunOnce"}
       * }
       * ```
       *
       * @param request CreatePipelineRequest
       * @return CreatePipelineResponse
       */
      Models::CreatePipelineResponse createPipeline(const string &agentSpace, const Models::CreatePipelineRequest &request);

      /**
       * @summary Deletes an AgentSpace.
       *
       * @param request DeleteAgentSpaceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgentSpaceResponse
       */
      Models::DeleteAgentSpaceResponse deleteAgentSpaceWithOptions(const string &agentSpace, const Models::DeleteAgentSpaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an AgentSpace.
       *
       * @param request DeleteAgentSpaceRequest
       * @return DeleteAgentSpaceResponse
       */
      Models::DeleteAgentSpaceResponse deleteAgentSpace(const string &agentSpace, const Models::DeleteAgentSpaceRequest &request);

      /**
       * @summary Deletes a context store.
       *
       * @param request DeleteContextStoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContextStoreResponse
       */
      Models::DeleteContextStoreResponse deleteContextStoreWithOptions(const string &agentSpace, const string &contextStoreName, const Models::DeleteContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a context store.
       *
       * @param request DeleteContextStoreRequest
       * @return DeleteContextStoreResponse
       */
      Models::DeleteContextStoreResponse deleteContextStore(const string &agentSpace, const string &contextStoreName, const Models::DeleteContextStoreRequest &request);

      /**
       * @summary Delete an API key
       *
       * @param request DeleteContextStoreAPIKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContextStoreAPIKeyResponse
       */
      Models::DeleteContextStoreAPIKeyResponse deleteContextStoreAPIKeyWithOptions(const string &agentSpace, const string &contextStoreName, const string &name, const Models::DeleteContextStoreAPIKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete an API key
       *
       * @param request DeleteContextStoreAPIKeyRequest
       * @return DeleteContextStoreAPIKeyResponse
       */
      Models::DeleteContextStoreAPIKeyResponse deleteContextStoreAPIKey(const string &agentSpace, const string &contextStoreName, const string &name, const Models::DeleteContextStoreAPIKeyRequest &request);

      /**
       * @summary Deletes a dataset.
       *
       * @param request DeleteDatasetRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDatasetResponse
       */
      Models::DeleteDatasetResponse deleteDatasetWithOptions(const string &agentSpace, const string &datasetName, const Models::DeleteDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a dataset.
       *
       * @param request DeleteDatasetRequest
       * @return DeleteDatasetResponse
       */
      Models::DeleteDatasetResponse deleteDataset(const string &agentSpace, const string &datasetName, const Models::DeleteDatasetRequest &request);

      /**
       * @summary Deletes a historical version of a dataset in a specified agent space. After the deletion, the version no longer appears in the list returned by ListDatasetVersions. This operation does not delete the dataset itself, current data, or other historical versions.
       *
       * @param request DeleteDatasetVersionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDatasetVersionResponse
       */
      Models::DeleteDatasetVersionResponse deleteDatasetVersionWithOptions(const string &agentSpace, const string &datasetName, const string &version, const Models::DeleteDatasetVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a historical version of a dataset in a specified agent space. After the deletion, the version no longer appears in the list returned by ListDatasetVersions. This operation does not delete the dataset itself, current data, or other historical versions.
       *
       * @param request DeleteDatasetVersionRequest
       * @return DeleteDatasetVersionResponse
       */
      Models::DeleteDatasetVersionResponse deleteDatasetVersion(const string &agentSpace, const string &datasetName, const string &version, const Models::DeleteDatasetVersionRequest &request);

      /**
       * @summary Deletes an evaluation run.
       *
       * @param request DeleteEvaluationRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEvaluationRunResponse
       */
      Models::DeleteEvaluationRunResponse deleteEvaluationRunWithOptions(const string &agentSpace, const string &taskId, const string &runId, const Models::DeleteEvaluationRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an evaluation run.
       *
       * @param request DeleteEvaluationRunRequest
       * @return DeleteEvaluationRunResponse
       */
      Models::DeleteEvaluationRunResponse deleteEvaluationRun(const string &agentSpace, const string &taskId, const string &runId, const Models::DeleteEvaluationRunRequest &request);

      /**
       * @summary Deletes an evaluation task.
       *
       * @param request DeleteEvaluationTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEvaluationTaskResponse
       */
      Models::DeleteEvaluationTaskResponse deleteEvaluationTaskWithOptions(const string &agentSpace, const string &taskId, const Models::DeleteEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an evaluation task.
       *
       * @param request DeleteEvaluationTaskRequest
       * @return DeleteEvaluationTaskResponse
       */
      Models::DeleteEvaluationTaskResponse deleteEvaluationTask(const string &agentSpace, const string &taskId, const Models::DeleteEvaluationTaskRequest &request);

      /**
       * @summary Deletes an evaluator.
       *
       * @param request DeleteEvaluatorRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEvaluatorResponse
       */
      Models::DeleteEvaluatorResponse deleteEvaluatorWithOptions(const string &agentSpace, const string &name, const Models::DeleteEvaluatorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an evaluator.
       *
       * @param request DeleteEvaluatorRequest
       * @return DeleteEvaluatorResponse
       */
      Models::DeleteEvaluatorResponse deleteEvaluator(const string &agentSpace, const string &name, const Models::DeleteEvaluatorRequest &request);

      /**
       * @summary Deletes an evaluator skill.
       *
       * @param request DeleteEvaluatorSkillRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEvaluatorSkillResponse
       */
      Models::DeleteEvaluatorSkillResponse deleteEvaluatorSkillWithOptions(const string &name, const string &skillName, const Models::DeleteEvaluatorSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an evaluator skill.
       *
       * @param request DeleteEvaluatorSkillRequest
       * @return DeleteEvaluatorSkillResponse
       */
      Models::DeleteEvaluatorSkillResponse deleteEvaluatorSkill(const string &name, const string &skillName, const Models::DeleteEvaluatorSkillRequest &request);

      /**
       * @summary Deletes an experiment plan.
       *
       * @description Calls DeleteExperimentPlan to delete a specified experiment plan. After deletion, no new executions can be initiated based on this plan. Existing experiment records can still be queried.
       *
       * @param request DeleteExperimentPlanRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteExperimentPlanResponse
       */
      Models::DeleteExperimentPlanResponse deleteExperimentPlanWithOptions(const string &agentSpace, const string &planId, const Models::DeleteExperimentPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an experiment plan.
       *
       * @description Calls DeleteExperimentPlan to delete a specified experiment plan. After deletion, no new executions can be initiated based on this plan. Existing experiment records can still be queried.
       *
       * @param request DeleteExperimentPlanRequest
       * @return DeleteExperimentPlanResponse
       */
      Models::DeleteExperimentPlanResponse deleteExperimentPlan(const string &agentSpace, const string &planId, const Models::DeleteExperimentPlanRequest &request);

      /**
       * @summary Deletes an experiment record.
       *
       * @description Calls DeleteExperimentRun to delete a specified experiment run record. Deleting a record does not delete the experiment plan to which it belongs.
       *
       * @param request DeleteExperimentRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteExperimentRunResponse
       */
      Models::DeleteExperimentRunResponse deleteExperimentRunWithOptions(const string &agentSpace, const string &recordId, const Models::DeleteExperimentRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an experiment record.
       *
       * @description Calls DeleteExperimentRun to delete a specified experiment run record. Deleting a record does not delete the experiment plan to which it belongs.
       *
       * @param request DeleteExperimentRunRequest
       * @return DeleteExperimentRunResponse
       */
      Models::DeleteExperimentRunResponse deleteExperimentRun(const string &agentSpace, const string &recordId, const Models::DeleteExperimentRunRequest &request);

      /**
       * @summary Deletes a gym.
       *
       * @param request DeleteGymRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGymResponse
       */
      Models::DeleteGymResponse deleteGymWithOptions(const string &agentSpace, const string &gymId, const Models::DeleteGymRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a gym.
       *
       * @param request DeleteGymRequest
       * @return DeleteGymResponse
       */
      Models::DeleteGymResponse deleteGym(const string &agentSpace, const string &gymId, const Models::DeleteGymRequest &request);

      /**
       * @summary Deletes an optimization project.
       *
       * @description Deletes a project and its self-managed exclusive nodes by name. By default, self-managed exclusive datasets are also deleted. External or shared resources are retained. If a project with the same name is recreated, subsequent requests apply to the new project. Returns deleted=true even if the project is already deleted or does not exist. Returns 404 AgentSpaceNotExist if the AgentSpace does not exist. Returns 409 OptimizationProjectConflict if a resource status conflict occurs, or 409 AgentSpaceOperationInProgress if the AgentSpace is processing other resource operations. The error response includes requestId, code, and message.
       *
       * @param request DeleteOptimizationProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteOptimizationProjectResponse
       */
      Models::DeleteOptimizationProjectResponse deleteOptimizationProjectWithOptions(const string &agentSpace, const string &projectName, const Models::DeleteOptimizationProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an optimization project.
       *
       * @description Deletes a project and its self-managed exclusive nodes by name. By default, self-managed exclusive datasets are also deleted. External or shared resources are retained. If a project with the same name is recreated, subsequent requests apply to the new project. Returns deleted=true even if the project is already deleted or does not exist. Returns 404 AgentSpaceNotExist if the AgentSpace does not exist. Returns 409 OptimizationProjectConflict if a resource status conflict occurs, or 409 AgentSpaceOperationInProgress if the AgentSpace is processing other resource operations. The error response includes requestId, code, and message.
       *
       * @param request DeleteOptimizationProjectRequest
       * @return DeleteOptimizationProjectResponse
       */
      Models::DeleteOptimizationProjectResponse deleteOptimizationProject(const string &agentSpace, const string &projectName, const Models::DeleteOptimizationProjectRequest &request);

      /**
       * @summary Deletes an optimization task in a specified AgentSpace.
       *
       * @param request DeleteOptimizeTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteOptimizeTaskResponse
       */
      Models::DeleteOptimizeTaskResponse deleteOptimizeTaskWithOptions(const string &agentSpace, const string &optimizeTaskName, const Models::DeleteOptimizeTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an optimization task in a specified AgentSpace.
       *
       * @param request DeleteOptimizeTaskRequest
       * @return DeleteOptimizeTaskResponse
       */
      Models::DeleteOptimizeTaskResponse deleteOptimizeTask(const string &agentSpace, const string &optimizeTaskName, const Models::DeleteOptimizeTaskRequest &request);

      /**
       * @summary Deletes a pipeline.
       *
       * @param request DeletePipelineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePipelineResponse
       */
      Models::DeletePipelineResponse deletePipelineWithOptions(const string &agentSpace, const string &pipelineName, const Models::DeletePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a pipeline.
       *
       * @param request DeletePipelineRequest
       * @return DeletePipelineResponse
       */
      Models::DeletePipelineResponse deletePipeline(const string &agentSpace, const string &pipelineName, const Models::DeletePipelineRequest &request);

      /**
       * @summary Deletes a historical user pipeline draft.
       *
       * @description Deletes a single draft or published snapshot of a specified AgentSpace by draft ID. If the draft does not exist, the operation still returns a success response, and the deleted field indicates whether a record was actually deleted.
       *
       * @param request DeletePipelineDraftRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePipelineDraftResponse
       */
      Models::DeletePipelineDraftResponse deletePipelineDraftWithOptions(const string &agentSpace, const string &draftId, const Models::DeletePipelineDraftRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a historical user pipeline draft.
       *
       * @description Deletes a single draft or published snapshot of a specified AgentSpace by draft ID. If the draft does not exist, the operation still returns a success response, and the deleted field indicates whether a record was actually deleted.
       *
       * @param request DeletePipelineDraftRequest
       * @return DeletePipelineDraftResponse
       */
      Models::DeletePipelineDraftResponse deletePipelineDraft(const string &agentSpace, const string &draftId, const Models::DeletePipelineDraftRequest &request);

      /**
       * @summary Queries regions.
       *
       * @param request DescribeRegionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries regions.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Executes a query statement.
       *
       * @description Calls CreateEvaluationTask to create an evaluation task in a specified AgentSpace. The server validates AgentSpace permissions, initializes evaluation result storage, checks task name uniqueness, and asynchronously creates and executes an EvaluationRun based on `taskMode` and `runStrategies`.
       * This operation is applicable to running built-in or custom evaluators on Trace, Dataset, or SLS Log data. It supports two execution strategies: historical backfill and continuous evaluation.
       *
       * @param request ExecuteQueryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteQueryResponse
       */
      Models::ExecuteQueryResponse executeQueryWithOptions(const string &agentSpace, const string &datasetName, const Models::ExecuteQueryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a query statement.
       *
       * @description Calls CreateEvaluationTask to create an evaluation task in a specified AgentSpace. The server validates AgentSpace permissions, initializes evaluation result storage, checks task name uniqueness, and asynchronously creates and executes an EvaluationRun based on `taskMode` and `runStrategies`.
       * This operation is applicable to running built-in or custom evaluators on Trace, Dataset, or SLS Log data. It supports two execution strategies: historical backfill and continuous evaluation.
       *
       * @param request ExecuteQueryRequest
       * @return ExecuteQueryResponse
       */
      Models::ExecuteQueryResponse executeQuery(const string &agentSpace, const string &datasetName, const Models::ExecuteQueryRequest &request);

      /**
       * @summary Queries an AgentSpace.
       *
       * @param request GetAgentSpaceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentSpaceResponse
       */
      Models::GetAgentSpaceResponse getAgentSpaceWithOptions(const string &agentSpace, const Models::GetAgentSpaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an AgentSpace.
       *
       * @param request GetAgentSpaceRequest
       * @return GetAgentSpaceResponse
       */
      Models::GetAgentSpaceResponse getAgentSpace(const string &agentSpace, const Models::GetAgentSpaceRequest &request);

      /**
       * @summary Queries whether an audit conversion object is selected.
       *
       * @description ## Request description
       * - GET /agentspace/{agentSpace}/audit/sources/{type}/{instanceID} contains only three required path parameters. It does not include a JSON request body or query parameters.
       * - Isolates data by the complete tenant key consisting of user_id, agent_space, and region_id. The agentSpace parameter is obtained from the path. The user ID and region are obtained from the trusted identity headers of the gateway. The region header is X-Acs-System-Region-Id and cannot be overridden by the request body or query parameters. The service verifies the access permissions and region matching for the AgentSpace.
       * - Reads only the conversion list of the corresponding type. It does not create audit configurations or check whether the conversion object is online or the conversion task is healthy.
       * - An HTTP 200 response returns the id and selected fields, excluding requestId. If the object is not selected or the current AgentSpace does not have an audit configuration, selected is set to false instead of returning a 404 error.
       * - An error response is an ErrorResponse object that includes requestId (the value of the request ID header, which may be an empty string if missing), code, and message. Error HTTP status codes and response bodies are passed through as-is from the backend.
       *
       * @param request GetAuditConversionSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAuditConversionSourceResponse
       */
      Models::GetAuditConversionSourceResponse getAuditConversionSourceWithOptions(const string &agentSpace, const string &type, const string &instanceID, const Models::GetAuditConversionSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether an audit conversion object is selected.
       *
       * @description ## Request description
       * - GET /agentspace/{agentSpace}/audit/sources/{type}/{instanceID} contains only three required path parameters. It does not include a JSON request body or query parameters.
       * - Isolates data by the complete tenant key consisting of user_id, agent_space, and region_id. The agentSpace parameter is obtained from the path. The user ID and region are obtained from the trusted identity headers of the gateway. The region header is X-Acs-System-Region-Id and cannot be overridden by the request body or query parameters. The service verifies the access permissions and region matching for the AgentSpace.
       * - Reads only the conversion list of the corresponding type. It does not create audit configurations or check whether the conversion object is online or the conversion task is healthy.
       * - An HTTP 200 response returns the id and selected fields, excluding requestId. If the object is not selected or the current AgentSpace does not have an audit configuration, selected is set to false instead of returning a 404 error.
       * - An error response is an ErrorResponse object that includes requestId (the value of the request ID header, which may be an empty string if missing), code, and message. Error HTTP status codes and response bodies are passed through as-is from the backend.
       *
       * @param request GetAuditConversionSourceRequest
       * @return GetAuditConversionSourceResponse
       */
      Models::GetAuditConversionSourceResponse getAuditConversionSource(const string &agentSpace, const string &type, const string &instanceID, const Models::GetAuditConversionSourceRequest &request);

      /**
       * @summary Queries the context store.
       *
       * @param request GetContextStoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetContextStoreResponse
       */
      Models::GetContextStoreResponse getContextStoreWithOptions(const string &agentSpace, const string &contextStoreName, const Models::GetContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the context store.
       *
       * @param request GetContextStoreRequest
       * @return GetContextStoreResponse
       */
      Models::GetContextStoreResponse getContextStore(const string &agentSpace, const string &contextStoreName, const Models::GetContextStoreRequest &request);

      /**
       * @summary Retrieves an API key.
       *
       * @param request GetContextStoreAPIKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetContextStoreAPIKeyResponse
       */
      Models::GetContextStoreAPIKeyResponse getContextStoreAPIKeyWithOptions(const string &agentSpace, const string &contextStoreName, const string &name, const Models::GetContextStoreAPIKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves an API key.
       *
       * @param request GetContextStoreAPIKeyRequest
       * @return GetContextStoreAPIKeyResponse
       */
      Models::GetContextStoreAPIKeyResponse getContextStoreAPIKey(const string &agentSpace, const string &contextStoreName, const string &name, const Models::GetContextStoreAPIKeyRequest &request);

      /**
       * @summary Queries the description, field structure, labels, and favorite status of a dataset.
       *
       * @description If no version is specified, this operation queries the current dataset. If a created version number is provided, it queries the corresponding historical version. You can obtain the version list by calling ListDatasetVersions. The returned schema describes the field structure of the dataset. To read the data content, call ExecuteQuery.
       *
       * @param request GetDatasetRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDatasetResponse
       */
      Models::GetDatasetResponse getDatasetWithOptions(const string &agentSpace, const string &datasetName, const Models::GetDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the description, field structure, labels, and favorite status of a dataset.
       *
       * @description If no version is specified, this operation queries the current dataset. If a created version number is provided, it queries the corresponding historical version. You can obtain the version list by calling ListDatasetVersions. The returned schema describes the field structure of the dataset. To read the data content, call ExecuteQuery.
       *
       * @param request GetDatasetRequest
       * @return GetDatasetResponse
       */
      Models::GetDatasetResponse getDataset(const string &agentSpace, const string &datasetName, const Models::GetDatasetRequest &request);

      /**
       * @summary Retrieves the details of an evaluation run.
       *
       * @param request GetEvaluationRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEvaluationRunResponse
       */
      Models::GetEvaluationRunResponse getEvaluationRunWithOptions(const string &agentSpace, const string &taskId, const string &runId, const Models::GetEvaluationRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an evaluation run.
       *
       * @param request GetEvaluationRunRequest
       * @return GetEvaluationRunResponse
       */
      Models::GetEvaluationRunResponse getEvaluationRun(const string &agentSpace, const string &taskId, const string &runId, const Models::GetEvaluationRunRequest &request);

      /**
       * @summary Retrieves the details of an evaluation task.
       *
       * @param request GetEvaluationTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEvaluationTaskResponse
       */
      Models::GetEvaluationTaskResponse getEvaluationTaskWithOptions(const string &agentSpace, const string &taskId, const Models::GetEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an evaluation task.
       *
       * @param request GetEvaluationTaskRequest
       * @return GetEvaluationTaskResponse
       */
      Models::GetEvaluationTaskResponse getEvaluationTask(const string &agentSpace, const string &taskId, const Models::GetEvaluationTaskRequest &request);

      /**
       * @summary Retrieves the details of an evaluator.
       *
       * @param request GetEvaluatorRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEvaluatorResponse
       */
      Models::GetEvaluatorResponse getEvaluatorWithOptions(const string &agentSpace, const string &name, const Models::GetEvaluatorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an evaluator.
       *
       * @param request GetEvaluatorRequest
       * @return GetEvaluatorResponse
       */
      Models::GetEvaluatorResponse getEvaluator(const string &agentSpace, const string &name, const Models::GetEvaluatorRequest &request);

      /**
       * @summary Retrieves the details of an evaluator skill.
       *
       * @param request GetEvaluatorSkillRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEvaluatorSkillResponse
       */
      Models::GetEvaluatorSkillResponse getEvaluatorSkillWithOptions(const string &name, const string &skillName, const Models::GetEvaluatorSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an evaluator skill.
       *
       * @param request GetEvaluatorSkillRequest
       * @return GetEvaluatorSkillResponse
       */
      Models::GetEvaluatorSkillResponse getEvaluatorSkill(const string &name, const string &skillName, const Models::GetEvaluatorSkillRequest &request);

      /**
       * @summary Queries an experiment plan.
       *
       * @description Retrieves the complete configuration of a specified experiment plan, including experiment groups, data sources, evaluators, and timestamps.
       *
       * @param request GetExperimentPlanRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetExperimentPlanResponse
       */
      Models::GetExperimentPlanResponse getExperimentPlanWithOptions(const string &agentSpace, const string &planId, const Models::GetExperimentPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an experiment plan.
       *
       * @description Retrieves the complete configuration of a specified experiment plan, including experiment groups, data sources, evaluators, and timestamps.
       *
       * @param request GetExperimentPlanRequest
       * @return GetExperimentPlanResponse
       */
      Models::GetExperimentPlanResponse getExperimentPlan(const string &agentSpace, const string &planId, const Models::GetExperimentPlanRequest &request);

      /**
       * @summary Queries the details of an experiment run.
       *
       * @description Calls GetExperimentRun to query the details of an experiment run, including the status, progress, configuration snapshot, and associated evaluation task ID.
       *
       * @param request GetExperimentRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetExperimentRunResponse
       */
      Models::GetExperimentRunResponse getExperimentRunWithOptions(const string &agentSpace, const string &recordId, const Models::GetExperimentRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an experiment run.
       *
       * @description Calls GetExperimentRun to query the details of an experiment run, including the status, progress, configuration snapshot, and associated evaluation task ID.
       *
       * @param request GetExperimentRunRequest
       * @return GetExperimentRunResponse
       */
      Models::GetExperimentRunResponse getExperimentRun(const string &agentSpace, const string &recordId, const Models::GetExperimentRunRequest &request);

      /**
       * @summary Queries the details of a gym.
       *
       * @param request GetGymRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGymResponse
       */
      Models::GetGymResponse getGymWithOptions(const string &agentSpace, const string &gymId, const Models::GetGymRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a gym.
       *
       * @param request GetGymRequest
       * @return GetGymResponse
       */
      Models::GetGymResponse getGym(const string &agentSpace, const string &gymId, const Models::GetGymRequest &request);

      /**
       * @summary Queries the Loopie agent of the current Alibaba Cloud account by business name.
       *
       * @description Currently, the `name` parameter is fixed to `agentloop_bot`. Call `CreateLoopieAgent` to initialize the agent before the first use.
       *
       * @param request GetLoopieAgentRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLoopieAgentResponse
       */
      Models::GetLoopieAgentResponse getLoopieAgentWithOptions(const string &name, const Models::GetLoopieAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Loopie agent of the current Alibaba Cloud account by business name.
       *
       * @description Currently, the `name` parameter is fixed to `agentloop_bot`. Call `CreateLoopieAgent` to initialize the agent before the first use.
       *
       * @param request GetLoopieAgentRequest
       * @return GetLoopieAgentResponse
       */
      Models::GetLoopieAgentResponse getLoopieAgent(const string &name, const Models::GetLoopieAgentRequest &request);

      /**
       * @summary Generates a temporary download URL for a specified Loopie artifact file.
       *
       * @description Use the download URL before the returned `expire` time. The `artifactPath` must point to a specific file and cannot end with a slash (`/`). The URL contains signature information. Do not write it to logs or forward it to unauthorized personnel. If the URL expires, you can request a new one.
       *
       * @param request GetLoopieArtifactDownloadUrlRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLoopieArtifactDownloadUrlResponse
       */
      Models::GetLoopieArtifactDownloadUrlResponse getLoopieArtifactDownloadUrlWithOptions(const Models::GetLoopieArtifactDownloadUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a temporary download URL for a specified Loopie artifact file.
       *
       * @description Use the download URL before the returned `expire` time. The `artifactPath` must point to a specific file and cannot end with a slash (`/`). The URL contains signature information. Do not write it to logs or forward it to unauthorized personnel. If the URL expires, you can request a new one.
       *
       * @param request GetLoopieArtifactDownloadUrlRequest
       * @return GetLoopieArtifactDownloadUrlResponse
       */
      Models::GetLoopieArtifactDownloadUrlResponse getLoopieArtifactDownloadUrl(const Models::GetLoopieArtifactDownloadUrlRequest &request);

      /**
       * @summary Queries the title, status, and context of a Loopie thread based on the thread ID.
       *
       * @description Obtain the threadId from CreateLoopieThread or ListLoopieThreads. To read historical messages, call GetLoopieThreadData.
       *
       * @param request GetLoopieThreadRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLoopieThreadResponse
       */
      Models::GetLoopieThreadResponse getLoopieThreadWithOptions(const string &name, const string &threadId, const Models::GetLoopieThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the title, status, and context of a Loopie thread based on the thread ID.
       *
       * @description Obtain the threadId from CreateLoopieThread or ListLoopieThreads. To read historical messages, call GetLoopieThreadData.
       *
       * @param request GetLoopieThreadRequest
       * @return GetLoopieThreadResponse
       */
      Models::GetLoopieThreadResponse getLoopieThread(const string &name, const string &threadId, const Models::GetLoopieThreadRequest &request);

      /**
       * @summary Queries the historical messages of a Loopie session by session ID by using paging.
       *
       * @description Use the `threadId` returned by `CreateLoopieThread` or `ListLoopieThreads`. Omit `nextToken` in the first request. If a non-empty `nextToken` is returned, use it to query the next page of the same session. The structure of a single message is consistent with the `CreateChat` response. The text of a user\\"s historical message may start with the `<entry_context>...</entry_context>` system context tag, which can be stripped during display as needed.
       *
       * @param request GetLoopieThreadDataRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLoopieThreadDataResponse
       */
      Models::GetLoopieThreadDataResponse getLoopieThreadDataWithOptions(const string &name, const string &threadId, const Models::GetLoopieThreadDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the historical messages of a Loopie session by session ID by using paging.
       *
       * @description Use the `threadId` returned by `CreateLoopieThread` or `ListLoopieThreads`. Omit `nextToken` in the first request. If a non-empty `nextToken` is returned, use it to query the next page of the same session. The structure of a single message is consistent with the `CreateChat` response. The text of a user\\"s historical message may start with the `<entry_context>...</entry_context>` system context tag, which can be stripped during display as needed.
       *
       * @param request GetLoopieThreadDataRequest
       * @return GetLoopieThreadDataResponse
       */
      Models::GetLoopieThreadDataResponse getLoopieThreadData(const string &name, const string &threadId, const Models::GetLoopieThreadDataRequest &request);

      /**
       * @summary Queries an optimization project.
       *
       * @description Queries a specified optimization project and its associated datasets, nodes, and evaluation configurations. If the workspace or project does not exist, the system returns a 404 AgentSpaceNotExist or 404 OptimizationProjectNotExist error, respectively. The error response includes the requestId, code, and message.
       *
       * @param request GetOptimizationProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOptimizationProjectResponse
       */
      Models::GetOptimizationProjectResponse getOptimizationProjectWithOptions(const string &agentSpace, const string &projectName, const Models::GetOptimizationProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an optimization project.
       *
       * @description Queries a specified optimization project and its associated datasets, nodes, and evaluation configurations. If the workspace or project does not exist, the system returns a 404 AgentSpaceNotExist or 404 OptimizationProjectNotExist error, respectively. The error response includes the requestId, code, and message.
       *
       * @param request GetOptimizationProjectRequest
       * @return GetOptimizationProjectResponse
       */
      Models::GetOptimizationProjectResponse getOptimizationProject(const string &agentSpace, const string &projectName, const Models::GetOptimizationProjectRequest &request);

      /**
       * @summary Queries the status, errors, execution progress, type-related results, and artifact references of a specified run.
       *
       * @param request GetOptimizeRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOptimizeRunResponse
       */
      Models::GetOptimizeRunResponse getOptimizeRunWithOptions(const string &agentSpace, const string &optimizeTaskName, const string &optimizeRunId, const Models::GetOptimizeRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status, errors, execution progress, type-related results, and artifact references of a specified run.
       *
       * @param request GetOptimizeRunRequest
       * @return GetOptimizeRunResponse
       */
      Models::GetOptimizeRunResponse getOptimizeRun(const string &agentSpace, const string &optimizeTaskName, const string &optimizeRunId, const Models::GetOptimizeRunRequest &request);

      /**
       * @summary Queries the type, status, configuration, and scheduling checkpoint of a specified optimization task.
       *
       * @param request GetOptimizeTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOptimizeTaskResponse
       */
      Models::GetOptimizeTaskResponse getOptimizeTaskWithOptions(const string &agentSpace, const string &optimizeTaskName, const Models::GetOptimizeTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the type, status, configuration, and scheduling checkpoint of a specified optimization task.
       *
       * @param request GetOptimizeTaskRequest
       * @return GetOptimizeTaskResponse
       */
      Models::GetOptimizeTaskResponse getOptimizeTask(const string &agentSpace, const string &optimizeTaskName, const Models::GetOptimizeTaskRequest &request);

      /**
       * @summary Queries a pipeline.
       *
       * @param request GetPipelineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPipelineResponse
       */
      Models::GetPipelineResponse getPipelineWithOptions(const string &agentSpace, const string &pipelineName, const Models::GetPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a pipeline.
       *
       * @param request GetPipelineRequest
       * @return GetPipelineResponse
       */
      Models::GetPipelineResponse getPipeline(const string &agentSpace, const string &pipelineName, const Models::GetPipelineRequest &request);

      /**
       * @summary Retrieves the details of a single pipeline draft, including the full payload.
       *
       * @description Queries a single draft or published snapshot in a specified AgentSpace by draft ID, and returns the summary and full draft content. Returns a 404 error if the draft does not exist.
       *
       * @param request GetPipelineDraftRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPipelineDraftResponse
       */
      Models::GetPipelineDraftResponse getPipelineDraftWithOptions(const string &agentSpace, const string &draftId, const Models::GetPipelineDraftRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a single pipeline draft, including the full payload.
       *
       * @description Queries a single draft or published snapshot in a specified AgentSpace by draft ID, and returns the summary and full draft content. Returns a 404 error if the draft does not exist.
       *
       * @param request GetPipelineDraftRequest
       * @return GetPipelineDraftResponse
       */
      Models::GetPipelineDraftResponse getPipelineDraft(const string &agentSpace, const string &draftId, const Models::GetPipelineDraftRequest &request);

      /**
       * @summary Queries the details of a single run, including the data window, execute status, retry information, run statistics, and error message of the fault.
       *
       * @description Invoke GetPipelineRun to query the details of a single pipeline run, including the data window, execute status, retry information, run statistics, and error message of the fault.
       * - For OSS imports, use `status` to query the run status, and use `work_total`, `work_success`, `work_failed`, and `work_skipped` under `stats` to view the processed row counts and results.
       * - When an import fails, check `errorCode` and `errorMessage`. The `errorMessage` can contain the package path or object path, the cause, and up to three failure examples. In the case of package-level failures only, `work_failed` can still be 0.
       *
       * @param request GetPipelineRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPipelineRunResponse
       */
      Models::GetPipelineRunResponse getPipelineRunWithOptions(const string &agentSpace, const string &pipelineName, const string &runId, const Models::GetPipelineRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a single run, including the data window, execute status, retry information, run statistics, and error message of the fault.
       *
       * @description Invoke GetPipelineRun to query the details of a single pipeline run, including the data window, execute status, retry information, run statistics, and error message of the fault.
       * - For OSS imports, use `status` to query the run status, and use `work_total`, `work_success`, `work_failed`, and `work_skipped` under `stats` to view the processed row counts and results.
       * - When an import fails, check `errorCode` and `errorMessage`. The `errorMessage` can contain the package path or object path, the cause, and up to three failure examples. In the case of package-level failures only, `work_failed` can still be 0.
       *
       * @param request GetPipelineRunRequest
       * @return GetPipelineRunResponse
       */
      Models::GetPipelineRunResponse getPipelineRun(const string &agentSpace, const string &pipelineName, const string &runId, const Models::GetPipelineRunRequest &request);

      /**
       * @summary Queries pipeline run statistics.
       *
       * @param request GetPipelineStatsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPipelineStatsResponse
       */
      Models::GetPipelineStatsResponse getPipelineStatsWithOptions(const string &agentSpace, const string &pipelineName, const Models::GetPipelineStatsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries pipeline run statistics.
       *
       * @param request GetPipelineStatsRequest
       * @return GetPipelineStatsResponse
       */
      Models::GetPipelineStatsResponse getPipelineStats(const string &agentSpace, const string &pipelineName, const Models::GetPipelineStatsRequest &request);

      /**
       * @summary Invoke a gym action
       *
       * @param request InvokeGymActionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return InvokeGymActionResponse
       */
      Models::InvokeGymActionResponse invokeGymActionWithOptions(const string &agentSpace, const string &gymId, const Models::InvokeGymActionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invoke a gym action
       *
       * @param request InvokeGymActionRequest
       * @return InvokeGymActionResponse
       */
      Models::InvokeGymActionResponse invokeGymAction(const string &agentSpace, const string &gymId, const Models::InvokeGymActionRequest &request);

      /**
       * @summary Queries a list of AgentSpaces.
       *
       * @description Supports filtering by region.
       *
       * @param tmpReq ListAgentSpacesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgentSpacesResponse
       */
      Models::ListAgentSpacesResponse listAgentSpacesWithOptions(const Models::ListAgentSpacesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of AgentSpaces.
       *
       * @description Supports filtering by region.
       *
       * @param request ListAgentSpacesRequest
       * @return ListAgentSpacesResponse
       */
      Models::ListAgentSpacesResponse listAgentSpaces(const Models::ListAgentSpacesRequest &request);

      /**
       * @summary Retrieves a list of API keys.
       *
       * @param request ListContextStoreAPIKeysRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListContextStoreAPIKeysResponse
       */
      Models::ListContextStoreAPIKeysResponse listContextStoreAPIKeysWithOptions(const string &agentSpace, const string &contextStoreName, const Models::ListContextStoreAPIKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of API keys.
       *
       * @param request ListContextStoreAPIKeysRequest
       * @return ListContextStoreAPIKeysResponse
       */
      Models::ListContextStoreAPIKeysResponse listContextStoreAPIKeys(const string &agentSpace, const string &contextStoreName, const Models::ListContextStoreAPIKeysRequest &request);

      /**
       * @summary Queries a list of context stores.
       *
       * @param request ListContextStoresRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListContextStoresResponse
       */
      Models::ListContextStoresResponse listContextStoresWithOptions(const string &agentSpace, const Models::ListContextStoresRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of context stores.
       *
       * @param request ListContextStoresRequest
       * @return ListContextStoresResponse
       */
      Models::ListContextStoresResponse listContextStores(const string &agentSpace, const Models::ListContextStoresRequest &request);

      /**
       * @summary Performs a paged query to retrieve the historical versions of a dataset in a specified agent space and returns the version names, descriptions, and creation time. Deleted versions are not returned in the list. Do not specify nextToken in the first request. For subsequent requests, use the nextToken from the previous response to continue paging.
       *
       * @param request ListDatasetVersionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDatasetVersionsResponse
       */
      Models::ListDatasetVersionsResponse listDatasetVersionsWithOptions(const string &agentSpace, const string &datasetName, const Models::ListDatasetVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query to retrieve the historical versions of a dataset in a specified agent space and returns the version names, descriptions, and creation time. Deleted versions are not returned in the list. Do not specify nextToken in the first request. For subsequent requests, use the nextToken from the previous response to continue paging.
       *
       * @param request ListDatasetVersionsRequest
       * @return ListDatasetVersionsResponse
       */
      Models::ListDatasetVersionsResponse listDatasetVersions(const string &agentSpace, const string &datasetName, const Models::ListDatasetVersionsRequest &request);

      /**
       * @summary Performs a paged query for datasets in a specified AgentSpace.
       *
       * @description You can filter datasets by a substring of the dataset name and by labels. The results prioritize favorited datasets and are sorted in descending order of creation time. Do not pass nextToken in the first request. For subsequent requests, use the nextToken returned in the response and keep the filter conditions and page size consistent. Pagination ends when an empty token is returned.
       *
       * @param tmpReq ListDatasetsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDatasetsResponse
       */
      Models::ListDatasetsResponse listDatasetsWithOptions(const string &agentSpace, const Models::ListDatasetsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query for datasets in a specified AgentSpace.
       *
       * @description You can filter datasets by a substring of the dataset name and by labels. The results prioritize favorited datasets and are sorted in descending order of creation time. Do not pass nextToken in the first request. For subsequent requests, use the nextToken returned in the response and keep the filter conditions and page size consistent. Pagination ends when an empty token is returned.
       *
       * @param request ListDatasetsRequest
       * @return ListDatasetsResponse
       */
      Models::ListDatasetsResponse listDatasets(const string &agentSpace, const Models::ListDatasetsRequest &request);

      /**
       * @summary Queries the list of evaluation runs.
       *
       * @param request ListEvaluationRunsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEvaluationRunsResponse
       */
      Models::ListEvaluationRunsResponse listEvaluationRunsWithOptions(const string &agentSpace, const string &taskId, const Models::ListEvaluationRunsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of evaluation runs.
       *
       * @param request ListEvaluationRunsRequest
       * @return ListEvaluationRunsResponse
       */
      Models::ListEvaluationRunsResponse listEvaluationRuns(const string &agentSpace, const string &taskId, const Models::ListEvaluationRunsRequest &request);

      /**
       * @summary Queries the evaluation task list.
       *
       * @param request ListEvaluationTasksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEvaluationTasksResponse
       */
      Models::ListEvaluationTasksResponse listEvaluationTasksWithOptions(const Models::ListEvaluationTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the evaluation task list.
       *
       * @param request ListEvaluationTasksRequest
       * @return ListEvaluationTasksResponse
       */
      Models::ListEvaluationTasksResponse listEvaluationTasks(const Models::ListEvaluationTasksRequest &request);

      /**
       * @summary Queries the list of evaluator skills.
       *
       * @param request ListEvaluatorSkillsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEvaluatorSkillsResponse
       */
      Models::ListEvaluatorSkillsResponse listEvaluatorSkillsWithOptions(const string &name, const Models::ListEvaluatorSkillsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of evaluator skills.
       *
       * @param request ListEvaluatorSkillsRequest
       * @return ListEvaluatorSkillsResponse
       */
      Models::ListEvaluatorSkillsResponse listEvaluatorSkills(const string &name, const Models::ListEvaluatorSkillsRequest &request);

      /**
       * @summary Queries the list of evaluators.
       *
       * @param request ListEvaluatorsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEvaluatorsResponse
       */
      Models::ListEvaluatorsResponse listEvaluatorsWithOptions(const Models::ListEvaluatorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of evaluators.
       *
       * @param request ListEvaluatorsRequest
       * @return ListEvaluatorsResponse
       */
      Models::ListEvaluatorsResponse listEvaluators(const Models::ListEvaluatorsRequest &request);

      /**
       * @summary Queries the list of experiment plans.
       *
       * @description Calls ListExperimentPlans to query the list of experiment plans under a specified AgentSpace for the current account. This operation supports fuzzy match by plan name, filtering by status, and pagination by using `offset` and `limit`.
       *
       * @param request ListExperimentPlansRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListExperimentPlansResponse
       */
      Models::ListExperimentPlansResponse listExperimentPlansWithOptions(const string &agentSpace, const Models::ListExperimentPlansRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of experiment plans.
       *
       * @description Calls ListExperimentPlans to query the list of experiment plans under a specified AgentSpace for the current account. This operation supports fuzzy match by plan name, filtering by status, and pagination by using `offset` and `limit`.
       *
       * @param request ListExperimentPlansRequest
       * @return ListExperimentPlansResponse
       */
      Models::ListExperimentPlansResponse listExperimentPlans(const string &agentSpace, const Models::ListExperimentPlansRequest &request);

      /**
       * @summary Queries the list of experiment runs.
       *
       * @description Calls ListExperimentRuns to query the experiment execution records of the current account in a specified AgentSpace. You can filter records by status, dataset, plan name, and experiment name, and use `page` and `pageSize` for pagination.
       *
       * @param request ListExperimentRunsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListExperimentRunsResponse
       */
      Models::ListExperimentRunsResponse listExperimentRunsWithOptions(const string &agentSpace, const Models::ListExperimentRunsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of experiment runs.
       *
       * @description Calls ListExperimentRuns to query the experiment execution records of the current account in a specified AgentSpace. You can filter records by status, dataset, plan name, and experiment name, and use `page` and `pageSize` for pagination.
       *
       * @param request ListExperimentRunsRequest
       * @return ListExperimentRunsResponse
       */
      Models::ListExperimentRunsResponse listExperimentRuns(const string &agentSpace, const Models::ListExperimentRunsRequest &request);

      /**
       * @summary Queries a list of gyms.
       *
       * @param request ListGymsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGymsResponse
       */
      Models::ListGymsResponse listGymsWithOptions(const string &agentSpace, const Models::ListGymsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of gyms.
       *
       * @param request ListGymsRequest
       * @return ListGymsResponse
       */
      Models::ListGymsResponse listGyms(const string &agentSpace, const Models::ListGymsRequest &request);

      /**
       * @summary Queries the Loopie artifact files and subdirectory in a specified folder by using paging.
       *
       * @description The session artifact directory uses `threads/{threadId}/`, and the upload directory uses `upload/` (replace the placeholder with the actual session ID). The path must not contain `..`, backslashes, or control characters. When downloading a file, pass the returned file `path` to `GetLoopieArtifactDownloadUrl`.
       *
       * @param request ListLoopieArtifactsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLoopieArtifactsResponse
       */
      Models::ListLoopieArtifactsResponse listLoopieArtifactsWithOptions(const string &name, const Models::ListLoopieArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Loopie artifact files and subdirectory in a specified folder by using paging.
       *
       * @description The session artifact directory uses `threads/{threadId}/`, and the upload directory uses `upload/` (replace the placeholder with the actual session ID). The path must not contain `..`, backslashes, or control characters. When downloading a file, pass the returned file `path` to `GetLoopieArtifactDownloadUrl`.
       *
       * @param request ListLoopieArtifactsRequest
       * @return ListLoopieArtifactsResponse
       */
      Models::ListLoopieArtifactsResponse listLoopieArtifacts(const string &name, const Models::ListLoopieArtifactsRequest &request);

      /**
       * @summary Queries the Loopie session list by paging to retrieve information such as session IDs, titles, and statuses.
       *
       * @description Omit nextToken in the first request. If a non-empty nextToken is returned, continue pagination with the same filter conditions, even if the threads array on the current page is empty. When filtering for global assistant sessions, filter by attributes.entry_type equal to global_assistant in the returned items.
       *
       * @param request ListLoopieThreadsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLoopieThreadsResponse
       */
      Models::ListLoopieThreadsResponse listLoopieThreadsWithOptions(const string &name, const Models::ListLoopieThreadsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Loopie session list by paging to retrieve information such as session IDs, titles, and statuses.
       *
       * @description Omit nextToken in the first request. If a non-empty nextToken is returned, continue pagination with the same filter conditions, even if the threads array on the current page is empty. When filtering for global assistant sessions, filter by attributes.entry_type equal to global_assistant in the returned items.
       *
       * @param request ListLoopieThreadsRequest
       * @return ListLoopieThreadsResponse
       */
      Models::ListLoopieThreadsResponse listLoopieThreads(const string &name, const Models::ListLoopieThreadsRequest &request);

      /**
       * @summary Lists optimization projects.
       *
       * @description Performs a paged query of optimization projects in the Active state within an AgentSpace in ascending order by project name. Returns a 400 InvalidParameter fault if the paging parameters are invalid, and a 404 AgentSpaceNotExist fault if the space does not exist. The fault response includes the requestId, code, and message.
       *
       * @param request ListOptimizationProjectsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOptimizationProjectsResponse
       */
      Models::ListOptimizationProjectsResponse listOptimizationProjectsWithOptions(const string &agentSpace, const Models::ListOptimizationProjectsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists optimization projects.
       *
       * @description Performs a paged query of optimization projects in the Active state within an AgentSpace in ascending order by project name. Returns a 400 InvalidParameter fault if the paging parameters are invalid, and a 404 AgentSpaceNotExist fault if the space does not exist. The fault response includes the requestId, code, and message.
       *
       * @param request ListOptimizationProjectsRequest
       * @return ListOptimizationProjectsResponse
       */
      Models::ListOptimizationProjectsResponse listOptimizationProjects(const string &agentSpace, const Models::ListOptimizationProjectsRequest &request);

      /**
       * @summary Performs a paging query on the run records of a specified optimization task. Full result references and frozen outputs are queried by calling GetOptimizeRun.
       *
       * @param tmpReq ListOptimizeRunsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOptimizeRunsResponse
       */
      Models::ListOptimizeRunsResponse listOptimizeRunsWithOptions(const string &agentSpace, const string &optimizeTaskName, const Models::ListOptimizeRunsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the run records of a specified optimization task. Full result references and frozen outputs are queried by calling GetOptimizeRun.
       *
       * @param request ListOptimizeRunsRequest
       * @return ListOptimizeRunsResponse
       */
      Models::ListOptimizeRunsResponse listOptimizeRuns(const string &agentSpace, const string &optimizeTaskName, const Models::ListOptimizeRunsRequest &request);

      /**
       * @summary Performs a paging query for optimization tasks in a specified AgentSpace and returns the task status, configuration, and scheduling checkpoints.
       *
       * @param request ListOptimizeTasksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOptimizeTasksResponse
       */
      Models::ListOptimizeTasksResponse listOptimizeTasksWithOptions(const string &agentSpace, const Models::ListOptimizeTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for optimization tasks in a specified AgentSpace and returns the task status, configuration, and scheduling checkpoints.
       *
       * @param request ListOptimizeTasksRequest
       * @return ListOptimizeTasksResponse
       */
      Models::ListOptimizeTasksResponse listOptimizeTasks(const string &agentSpace, const Models::ListOptimizeTasksRequest &request);

      /**
       * @summary Queries a list of pipeline draft summaries. Supports filtering by associated pipeline name and draft type.
       *
       * @description Queries draft or published snapshot summaries for a specified AgentSpace by associated pipeline name and draft type. The list does not return the full draft content.
       *
       * @param request ListPipelineDraftsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPipelineDraftsResponse
       */
      Models::ListPipelineDraftsResponse listPipelineDraftsWithOptions(const string &agentSpace, const Models::ListPipelineDraftsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of pipeline draft summaries. Supports filtering by associated pipeline name and draft type.
       *
       * @description Queries draft or published snapshot summaries for a specified AgentSpace by associated pipeline name and draft type. The list does not return the full draft content.
       *
       * @param request ListPipelineDraftsRequest
       * @return ListPipelineDraftsResponse
       */
      Models::ListPipelineDraftsResponse listPipelineDrafts(const string &agentSpace, const Models::ListPipelineDraftsRequest &request);

      /**
       * @summary Queries the pipeline run history. This operation supports filtering by status, trigger type, and time range, and uses cursor-based pagination.
       *
       * @description Calls the ListPipelineRuns operation to query the pipeline run history. You can filter the results by status, trigger type, and time range, and use cursor-based pagination.
       *
       * @param request ListPipelineRunsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPipelineRunsResponse
       */
      Models::ListPipelineRunsResponse listPipelineRunsWithOptions(const string &agentSpace, const string &pipelineName, const Models::ListPipelineRunsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the pipeline run history. This operation supports filtering by status, trigger type, and time range, and uses cursor-based pagination.
       *
       * @description Calls the ListPipelineRuns operation to query the pipeline run history. You can filter the results by status, trigger type, and time range, and use cursor-based pagination.
       *
       * @param request ListPipelineRunsRequest
       * @return ListPipelineRunsResponse
       */
      Models::ListPipelineRunsResponse listPipelineRuns(const string &agentSpace, const string &pipelineName, const Models::ListPipelineRunsRequest &request);

      /**
       * @summary Queries a list of pipelines. Supports filtering by name, schedule type, and schedule status, and uses cursor-based pagination.
       *
       * @description Calls ListPipelines to query a list of pipelines. Supports filtering by name, schedule type, and schedule status, and uses cursor-based pagination.
       *
       * @param request ListPipelinesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPipelinesResponse
       */
      Models::ListPipelinesResponse listPipelinesWithOptions(const string &agentSpace, const Models::ListPipelinesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of pipelines. Supports filtering by name, schedule type, and schedule status, and uses cursor-based pagination.
       *
       * @description Calls ListPipelines to query a list of pipelines. Supports filtering by name, schedule type, and schedule status, and uses cursor-based pagination.
       *
       * @param request ListPipelinesRequest
       * @return ListPipelinesResponse
       */
      Models::ListPipelinesResponse listPipelines(const string &agentSpace, const Models::ListPipelinesRequest &request);

      /**
       * @summary Lists the resources associated with tags.
       *
       * @param tmpReq ListTagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the resources associated with tags.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Pauses a pipeline.
       *
       * @param request PausePipelineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PausePipelineResponse
       */
      Models::PausePipelineResponse pausePipelineWithOptions(const string &agentSpace, const string &pipelineName, const Models::PausePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses a pipeline.
       *
       * @param request PausePipelineRequest
       * @return PausePipelineResponse
       */
      Models::PausePipelineResponse pausePipeline(const string &agentSpace, const string &pipelineName, const Models::PausePipelineRequest &request);

      /**
       * @summary Previews a pipeline. Runs a trial query based on the specified data source, node orchestration, and time range without creating pipeline resources, and returns a small amount of sample data to authenticate parameter settings and preview processing results.
       *
       * @description ## Request description
       * - agentSpace must be an AgentSpace created under the current account.
       * - source.type supports `logstore`, `dataset`, `trace`, and `oss`. If you select `logstore`, the project and Logstore used must be authorized in the AgentSpace and reside in the same region.
       * - If you select `oss`, specify source.oss and omit source.inputFields. The server infers the input fields and ignores fromTime and toTime. To preview directly, set pipeline.nodes to `[]`. Audio, video (`media`), and MCAP (`mcap`) support only the `where`, `extend`, and `project` row-by-row processing nodes. The id of each node must be non-empty and unique within the same pipeline.
       * - When previewing audio, video, and MCAP, the directory still lists objects, but no HEAD requests are sent to candidate files. A successful preview does not guarantee that the files can be imported. During formal execution, the service checks whether the files exist, are non-empty, and are readable before processing records.
       * - For other sources, you must pass a non-empty pipeline.nodes array and provide fromTime and toTime in Unix seconds. fromTime must be less than toTime.
       * - The preview returns up to 5 samples and filters out internal fields of the data source. OSS tries up to 5 candidate records per batch. Records that fail to be processed or are filtered out also count towards the limit, and no additional samples are provided. If the sample is empty but the schema can be inferred, meta.schema is still returned.
       *
       * @param request PreviewPipelineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PreviewPipelineResponse
       */
      Models::PreviewPipelineResponse previewPipelineWithOptions(const string &agentSpace, const Models::PreviewPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Previews a pipeline. Runs a trial query based on the specified data source, node orchestration, and time range without creating pipeline resources, and returns a small amount of sample data to authenticate parameter settings and preview processing results.
       *
       * @description ## Request description
       * - agentSpace must be an AgentSpace created under the current account.
       * - source.type supports `logstore`, `dataset`, `trace`, and `oss`. If you select `logstore`, the project and Logstore used must be authorized in the AgentSpace and reside in the same region.
       * - If you select `oss`, specify source.oss and omit source.inputFields. The server infers the input fields and ignores fromTime and toTime. To preview directly, set pipeline.nodes to `[]`. Audio, video (`media`), and MCAP (`mcap`) support only the `where`, `extend`, and `project` row-by-row processing nodes. The id of each node must be non-empty and unique within the same pipeline.
       * - When previewing audio, video, and MCAP, the directory still lists objects, but no HEAD requests are sent to candidate files. A successful preview does not guarantee that the files can be imported. During formal execution, the service checks whether the files exist, are non-empty, and are readable before processing records.
       * - For other sources, you must pass a non-empty pipeline.nodes array and provide fromTime and toTime in Unix seconds. fromTime must be less than toTime.
       * - The preview returns up to 5 samples and filters out internal fields of the data source. OSS tries up to 5 candidate records per batch. Records that fail to be processed or are filtered out also count towards the limit, and no additional samples are provided. If the sample is empty but the schema can be inferred, meta.schema is still returned.
       *
       * @param request PreviewPipelineRequest
       * @return PreviewPipelineResponse
       */
      Models::PreviewPipelineResponse previewPipeline(const string &agentSpace, const Models::PreviewPipelineRequest &request);

      /**
       * @summary Saves or updates a single pipeline draft or published snapshot.
       *
       * @description Creates or updates a draft by draft ID in the specified AgentSpace. To save a published snapshot, provide the pipeline name and use published:<pipelineName> as the draft ID.
       *
       * @param request PutPipelineDraftRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PutPipelineDraftResponse
       */
      Models::PutPipelineDraftResponse putPipelineDraftWithOptions(const string &agentSpace, const string &draftId, const Models::PutPipelineDraftRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves or updates a single pipeline draft or published snapshot.
       *
       * @description Creates or updates a draft by draft ID in the specified AgentSpace. To save a published snapshot, provide the pipeline name and use published:<pipelineName> as the draft ID.
       *
       * @param request PutPipelineDraftRequest
       * @return PutPipelineDraftResponse
       */
      Models::PutPipelineDraftResponse putPipelineDraft(const string &agentSpace, const string &draftId, const Models::PutPipelineDraftRequest &request);

      /**
       * @summary Removes an audit transformation object from the list.
       *
       * @description ## Request description
       * - DELETE /agentspace/{agentSpace}/audit/sources/{type}/{instanceID} includes only three required path parameters and does not include a JSON request body or query parameters.
       * - Data is isolated by the complete tenant key consisting of user_id, agent_space, and region_id. The agentSpace parameter is obtained from the path. The user ID and region are obtained from the trusted identity headers of the gateway. The region header is X-Acs-System-Region-Id and cannot be overridden by the request body or query parameters. The service verifies the access permissions and region matching for the AgentSpace.
       * - If type is set to gateway, only the ID in configJson.audit_enabled_gateway_instances is removed. If type is set to trace, only the ID in configJson.audit_enabled_trace_apps is removed. Other configuration fields are retained.
       * - An HTTP 204 response with no response body indicates that the member is already in the unselected state. Repeated calls when the member is unselected also return 204 instead of 404. If the current AgentSpace does not have an audit configuration, a new configuration is not created for the delete operation.
       * - The removal operation only modifies the list membership and does not synchronously stop the transformation task. After the change takes effect, the coordinator asynchronously processes the task changes.
       * - The error response is an ErrorResponse object that includes requestId (the value of the request ID header, which may be an empty string if missing), code, and message. Error HTTP status codes and response bodies are passed through from the backend as-is.
       *
       * @param request RemoveAuditConversionSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveAuditConversionSourceResponse
       */
      Models::RemoveAuditConversionSourceResponse removeAuditConversionSourceWithOptions(const string &agentSpace, const string &type, const string &instanceID, const Models::RemoveAuditConversionSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes an audit transformation object from the list.
       *
       * @description ## Request description
       * - DELETE /agentspace/{agentSpace}/audit/sources/{type}/{instanceID} includes only three required path parameters and does not include a JSON request body or query parameters.
       * - Data is isolated by the complete tenant key consisting of user_id, agent_space, and region_id. The agentSpace parameter is obtained from the path. The user ID and region are obtained from the trusted identity headers of the gateway. The region header is X-Acs-System-Region-Id and cannot be overridden by the request body or query parameters. The service verifies the access permissions and region matching for the AgentSpace.
       * - If type is set to gateway, only the ID in configJson.audit_enabled_gateway_instances is removed. If type is set to trace, only the ID in configJson.audit_enabled_trace_apps is removed. Other configuration fields are retained.
       * - An HTTP 204 response with no response body indicates that the member is already in the unselected state. Repeated calls when the member is unselected also return 204 instead of 404. If the current AgentSpace does not have an audit configuration, a new configuration is not created for the delete operation.
       * - The removal operation only modifies the list membership and does not synchronously stop the transformation task. After the change takes effect, the coordinator asynchronously processes the task changes.
       * - The error response is an ErrorResponse object that includes requestId (the value of the request ID header, which may be an empty string if missing), code, and message. Error HTTP status codes and response bodies are passed through from the backend as-is.
       *
       * @param request RemoveAuditConversionSourceRequest
       * @return RemoveAuditConversionSourceResponse
       */
      Models::RemoveAuditConversionSourceResponse removeAuditConversionSource(const string &agentSpace, const string &type, const string &instanceID, const Models::RemoveAuditConversionSourceRequest &request);

      /**
       * @summary Resumes a pipeline.
       *
       * @param request ResumePipelineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResumePipelineResponse
       */
      Models::ResumePipelineResponse resumePipelineWithOptions(const string &agentSpace, const string &pipelineName, const Models::ResumePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resumes a pipeline.
       *
       * @param request ResumePipelineRequest
       * @return ResumePipelineResponse
       */
      Models::ResumePipelineResponse resumePipeline(const string &agentSpace, const string &pipelineName, const Models::ResumePipelineRequest &request);

      /**
       * @summary Manually triggers a pipeline execution.
       *
       * @param request RunPipelineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RunPipelineResponse
       */
      Models::RunPipelineResponse runPipelineWithOptions(const string &agentSpace, const string &pipelineName, const Models::RunPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Manually triggers a pipeline execution.
       *
       * @param request RunPipelineRequest
       * @return RunPipelineResponse
       */
      Models::RunPipelineResponse runPipeline(const string &agentSpace, const string &pipelineName, const Models::RunPipelineRequest &request);

      /**
       * @summary Searches the context.
       *
       * @param request SearchContextRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchContextResponse
       */
      Models::SearchContextResponse searchContextWithOptions(const string &agentSpace, const string &contextStoreName, const Models::SearchContextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches the context.
       *
       * @param request SearchContextRequest
       * @return SearchContextResponse
       */
      Models::SearchContextResponse searchContext(const string &agentSpace, const string &contextStoreName, const Models::SearchContextRequest &request);

      /**
       * @summary Adds or updates tags.
       *
       * @param request TagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds or updates tags.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Terminates a pipeline.
       *
       * @param request TerminatePipelineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TerminatePipelineResponse
       */
      Models::TerminatePipelineResponse terminatePipelineWithOptions(const string &agentSpace, const string &pipelineName, const Models::TerminatePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Terminates a pipeline.
       *
       * @param request TerminatePipelineRequest
       * @return TerminatePipelineResponse
       */
      Models::TerminatePipelineResponse terminatePipeline(const string &agentSpace, const string &pipelineName, const Models::TerminatePipelineRequest &request);

      /**
       * @summary Disassociates tags.
       *
       * @param tmpReq UntagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disassociates tags.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Updates an AgentSpace.
       *
       * @param request UpdateAgentSpaceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAgentSpaceResponse
       */
      Models::UpdateAgentSpaceResponse updateAgentSpaceWithOptions(const string &agentSpace, const Models::UpdateAgentSpaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an AgentSpace.
       *
       * @param request UpdateAgentSpaceRequest
       * @return UpdateAgentSpaceResponse
       */
      Models::UpdateAgentSpaceResponse updateAgentSpace(const string &agentSpace, const Models::UpdateAgentSpaceRequest &request);

      /**
       * @summary Updates the context store configuration.
       *
       * @param request UpdateContextStoreRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateContextStoreResponse
       */
      Models::UpdateContextStoreResponse updateContextStoreWithOptions(const string &agentSpace, const string &contextStoreName, const Models::UpdateContextStoreRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the context store configuration.
       *
       * @param request UpdateContextStoreRequest
       * @return UpdateContextStoreResponse
       */
      Models::UpdateContextStoreResponse updateContextStore(const string &agentSpace, const string &contextStoreName, const Models::UpdateContextStoreRequest &request);

      /**
       * @summary Updates the description of a dataset and adds, renames, or deletes fields based on the target schema.
       *
       * @param request UpdateDatasetRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDatasetResponse
       */
      Models::UpdateDatasetResponse updateDatasetWithOptions(const string &agentSpace, const string &datasetName, const Models::UpdateDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the description of a dataset and adds, renames, or deletes fields based on the target schema.
       *
       * @param request UpdateDatasetRequest
       * @return UpdateDatasetResponse
       */
      Models::UpdateDatasetResponse updateDataset(const string &agentSpace, const string &datasetName, const Models::UpdateDatasetRequest &request);

      /**
       * @summary Updates an evaluation run.
       *
       * @param request UpdateEvaluationRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEvaluationRunResponse
       */
      Models::UpdateEvaluationRunResponse updateEvaluationRunWithOptions(const string &agentSpace, const string &taskId, const string &runId, const Models::UpdateEvaluationRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an evaluation run.
       *
       * @param request UpdateEvaluationRunRequest
       * @return UpdateEvaluationRunResponse
       */
      Models::UpdateEvaluationRunResponse updateEvaluationRun(const string &agentSpace, const string &taskId, const string &runId, const Models::UpdateEvaluationRunRequest &request);

      /**
       * @summary Updates an evaluation task.
       *
       * @param request UpdateEvaluationTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEvaluationTaskResponse
       */
      Models::UpdateEvaluationTaskResponse updateEvaluationTaskWithOptions(const string &agentSpace, const string &taskId, const Models::UpdateEvaluationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an evaluation task.
       *
       * @param request UpdateEvaluationTaskRequest
       * @return UpdateEvaluationTaskResponse
       */
      Models::UpdateEvaluationTaskResponse updateEvaluationTask(const string &agentSpace, const string &taskId, const Models::UpdateEvaluationTaskRequest &request);

      /**
       * @summary Updates an evaluator.
       *
       * @param request UpdateEvaluatorRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEvaluatorResponse
       */
      Models::UpdateEvaluatorResponse updateEvaluatorWithOptions(const string &agentSpace, const string &name, const Models::UpdateEvaluatorRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an evaluator.
       *
       * @param request UpdateEvaluatorRequest
       * @return UpdateEvaluatorResponse
       */
      Models::UpdateEvaluatorResponse updateEvaluator(const string &agentSpace, const string &name, const Models::UpdateEvaluatorRequest &request);

      /**
       * @summary Updates an evaluator skill.
       *
       * @param request UpdateEvaluatorSkillRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEvaluatorSkillResponse
       */
      Models::UpdateEvaluatorSkillResponse updateEvaluatorSkillWithOptions(const string &name, const string &skillName, const Models::UpdateEvaluatorSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an evaluator skill.
       *
       * @param request UpdateEvaluatorSkillRequest
       * @return UpdateEvaluatorSkillResponse
       */
      Models::UpdateEvaluatorSkillResponse updateEvaluatorSkill(const string &name, const string &skillName, const Models::UpdateEvaluatorSkillRequest &request);

      /**
       * @summary Updates the status of an evaluator version.
       *
       * @description Publishes a saved evaluator draft, takes a published version offline, or brings an offline version back online.
       *
       * @param request UpdateEvaluatorVersionStatusRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEvaluatorVersionStatusResponse
       */
      Models::UpdateEvaluatorVersionStatusResponse updateEvaluatorVersionStatusWithOptions(const string &agentSpace, const string &name, const Models::UpdateEvaluatorVersionStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the status of an evaluator version.
       *
       * @description Publishes a saved evaluator draft, takes a published version offline, or brings an offline version back online.
       *
       * @param request UpdateEvaluatorVersionStatusRequest
       * @return UpdateEvaluatorVersionStatusResponse
       */
      Models::UpdateEvaluatorVersionStatusResponse updateEvaluatorVersionStatus(const string &agentSpace, const string &name, const Models::UpdateEvaluatorVersionStatusRequest &request);

      /**
       * @summary Updates an experiment plan.
       *
       * @description Updates a specified experiment plan by calling UpdateExperimentPlan. Unpassed fields remain unchanged. Only plans created by the current account can be updated.
       *
       * @param request UpdateExperimentPlanRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateExperimentPlanResponse
       */
      Models::UpdateExperimentPlanResponse updateExperimentPlanWithOptions(const string &agentSpace, const string &planId, const Models::UpdateExperimentPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an experiment plan.
       *
       * @description Updates a specified experiment plan by calling UpdateExperimentPlan. Unpassed fields remain unchanged. Only plans created by the current account can be updated.
       *
       * @param request UpdateExperimentPlanRequest
       * @return UpdateExperimentPlanResponse
       */
      Models::UpdateExperimentPlanResponse updateExperimentPlan(const string &agentSpace, const string &planId, const Models::UpdateExperimentPlanRequest &request);

      /**
       * @summary Updates an experiment run.
       *
       * @description Calls UpdateExperimentRun to update the name, status, and task counts of an experiment record. Fields that are not specified remain unchanged. Typical sequence for an offline experiment: running → progress writeback → completed.
       *
       * @param request UpdateExperimentRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateExperimentRunResponse
       */
      Models::UpdateExperimentRunResponse updateExperimentRunWithOptions(const string &agentSpace, const string &recordId, const Models::UpdateExperimentRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an experiment run.
       *
       * @description Calls UpdateExperimentRun to update the name, status, and task counts of an experiment record. Fields that are not specified remain unchanged. Typical sequence for an offline experiment: running → progress writeback → completed.
       *
       * @param request UpdateExperimentRunRequest
       * @return UpdateExperimentRunResponse
       */
      Models::UpdateExperimentRunResponse updateExperimentRun(const string &agentSpace, const string &recordId, const Models::UpdateExperimentRunRequest &request);

      /**
       * @summary Updates a gym.
       *
       * @param request UpdateGymRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGymResponse
       */
      Models::UpdateGymResponse updateGymWithOptions(const string &agentSpace, const string &gymId, const Models::UpdateGymRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a gym.
       *
       * @param request UpdateGymRequest
       * @return UpdateGymResponse
       */
      Models::UpdateGymResponse updateGym(const string &agentSpace, const string &gymId, const Models::UpdateGymRequest &request);

      /**
       * @summary Updates an optimization project.
       *
       * @description Updates the configurations explicitly passed in the request body and synchronizes only the task policies affected by the changes. Returns 400 InvalidParameter if a parameter is invalid. Returns 404 AgentSpaceNotExist or 404 OptimizationProjectNotExist if the space or project does not exist. Returns 409 IdempotentParameterMismatch if the same token is used for different requests. Returns 409 OptimizationProjectConflict if a resource status conflict occurs. Returns 409 AgentSpaceOperationInProgress if the AgentSpace is processing other resource operations. The error response includes requestId, code, and message.
       *
       * @param request UpdateOptimizationProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateOptimizationProjectResponse
       */
      Models::UpdateOptimizationProjectResponse updateOptimizationProjectWithOptions(const string &agentSpace, const string &projectName, const Models::UpdateOptimizationProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an optimization project.
       *
       * @description Updates the configurations explicitly passed in the request body and synchronizes only the task policies affected by the changes. Returns 400 InvalidParameter if a parameter is invalid. Returns 404 AgentSpaceNotExist or 404 OptimizationProjectNotExist if the space or project does not exist. Returns 409 IdempotentParameterMismatch if the same token is used for different requests. Returns 409 OptimizationProjectConflict if a resource status conflict occurs. Returns 409 AgentSpaceOperationInProgress if the AgentSpace is processing other resource operations. The error response includes requestId, code, and message.
       *
       * @param request UpdateOptimizationProjectRequest
       * @return UpdateOptimizationProjectResponse
       */
      Models::UpdateOptimizationProjectResponse updateOptimizationProject(const string &agentSpace, const string &projectName, const Models::UpdateOptimizationProjectRequest &request);

      /**
       * @summary Cancels a run by setting status to Cancelled, or retries a failed artifact application by setting extra.application.action to retry without specifying status.
       *
       * @param request UpdateOptimizeRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateOptimizeRunResponse
       */
      Models::UpdateOptimizeRunResponse updateOptimizeRunWithOptions(const string &agentSpace, const string &optimizeTaskName, const string &optimizeRunId, const Models::UpdateOptimizeRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a run by setting status to Cancelled, or retries a failed artifact application by setting extra.application.action to retry without specifying status.
       *
       * @param request UpdateOptimizeRunRequest
       * @return UpdateOptimizeRunResponse
       */
      Models::UpdateOptimizeRunResponse updateOptimizeRun(const string &agentSpace, const string &optimizeTaskName, const string &optimizeRunId, const Models::UpdateOptimizeRunRequest &request);

      /**
       * @summary Updates the status and type-specific configurations of a specified optimization task.
       *
       * @param request UpdateOptimizeTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateOptimizeTaskResponse
       */
      Models::UpdateOptimizeTaskResponse updateOptimizeTaskWithOptions(const string &agentSpace, const string &optimizeTaskName, const Models::UpdateOptimizeTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the status and type-specific configurations of a specified optimization task.
       *
       * @param request UpdateOptimizeTaskRequest
       * @return UpdateOptimizeTaskResponse
       */
      Models::UpdateOptimizeTaskResponse updateOptimizeTask(const string &agentSpace, const string &optimizeTaskName, const Models::UpdateOptimizeTaskRequest &request);

      /**
       * @summary Updates a pipeline.
       *
       * @param request UpdatePipelineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePipelineResponse
       */
      Models::UpdatePipelineResponse updatePipelineWithOptions(const string &agentSpace, const string &pipelineName, const Models::UpdatePipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a pipeline.
       *
       * @param request UpdatePipelineRequest
       * @return UpdatePipelineResponse
       */
      Models::UpdatePipelineResponse updatePipeline(const string &agentSpace, const string &pipelineName, const Models::UpdatePipelineRequest &request);
  };
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
