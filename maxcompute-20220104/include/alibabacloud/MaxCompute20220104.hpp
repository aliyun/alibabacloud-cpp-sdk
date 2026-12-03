// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MAXCOMPUTE20220104_HPP_
#define ALIBABACLOUD_MAXCOMPUTE20220104_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/MaxCompute20220104Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/MaxCompute20220104.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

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
      Models::ApplyComputeQuotaPlanResponse applyComputeQuotaPlanWithOptions(const string &nickname, const string &planName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Immediately activates a quota plan.
       *
       * @description Before calling this operation, ensure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)
       * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs.
       *
       * @return ApplyComputeQuotaPlanResponse
       */
      Models::ApplyComputeQuotaPlanResponse applyComputeQuotaPlan(const string &nickname, const string &planName);

      /**
       * @summary Stops the ongoing agent generation in a specified conversation and clears pending confirmation operations.
       *
       * @param request CancelAgentChatRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelAgentChatResponse
       */
      Models::CancelAgentChatResponse cancelAgentChatWithOptions(const Models::CancelAgentChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops the ongoing agent generation in a specified conversation and clears pending confirmation operations.
       *
       * @param request CancelAgentChatRequest
       * @return CancelAgentChatResponse
       */
      Models::CancelAgentChatResponse cancelAgentChat(const Models::CancelAgentChatRequest &request);

      /**
       * @summary Provides the public endpoint for the MaxAgent service.
       *
       * @description Calls this API to use the MaxAgent intelligent service, which provides features such as product consultation, business data query, and job diagnostics for MaxCompute. The API streams the agent\\"s reasoning process, reply messages, and artifact events by using Server-Sent Events (SSE). Multiple calls with the same chatId share the same conversation context.
       *
       * @param request ChatSseRequest
       * @param headers ChatSseHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChatSseResponse
       */
      FutureGenerator<Models::ChatSseResponse> chatSseWithSSE(const Models::ChatSseRequest &request, const Models::ChatSseHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides the public endpoint for the MaxAgent service.
       *
       * @description Calls this API to use the MaxAgent intelligent service, which provides features such as product consultation, business data query, and job diagnostics for MaxCompute. The API streams the agent\\"s reasoning process, reply messages, and artifact events by using Server-Sent Events (SSE). Multiple calls with the same chatId share the same conversation context.
       *
       * @param request ChatSseRequest
       * @param headers ChatSseHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChatSseResponse
       */
      Models::ChatSseResponse chatSseWithOptions(const Models::ChatSseRequest &request, const Models::ChatSseHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides the public endpoint for the MaxAgent service.
       *
       * @description Calls this API to use the MaxAgent intelligent service, which provides features such as product consultation, business data query, and job diagnostics for MaxCompute. The API streams the agent\\"s reasoning process, reply messages, and artifact events by using Server-Sent Events (SSE). Multiple calls with the same chatId share the same conversation context.
       *
       * @param request ChatSseRequest
       * @return ChatSseResponse
       */
      Models::ChatSseResponse chatSse(const Models::ChatSseRequest &request);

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
      Models::CreateComputeQuotaPlanResponse createComputeQuotaPlanWithOptions(const string &nickname, const Models::CreateComputeQuotaPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateComputeQuotaPlanResponse createComputeQuotaPlan(const string &nickname, const Models::CreateComputeQuotaPlanRequest &request);

      /**
       * @summary Creates a data source for data migration from the data source to MaxCompute by using MMA.
       *
       * @param request CreateMmsDataSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMmsDataSourceResponse
       */
      Models::CreateMmsDataSourceResponse createMmsDataSourceWithOptions(const Models::CreateMmsDataSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data source for data migration from the data source to MaxCompute by using MMA.
       *
       * @param request CreateMmsDataSourceRequest
       * @return CreateMmsDataSourceResponse
       */
      Models::CreateMmsDataSourceResponse createMmsDataSource(const Models::CreateMmsDataSourceRequest &request);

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
      Models::CreateMmsFetchMetadataJobResponse createMmsFetchMetadataJobWithOptions(const string &sourceId, const Models::CreateMmsFetchMetadataJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateMmsFetchMetadataJobResponse createMmsFetchMetadataJob(const string &sourceId, const Models::CreateMmsFetchMetadataJobRequest &request);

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
      Models::CreateMmsJobResponse createMmsJobWithOptions(const string &sourceId, const Models::CreateMmsJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateMmsJobResponse createMmsJob(const string &sourceId, const Models::CreateMmsJobRequest &request);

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
      Models::CreateMmsTimerResponse createMmsTimerWithOptions(const string &sourceId, const Models::CreateMmsTimerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateMmsTimerResponse createMmsTimer(const string &sourceId, const Models::CreateMmsTimerRequest &request);

      /**
       * @summary Creates a package.
       *
       * @param request CreatePackageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePackageResponse
       */
      Models::CreatePackageResponse createPackageWithOptions(const string &projectName, const Models::CreatePackageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a package.
       *
       * @param request CreatePackageRequest
       * @return CreatePackageResponse
       */
      Models::CreatePackageResponse createPackage(const string &projectName, const Models::CreatePackageRequest &request);

      /**
       * @summary Creates a MaxCompute project.
       *
       * @param request CreateProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateProjectResponse
       */
      Models::CreateProjectResponse createProjectWithOptions(const Models::CreateProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a MaxCompute project.
       *
       * @param request CreateProjectRequest
       * @return CreateProjectResponse
       */
      Models::CreateProjectResponse createProject(const Models::CreateProjectRequest &request);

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
      Models::CreateQuotaResponse createQuotaWithOptions(const Models::CreateQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a quota. When you activate MaxCompute for the first time, you must first create a pay-as-you-go quota. If you create a subscription quota, fees are automatically deducted.
       *
       * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/product/maxcompute/pricing?spm=5176.30275541.J_ZGek9Blx07Hclc3Ddt9dg.2.19502f3dPPfezu&scm=20140722.S_card@@%E4%BA%A7%E5%93%81@@143540.S_new~UND~card.ID_card@@%E4%BA%A7%E5%93%81@@143540-RL_MaxCompute-LOC_2024SPSearchCard-OR_ser-PAR1_213c994b17738148516424527d0d07-V_4-RE_new9-P0_0-P1_0) of MaxCompute.**
       *
       * @param request CreateQuotaRequest
       * @return CreateQuotaResponse
       */
      Models::CreateQuotaResponse createQuota(const Models::CreateQuotaRequest &request);

      /**
       * @summary Creates a quota plan.
       *
       * @param request CreateQuotaPlanRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateQuotaPlanResponse
       */
      Models::CreateQuotaPlanResponse createQuotaPlanWithOptions(const string &nickname, const Models::CreateQuotaPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a quota plan.
       *
       * @param request CreateQuotaPlanRequest
       * @return CreateQuotaPlanResponse
       */
      Models::CreateQuotaPlanResponse createQuotaPlan(const string &nickname, const Models::CreateQuotaPlanRequest &request);

      /**
       * @summary Creates a project-level role in MaxCompute.
       *
       * @param request CreateRoleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRoleResponse
       */
      Models::CreateRoleResponse createRoleWithOptions(const string &projectName, const Models::CreateRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a project-level role in MaxCompute.
       *
       * @param request CreateRoleRequest
       * @return CreateRoleResponse
       */
      Models::CreateRoleResponse createRole(const string &projectName, const Models::CreateRoleRequest &request);

      /**
       * @summary Deletes a MaxCompute compute quota plan.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteComputeQuotaPlanResponse
       */
      Models::DeleteComputeQuotaPlanResponse deleteComputeQuotaPlanWithOptions(const string &nickname, const string &planName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a MaxCompute compute quota plan.
       *
       * @return DeleteComputeQuotaPlanResponse
       */
      Models::DeleteComputeQuotaPlanResponse deleteComputeQuotaPlan(const string &nickname, const string &planName);

      /**
       * @summary Deletes an MMA data source, including its migration plans and metadata.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMmsDataSourceResponse
       */
      Models::DeleteMmsDataSourceResponse deleteMmsDataSourceWithOptions(const string &sourceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an MMA data source, including its migration plans and metadata.
       *
       * @return DeleteMmsDataSourceResponse
       */
      Models::DeleteMmsDataSourceResponse deleteMmsDataSource(const string &sourceId);

      /**
       * @summary Deletes an MMA data migration plan.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMmsJobResponse
       */
      Models::DeleteMmsJobResponse deleteMmsJobWithOptions(const string &sourceId, const string &jobId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an MMA data migration plan.
       *
       * @return DeleteMmsJobResponse
       */
      Models::DeleteMmsJobResponse deleteMmsJob(const string &sourceId, const string &jobId);

      /**
       * @summary Deletes a scheduled task.
       *
       * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMmsTimerResponse
       */
      Models::DeleteMmsTimerResponse deleteMmsTimerWithOptions(const string &sourceId, const string &timerId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a scheduled task.
       *
       * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission.
       *
       * @return DeleteMmsTimerResponse
       */
      Models::DeleteMmsTimerResponse deleteMmsTimer(const string &sourceId, const string &timerId);

      /**
       * @summary Deletes a MaxCompute project. This operation is irreversible. Use caution when calling this API.
       *
       * @param request DeleteProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteProjectResponse
       */
      Models::DeleteProjectResponse deleteProjectWithOptions(const string &projectName, const Models::DeleteProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a MaxCompute project. This operation is irreversible. Use caution when calling this API.
       *
       * @param request DeleteProjectRequest
       * @return DeleteProjectResponse
       */
      Models::DeleteProjectResponse deleteProject(const string &projectName, const Models::DeleteProjectRequest &request);

      /**
       * @summary Deletes a quota plan.
       *
       * @param request DeleteQuotaPlanRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteQuotaPlanResponse
       */
      Models::DeleteQuotaPlanResponse deleteQuotaPlanWithOptions(const string &nickname, const string &planName, const Models::DeleteQuotaPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a quota plan.
       *
       * @param request DeleteQuotaPlanRequest
       * @return DeleteQuotaPlanResponse
       */
      Models::DeleteQuotaPlanResponse deleteQuotaPlan(const string &nickname, const string &planName, const Models::DeleteQuotaPlanRequest &request);

      /**
       * @summary Deletes a project-level role in MaxCompute.
       *
       * @param request DeleteRoleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRoleResponse
       */
      Models::DeleteRoleResponse deleteRoleWithOptions(const string &projectName, const string &roleName, const Models::DeleteRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a project-level role in MaxCompute.
       *
       * @param request DeleteRoleRequest
       * @return DeleteRoleResponse
       */
      Models::DeleteRoleResponse deleteRole(const string &projectName, const string &roleName, const Models::DeleteRoleRequest &request);

      /**
       * @summary Retrieves the active compute quota plan.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetComputeEffectivePlanResponse
       */
      Models::GetComputeEffectivePlanResponse getComputeEffectivePlanWithOptions(const string &nickname, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the active compute quota plan.
       *
       * @return GetComputeEffectivePlanResponse
       */
      Models::GetComputeEffectivePlanResponse getComputeEffectivePlan(const string &nickname);

      /**
       * @summary Queries the details of a single compute quota plan.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetComputeQuotaPlanResponse
       */
      Models::GetComputeQuotaPlanResponse getComputeQuotaPlanWithOptions(const string &nickname, const string &planName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a single compute quota plan.
       *
       * @return GetComputeQuotaPlanResponse
       */
      Models::GetComputeQuotaPlanResponse getComputeQuotaPlan(const string &nickname, const string &planName);

      /**
       * @summary Displays the time-specific configuration of compute quota.
       *
       * @param request GetComputeQuotaScheduleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetComputeQuotaScheduleResponse
       */
      Models::GetComputeQuotaScheduleResponse getComputeQuotaScheduleWithOptions(const string &nickname, const Models::GetComputeQuotaScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Displays the time-specific configuration of compute quota.
       *
       * @param request GetComputeQuotaScheduleRequest
       * @return GetComputeQuotaScheduleResponse
       */
      Models::GetComputeQuotaScheduleResponse getComputeQuotaSchedule(const string &nickname, const Models::GetComputeQuotaScheduleRequest &request);

      /**
       * @summary Performs a paging query to retrieve the message history of a specified session, including reply content, execution process blocks, and timelines, and optionally refreshes the status of analysis runs.
       *
       * @param request GetConversationMessagesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetConversationMessagesResponse
       */
      Models::GetConversationMessagesResponse getConversationMessagesWithOptions(const string &conversationId, const Models::GetConversationMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to retrieve the message history of a specified session, including reply content, execution process blocks, and timelines, and optionally refreshes the status of analysis runs.
       *
       * @param request GetConversationMessagesRequest
       * @return GetConversationMessagesResponse
       */
      Models::GetConversationMessagesResponse getConversationMessages(const string &conversationId, const Models::GetConversationMessagesRequest &request);

      /**
       * @summary Retrieves the basic information of a single job.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobInfoResponse
       */
      Models::GetJobInfoResponse getJobInfoWithOptions(const string &instanceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the basic information of a single job.
       *
       * @return GetJobInfoResponse
       */
      Models::GetJobInfoResponse getJobInfo(const string &instanceId);

      /**
       * @summary Performs statistics on all jobs that are complete on a specified day and obtains the total resource usage of each job executor on a daily basis.
       *
       * @param tmpReq GetJobResourceUsageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobResourceUsageResponse
       */
      Models::GetJobResourceUsageResponse getJobResourceUsageWithOptions(const Models::GetJobResourceUsageRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs statistics on all jobs that are complete on a specified day and obtains the total resource usage of each job executor on a daily basis.
       *
       * @param request GetJobResourceUsageRequest
       * @return GetJobResourceUsageResponse
       */
      Models::GetJobResourceUsageResponse getJobResourceUsage(const Models::GetJobResourceUsageRequest &request);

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
      Models::GetLogviewDownloadUrlResponse getLogviewDownloadUrlWithOptions(const string &project, const string &instance, const Models::GetLogviewDownloadUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetLogviewDownloadUrlResponse getLogviewDownloadUrl(const string &project, const string &instance, const Models::GetLogviewDownloadUrlRequest &request);

      /**
       * @summary Retrieves a single MMA asynchronous task.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMmsAsyncTaskResponse
       */
      Models::GetMmsAsyncTaskResponse getMmsAsyncTaskWithOptions(const string &sourceId, const string &asyncTaskId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a single MMA asynchronous task.
       *
       * @return GetMmsAsyncTaskResponse
       */
      Models::GetMmsAsyncTaskResponse getMmsAsyncTask(const string &sourceId, const string &asyncTaskId);

      /**
       * @summary Retrieves the details of a single MMA data source.
       *
       * @param request GetMmsDataSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMmsDataSourceResponse
       */
      Models::GetMmsDataSourceResponse getMmsDataSourceWithOptions(const string &sourceId, const Models::GetMmsDataSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a single MMA data source.
       *
       * @param request GetMmsDataSourceRequest
       * @return GetMmsDataSourceResponse
       */
      Models::GetMmsDataSourceResponse getMmsDataSource(const string &sourceId, const Models::GetMmsDataSourceRequest &request);

      /**
       * @summary Retrieves a database in an MMA data source.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMmsDbResponse
       */
      Models::GetMmsDbResponse getMmsDbWithOptions(const string &sourceId, const string &dbId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a database in an MMA data source.
       *
       * @return GetMmsDbResponse
       */
      Models::GetMmsDbResponse getMmsDb(const string &sourceId, const string &dbId);

      /**
       * @summary Retrieves the details of a single MMA metadata retrieval task.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMmsFetchMetadataJobResponse
       */
      Models::GetMmsFetchMetadataJobResponse getMmsFetchMetadataJobWithOptions(const string &sourceId, const string &scanId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a single MMA metadata retrieval task.
       *
       * @return GetMmsFetchMetadataJobResponse
       */
      Models::GetMmsFetchMetadataJobResponse getMmsFetchMetadataJob(const string &sourceId, const string &scanId);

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
      Models::GetMmsJobResponse getMmsJobWithOptions(const string &sourceId, const string &jobId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetMmsJobResponse getMmsJob(const string &sourceId, const string &jobId);

      /**
       * @summary Queries the average bandwidth, per-minute bandwidth details, and effective maximum bandwidth of a specified NetworkLink for the current user within a given time range.
       *
       * @param request GetMmsNetworkBandwidthRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMmsNetworkBandwidthResponse
       */
      Models::GetMmsNetworkBandwidthResponse getMmsNetworkBandwidthWithOptions(const Models::GetMmsNetworkBandwidthRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the average bandwidth, per-minute bandwidth details, and effective maximum bandwidth of a specified NetworkLink for the current user within a given time range.
       *
       * @param request GetMmsNetworkBandwidthRequest
       * @return GetMmsNetworkBandwidthResponse
       */
      Models::GetMmsNetworkBandwidthResponse getMmsNetworkBandwidth(const Models::GetMmsNetworkBandwidthRequest &request);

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
      Models::GetMmsPartitionResponse getMmsPartitionWithOptions(const string &sourceId, const string &partitionId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetMmsPartitionResponse getMmsPartition(const string &sourceId, const string &partitionId);

      /**
       * @summary Retrieves a specific table in an MMA data source.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMmsTableResponse
       */
      Models::GetMmsTableResponse getMmsTableWithOptions(const string &sourceId, const string &tableId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a specific table in an MMA data source.
       *
       * @return GetMmsTableResponse
       */
      Models::GetMmsTableResponse getMmsTable(const string &sourceId, const string &tableId);

      /**
       * @summary Retrieves the details of a single migration task.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMmsTaskResponse
       */
      Models::GetMmsTaskResponse getMmsTaskWithOptions(const string &sourceId, const string &taskId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a single migration task.
       *
       * @return GetMmsTaskResponse
       */
      Models::GetMmsTaskResponse getMmsTask(const string &sourceId, const string &taskId);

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
      Models::GetMmsTimerResponse getMmsTimerWithOptions(const string &sourceId, const string &timerId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetMmsTimerResponse getMmsTimer(const string &sourceId, const string &timerId);

      /**
       * @summary Obtains the information about a package.
       *
       * @param request GetPackageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPackageResponse
       */
      Models::GetPackageResponse getPackageWithOptions(const string &projectName, const string &packageName, const Models::GetPackageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the information about a package.
       *
       * @param request GetPackageRequest
       * @return GetPackageResponse
       */
      Models::GetPackageResponse getPackage(const string &projectName, const string &packageName, const Models::GetPackageRequest &request);

      /**
       * @summary Queries the migration partitions, data volume, and node progress for each data source of the current user in the current region by using paging.
       *
       * @param request GetProgressRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProgressResponse
       */
      Models::GetProgressResponse getProgressWithOptions(const Models::GetProgressRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the migration partitions, data volume, and node progress for each data source of the current user in the current region by using paging.
       *
       * @param request GetProgressRequest
       * @return GetProgressResponse
       */
      Models::GetProgressResponse getProgress(const Models::GetProgressRequest &request);

      /**
       * @summary Queries the basic information of a MaxCompute project.
       *
       * @param request GetProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProjectResponse
       */
      Models::GetProjectResponse getProjectWithOptions(const string &projectName, const Models::GetProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the basic information of a MaxCompute project.
       *
       * @param request GetProjectRequest
       * @return GetProjectResponse
       */
      Models::GetProjectResponse getProject(const string &projectName, const Models::GetProjectRequest &request);

      /**
       * @summary Queries the information of a specified first-level quota group. Note: This API operation will be retired on July 31, 2024. The QueryQuota API operation will be provided as a replacement, with identical request parameters, response elements, and features.
       *
       * @param request GetQuotaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQuotaResponse
       */
      Models::GetQuotaResponse getQuotaWithOptions(const string &nickname, const Models::GetQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information of a specified first-level quota group. Note: This API operation will be retired on July 31, 2024. The QueryQuota API operation will be provided as a replacement, with identical request parameters, response elements, and features.
       *
       * @param request GetQuotaRequest
       * @return GetQuotaResponse
       */
      Models::GetQuotaResponse getQuota(const string &nickname, const Models::GetQuotaRequest &request);

      /**
       * @summary Retrieves quota plan information.
       *
       * @param request GetQuotaPlanRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQuotaPlanResponse
       */
      Models::GetQuotaPlanResponse getQuotaPlanWithOptions(const string &nickname, const string &planName, const Models::GetQuotaPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves quota plan information.
       *
       * @param request GetQuotaPlanRequest
       * @return GetQuotaPlanResponse
       */
      Models::GetQuotaPlanResponse getQuotaPlan(const string &nickname, const string &planName, const Models::GetQuotaPlanRequest &request);

      /**
       * @summary Obtains the scheduling plan for a quota plan.
       *
       * @param request GetQuotaScheduleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQuotaScheduleResponse
       */
      Models::GetQuotaScheduleResponse getQuotaScheduleWithOptions(const string &nickname, const Models::GetQuotaScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the scheduling plan for a quota plan.
       *
       * @param request GetQuotaScheduleRequest
       * @return GetQuotaScheduleResponse
       */
      Models::GetQuotaScheduleResponse getQuotaSchedule(const string &nickname, const Models::GetQuotaScheduleRequest &request);

      /**
       * @summary Queries quota resource consumption information.
       *
       * @param tmpReq GetQuotaUsageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQuotaUsageResponse
       */
      Models::GetQuotaUsageResponse getQuotaUsageWithOptions(const string &nickname, const Models::GetQuotaUsageRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries quota resource consumption information.
       *
       * @param request GetQuotaUsageRequest
       * @return GetQuotaUsageResponse
       */
      Models::GetQuotaUsageResponse getQuotaUsage(const string &nickname, const Models::GetQuotaUsageRequest &request);

      /**
       * @summary Obtains the ACL-based permissions that is granted to a project-level role.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRoleAclResponse
       */
      Models::GetRoleAclResponse getRoleAclWithOptions(const string &projectName, const string &roleName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the ACL-based permissions that is granted to a project-level role.
       *
       * @return GetRoleAclResponse
       */
      Models::GetRoleAclResponse getRoleAcl(const string &projectName, const string &roleName);

      /**
       * @summary Obtains ACL-based permissions on an object that are granted to a project-level role.
       *
       * @param request GetRoleAclOnObjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRoleAclOnObjectResponse
       */
      Models::GetRoleAclOnObjectResponse getRoleAclOnObjectWithOptions(const string &projectName, const string &roleName, const Models::GetRoleAclOnObjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains ACL-based permissions on an object that are granted to a project-level role.
       *
       * @param request GetRoleAclOnObjectRequest
       * @return GetRoleAclOnObjectResponse
       */
      Models::GetRoleAclOnObjectResponse getRoleAclOnObject(const string &projectName, const string &roleName, const Models::GetRoleAclOnObjectRequest &request);

      /**
       * @summary Retrieves the policy authorization content of a project-level role.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRolePolicyResponse
       */
      Models::GetRolePolicyResponse getRolePolicyWithOptions(const string &projectName, const string &roleName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the policy authorization content of a project-level role.
       *
       * @return GetRolePolicyResponse
       */
      Models::GetRolePolicyResponse getRolePolicy(const string &projectName, const string &roleName);

      /**
       * @summary Obtains the running state data of jobs that are in the running state in a specified period of time.
       *
       * @param tmpReq GetRunningJobsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRunningJobsResponse
       */
      Models::GetRunningJobsResponse getRunningJobsWithOptions(const Models::GetRunningJobsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the running state data of jobs that are in the running state in a specified period of time.
       *
       * @param request GetRunningJobsRequest
       * @return GetRunningJobsResponse
       */
      Models::GetRunningJobsResponse getRunningJobs(const Models::GetRunningJobsRequest &request);

      /**
       * @summary Queries the statistics on the data volume of completed migration tasks for each data source in the current region by day or hour.
       *
       * @param request GetSpeedRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSpeedResponse
       */
      Models::GetSpeedResponse getSpeedWithOptions(const Models::GetSpeedRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics on the data volume of completed migration tasks for each data source in the current region by day or hour.
       *
       * @param request GetSpeedRequest
       * @return GetSpeedResponse
       */
      Models::GetSpeedResponse getSpeed(const Models::GetSpeedRequest &request);

      /**
       * @summary Retrieves the total storage information.
       *
       * @param request GetStorageAmountSummaryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStorageAmountSummaryResponse
       */
      Models::GetStorageAmountSummaryResponse getStorageAmountSummaryWithOptions(const Models::GetStorageAmountSummaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the total storage information.
       *
       * @param request GetStorageAmountSummaryRequest
       * @return GetStorageAmountSummaryResponse
       */
      Models::GetStorageAmountSummaryResponse getStorageAmountSummary(const Models::GetStorageAmountSummaryRequest &request);

      /**
       * @summary Retrieves storage usage information.
       *
       * @param request GetStorageSizeSummaryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStorageSizeSummaryResponse
       */
      Models::GetStorageSizeSummaryResponse getStorageSizeSummaryWithOptions(const Models::GetStorageSizeSummaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves storage usage information.
       *
       * @param request GetStorageSizeSummaryRequest
       * @return GetStorageSizeSummaryResponse
       */
      Models::GetStorageSizeSummaryResponse getStorageSizeSummary(const Models::GetStorageSizeSummaryRequest &request);

      /**
       * @summary Retrieves the year-over-year changes in storage trends.
       *
       * @param tmpReq GetStorageSummaryComparedRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStorageSummaryComparedResponse
       */
      Models::GetStorageSummaryComparedResponse getStorageSummaryComparedWithOptions(const string &type, const Models::GetStorageSummaryComparedRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the year-over-year changes in storage trends.
       *
       * @param request GetStorageSummaryComparedRequest
       * @return GetStorageSummaryComparedResponse
       */
      Models::GetStorageSummaryComparedResponse getStorageSummaryCompared(const string &type, const Models::GetStorageSummaryComparedRequest &request);

      /**
       * @summary Retrieves information about MaxCompute internal tables, views, external tables, clustered tables, or transactional tables.
       *
       * @param request GetTableInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTableInfoResponse
       */
      Models::GetTableInfoResponse getTableInfoWithOptions(const string &projectName, const string &tableName, const Models::GetTableInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves information about MaxCompute internal tables, views, external tables, clustered tables, or transactional tables.
       *
       * @param request GetTableInfoRequest
       * @return GetTableInfoResponse
       */
      Models::GetTableInfoResponse getTableInfo(const string &projectName, const string &tableName, const Models::GetTableInfoRequest &request);

      /**
       * @summary Obtains the trusted projects of the current project.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTrustedProjectsResponse
       */
      Models::GetTrustedProjectsResponse getTrustedProjectsWithOptions(const string &projectName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the trusted projects of the current project.
       *
       * @return GetTrustedProjectsResponse
       */
      Models::GetTrustedProjectsResponse getTrustedProjects(const string &projectName);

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
      Models::KillJobsResponse killJobsWithOptions(const Models::KillJobsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::KillJobsResponse killJobs(const Models::KillJobsRequest &request);

      /**
       * @summary Performs a paging query on the list of analysis artifacts for the current account. You can filter the results by session and artifact type.
       *
       * @param request ListArtifactsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListArtifactsResponse
       */
      Models::ListArtifactsResponse listArtifactsWithOptions(const Models::ListArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the list of analysis artifacts for the current account. You can filter the results by session and artifact type.
       *
       * @param request ListArtifactsRequest
       * @return ListArtifactsResponse
       */
      Models::ListArtifactsResponse listArtifacts(const Models::ListArtifactsRequest &request);

      /**
       * @summary Lists job compute usage at the instance level.
       *
       * @param request ListComputeMetricsByInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListComputeMetricsByInstanceResponse
       */
      Models::ListComputeMetricsByInstanceResponse listComputeMetricsByInstanceWithOptions(const Models::ListComputeMetricsByInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists job compute usage at the instance level.
       *
       * @param request ListComputeMetricsByInstanceRequest
       * @return ListComputeMetricsByInstanceResponse
       */
      Models::ListComputeMetricsByInstanceResponse listComputeMetricsByInstance(const Models::ListComputeMetricsByInstanceRequest &request);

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
      Models::ListComputeMetricsBySignatureResponse listComputeMetricsBySignatureWithOptions(const Models::ListComputeMetricsBySignatureRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of job compute usage by signature.
       *
       * @description Queries the details of jobs by signature.
       *
       * @param request ListComputeMetricsBySignatureRequest
       * @return ListComputeMetricsBySignatureResponse
       */
      Models::ListComputeMetricsBySignatureResponse listComputeMetricsBySignature(const Models::ListComputeMetricsBySignatureRequest &request);

      /**
       * @summary Lists compute quota plans.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListComputeQuotaPlanResponse
       */
      Models::ListComputeQuotaPlanResponse listComputeQuotaPlanWithOptions(const string &nickname, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists compute quota plans.
       *
       * @return ListComputeQuotaPlanResponse
       */
      Models::ListComputeQuotaPlanResponse listComputeQuotaPlan(const string &nickname);

      /**
       * @summary Performs a paging query on the agent session list for the current account. You can filter the results by status, agent type, keyword, and session ID.
       *
       * @param request ListConversationsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListConversationsResponse
       */
      Models::ListConversationsResponse listConversationsWithOptions(const Models::ListConversationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the agent session list for the current account. You can filter the results by status, agent type, keyword, and session ID.
       *
       * @param request ListConversationsRequest
       * @return ListConversationsResponse
       */
      Models::ListConversationsResponse listConversations(const Models::ListConversationsRequest &request);

      /**
       * @summary Obtains functions in a MaxCompute project.
       *
       * @param request ListFunctionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFunctionsResponse
       */
      Models::ListFunctionsResponse listFunctionsWithOptions(const string &projectName, const Models::ListFunctionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains functions in a MaxCompute project.
       *
       * @param request ListFunctionsRequest
       * @return ListFunctionsResponse
       */
      Models::ListFunctionsResponse listFunctions(const string &projectName, const Models::ListFunctionsRequest &request);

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
      Models::ListInstancesResponse listInstancesWithOptions(const Models::ListInstancesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of instances that require cost analysis for a specific time period.
       *
       * @description Retrieves the projects that require cost analysis.
       *
       * @param request ListInstancesRequest
       * @return ListInstancesResponse
       */
      Models::ListInstancesResponse listInstances(const Models::ListInstancesRequest &request);

      /**
       * @summary Queries a list of jobs.
       *
       * @param request ListJobInfosRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListJobInfosResponse
       */
      Models::ListJobInfosResponse listJobInfosWithOptions(const Models::ListJobInfosRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of jobs.
       *
       * @param request ListJobInfosRequest
       * @return ListJobInfosResponse
       */
      Models::ListJobInfosResponse listJobInfos(const Models::ListJobInfosRequest &request);

      /**
       * @summary Retrieves the performance metrics of completed jobs.
       *
       * @param request ListJobMetricRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListJobMetricResponse
       */
      Models::ListJobMetricResponse listJobMetricWithOptions(const Models::ListJobMetricRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the performance metrics of completed jobs.
       *
       * @param request ListJobMetricRequest
       * @return ListJobMetricResponse
       */
      Models::ListJobMetricResponse listJobMetric(const Models::ListJobMetricRequest &request);

      /**
       * @summary Retrieves job snapshot data at a specific point in time.
       *
       * @param request ListJobSnapshotInfosRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListJobSnapshotInfosResponse
       */
      Models::ListJobSnapshotInfosResponse listJobSnapshotInfosWithOptions(const Models::ListJobSnapshotInfosRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves job snapshot data at a specific point in time.
       *
       * @param request ListJobSnapshotInfosRequest
       * @return ListJobSnapshotInfosResponse
       */
      Models::ListJobSnapshotInfosResponse listJobSnapshotInfos(const Models::ListJobSnapshotInfosRequest &request);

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
      Models::ListMmsDataSourceConfigItemsResponse listMmsDataSourceConfigItemsWithOptions(const Models::ListMmsDataSourceConfigItemsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the configuration items for a specified data source type.
       *
       * @description Before calling this API operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs.
       *
       * @param request ListMmsDataSourceConfigItemsRequest
       * @return ListMmsDataSourceConfigItemsResponse
       */
      Models::ListMmsDataSourceConfigItemsResponse listMmsDataSourceConfigItems(const Models::ListMmsDataSourceConfigItemsRequest &request);

      /**
       * @summary Lists MMA data sources.
       *
       * @param request ListMmsDataSourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMmsDataSourcesResponse
       */
      Models::ListMmsDataSourcesResponse listMmsDataSourcesWithOptions(const Models::ListMmsDataSourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists MMA data sources.
       *
       * @param request ListMmsDataSourcesRequest
       * @return ListMmsDataSourcesResponse
       */
      Models::ListMmsDataSourcesResponse listMmsDataSources(const Models::ListMmsDataSourcesRequest &request);

      /**
       * @summary Lists the databases in an MMA data source.
       *
       * @param tmpReq ListMmsDbsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMmsDbsResponse
       */
      Models::ListMmsDbsResponse listMmsDbsWithOptions(const string &sourceId, const Models::ListMmsDbsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the databases in an MMA data source.
       *
       * @param request ListMmsDbsRequest
       * @return ListMmsDbsResponse
       */
      Models::ListMmsDbsResponse listMmsDbs(const string &sourceId, const Models::ListMmsDbsRequest &request);

      /**
       * @summary Queries the list of migration jobs.
       *
       * @param request ListMmsJobsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMmsJobsResponse
       */
      Models::ListMmsJobsResponse listMmsJobsWithOptions(const string &sourceId, const Models::ListMmsJobsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of migration jobs.
       *
       * @param request ListMmsJobsRequest
       * @return ListMmsJobsResponse
       */
      Models::ListMmsJobsResponse listMmsJobs(const string &sourceId, const Models::ListMmsJobsRequest &request);

      /**
       * @summary Lists the partitions in an MMA data source.
       *
       * @param tmpReq ListMmsPartitionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMmsPartitionsResponse
       */
      Models::ListMmsPartitionsResponse listMmsPartitionsWithOptions(const string &sourceId, const Models::ListMmsPartitionsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the partitions in an MMA data source.
       *
       * @param request ListMmsPartitionsRequest
       * @return ListMmsPartitionsResponse
       */
      Models::ListMmsPartitionsResponse listMmsPartitions(const string &sourceId, const Models::ListMmsPartitionsRequest &request);

      /**
       * @summary Lists the tables in a MaxCompute Migration Assist (MMA) data source.
       *
       * @param tmpReq ListMmsTablesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMmsTablesResponse
       */
      Models::ListMmsTablesResponse listMmsTablesWithOptions(const string &sourceId, const Models::ListMmsTablesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the tables in a MaxCompute Migration Assist (MMA) data source.
       *
       * @param request ListMmsTablesRequest
       * @return ListMmsTablesResponse
       */
      Models::ListMmsTablesResponse listMmsTables(const string &sourceId, const Models::ListMmsTablesRequest &request);

      /**
       * @summary Lists the execution logs for a single migration task.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMmsTaskLogsResponse
       */
      Models::ListMmsTaskLogsResponse listMmsTaskLogsWithOptions(const string &sourceId, const string &taskId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the execution logs for a single migration task.
       *
       * @return ListMmsTaskLogsResponse
       */
      Models::ListMmsTaskLogsResponse listMmsTaskLogs(const string &sourceId, const string &taskId);

      /**
       * @summary Retrieves a list of migration tasks.
       *
       * @param request ListMmsTasksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMmsTasksResponse
       */
      Models::ListMmsTasksResponse listMmsTasksWithOptions(const string &sourceId, const Models::ListMmsTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of migration tasks.
       *
       * @param request ListMmsTasksRequest
       * @return ListMmsTasksResponse
       */
      Models::ListMmsTasksResponse listMmsTasks(const string &sourceId, const Models::ListMmsTasksRequest &request);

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
      Models::ListMmsTimerLogsResponse listMmsTimerLogsWithOptions(const string &sourceId, const string &timerId, const Models::ListMmsTimerLogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary ListMmsTimerLogs
       *
       * @description Before calling this operation, ensure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/zh/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for data transfer.
       *
       * @param request ListMmsTimerLogsRequest
       * @return ListMmsTimerLogsResponse
       */
      Models::ListMmsTimerLogsResponse listMmsTimerLogs(const string &sourceId, const string &timerId, const Models::ListMmsTimerLogsRequest &request);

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
      Models::ListMmsTimersResponse listMmsTimersWithOptions(const string &sourceId, const Models::ListMmsTimersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary ListMmsTimers
       *
       * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/zh/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for the data transmission service.
       *
       * @param request ListMmsTimersRequest
       * @return ListMmsTimersResponse
       */
      Models::ListMmsTimersResponse listMmsTimers(const string &sourceId, const Models::ListMmsTimersRequest &request);

      /**
       * @summary Retrieves the list of packages in a MaxCompute project.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPackagesResponse
       */
      Models::ListPackagesResponse listPackagesWithOptions(const string &projectName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of packages in a MaxCompute project.
       *
       * @return ListPackagesResponse
       */
      Models::ListPackagesResponse listPackages(const string &projectName);

      /**
       * @summary Retrieves the list of users in a project.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProjectUsersResponse
       */
      Models::ListProjectUsersResponse listProjectUsersWithOptions(const string &projectName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of users in a project.
       *
       * @return ListProjectUsersResponse
       */
      Models::ListProjectUsersResponse listProjectUsers(const string &projectName);

      /**
       * @summary Retrieves a list of MaxCompute projects.
       *
       * @param request ListProjectsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProjectsResponse
       */
      Models::ListProjectsResponse listProjectsWithOptions(const Models::ListProjectsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of MaxCompute projects.
       *
       * @param request ListProjectsRequest
       * @return ListProjectsResponse
       */
      Models::ListProjectsResponse listProjects(const Models::ListProjectsRequest &request);

      /**
       * @summary Retrieves a list of quotas.
       *
       * @param request ListQuotasRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListQuotasResponse
       */
      Models::ListQuotasResponse listQuotasWithOptions(const Models::ListQuotasRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of quotas.
       *
       * @param request ListQuotasRequest
       * @return ListQuotasResponse
       */
      Models::ListQuotasResponse listQuotas(const Models::ListQuotasRequest &request);

      /**
       * @summary Queries existing plans under a specified quota and returns the plan names, creation time, and quota configurations. You can use the returned plan names to update plans or configure scheduling.
       *
       * @param request ListQuotasPlansRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListQuotasPlansResponse
       */
      Models::ListQuotasPlansResponse listQuotasPlansWithOptions(const string &nickname, const Models::ListQuotasPlansRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries existing plans under a specified quota and returns the plan names, creation time, and quota configurations. You can use the returned plan names to update plans or configure scheduling.
       *
       * @param request ListQuotasPlansRequest
       * @return ListQuotasPlansResponse
       */
      Models::ListQuotasPlansResponse listQuotasPlans(const string &nickname, const Models::ListQuotasPlansRequest &request);

      /**
       * @summary Retrieves a list of resources in a MaxCompute project.
       *
       * @param request ListResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListResourcesResponse
       */
      Models::ListResourcesResponse listResourcesWithOptions(const string &projectName, const Models::ListResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of resources in a MaxCompute project.
       *
       * @param request ListResourcesRequest
       * @return ListResourcesResponse
       */
      Models::ListResourcesResponse listResources(const string &projectName, const Models::ListResourcesRequest &request);

      /**
       * @summary Retrieves the list of project-level roles in a MaxCompute project.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRolesResponse
       */
      Models::ListRolesResponse listRolesWithOptions(const string &projectName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of project-level roles in a MaxCompute project.
       *
       * @return ListRolesResponse
       */
      Models::ListRolesResponse listRoles(const string &projectName);

      /**
       * @summary Retrieves the storage details of each partition in a partitioned table within a specified MaxCompute project.
       *
       * @param tmpReq ListStoragePartitionsInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListStoragePartitionsInfoResponse
       */
      Models::ListStoragePartitionsInfoResponse listStoragePartitionsInfoWithOptions(const string &project, const string &table, const Models::ListStoragePartitionsInfoRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the storage details of each partition in a partitioned table within a specified MaxCompute project.
       *
       * @param request ListStoragePartitionsInfoRequest
       * @return ListStoragePartitionsInfoResponse
       */
      Models::ListStoragePartitionsInfoResponse listStoragePartitionsInfo(const string &project, const string &table, const Models::ListStoragePartitionsInfoRequest &request);

      /**
       * @summary Retrieves the storage details of a project.
       *
       * @param request ListStorageProjectsInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListStorageProjectsInfoResponse
       */
      Models::ListStorageProjectsInfoResponse listStorageProjectsInfoWithOptions(const Models::ListStorageProjectsInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the storage details of a project.
       *
       * @param request ListStorageProjectsInfoRequest
       * @return ListStorageProjectsInfoResponse
       */
      Models::ListStorageProjectsInfoResponse listStorageProjectsInfo(const Models::ListStorageProjectsInfoRequest &request);

      /**
       * @summary Queries the table storage details within a MaxCompute project and schema for a specified statistical date. Supports filtering by table name and storage type, and returns paginated results. The response includes storage usage, file count, access volume, and the storage change rate compared to historical snapshots.
       *
       * @param tmpReq ListStorageTablesInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListStorageTablesInfoResponse
       */
      Models::ListStorageTablesInfoResponse listStorageTablesInfoWithOptions(const string &project, const Models::ListStorageTablesInfoRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the table storage details within a MaxCompute project and schema for a specified statistical date. Supports filtering by table name and storage type, and returns paginated results. The response includes storage usage, file count, access volume, and the storage change rate compared to historical snapshots.
       *
       * @param request ListStorageTablesInfoRequest
       * @return ListStorageTablesInfoResponse
       */
      Models::ListStorageTablesInfoResponse listStorageTablesInfo(const string &project, const Models::ListStorageTablesInfoRequest &request);

      /**
       * @summary Retrieves a list of tables in a MaxCompute project.
       *
       * @param request ListTablesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTablesResponse
       */
      Models::ListTablesResponse listTablesWithOptions(const string &projectName, const Models::ListTablesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of tables in a MaxCompute project.
       *
       * @param request ListTablesRequest
       * @return ListTablesResponse
       */
      Models::ListTablesResponse listTables(const string &projectName, const Models::ListTablesRequest &request);

      /**
       * @summary Retrieves all users under a tenant.
       *
       * @param request ListUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUsersResponse
       */
      Models::ListUsersResponse listUsersWithOptions(const Models::ListUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves all users under a tenant.
       *
       * @param request ListUsersRequest
       * @return ListUsersResponse
       */
      Models::ListUsersResponse listUsers(const Models::ListUsersRequest &request);

      /**
       * @summary Retrieves the list of users bound to a project-level role.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUsersByRoleResponse
       */
      Models::ListUsersByRoleResponse listUsersByRoleWithOptions(const string &projectName, const string &roleName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of users bound to a project-level role.
       *
       * @return ListUsersByRoleResponse
       */
      Models::ListUsersByRoleResponse listUsersByRole(const string &projectName, const string &roleName);

      /**
       * @summary Queries the data analytics graph. If the operation parameter is not specified, the full graph is returned based on the data source. If the operation parameter is specified, the corresponding incremental graph operation is executed, such as business domain query, node expansion, search, and data source directory.
       *
       * @param request QueryDataAnalysisGraphRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDataAnalysisGraphResponse
       */
      Models::QueryDataAnalysisGraphResponse queryDataAnalysisGraphWithOptions(const Models::QueryDataAnalysisGraphRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the data analytics graph. If the operation parameter is not specified, the full graph is returned based on the data source. If the operation parameter is specified, the corresponding incremental graph operation is executed, such as business domain query, node expansion, search, and data source directory.
       *
       * @param request QueryDataAnalysisGraphRequest
       * @return QueryDataAnalysisGraphResponse
       */
      Models::QueryDataAnalysisGraphResponse queryDataAnalysisGraph(const Models::QueryDataAnalysisGraphRequest &request);

      /**
       * @summary Queries the information about a specified level-1 quota group.
       *
       * @param request QueryQuotaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryQuotaResponse
       */
      Models::QueryQuotaResponse queryQuotaWithOptions(const string &nickname, const Models::QueryQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a specified level-1 quota group.
       *
       * @param request QueryQuotaRequest
       * @return QueryQuotaResponse
       */
      Models::QueryQuotaResponse queryQuota(const string &nickname, const Models::QueryQuotaRequest &request);

      /**
       * @summary Queries the time series information of quota resource consumption.
       *
       * @param request QueryQuotaMetricRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryQuotaMetricResponse
       */
      Models::QueryQuotaMetricResponse queryQuotaMetricWithOptions(const string &metric, const Models::QueryQuotaMetricRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the time series information of quota resource consumption.
       *
       * @param request QueryQuotaMetricRequest
       * @return QueryQuotaMetricResponse
       */
      Models::QueryQuotaMetricResponse queryQuotaMetric(const string &metric, const Models::QueryQuotaMetricRequest &request);

      /**
       * @summary Retrieves the time series metrics for storage data.
       *
       * @param request QueryStorageMetricRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryStorageMetricResponse
       */
      Models::QueryStorageMetricResponse queryStorageMetricWithOptions(const string &metric, const Models::QueryStorageMetricRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the time series metrics for storage data.
       *
       * @param request QueryStorageMetricRequest
       * @return QueryStorageMetricResponse
       */
      Models::QueryStorageMetricResponse queryStorageMetric(const string &metric, const Models::QueryStorageMetricRequest &request);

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
      Models::QueryTunnelMetricResponse queryTunnelMetricWithOptions(const string &metric, const Models::QueryTunnelMetricRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::QueryTunnelMetricResponse queryTunnelMetric(const string &metric, const Models::QueryTunnelMetricRequest &request);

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
      Models::QueryTunnelMetricDetailResponse queryTunnelMetricDetailWithOptions(const string &metric, const Models::QueryTunnelMetricDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::QueryTunnelMetricDetailResponse queryTunnelMetricDetail(const string &metric, const Models::QueryTunnelMetricDetailRequest &request);

      /**
       * @summary Responds to pending confirmation actions (approvals) or clarification questions generated during an agent run to allow the agent to continue execution.
       *
       * @param request RespondAgentActionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RespondAgentActionResponse
       */
      Models::RespondAgentActionResponse respondAgentActionWithOptions(const Models::RespondAgentActionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Responds to pending confirmation actions (approvals) or clarification questions generated during an agent run to allow the agent to continue execution.
       *
       * @param request RespondAgentActionRequest
       * @return RespondAgentActionResponse
       */
      Models::RespondAgentActionResponse respondAgentAction(const Models::RespondAgentActionRequest &request);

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
      Models::RetryMmsJobResponse retryMmsJobWithOptions(const string &sourceId, const string &jobId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::RetryMmsJobResponse retryMmsJob(const string &sourceId, const string &jobId);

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
      Models::RetryMmsTaskResponse retryMmsTaskWithOptions(const string &sourceId, const string &taskId, const Models::RetryMmsTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retries a data migration task.
       *
       * @description Before calling this operation, ensure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for the data transmission service.
       *
       * @param request RetryMmsTaskRequest
       * @return RetryMmsTaskResponse
       */
      Models::RetryMmsTaskResponse retryMmsTask(const string &sourceId, const string &taskId, const Models::RetryMmsTaskRequest &request);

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
      Models::StartMmsJobResponse startMmsJobWithOptions(const string &sourceId, const string &jobId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::StartMmsJobResponse startMmsJob(const string &sourceId, const string &jobId);

      /**
       * @summary Stops a data migration job.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopMmsJobResponse
       */
      Models::StopMmsJobResponse stopMmsJobWithOptions(const string &sourceId, const string &jobId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a data migration job.
       *
       * @return StopMmsJobResponse
       */
      Models::StopMmsJobResponse stopMmsJob(const string &sourceId, const string &jobId);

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
      Models::SumBillsResponse sumBillsWithOptions(const Models::SumBillsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries cost information by instance or billable item.
       *
       * @description Queries cost information by instance or billable item.
       *
       * @param request SumBillsRequest
       * @return SumBillsResponse
       */
      Models::SumBillsResponse sumBills(const Models::SumBillsRequest &request);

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
      Models::SumBillsByDateResponse sumBillsByDateWithOptions(const Models::SumBillsByDateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Aggregates daily costs by instance or billing item.
       *
       * @description Aggregates daily costs by instance or billing item.
       *
       * @param request SumBillsByDateRequest
       * @return SumBillsByDateResponse
       */
      Models::SumBillsByDateResponse sumBillsByDate(const Models::SumBillsByDateRequest &request);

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
      Models::SumComputeMetricsByRecordResponse sumComputeMetricsByRecordWithOptions(const Models::SumComputeMetricsByRecordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Counts the number of usage records.
       *
       * @description Counts the number of usage records.
       *
       * @param request SumComputeMetricsByRecordRequest
       * @return SumComputeMetricsByRecordResponse
       */
      Models::SumComputeMetricsByRecordResponse sumComputeMetricsByRecord(const Models::SumComputeMetricsByRecordRequest &request);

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
      Models::SumComputeMetricsByUsageResponse sumComputeMetricsByUsageWithOptions(const Models::SumComputeMetricsByUsageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the usage statistics of scan-based computing or CU-hour computing.
       *
       * @description Queries the usage statistics of scan-based computing or CU-hour computing.
       *
       * @param request SumComputeMetricsByUsageRequest
       * @return SumComputeMetricsByUsageResponse
       */
      Models::SumComputeMetricsByUsageResponse sumComputeMetricsByUsage(const Models::SumComputeMetricsByUsageRequest &request);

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
      Models::SumDailyBillsByItemResponse sumDailyBillsByItemWithOptions(const Models::SumDailyBillsByItemRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the daily billing details by instance or billable item.
       *
       * @description Queries the daily billing details by instance or billable item.
       *
       * @param request SumDailyBillsByItemRequest
       * @return SumDailyBillsByItemResponse
       */
      Models::SumDailyBillsByItemResponse sumDailyBillsByItem(const Models::SumDailyBillsByItemRequest &request);

      /**
       * @summary Queries the storage information for each category or project on a specified date.
       *
       * @param request SumStorageMetricsByDateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SumStorageMetricsByDateResponse
       */
      Models::SumStorageMetricsByDateResponse sumStorageMetricsByDateWithOptions(const Models::SumStorageMetricsByDateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the storage information for each category or project on a specified date.
       *
       * @param request SumStorageMetricsByDateRequest
       * @return SumStorageMetricsByDateResponse
       */
      Models::SumStorageMetricsByDateResponse sumStorageMetricsByDate(const Models::SumStorageMetricsByDateRequest &request);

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
      Models::SumStorageMetricsByTypeResponse sumStorageMetricsByTypeWithOptions(const Models::SumStorageMetricsByTypeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the storage usage by storage type.
       *
       * @description Queries the storage usage by storage type.
       *
       * @param request SumStorageMetricsByTypeRequest
       * @return SumStorageMetricsByTypeResponse
       */
      Models::SumStorageMetricsByTypeResponse sumStorageMetricsByType(const Models::SumStorageMetricsByTypeRequest &request);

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
      Models::TriggerMmsTimerResponse triggerMmsTimerWithOptions(const string &sourceId, const string &timerId, const Models::TriggerMmsTimerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::TriggerMmsTimerResponse triggerMmsTimer(const string &sourceId, const string &timerId, const Models::TriggerMmsTimerRequest &request);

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
      Models::UpdateComputeQuotaPlanResponse updateComputeQuotaPlanWithOptions(const string &nickname, const Models::UpdateComputeQuotaPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a quota plan.
       *
       * @description Make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs before you call this operation.
       *
       * @param request UpdateComputeQuotaPlanRequest
       * @return UpdateComputeQuotaPlanResponse
       */
      Models::UpdateComputeQuotaPlanResponse updateComputeQuotaPlan(const string &nickname, const Models::UpdateComputeQuotaPlanRequest &request);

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
      Models::UpdateComputeQuotaScheduleResponse updateComputeQuotaScheduleWithOptions(const string &nickname, const Models::UpdateComputeQuotaScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the time-based plan for a compute quota.
       *
       * @description Make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs before you call this operation.
       *
       * @param request UpdateComputeQuotaScheduleRequest
       * @return UpdateComputeQuotaScheduleResponse
       */
      Models::UpdateComputeQuotaScheduleResponse updateComputeQuotaSchedule(const string &nickname, const Models::UpdateComputeQuotaScheduleRequest &request);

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
      Models::UpdateComputeSubQuotaResponse updateComputeSubQuotaWithOptions(const string &nickname, const Models::UpdateComputeSubQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the complete secondary quota configuration under a compute primary quota. This operation supports adding, retaining, modifying, or deleting secondary quotas. Read the current configuration and retain all secondary quotas that are still in use before you submit the request.
       *
       * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/computing-pricing-1)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/computing-pricing-1) of MaxCompute elastic reserved CUs.
       *
       * @param request UpdateComputeSubQuotaRequest
       * @return UpdateComputeSubQuotaResponse
       */
      Models::UpdateComputeSubQuotaResponse updateComputeSubQuota(const string &nickname, const Models::UpdateComputeSubQuotaRequest &request);

      /**
       * @summary Refetches the metadata of an MMA data source.
       *
       * @param request UpdateMmsDataSourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMmsDataSourceResponse
       */
      Models::UpdateMmsDataSourceResponse updateMmsDataSourceWithOptions(const string &sourceId, const Models::UpdateMmsDataSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Refetches the metadata of an MMA data source.
       *
       * @param request UpdateMmsDataSourceRequest
       * @return UpdateMmsDataSourceResponse
       */
      Models::UpdateMmsDataSourceResponse updateMmsDataSource(const string &sourceId, const Models::UpdateMmsDataSourceRequest &request);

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
      Models::UpdateMmsDbResponse updateMmsDbWithOptions(const string &sourceId, const string &dbId, const Models::UpdateMmsDbRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::UpdateMmsDbResponse updateMmsDb(const string &sourceId, const string &dbId, const Models::UpdateMmsDbRequest &request);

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
      Models::UpdateMmsTableResponse updateMmsTableWithOptions(const string &sourceId, const string &tableId, const Models::UpdateMmsTableRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::UpdateMmsTableResponse updateMmsTable(const string &sourceId, const string &tableId, const Models::UpdateMmsTableRequest &request);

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
      Models::UpdateMmsTablesResponse updateMmsTablesWithOptions(const string &sourceId, const Models::UpdateMmsTablesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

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
      Models::UpdateMmsTablesResponse updateMmsTables(const string &sourceId, const Models::UpdateMmsTablesRequest &request);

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
      Models::UpdateMmsTimerResponse updateMmsTimerWithOptions(const string &sourceId, const string &timerId, const Models::UpdateMmsTimerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary UpdateMmsTimer
       *
       * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/zh/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing) of dedicated resource groups and elastic reserved compute resources for Data Transmission Service.
       *
       * @param request UpdateMmsTimerRequest
       * @return UpdateMmsTimerResponse
       */
      Models::UpdateMmsTimerResponse updateMmsTimer(const string &sourceId, const string &timerId, const Models::UpdateMmsTimerRequest &request);

      /**
       * @summary Updates the objects in a package and projects in which the package can be installed.
       *
       * @param request UpdatePackageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePackageResponse
       */
      Models::UpdatePackageResponse updatePackageWithOptions(const string &projectName, const string &packageName, const Models::UpdatePackageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the objects in a package and projects in which the package can be installed.
       *
       * @param request UpdatePackageRequest
       * @return UpdatePackageResponse
       */
      Models::UpdatePackageResponse updatePackage(const string &projectName, const string &packageName, const Models::UpdatePackageRequest &request);

      /**
       * @summary Modifies the basic information of a project.
       *
       * @param request UpdateProjectBasicMetaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProjectBasicMetaResponse
       */
      Models::UpdateProjectBasicMetaResponse updateProjectBasicMetaWithOptions(const string &projectName, const Models::UpdateProjectBasicMetaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the basic information of a project.
       *
       * @param request UpdateProjectBasicMetaRequest
       * @return UpdateProjectBasicMetaResponse
       */
      Models::UpdateProjectBasicMetaResponse updateProjectBasicMeta(const string &projectName, const Models::UpdateProjectBasicMetaRequest &request);

      /**
       * @summary Updates the default computing quota of a project.
       *
       * @param request UpdateProjectDefaultQuotaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProjectDefaultQuotaResponse
       */
      Models::UpdateProjectDefaultQuotaResponse updateProjectDefaultQuotaWithOptions(const string &projectName, const Models::UpdateProjectDefaultQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the default computing quota of a project.
       *
       * @param request UpdateProjectDefaultQuotaRequest
       * @return UpdateProjectDefaultQuotaResponse
       */
      Models::UpdateProjectDefaultQuotaResponse updateProjectDefaultQuota(const string &projectName, const Models::UpdateProjectDefaultQuotaRequest &request);

      /**
       * @summary Updates the IP address whitelist for a MaxCompute project.
       *
       * @param request UpdateProjectIpWhiteListRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProjectIpWhiteListResponse
       */
      Models::UpdateProjectIpWhiteListResponse updateProjectIpWhiteListWithOptions(const string &projectName, const Models::UpdateProjectIpWhiteListRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the IP address whitelist for a MaxCompute project.
       *
       * @param request UpdateProjectIpWhiteListRequest
       * @return UpdateProjectIpWhiteListResponse
       */
      Models::UpdateProjectIpWhiteListResponse updateProjectIpWhiteList(const string &projectName, const Models::UpdateProjectIpWhiteListRequest &request);

      /**
       * @summary Upgrades the two-level model of a project to a three-level model.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProjectModelTierResponse
       */
      Models::UpdateProjectModelTierResponse updateProjectModelTierWithOptions(const string &projectName, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the two-level model of a project to a three-level model.
       *
       * @return UpdateProjectModelTierResponse
       */
      Models::UpdateProjectModelTierResponse updateProjectModelTier(const string &projectName);

      /**
       * @summary Updates the existing plan for a specified quota, including the compute unit (CU) configurations for the primary quota and secondary quotas. The plan name in the request must match the planName in the path.
       *
       * @param request UpdateQuotaPlanRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateQuotaPlanResponse
       */
      Models::UpdateQuotaPlanResponse updateQuotaPlanWithOptions(const string &nickname, const string &planName, const Models::UpdateQuotaPlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the existing plan for a specified quota, including the compute unit (CU) configurations for the primary quota and secondary quotas. The plan name in the request must match the planName in the path.
       *
       * @param request UpdateQuotaPlanRequest
       * @return UpdateQuotaPlanResponse
       */
      Models::UpdateQuotaPlanResponse updateQuotaPlan(const string &nickname, const string &planName, const Models::UpdateQuotaPlanRequest &request);

      /**
       * @summary Updates the daily schedule of a quota or triggers a scheduled execution. Use daily for daily schedules and once for manual triggers. Submit the two operations in separate requests.
       *
       * @param request UpdateQuotaScheduleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateQuotaScheduleResponse
       */
      Models::UpdateQuotaScheduleResponse updateQuotaScheduleWithOptions(const string &nickname, const Models::UpdateQuotaScheduleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the daily schedule of a quota or triggers a scheduled execution. Use daily for daily schedules and once for manual triggers. Submit the two operations in separate requests.
       *
       * @param request UpdateQuotaScheduleRequest
       * @return UpdateQuotaScheduleResponse
       */
      Models::UpdateQuotaScheduleResponse updateQuotaSchedule(const string &nickname, const Models::UpdateQuotaScheduleRequest &request);

      /**
       * @summary Adds or removes users from a project role.
       *
       * @param request UpdateUsersToRoleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUsersToRoleResponse
       */
      Models::UpdateUsersToRoleResponse updateUsersToRoleWithOptions(const string &projectName, const string &roleName, const Models::UpdateUsersToRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds or removes users from a project role.
       *
       * @param request UpdateUsersToRoleRequest
       * @return UpdateUsersToRoleResponse
       */
      Models::UpdateUsersToRoleResponse updateUsersToRole(const string &projectName, const string &roleName, const Models::UpdateUsersToRoleRequest &request);
  };
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
