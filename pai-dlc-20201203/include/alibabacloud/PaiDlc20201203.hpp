// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_PAIDLC20201203_HPP_
#define ALIBABACLOUD_PAIDLC20201203_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/PaiDlc20201203Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/PaiDlc20201203.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Creates a job to run in a cluster. You can specify configurations such as data source configurations, code sources, startup commands, and compute resources for each node where the job runs.
       *
       * @description Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC before you call this operation.
       * >Notice: The total length of the CreateJob request parameters, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request CreateJobRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateJobResponse
       */
      Models::CreateJobResponse createJobWithOptions(const Models::CreateJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a job to run in a cluster. You can specify configurations such as data source configurations, code sources, startup commands, and compute resources for each node where the job runs.
       *
       * @description Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC before you call this operation.
       * >Notice: The total length of the CreateJob request parameters, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request CreateJobRequest
       * @return CreateJobResponse
       */
      Models::CreateJobResponse createJob(const Models::CreateJobRequest &request);

      /**
       * @summary Creates a task template.
       *
       * @param request CreateJobTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateJobTemplateResponse
       */
      Models::CreateJobTemplateResponse createJobTemplateWithOptions(const Models::CreateJobTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a task template.
       *
       * @param request CreateJobTemplateRequest
       * @return CreateJobTemplateResponse
       */
      Models::CreateJobTemplateResponse createJobTemplate(const Models::CreateJobTemplateRequest &request);

      /**
       * @summary Creates a Ray History Server.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC.>Notice: The total length of the parameters for the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request CreateRayHistoryServerRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRayHistoryServerResponse
       */
      Models::CreateRayHistoryServerResponse createRayHistoryServerWithOptions(const Models::CreateRayHistoryServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Ray History Server.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC.>Notice: The total length of the parameters for the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request CreateRayHistoryServerRequest
       * @return CreateRayHistoryServerResponse
       */
      Models::CreateRayHistoryServerResponse createRayHistoryServer(const Models::CreateRayHistoryServerRequest &request);

      /**
       * @summary Sends a signal to the pods of a specified job and retrieves the signal ID.
       *
       * @description ## Request description
       * - This API operation sends a specific signal to one or more pods of a specified job.
       * - After the signal is sent, the API operation immediately returns a `SignalId`. The actual signal delivery is processed by background workers.
       * - You can query the signal status by calling the `GetSignal` or `ListSignals` operation.
       *
       * @param request CreateSignalRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSignalResponse
       */
      Models::CreateSignalResponse createSignalWithOptions(const string &JobId, const Models::CreateSignalRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a signal to the pods of a specified job and retrieves the signal ID.
       *
       * @description ## Request description
       * - This API operation sends a specific signal to one or more pods of a specified job.
       * - After the signal is sent, the API operation immediately returns a `SignalId`. The actual signal delivery is processed by background workers.
       * - You can query the signal status by calling the `GetSignal` or `ListSignals` operation.
       *
       * @param request CreateSignalRequest
       * @return CreateSignalResponse
       */
      Models::CreateSignalResponse createSignal(const string &JobId, const Models::CreateSignalRequest &request);

      /**
       * @summary Creates a TensorBoard instance by using a node or a specified datasource config.
       *
       * @param request CreateTensorboardRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTensorboardResponse
       */
      Models::CreateTensorboardResponse createTensorboardWithOptions(const Models::CreateTensorboardRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a TensorBoard instance by using a node or a specified datasource config.
       *
       * @param request CreateTensorboardRequest
       * @return CreateTensorboardResponse
       */
      Models::CreateTensorboardResponse createTensorboard(const Models::CreateTensorboardRequest &request);

      /**
       * @summary Deletes a job that has completed or been stopped.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteJobResponse
       */
      Models::DeleteJobResponse deleteJobWithOptions(const string &JobId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a job that has completed or been stopped.
       *
       * @return DeleteJobResponse
       */
      Models::DeleteJobResponse deleteJob(const string &JobId);

      /**
       * @summary Deletes an unused task template. You cannot delete a template that is already used by a task.
       *
       * @param request DeleteJobTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteJobTemplateResponse
       */
      Models::DeleteJobTemplateResponse deleteJobTemplateWithOptions(const string &TemplateId, const Models::DeleteJobTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an unused task template. You cannot delete a template that is already used by a task.
       *
       * @param request DeleteJobTemplateRequest
       * @return DeleteJobTemplateResponse
       */
      Models::DeleteJobTemplateResponse deleteJobTemplate(const string &TemplateId, const Models::DeleteJobTemplateRequest &request);

      /**
       * @summary Deletes a Ray History Server.
       *
       * @description Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC before you call this operation.
       * >Notice: The total length of the request parameters for the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request DeleteRayHistoryServerRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRayHistoryServerResponse
       */
      Models::DeleteRayHistoryServerResponse deleteRayHistoryServerWithOptions(const string &RayHistoryServerId, const Models::DeleteRayHistoryServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Ray History Server.
       *
       * @description Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC before you call this operation.
       * >Notice: The total length of the request parameters for the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request DeleteRayHistoryServerRequest
       * @return DeleteRayHistoryServerResponse
       */
      Models::DeleteRayHistoryServerResponse deleteRayHistoryServer(const string &RayHistoryServerId, const Models::DeleteRayHistoryServerRequest &request);

      /**
       * @summary Deletes a stopped Tensorboard.
       *
       * @param request DeleteTensorboardRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTensorboardResponse
       */
      Models::DeleteTensorboardResponse deleteTensorboardWithOptions(const string &TensorboardId, const Models::DeleteTensorboardRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a stopped Tensorboard.
       *
       * @param request DeleteTensorboardRequest
       * @return DeleteTensorboardResponse
       */
      Models::DeleteTensorboardResponse deleteTensorboard(const string &TensorboardId, const Models::DeleteTensorboardRequest &request);

      /**
       * @summary Retrieves the dashboard URL of a DLC job, if it exists.
       *
       * @description Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC before you call this operation.
       *
       * @param request GetDashboardRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDashboardResponse
       */
      Models::GetDashboardResponse getDashboardWithOptions(const string &jobId, const Models::GetDashboardRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the dashboard URL of a DLC job, if it exists.
       *
       * @description Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC before you call this operation.
       *
       * @param request GetDashboardRequest
       * @return GetDashboardResponse
       */
      Models::GetDashboardResponse getDashboard(const string &jobId, const Models::GetDashboardRequest &request);

      /**
       * @summary Queries the detailed configuration and runtime information of a job.
       *
       * @param request GetJobRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobResponse
       */
      Models::GetJobResponse getJobWithOptions(const string &JobId, const Models::GetJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the detailed configuration and runtime information of a job.
       *
       * @param request GetJobRequest
       * @return GetJobResponse
       */
      Models::GetJobResponse getJob(const string &JobId, const Models::GetJobRequest &request);

      /**
       * @summary Retrieves the system events of a job.
       *
       * @param request GetJobEventsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobEventsResponse
       */
      Models::GetJobEventsResponse getJobEventsWithOptions(const string &JobId, const Models::GetJobEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the system events of a job.
       *
       * @param request GetJobEventsRequest
       * @return GetJobEventsResponse
       */
      Models::GetJobEventsResponse getJobEvents(const string &JobId, const Models::GetJobEventsRequest &request);

      /**
       * @summary Retrieves the monitoring data of a node, including the CPU, GPU, and memory usage, as well as the network and disk read and write rates.
       * ⚠️ Note: Except for pay-as-you-go nodes based on general computing resources, all other node types are integrated with CloudMonitor. To invoke related monitoring, use CloudMonitor API operations. Any feature overwrite in the original API operations will no longer be maintained. For more information, see [Training monitoring and alerting](https://www.alibabacloud.com/help/zh/pai/user-guide/training-monitoring-and-alerting).
       *
       * @param request GetJobMetricsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobMetricsResponse
       */
      Models::GetJobMetricsResponse getJobMetricsWithOptions(const string &JobId, const Models::GetJobMetricsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the monitoring data of a node, including the CPU, GPU, and memory usage, as well as the network and disk read and write rates.
       * ⚠️ Note: Except for pay-as-you-go nodes based on general computing resources, all other node types are integrated with CloudMonitor. To invoke related monitoring, use CloudMonitor API operations. Any feature overwrite in the original API operations will no longer be maintained. For more information, see [Training monitoring and alerting](https://www.alibabacloud.com/help/zh/pai/user-guide/training-monitoring-and-alerting).
       *
       * @param request GetJobMetricsRequest
       * @return GetJobMetricsResponse
       */
      Models::GetJobMetricsResponse getJobMetrics(const string &JobId, const Models::GetJobMetricsRequest &request);

      /**
       * @summary Retrieves the system events of a task with pagination.
       *
       * @param request GetJobPagedEventsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobPagedEventsResponse
       */
      Models::GetJobPagedEventsResponse getJobPagedEventsWithOptions(const string &JobId, const Models::GetJobPagedEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the system events of a task with pagination.
       *
       * @param request GetJobPagedEventsRequest
       * @return GetJobPagedEventsResponse
       */
      Models::GetJobPagedEventsResponse getJobPagedEvents(const string &JobId, const Models::GetJobPagedEventsRequest &request);

      /**
       * @summary Retrieves paginated task-level aggregated logs.
       *
       * @description Before calling this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC.
       * >Notice: The total length of parameters in the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request GetJobPagedLogsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobPagedLogsResponse
       */
      Models::GetJobPagedLogsResponse getJobPagedLogsWithOptions(const string &JobId, const Models::GetJobPagedLogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves paginated task-level aggregated logs.
       *
       * @description Before calling this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC.
       * >Notice: The total length of parameters in the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request GetJobPagedLogsRequest
       * @return GetJobPagedLogsResponse
       */
      Models::GetJobPagedLogsResponse getJobPagedLogs(const string &JobId, const Models::GetJobPagedLogsRequest &request);

      /**
       * @summary Retrieves a specific computing power health check result for a DLC job.
       *
       * @param request GetJobSanityCheckResultRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobSanityCheckResultResponse
       */
      Models::GetJobSanityCheckResultResponse getJobSanityCheckResultWithOptions(const string &JobId, const Models::GetJobSanityCheckResultRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a specific computing power health check result for a DLC job.
       *
       * @param request GetJobSanityCheckResultRequest
       * @return GetJobSanityCheckResultResponse
       */
      Models::GetJobSanityCheckResultResponse getJobSanityCheckResult(const string &JobId, const Models::GetJobSanityCheckResultRequest &request);

      /**
       * @summary Retrieves the details of a task template.
       *
       * @param request GetJobTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobTemplateResponse
       */
      Models::GetJobTemplateResponse getJobTemplateWithOptions(const string &TemplateId, const Models::GetJobTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a task template.
       *
       * @param request GetJobTemplateRequest
       * @return GetJobTemplateResponse
       */
      Models::GetJobTemplateResponse getJobTemplate(const string &TemplateId, const Models::GetJobTemplateRequest &request);

      /**
       * @summary Retrieves metrics data.
       *
       * @description ## Request description
       * - This operation queries the monitoring metrics for a specific job (JobId) or dimension (Dimensions) under a specified namespace.
       * - Supports a custom query time range. The default is the data from the last hour.
       * - You can select different time intervals (Period) to obtain data points with finer or coarser granularity.
       * - If you need to retrieve a large amount of data through paging, you can use the `NextToken` parameter for paging.
       * - `MetricName` is required and specifies the name of the specific monitoring metrics to query.
       * - For advanced features or specific types of monitoring metrics, refer to the relevant documentation for more information.
       *
       * @param request GetMetricsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMetricsResponse
       */
      Models::GetMetricsResponse getMetricsWithOptions(const Models::GetMetricsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves metrics data.
       *
       * @description ## Request description
       * - This operation queries the monitoring metrics for a specific job (JobId) or dimension (Dimensions) under a specified namespace.
       * - Supports a custom query time range. The default is the data from the last hour.
       * - You can select different time intervals (Period) to obtain data points with finer or coarser granularity.
       * - If you need to retrieve a large amount of data through paging, you can use the `NextToken` parameter for paging.
       * - `MetricName` is required and specifies the name of the specific monitoring metrics to query.
       * - For advanced features or specific types of monitoring metrics, refer to the relevant documentation for more information.
       *
       * @param request GetMetricsRequest
       * @return GetMetricsResponse
       */
      Models::GetMetricsResponse getMetrics(const Models::GetMetricsRequest &request);

      /**
       * @summary Retrieves the context of a specific event.
       *
       * @param request GetPodContextEventsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPodContextEventsResponse
       */
      Models::GetPodContextEventsResponse getPodContextEventsWithOptions(const string &JobId, const string &PodId, const Models::GetPodContextEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the context of a specific event.
       *
       * @param request GetPodContextEventsRequest
       * @return GetPodContextEventsResponse
       */
      Models::GetPodContextEventsResponse getPodContextEvents(const string &JobId, const string &PodId, const Models::GetPodContextEventsRequest &request);

      /**
       * @summary Queries the context logs of a specified log entry.
       *
       * @param request GetPodContextLogsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPodContextLogsResponse
       */
      Models::GetPodContextLogsResponse getPodContextLogsWithOptions(const string &JobId, const string &PodId, const Models::GetPodContextLogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the context logs of a specified log entry.
       *
       * @param request GetPodContextLogsRequest
       * @return GetPodContextLogsResponse
       */
      Models::GetPodContextLogsResponse getPodContextLogs(const string &JobId, const string &PodId, const Models::GetPodContextLogsRequest &request);

      /**
       * @summary Retrieves system events of a specific node in a job to locate and troubleshoot issues.
       *
       * @param request GetPodEventsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPodEventsResponse
       */
      Models::GetPodEventsResponse getPodEventsWithOptions(const string &JobId, const string &PodId, const Models::GetPodEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves system events of a specific node in a job to locate and troubleshoot issues.
       *
       * @param request GetPodEventsRequest
       * @return GetPodEventsResponse
       */
      Models::GetPodEventsResponse getPodEvents(const string &JobId, const string &PodId, const Models::GetPodEventsRequest &request);

      /**
       * @summary Retrieves or downloads the logs of a node in a job. The logs are collected from the standard output (stdout) and standard error (stderr) of the system and user scripts.
       *
       * @param request GetPodLogsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPodLogsResponse
       */
      Models::GetPodLogsResponse getPodLogsWithOptions(const string &JobId, const string &PodId, const Models::GetPodLogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves or downloads the logs of a node in a job. The logs are collected from the standard output (stdout) and standard error (stderr) of the system and user scripts.
       *
       * @param request GetPodLogsRequest
       * @return GetPodLogsResponse
       */
      Models::GetPodLogsResponse getPodLogs(const string &JobId, const string &PodId, const Models::GetPodLogsRequest &request);

      /**
       * @summary Retrieves the system events of a specific node in a job by page.
       *
       * @param request GetPodPagedEventsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPodPagedEventsResponse
       */
      Models::GetPodPagedEventsResponse getPodPagedEventsWithOptions(const string &JobId, const string &PodId, const Models::GetPodPagedEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the system events of a specific node in a job by page.
       *
       * @param request GetPodPagedEventsRequest
       * @return GetPodPagedEventsResponse
       */
      Models::GetPodPagedEventsResponse getPodPagedEvents(const string &JobId, const string &PodId, const Models::GetPodPagedEventsRequest &request);

      /**
       * @summary Retrieves a segment of logs for a specified pod in a paginated manner.
       *
       * @param request GetPodPagedLogsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPodPagedLogsResponse
       */
      Models::GetPodPagedLogsResponse getPodPagedLogsWithOptions(const string &JobId, const string &PodId, const Models::GetPodPagedLogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a segment of logs for a specified pod in a paginated manner.
       *
       * @param request GetPodPagedLogsRequest
       * @return GetPodPagedLogsResponse
       */
      Models::GetPodPagedLogsResponse getPodPagedLogs(const string &JobId, const string &PodId, const Models::GetPodPagedLogsRequest &request);

      /**
       * @summary Retrieves the reinforcement learning (RL) trajectory flow analysis for a Deep Learning Containers (DLC) job.
       *
       * @description Retrieves the reinforcement learning (RL) trajectory flow analysis for a Deep Learning Containers (DLC) job.
       *
       * @param request GetRLFlowAnalysisRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRLFlowAnalysisResponse
       */
      Models::GetRLFlowAnalysisResponse getRLFlowAnalysisWithOptions(const string &JobId, const Models::GetRLFlowAnalysisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the reinforcement learning (RL) trajectory flow analysis for a Deep Learning Containers (DLC) job.
       *
       * @description Retrieves the reinforcement learning (RL) trajectory flow analysis for a Deep Learning Containers (DLC) job.
       *
       * @param request GetRLFlowAnalysisRequest
       * @return GetRLFlowAnalysisResponse
       */
      Models::GetRLFlowAnalysisResponse getRLFlowAnalysis(const string &JobId, const Models::GetRLFlowAnalysisRequest &request);

      /**
       * @summary Retrieves the context of a specific exception log for a DLC job.
       *
       * @description Retrieves the context of a specific exception log for a DLC job.
       *
       * @param request GetRLLogContextRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRLLogContextResponse
       */
      Models::GetRLLogContextResponse getRLLogContextWithOptions(const string &JobId, const Models::GetRLLogContextRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the context of a specific exception log for a DLC job.
       *
       * @description Retrieves the context of a specific exception log for a DLC job.
       *
       * @param request GetRLLogContextRequest
       * @return GetRLLogContextResponse
       */
      Models::GetRLLogContextResponse getRLLogContext(const string &JobId, const Models::GetRLLogContextRequest &request);

      /**
       * @summary Queries a single RL trajectory and sample-level events of the same sample based on JobId, PromptUid, and SampleIndex, and returns an event stream sorted by event time and collection time.
       *
       * @description Queries a single RL trajectory and sample-level events of the same sample based on JobId, PromptUid, and SampleIndex, and returns an event stream sorted by event time and collection time.
       *
       * @param request GetRLSampleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRLSampleResponse
       */
      Models::GetRLSampleResponse getRLSampleWithOptions(const string &JobId, const Models::GetRLSampleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a single RL trajectory and sample-level events of the same sample based on JobId, PromptUid, and SampleIndex, and returns an event stream sorted by event time and collection time.
       *
       * @description Queries a single RL trajectory and sample-level events of the same sample based on JobId, PromptUid, and SampleIndex, and returns an event stream sorted by event time and collection time.
       *
       * @param request GetRLSampleRequest
       * @return GetRLSampleResponse
       */
      Models::GetRLSampleResponse getRLSample(const string &JobId, const Models::GetRLSampleRequest &request);

      /**
       * @summary Retrieves the reinforcement learning (RL) training progress of a Deep Learning Containers (DLC) job.
       *
       * @description Retrieves the RL training progress of a DLC job.
       *
       * @param request GetRLTrainingProgressRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRLTrainingProgressResponse
       */
      Models::GetRLTrainingProgressResponse getRLTrainingProgressWithOptions(const string &JobId, const Models::GetRLTrainingProgressRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the reinforcement learning (RL) training progress of a Deep Learning Containers (DLC) job.
       *
       * @description Retrieves the RL training progress of a DLC job.
       *
       * @param request GetRLTrainingProgressRequest
       * @return GetRLTrainingProgressResponse
       */
      Models::GetRLTrainingProgressResponse getRLTrainingProgress(const string &JobId, const Models::GetRLTrainingProgressRequest &request);

      /**
       * @summary Retrieves the multi-turn generation details of a single RL trajectory for a DLC job.
       *
       * @description Retrieves the multi-turn generation details of a single RL trajectory for a DLC job.
       *
       * @param request GetRLTrajectoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRLTrajectoryResponse
       */
      Models::GetRLTrajectoryResponse getRLTrajectoryWithOptions(const string &JobId, const Models::GetRLTrajectoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the multi-turn generation details of a single RL trajectory for a DLC job.
       *
       * @description Retrieves the multi-turn generation details of a single RL trajectory for a DLC job.
       *
       * @param request GetRLTrajectoryRequest
       * @return GetRLTrajectoryResponse
       */
      Models::GetRLTrajectoryResponse getRLTrajectory(const string &JobId, const Models::GetRLTrajectoryRequest &request);

      /**
       * @summary Retrieves the Ray Dashboard URL.
       *
       * @description Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC before you call this operation.
       *
       * @param request GetRayDashboardRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRayDashboardResponse
       */
      Models::GetRayDashboardResponse getRayDashboardWithOptions(const string &jobId, const Models::GetRayDashboardRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the Ray Dashboard URL.
       *
       * @description Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC before you call this operation.
       *
       * @param request GetRayDashboardRequest
       * @return GetRayDashboardResponse
       */
      Models::GetRayDashboardResponse getRayDashboard(const string &jobId, const Models::GetRayDashboardRequest &request);

      /**
       * @summary Queries a Ray history server.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC.>Notice: The total length of parameters for the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request GetRayHistoryServerRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRayHistoryServerResponse
       */
      Models::GetRayHistoryServerResponse getRayHistoryServerWithOptions(const string &RayHistoryServerId, const Models::GetRayHistoryServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a Ray history server.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC.>Notice: The total length of parameters for the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request GetRayHistoryServerRequest
       * @return GetRayHistoryServerResponse
       */
      Models::GetRayHistoryServerResponse getRayHistoryServer(const string &RayHistoryServerId, const Models::GetRayHistoryServerRequest &request);

      /**
       * @summary Queries the details of a specific signal under a specified job.
       *
       * @description ## Request description
       * This API allows you to retrieve the details of a signal specified by `JobId` and `SignalId`, including the signal status and delivery scope. Note that the returned result no longer contains the raw result structure for each pod. Instead, it uses the `Status`, `Reason`, and `Message` fields to indicate the overall signal processing status.
       *
       * @param request GetSignalRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSignalResponse
       */
      Models::GetSignalResponse getSignalWithOptions(const string &JobId, const string &SignalId, const Models::GetSignalRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specific signal under a specified job.
       *
       * @description ## Request description
       * This API allows you to retrieve the details of a signal specified by `JobId` and `SignalId`, including the signal status and delivery scope. Note that the returned result no longer contains the raw result structure for each pod. Instead, it uses the `Status`, `Reason`, and `Message` fields to indicate the overall signal processing status.
       *
       * @param request GetSignalRequest
       * @return GetSignalResponse
       */
      Models::GetSignalResponse getSignal(const string &JobId, const string &SignalId, const Models::GetSignalRequest &request);

      /**
       * @summary Retrieves the details of a TensorBoard.
       *
       * @param request GetTensorboardRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTensorboardResponse
       */
      Models::GetTensorboardResponse getTensorboardWithOptions(const string &TensorboardId, const Models::GetTensorboardRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a TensorBoard.
       *
       * @param request GetTensorboardRequest
       * @return GetTensorboardResponse
       */
      Models::GetTensorboardResponse getTensorboard(const string &TensorboardId, const Models::GetTensorboardRequest &request);

      /**
       * @summary Retrieves the sharing link for a TensorBoard task. The link contains a digital token. You can use the sharing link to access the shared TensorBoard task.
       *
       * @param request GetTensorboardSharedUrlRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTensorboardSharedUrlResponse
       */
      Models::GetTensorboardSharedUrlResponse getTensorboardSharedUrlWithOptions(const string &TensorboardId, const Models::GetTensorboardSharedUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the sharing link for a TensorBoard task. The link contains a digital token. You can use the sharing link to access the shared TensorBoard task.
       *
       * @param request GetTensorboardSharedUrlRequest
       * @return GetTensorboardSharedUrlResponse
       */
      Models::GetTensorboardSharedUrlResponse getTensorboardSharedUrl(const string &TensorboardId, const Models::GetTensorboardSharedUrlRequest &request);

      /**
       * @summary Retrieves the sharing token for a DLC job to view information about the shared job.
       *
       * @param request GetTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTokenResponse
       */
      Models::GetTokenResponse getTokenWithOptions(const Models::GetTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the sharing token for a DLC job to view information about the shared job.
       *
       * @param request GetTokenRequest
       * @return GetTokenResponse
       */
      Models::GetTokenResponse getToken(const Models::GetTokenRequest &request);

      /**
       * @summary Provides the methods and steps to obtain the HTTP link for container access.
       *
       * @param request GetWebTerminalRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWebTerminalResponse
       */
      Models::GetWebTerminalResponse getWebTerminalWithOptions(const string &JobId, const string &PodId, const Models::GetWebTerminalRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides the methods and steps to obtain the HTTP link for container access.
       *
       * @param request GetWebTerminalRequest
       * @return GetWebTerminalResponse
       */
      Models::GetWebTerminalResponse getWebTerminal(const string &JobId, const string &PodId, const Models::GetWebTerminalRequest &request);

      /**
       * @summary Queries the list of supported machine resource configurations.
       *
       * @param request ListEcsSpecsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEcsSpecsResponse
       */
      Models::ListEcsSpecsResponse listEcsSpecsWithOptions(const Models::ListEcsSpecsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of supported machine resource configurations.
       *
       * @param request ListEcsSpecsRequest
       * @return ListEcsSpecsResponse
       */
      Models::ListEcsSpecsResponse listEcsSpecs(const Models::ListEcsSpecsRequest &request);

      /**
       * @summary Retrieves all computing power health check results for a specific DLC job.
       *
       * @param request ListJobSanityCheckResultsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListJobSanityCheckResultsResponse
       */
      Models::ListJobSanityCheckResultsResponse listJobSanityCheckResultsWithOptions(const string &JobId, const Models::ListJobSanityCheckResultsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves all computing power health check results for a specific DLC job.
       *
       * @param request ListJobSanityCheckResultsRequest
       * @return ListJobSanityCheckResultsResponse
       */
      Models::ListJobSanityCheckResultsResponse listJobSanityCheckResults(const string &JobId, const Models::ListJobSanityCheckResultsRequest &request);

      /**
       * @summary Lists task templates in a workspace with support for pagination and sorting, and allows filtering by creator, template ID, or template name.
       *
       * @param request ListJobTemplatesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListJobTemplatesResponse
       */
      Models::ListJobTemplatesResponse listJobTemplatesWithOptions(const Models::ListJobTemplatesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists task templates in a workspace with support for pagination and sorting, and allows filtering by creator, template ID, or template name.
       *
       * @param request ListJobTemplatesRequest
       * @return ListJobTemplatesResponse
       */
      Models::ListJobTemplatesResponse listJobTemplates(const Models::ListJobTemplatesRequest &request);

      /**
       * @summary Queries a list of jobs with support for pagination, sorting, and conditional filtering.
       *
       * @param tmpReq ListJobsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListJobsResponse
       */
      Models::ListJobsResponse listJobsWithOptions(const Models::ListJobsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of jobs with support for pagination, sorting, and conditional filtering.
       *
       * @param request ListJobsRequest
       * @return ListJobsResponse
       */
      Models::ListJobsResponse listJobs(const Models::ListJobsRequest &request);

      /**
       * @summary Retrieves a paginated list of reinforcement learning (RL) trajectory samples for a Deep Learning Containers (DLC) job.
       *
       * @description Retrieves a paginated list of reinforcement learning (RL) trajectory samples for a Deep Learning Containers (DLC) job.
       *
       * @param request ListRLSamplesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRLSamplesResponse
       */
      Models::ListRLSamplesResponse listRLSamplesWithOptions(const string &JobId, const Models::ListRLSamplesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of reinforcement learning (RL) trajectory samples for a Deep Learning Containers (DLC) job.
       *
       * @description Retrieves a paginated list of reinforcement learning (RL) trajectory samples for a Deep Learning Containers (DLC) job.
       *
       * @param request ListRLSamplesRequest
       * @return ListRLSamplesResponse
       */
      Models::ListRLSamplesResponse listRLSamples(const string &JobId, const Models::ListRLSamplesRequest &request);

      /**
       * @summary Retrieves a paginated list of RL trajectories for a specified sample UID in a DLC job.
       *
       * @description Retrieves a paginated list of RL trajectories for a specified sample UID in a DLC job.
       *
       * @param request ListRLTrajectoriesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRLTrajectoriesResponse
       */
      Models::ListRLTrajectoriesResponse listRLTrajectoriesWithOptions(const string &JobId, const Models::ListRLTrajectoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of RL trajectories for a specified sample UID in a DLC job.
       *
       * @description Retrieves a paginated list of RL trajectories for a specified sample UID in a DLC job.
       *
       * @param request ListRLTrajectoriesRequest
       * @return ListRLTrajectoriesResponse
       */
      Models::ListRLTrajectoriesResponse listRLTrajectories(const string &JobId, const Models::ListRLTrajectoriesRequest &request);

      /**
       * @summary Lists RayHistoryServer resources.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC.>Notice: The total length of parameters for the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request ListRayHistoryServersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRayHistoryServersResponse
       */
      Models::ListRayHistoryServersResponse listRayHistoryServersWithOptions(const Models::ListRayHistoryServersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists RayHistoryServer resources.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC.>Notice: The total length of parameters for the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request ListRayHistoryServersRequest
       * @return ListRayHistoryServersResponse
       */
      Models::ListRayHistoryServersResponse listRayHistoryServers(const Models::ListRayHistoryServersRequest &request);

      /**
       * @summary Queries all signal records of a specified job.
       *
       * @description ## Operation description
       * You can use this API to retrieve the details of all signal records for a specific job, including the signal ID, status, and creation time. You can also use query parameters to further filter or sort the results.
       *
       * @param request ListSignalsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSignalsResponse
       */
      Models::ListSignalsResponse listSignalsWithOptions(const string &JobId, const Models::ListSignalsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all signal records of a specified job.
       *
       * @description ## Operation description
       * You can use this API to retrieve the details of all signal records for a specific job, including the signal ID, status, and creation time. You can also use query parameters to further filter or sort the results.
       *
       * @param request ListSignalsRequest
       * @return ListSignalsResponse
       */
      Models::ListSignalsResponse listSignals(const string &JobId, const Models::ListSignalsRequest &request);

      /**
       * @summary Queries a list of created Tensorboards.
       *
       * @param request ListTensorboardsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTensorboardsResponse
       */
      Models::ListTensorboardsResponse listTensorboardsWithOptions(const Models::ListTensorboardsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of created Tensorboards.
       *
       * @param request ListTensorboardsRequest
       * @return ListTensorboardsResponse
       */
      Models::ListTensorboardsResponse listTensorboards(const Models::ListTensorboardsRequest &request);

      /**
       * @summary Restarts a DLC job in place.
       *
       * @param request RestartJobRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestartJobResponse
       */
      Models::RestartJobResponse restartJobWithOptions(const Models::RestartJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts a DLC job in place.
       *
       * @param request RestartJobRequest
       * @return RestartJobResponse
       */
      Models::RestartJobResponse restartJob(const Models::RestartJobRequest &request);

      /**
       * @summary Sets the default version of a template.
       *
       * @param request SetJobTemplateDefaultVersionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetJobTemplateDefaultVersionResponse
       */
      Models::SetJobTemplateDefaultVersionResponse setJobTemplateDefaultVersionWithOptions(const string &TemplateId, const Models::SetJobTemplateDefaultVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the default version of a template.
       *
       * @param request SetJobTemplateDefaultVersionRequest
       * @return SetJobTemplateDefaultVersionResponse
       */
      Models::SetJobTemplateDefaultVersionResponse setJobTemplateDefaultVersion(const string &TemplateId, const Models::SetJobTemplateDefaultVersionRequest &request);

      /**
       * @summary Starts a Ray History Server.
       *
       * @description Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC before you call this operation.
       * >Notice: The total length of the request parameters for the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request StartRayHistoryServerRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartRayHistoryServerResponse
       */
      Models::StartRayHistoryServerResponse startRayHistoryServerWithOptions(const string &RayHistoryServerId, const Models::StartRayHistoryServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a Ray History Server.
       *
       * @description Make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC before you call this operation.
       * >Notice: The total length of the request parameters for the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request StartRayHistoryServerRequest
       * @return StartRayHistoryServerResponse
       */
      Models::StartRayHistoryServerResponse startRayHistoryServer(const string &RayHistoryServerId, const Models::StartRayHistoryServerRequest &request);

      /**
       * @summary Starts a TensorBoard.
       *
       * @param request StartTensorboardRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartTensorboardResponse
       */
      Models::StartTensorboardResponse startTensorboardWithOptions(const string &TensorboardId, const Models::StartTensorboardRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a TensorBoard.
       *
       * @param request StartTensorboardRequest
       * @return StartTensorboardResponse
       */
      Models::StartTensorboardResponse startTensorboard(const string &TensorboardId, const Models::StartTensorboardRequest &request);

      /**
       * @summary Stops a running job.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopJobResponse
       */
      Models::StopJobResponse stopJobWithOptions(const string &JobId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a running job.
       *
       * @return StopJobResponse
       */
      Models::StopJobResponse stopJob(const string &JobId);

      /**
       * @summary Stops a Ray History Server.
       *
       * @description Before calling this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC.
       * >Notice: The total length of the parameters for the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request StopRayHistoryServerRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopRayHistoryServerResponse
       */
      Models::StopRayHistoryServerResponse stopRayHistoryServerWithOptions(const string &RayHistoryServerId, const Models::StopRayHistoryServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a Ray History Server.
       *
       * @description Before calling this operation, make sure that you fully understand the billing methods and [pricing](https://help.aliyun.com/document_detail/171758.html) of PAI-DLC.
       * >Notice: The total length of the parameters for the CreateJob operation, including system-generated parameters, cannot exceed 65,536 bytes.
       *
       * @param request StopRayHistoryServerRequest
       * @return StopRayHistoryServerResponse
       */
      Models::StopRayHistoryServerResponse stopRayHistoryServer(const string &RayHistoryServerId, const Models::StopRayHistoryServerRequest &request);

      /**
       * @summary Stops a TensorBoard.
       *
       * @param request StopTensorboardRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopTensorboardResponse
       */
      Models::StopTensorboardResponse stopTensorboardWithOptions(const string &TensorboardId, const Models::StopTensorboardRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a TensorBoard.
       *
       * @param request StopTensorboardRequest
       * @return StopTensorboardResponse
       */
      Models::StopTensorboardResponse stopTensorboard(const string &TensorboardId, const Models::StopTensorboardRequest &request);

      /**
       * @summary Creates and attaches tags to resources.
       *
       * @description Before attaching tags, Alibaba Cloud checks the number of existing tags on the resources. If the limit is exceeded, an error message is returned.
       *
       * @param request TagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates and attaches tags to resources.
       *
       * @description Before attaching tags, Alibaba Cloud checks the number of existing tags on the resources. If the limit is exceeded, an error message is returned.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Removes tags from a specified list of resources.
       *
       * @param tmpReq UntagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes tags from a specified list of resources.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Updates the configuration of a job, such as modifying the priority of a queued job.
       *
       * @param request UpdateJobRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateJobResponse
       */
      Models::UpdateJobResponse updateJobWithOptions(const string &JobId, const Models::UpdateJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a job, such as modifying the priority of a queued job.
       *
       * @param request UpdateJobRequest
       * @return UpdateJobResponse
       */
      Models::UpdateJobResponse updateJob(const string &JobId, const Models::UpdateJobRequest &request);

      /**
       * @summary Updates a task template.
       *
       * @param request UpdateJobTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateJobTemplateResponse
       */
      Models::UpdateJobTemplateResponse updateJobTemplateWithOptions(const string &TemplateId, const Models::UpdateJobTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a task template.
       *
       * @param request UpdateJobTemplateRequest
       * @return UpdateJobTemplateResponse
       */
      Models::UpdateJobTemplateResponse updateJobTemplate(const string &TemplateId, const Models::UpdateJobTemplateRequest &request);

      /**
       * @summary Updates a TensorBoard.
       *
       * @param request UpdateTensorboardRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTensorboardResponse
       */
      Models::UpdateTensorboardResponse updateTensorboardWithOptions(const string &TensorboardId, const Models::UpdateTensorboardRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a TensorBoard.
       *
       * @param request UpdateTensorboardRequest
       * @return UpdateTensorboardResponse
       */
      Models::UpdateTensorboardResponse updateTensorboard(const string &TensorboardId, const Models::UpdateTensorboardRequest &request);
  };
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
