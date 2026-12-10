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
       * @summary Adds a custom image from Container Registry. You can call GetImage to query the initialization status.
       *
       * @param request AddImageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddImageResponse
       */
      Models::AddImageResponse addImageWithOptions(const Models::AddImageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a custom image from Container Registry. You can call GetImage to query the initialization status.
       *
       * @param request AddImageRequest
       * @return AddImageResponse
       */
      Models::AddImageResponse addImage(const Models::AddImageRequest &request);

      /**
       * @summary Adds a specified MaxCompute project or quota to the focus list of the current caller. The server retrieves the caller identity and the associated tenant from the call context. Call ListMyFocusResource to view the focused resources and RemoveMyFocusResource to remove resources from the focus list.
       *
       * @param request AddMyFocusResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddMyFocusResourceResponse
       */
      Models::AddMyFocusResourceResponse addMyFocusResourceWithOptions(const Models::AddMyFocusResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a specified MaxCompute project or quota to the focus list of the current caller. The server retrieves the caller identity and the associated tenant from the call context. Call ListMyFocusResource to view the focused resources and RemoveMyFocusResource to remove resources from the focus list.
       *
       * @param request AddMyFocusResourceRequest
       * @return AddMyFocusResourceResponse
       */
      Models::AddMyFocusResourceResponse addMyFocusResource(const Models::AddMyFocusResourceRequest &request);

      /**
       * @summary Adds multiple users to a specified MaxCompute tenant and optionally grants existing tenant roles to the added users.
       *
       * @param request AddTenantUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddTenantUsersResponse
       */
      Models::AddTenantUsersResponse addTenantUsersWithOptions(const Models::AddTenantUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds multiple users to a specified MaxCompute tenant and optionally grants existing tenant roles to the added users.
       *
       * @param request AddTenantUsersRequest
       * @return AddTenantUsersResponse
       */
      Models::AddTenantUsersResponse addTenantUsers(const Models::AddTenantUsersRequest &request);

      /**
       * @summary Applies the clustering suggestions for a specified analysis batch. Only partitioned tables are supported. You can call GetAutoClusterSuggestion to view the recommended configurations and table modification SQL statements before calling this operation. This operation returns a response after the table modification is successfully executed.
       *
       * @param request ApplyAutoClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyAutoClusterResponse
       */
      Models::ApplyAutoClusterResponse applyAutoClusterWithOptions(const string &project, const string &table, const Models::ApplyAutoClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Applies the clustering suggestions for a specified analysis batch. Only partitioned tables are supported. You can call GetAutoClusterSuggestion to view the recommended configurations and table modification SQL statements before calling this operation. This operation returns a response after the table modification is successfully executed.
       *
       * @param request ApplyAutoClusterRequest
       * @return ApplyAutoClusterResponse
       */
      Models::ApplyAutoClusterResponse applyAutoCluster(const string &project, const string &table, const Models::ApplyAutoClusterRequest &request);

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
       * @description Invokes the MaxAgent intelligent service, which provides features such as product consultation, business data queries, and job diagnostics for MaxCompute. The API streams the infer procedure, reply messages, and artifact events of the agent by using Server-Sent Events (SSE). Multiple calls with the same chatId share the same conversation context. You can trigger Solutions workflows by using preset commands and commit structured confirmation information for trial runs or full execute by using workflowRequest.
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
       * @description Invokes the MaxAgent intelligent service, which provides features such as product consultation, business data queries, and job diagnostics for MaxCompute. The API streams the infer procedure, reply messages, and artifact events of the agent by using Server-Sent Events (SSE). Multiple calls with the same chatId share the same conversation context. You can trigger Solutions workflows by using preset commands and commit structured confirmation information for trial runs or full execute by using workflowRequest.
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
       * @description Invokes the MaxAgent intelligent service, which provides features such as product consultation, business data queries, and job diagnostics for MaxCompute. The API streams the infer procedure, reply messages, and artifact events of the agent by using Server-Sent Events (SSE). Multiple calls with the same chatId share the same conversation context. You can trigger Solutions workflows by using preset commands and commit structured confirmation information for trial runs or full execute by using workflowRequest.
       *
       * @param request ChatSseRequest
       * @return ChatSseResponse
       */
      Models::ChatSseResponse chatSse(const Models::ChatSseRequest &request);

      /**
       * @summary Checks whether a specified Resource Access Management (RAM) role under the current account can be assumed by MaxCompute.
       *
       * @param request CheckRamRoleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckRamRoleResponse
       */
      Models::CheckRamRoleResponse checkRamRoleWithOptions(const string &roleName, const Models::CheckRamRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a specified Resource Access Management (RAM) role under the current account can be assumed by MaxCompute.
       *
       * @param request CheckRamRoleRequest
       * @return CheckRamRoleResponse
       */
      Models::CheckRamRoleResponse checkRamRole(const string &roleName, const Models::CheckRamRoleRequest &request);

      /**
       * @summary Queries whether Tunnel overlay quota is enabled for the current tenant.
       *
       * @param request CheckTunnelAdditionalRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckTunnelAdditionalResponse
       */
      Models::CheckTunnelAdditionalResponse checkTunnelAdditionalWithOptions(const Models::CheckTunnelAdditionalRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether Tunnel overlay quota is enabled for the current tenant.
       *
       * @param request CheckTunnelAdditionalRequest
       * @return CheckTunnelAdditionalResponse
       */
      Models::CheckTunnelAdditionalResponse checkTunnelAdditional(const Models::CheckTunnelAdditionalRequest &request);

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
       * @summary Creates a cross-region replication task for a specified MaxCompute project and returns the task ID upon success. Each project can have at most one cross-region replication task. The backup region must be different from the source region, and the current tenant must have an available secondary quota in the backup region. Before creating the task, call ListAvailableReplicationRegions to query the available destination regions for the project.
       *
       * @param request CreateCrossRegionReplicationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCrossRegionReplicationResponse
       */
      Models::CreateCrossRegionReplicationResponse createCrossRegionReplicationWithOptions(const Models::CreateCrossRegionReplicationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a cross-region replication task for a specified MaxCompute project and returns the task ID upon success. Each project can have at most one cross-region replication task. The backup region must be different from the source region, and the current tenant must have an available secondary quota in the backup region. Before creating the task, call ListAvailableReplicationRegions to query the available destination regions for the project.
       *
       * @param request CreateCrossRegionReplicationRequest
       * @return CreateCrossRegionReplicationResponse
       */
      Models::CreateCrossRegionReplicationResponse createCrossRegionReplication(const Models::CreateCrossRegionReplicationRequest &request);

      /**
       * @summary Creates a zone-disaster recovery configuration for a specified MaxCompute project, enables disaster recovery, and returns the configuration ID. After the creation succeeds, you can call GetDisasterRecovery to query the disaster recovery status of the project.
       *
       * @param request CreateDisasterRecoveryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDisasterRecoveryResponse
       */
      Models::CreateDisasterRecoveryResponse createDisasterRecoveryWithOptions(const Models::CreateDisasterRecoveryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a zone-disaster recovery configuration for a specified MaxCompute project, enables disaster recovery, and returns the configuration ID. After the creation succeeds, you can call GetDisasterRecovery to query the disaster recovery status of the project.
       *
       * @param request CreateDisasterRecoveryRequest
       * @return CreateDisasterRecoveryResponse
       */
      Models::CreateDisasterRecoveryResponse createDisasterRecovery(const Models::CreateDisasterRecoveryRequest &request);

      /**
       * @summary Creates a Livy server asynchronously in a specified MaxCompute project. After the creation request is returned, call GetLivyServer to query the status and wait for the server to enter the Running state.
       *
       * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service.
       *
       * @param request CreateLivyServerRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLivyServerResponse
       */
      Models::CreateLivyServerResponse createLivyServerWithOptions(const Models::CreateLivyServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Livy server asynchronously in a specified MaxCompute project. After the creation request is returned, call GetLivyServer to query the status and wait for the server to enter the Running state.
       *
       * @description Before you call this operation, make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service.
       *
       * @param request CreateLivyServerRequest
       * @return CreateLivyServerResponse
       */
      Models::CreateLivyServerResponse createLivyServer(const Models::CreateLivyServerRequest &request);

      /**
       * @summary Creates a materialized view based on recommendations in a specified project and returns the instance ID of the creation job. You can call GetMaterializedViewStatus to query the creation progress.
       *
       * @param request CreateMaterializedViewRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMaterializedViewResponse
       */
      Models::CreateMaterializedViewResponse createMaterializedViewWithOptions(const string &projectName, const Models::CreateMaterializedViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a materialized view based on recommendations in a specified project and returns the instance ID of the creation job. You can call GetMaterializedViewStatus to query the creation progress.
       *
       * @param request CreateMaterializedViewRequest
       * @return CreateMaterializedViewResponse
       */
      Models::CreateMaterializedViewResponse createMaterializedView(const string &projectName, const Models::CreateMaterializedViewRequest &request);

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
       * @summary Creates network connectivity of a specified type for the current MaxCompute tenant. You can invoke GetNetworkLink to query the connectivity status.
       *
       * @param request CreateNetworkLinkRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNetworkLinkResponse
       */
      Models::CreateNetworkLinkResponse createNetworkLinkWithOptions(const Models::CreateNetworkLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates network connectivity of a specified type for the current MaxCompute tenant. You can invoke GetNetworkLink to query the connectivity status.
       *
       * @param request CreateNetworkLinkRequest
       * @return CreateNetworkLinkResponse
       */
      Models::CreateNetworkLinkResponse createNetworkLink(const Models::CreateNetworkLinkRequest &request);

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
       * @summary Creates a routing rule under a specified sub-quota. The rule name must be unique within the sub-quota.
       *
       * @param request CreateQuotaRoutingRuleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateQuotaRoutingRuleResponse
       */
      Models::CreateQuotaRoutingRuleResponse createQuotaRoutingRuleWithOptions(const Models::CreateQuotaRoutingRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a routing rule under a specified sub-quota. The rule name must be unique within the sub-quota.
       *
       * @param request CreateQuotaRoutingRuleRequest
       * @return CreateQuotaRoutingRuleResponse
       */
      Models::CreateQuotaRoutingRuleResponse createQuotaRoutingRule(const Models::CreateQuotaRoutingRuleRequest &request);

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
       * @summary Creates a schema in a specified MaxCompute project. You can add a comment to the schema.
       *
       * @param request CreateSchemaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSchemaResponse
       */
      Models::CreateSchemaResponse createSchemaWithOptions(const string &projectName, const string &schemaName, const Models::CreateSchemaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a schema in a specified MaxCompute project. You can add a comment to the schema.
       *
       * @param request CreateSchemaRequest
       * @return CreateSchemaResponse
       */
      Models::CreateSchemaResponse createSchema(const string &projectName, const string &schemaName, const Models::CreateSchemaRequest &request);

      /**
       * @summary Creates a Spark session asynchronously in a specified MaxCompute project. The service binds a specified Livy server based on the request or matches an available server from the pool. Call GetSparkSession with the returned ticketId to query the result.
       *
       * @description **Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/product/maxcompute/pricing?spm=5176.30275541.J_ZGek9Blx07Hclc3Ddt9dg.2.19502f3dPPfezu&scm=20140722.S_card@@%E4%BA%A7%E5%93%81@@143540.S_new~UND~card.ID_card@@%E4%BA%A7%E5%93%81@@143540-RL_MaxCompute-LOC_2024SPSearchCard-OR_ser-PAR1_213c994b17738148516424527d0d07-V_4-RE_new9-P0_0-P1_0) of MaxCompute before you use this operation.**
       *
       * @param request CreateSparkSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSparkSessionResponse
       */
      Models::CreateSparkSessionResponse createSparkSessionWithOptions(const Models::CreateSparkSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Spark session asynchronously in a specified MaxCompute project. The service binds a specified Livy server based on the request or matches an available server from the pool. Call GetSparkSession with the returned ticketId to query the result.
       *
       * @description **Make sure that you fully understand the billing methods and [pricing](https://www.aliyun.com/product/maxcompute/pricing?spm=5176.30275541.J_ZGek9Blx07Hclc3Ddt9dg.2.19502f3dPPfezu&scm=20140722.S_card@@%E4%BA%A7%E5%93%81@@143540.S_new~UND~card.ID_card@@%E4%BA%A7%E5%93%81@@143540-RL_MaxCompute-LOC_2024SPSearchCard-OR_ser-PAR1_213c994b17738148516424527d0d07-V_4-RE_new9-P0_0-P1_0) of MaxCompute before you use this operation.**
       *
       * @param request CreateSparkSessionRequest
       * @return CreateSparkSessionResponse
       */
      Models::CreateSparkSessionResponse createSparkSession(const Models::CreateSparkSessionRequest &request);

      /**
       * @summary Creates a role in a specified MaxCompute tenant and optionally attaches a policy to the role.
       *
       * @param request CreateTenantRoleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTenantRoleResponse
       */
      Models::CreateTenantRoleResponse createTenantRoleWithOptions(const Models::CreateTenantRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a role in a specified MaxCompute tenant and optionally attaches a policy to the role.
       *
       * @param request CreateTenantRoleRequest
       * @return CreateTenantRoleResponse
       */
      Models::CreateTenantRoleResponse createTenantRole(const Models::CreateTenantRoleRequest &request);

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
       * @summary Deletes the cross-region replication task for a specified MaxCompute project. The call still returns a success response if the project does not have a replication task.
       *
       * @param request DeleteCrossRegionReplicationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCrossRegionReplicationResponse
       */
      Models::DeleteCrossRegionReplicationResponse deleteCrossRegionReplicationWithOptions(const string &projectName, const Models::DeleteCrossRegionReplicationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the cross-region replication task for a specified MaxCompute project. The call still returns a success response if the project does not have a replication task.
       *
       * @param request DeleteCrossRegionReplicationRequest
       * @return DeleteCrossRegionReplicationResponse
       */
      Models::DeleteCrossRegionReplicationResponse deleteCrossRegionReplication(const string &projectName, const Models::DeleteCrossRegionReplicationRequest &request);

      /**
       * @summary Disables zone-disaster recovery for a specified MaxCompute project. If the project passes the tenant ownership check and has no disaster recovery configuration, the API operation returns a success response directly. If disaster recovery is being initialized, wait until the initialization is complete before calling this operation. After the API operation returns a success response, background cleanup may still be in progress.
       *
       * @param request DeleteDisasterRecoveryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDisasterRecoveryResponse
       */
      Models::DeleteDisasterRecoveryResponse deleteDisasterRecoveryWithOptions(const string &projectName, const Models::DeleteDisasterRecoveryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables zone-disaster recovery for a specified MaxCompute project. If the project passes the tenant ownership check and has no disaster recovery configuration, the API operation returns a success response directly. If disaster recovery is being initialized, wait until the initialization is complete before calling this operation. After the API operation returns a success response, background cleanup may still be in progress.
       *
       * @param request DeleteDisasterRecoveryRequest
       * @return DeleteDisasterRecoveryResponse
       */
      Models::DeleteDisasterRecoveryResponse deleteDisasterRecovery(const string &projectName, const Models::DeleteDisasterRecoveryRequest &request);

      /**
       * @summary Deletes Livy server records that are in the Terminated or Failed state. For a running server, call UpdateLivyServer to stop the server first, and then delete the record after you confirm that the state is Terminated.
       *
       * @description Before calling this operation, ensure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups for Data Transmission Service and elastic reserved compute resources.
       *
       * @param request DeleteLivyServerRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLivyServerResponse
       */
      Models::DeleteLivyServerResponse deleteLivyServerWithOptions(const string &livyServerName, const Models::DeleteLivyServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes Livy server records that are in the Terminated or Failed state. For a running server, call UpdateLivyServer to stop the server first, and then delete the record after you confirm that the state is Terminated.
       *
       * @description Before calling this operation, ensure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)<props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups for Data Transmission Service and elastic reserved compute resources.
       *
       * @param request DeleteLivyServerRequest
       * @return DeleteLivyServerResponse
       */
      Models::DeleteLivyServerResponse deleteLivyServer(const string &livyServerName, const Models::DeleteLivyServerRequest &request);

      /**
       * @summary Deletes a materialized view from a specified project and schema, and removes the corresponding creation record.
       *
       * @param request DeleteMaterializedViewRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMaterializedViewResponse
       */
      Models::DeleteMaterializedViewResponse deleteMaterializedViewWithOptions(const string &projectName, const string &name, const Models::DeleteMaterializedViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a materialized view from a specified project and schema, and removes the corresponding creation record.
       *
       * @param request DeleteMaterializedViewRequest
       * @return DeleteMaterializedViewResponse
       */
      Models::DeleteMaterializedViewResponse deleteMaterializedView(const string &projectName, const string &name, const Models::DeleteMaterializedViewRequest &request);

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
       * @summary Deletes a schema in a specified MaxCompute project. The project name and schema name are used to locate the resource.
       *
       * @param request DeleteSchemaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSchemaResponse
       */
      Models::DeleteSchemaResponse deleteSchemaWithOptions(const string &projectName, const string &schemaName, const Models::DeleteSchemaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a schema in a specified MaxCompute project. The project name and schema name are used to locate the resource.
       *
       * @param request DeleteSchemaRequest
       * @return DeleteSchemaResponse
       */
      Models::DeleteSchemaResponse deleteSchema(const string &projectName, const string &schemaName, const Models::DeleteSchemaRequest &request);

      /**
       * @summary Queries the list of MaxCompute regions to retrieve region IDs, display names, and endpoints. The response varies based on the account used to invoke the API and the requested language.
       *
       * @param request DescribeRegionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of MaxCompute regions to retrieve region IDs, display names, and endpoints. The response varies based on the account used to invoke the API and the requested language.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Checks whether the account that initiates the current call already has an instance of the specified commodity in the current region based on the commodity code.
       *
       * @param request ExistLxResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExistLxResourcesResponse
       */
      Models::ExistLxResourcesResponse existLxResourcesWithOptions(const string &commodityCode, const Models::ExistLxResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether the account that initiates the current call already has an instance of the specified commodity in the current region based on the commodity code.
       *
       * @param request ExistLxResourcesRequest
       * @return ExistLxResourcesResponse
       */
      Models::ExistLxResourcesResponse existLxResources(const string &commodityCode, const Models::ExistLxResourcesRequest &request);

      /**
       * @summary Checks whether the current caller identity has the ACL permissions for a specified operation on a group of objects of the same type in a specified project. Returns the check result for each object.
       *
       * @param request GetAclAuthInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAclAuthInfoResponse
       */
      Models::GetAclAuthInfoResponse getAclAuthInfoWithOptions(const string &projectName, const Models::GetAclAuthInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether the current caller identity has the ACL permissions for a specified operation on a group of objects of the same type in a specified project. Returns the check result for each object.
       *
       * @param request GetAclAuthInfoRequest
       * @return GetAclAuthInfoResponse
       */
      Models::GetAclAuthInfoResponse getAclAuthInfo(const string &projectName, const Models::GetAclAuthInfoRequest &request);

      /**
       * @summary Queries the estimated benefits of auto-clustering for the current tenant in the current region, summarizing the number of benefiting jobs and the estimated volume of saved shuffle data by analysis batch.
       *
       * @param request GetAutoClusterEstimatedUtilityRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutoClusterEstimatedUtilityResponse
       */
      Models::GetAutoClusterEstimatedUtilityResponse getAutoClusterEstimatedUtilityWithOptions(const Models::GetAutoClusterEstimatedUtilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the estimated benefits of auto-clustering for the current tenant in the current region, summarizing the number of benefiting jobs and the estimated volume of saved shuffle data by analysis batch.
       *
       * @param request GetAutoClusterEstimatedUtilityRequest
       * @return GetAutoClusterEstimatedUtilityResponse
       */
      Models::GetAutoClusterEstimatedUtilityResponse getAutoClusterEstimatedUtility(const Models::GetAutoClusterEstimatedUtilityRequest &request);

      /**
       * @summary Queries the number of optimizable jobs and the estimated volume of saved shuffle data for a project in a specified analysis batch. You can filter the results by schema and table.
       *
       * @param request GetAutoClusterEstimatedUtilityByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutoClusterEstimatedUtilityByProjectResponse
       */
      Models::GetAutoClusterEstimatedUtilityByProjectResponse getAutoClusterEstimatedUtilityByProjectWithOptions(const string &project, const Models::GetAutoClusterEstimatedUtilityByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of optimizable jobs and the estimated volume of saved shuffle data for a project in a specified analysis batch. You can filter the results by schema and table.
       *
       * @param request GetAutoClusterEstimatedUtilityByProjectRequest
       * @return GetAutoClusterEstimatedUtilityByProjectResponse
       */
      Models::GetAutoClusterEstimatedUtilityByProjectResponse getAutoClusterEstimatedUtilityByProject(const string &project, const Models::GetAutoClusterEstimatedUtilityByProjectRequest &request);

      /**
       * @summary Queries the current clustering configuration and actual benefits of a table, including the number of benefited jobs, saved compute unit (CU) hours, and shuffle data volume. Returns the current configuration of the table even if no benefit records exist.
       *
       * @param request GetAutoClusterInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutoClusterInfoResponse
       */
      Models::GetAutoClusterInfoResponse getAutoClusterInfoWithOptions(const string &project, const string &table, const Models::GetAutoClusterInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the current clustering configuration and actual benefits of a table, including the number of benefited jobs, saved compute unit (CU) hours, and shuffle data volume. Returns the current configuration of the table even if no benefit records exist.
       *
       * @param request GetAutoClusterInfoRequest
       * @return GetAutoClusterInfoResponse
       */
      Models::GetAutoClusterInfoResponse getAutoClusterInfo(const string &project, const string &table, const Models::GetAutoClusterInfoRequest &request);

      /**
       * @summary Queries the current clustering configuration, recommended configuration, and estimated shuffle benefits of a specified table. You can view the corresponding table modification SQL statement when a recommendation is available.
       *
       * @param request GetAutoClusterSuggestionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutoClusterSuggestionResponse
       */
      Models::GetAutoClusterSuggestionResponse getAutoClusterSuggestionWithOptions(const string &project, const string &table, const Models::GetAutoClusterSuggestionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the current clustering configuration, recommended configuration, and estimated shuffle benefits of a specified table. You can view the corresponding table modification SQL statement when a recommendation is available.
       *
       * @param request GetAutoClusterSuggestionRequest
       * @return GetAutoClusterSuggestionResponse
       */
      Models::GetAutoClusterSuggestionResponse getAutoClusterSuggestion(const string &project, const string &table, const Models::GetAutoClusterSuggestionRequest &request);

      /**
       * @summary Summarizes the actual benefits of clustering for the current tenant in the current region, including the number of benefited jobs, saved compute unit (CU) hours, and shuffle data volume. Retrieves the benefits for the last day or the cumulative benefits since clustering was applied.
       *
       * @param request GetAutoClusterUtilityRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutoClusterUtilityResponse
       */
      Models::GetAutoClusterUtilityResponse getAutoClusterUtilityWithOptions(const Models::GetAutoClusterUtilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Summarizes the actual benefits of clustering for the current tenant in the current region, including the number of benefited jobs, saved compute unit (CU) hours, and shuffle data volume. Retrieves the benefits for the last day or the cumulative benefits since clustering was applied.
       *
       * @param request GetAutoClusterUtilityRequest
       * @return GetAutoClusterUtilityResponse
       */
      Models::GetAutoClusterUtilityResponse getAutoClusterUtility(const Models::GetAutoClusterUtilityRequest &request);

      /**
       * @summary Summarizes the actual benefits of auto-clustering for a project, including the number of benefited jobs, saved compute unit (CU) hours, and shuffle data volume. You can filter the results by schema and table.
       *
       * @param request GetAutoClusterUtilityByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutoClusterUtilityByProjectResponse
       */
      Models::GetAutoClusterUtilityByProjectResponse getAutoClusterUtilityByProjectWithOptions(const string &project, const Models::GetAutoClusterUtilityByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Summarizes the actual benefits of auto-clustering for a project, including the number of benefited jobs, saved compute unit (CU) hours, and shuffle data volume. You can filter the results by schema and table.
       *
       * @param request GetAutoClusterUtilityByProjectRequest
       * @return GetAutoClusterUtilityByProjectResponse
       */
      Models::GetAutoClusterUtilityByProjectResponse getAutoClusterUtilityByProject(const string &project, const Models::GetAutoClusterUtilityByProjectRequest &request);

      /**
       * @summary Queries the latest statistics information of an automatic materialized view in a specified project, including the definition, storage size, and row count.
       *
       * @param request GetAutoMvDetailRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutoMvDetailResponse
       */
      Models::GetAutoMvDetailResponse getAutoMvDetailWithOptions(const string &project, const string &name, const Models::GetAutoMvDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the latest statistics information of an automatic materialized view in a specified project, including the definition, storage size, and row count.
       *
       * @param request GetAutoMvDetailRequest
       * @return GetAutoMvDetailResponse
       */
      Models::GetAutoMvDetailResponse getAutoMvDetail(const string &project, const string &name, const Models::GetAutoMvDetailRequest &request);

      /**
       * @summary Summarizes the benefits and average storage usage of automatic materialized views for the current tenant within a specified date range.
       *
       * @param request GetAutoMvUtilityRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutoMvUtilityResponse
       */
      Models::GetAutoMvUtilityResponse getAutoMvUtilityWithOptions(const Models::GetAutoMvUtilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Summarizes the benefits and average storage usage of automatic materialized views for the current tenant within a specified date range.
       *
       * @param request GetAutoMvUtilityRequest
       * @return GetAutoMvUtilityResponse
       */
      Models::GetAutoMvUtilityResponse getAutoMvUtility(const Models::GetAutoMvUtilityRequest &request);

      /**
       * @summary Summarizes the benefits and average storage usage of automatic materialized views for a specified project within a specified date range.
       *
       * @param request GetAutoMvUtilityByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutoMvUtilityByProjectResponse
       */
      Models::GetAutoMvUtilityByProjectResponse getAutoMvUtilityByProjectWithOptions(const string &project, const Models::GetAutoMvUtilityByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Summarizes the benefits and average storage usage of automatic materialized views for a specified project within a specified date range.
       *
       * @param request GetAutoMvUtilityByProjectRequest
       * @return GetAutoMvUtilityByProjectResponse
       */
      Models::GetAutoMvUtilityByProjectResponse getAutoMvUtilityByProject(const string &project, const Models::GetAutoMvUtilityByProjectRequest &request);

      /**
       * @summary Queries the daily statistics of automatic materialized view metrics for the current tenant within a specified date range. You can view daily or cumulative values.
       *
       * @param request GetAutoMvUtilityTrendRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutoMvUtilityTrendResponse
       */
      Models::GetAutoMvUtilityTrendResponse getAutoMvUtilityTrendWithOptions(const Models::GetAutoMvUtilityTrendRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the daily statistics of automatic materialized view metrics for the current tenant within a specified date range. You can view daily or cumulative values.
       *
       * @param request GetAutoMvUtilityTrendRequest
       * @return GetAutoMvUtilityTrendResponse
       */
      Models::GetAutoMvUtilityTrendResponse getAutoMvUtilityTrend(const Models::GetAutoMvUtilityTrendRequest &request);

      /**
       * @summary Queries the daily automatic materialized view metrics for a specified project within a specified date range, supporting both daily and cumulative values.
       *
       * @param request GetAutoMvUtilityTrendByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutoMvUtilityTrendByProjectResponse
       */
      Models::GetAutoMvUtilityTrendByProjectResponse getAutoMvUtilityTrendByProjectWithOptions(const string &project, const Models::GetAutoMvUtilityTrendByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the daily automatic materialized view metrics for a specified project within a specified date range, supporting both daily and cumulative values.
       *
       * @param request GetAutoMvUtilityTrendByProjectRequest
       * @return GetAutoMvUtilityTrendByProjectResponse
       */
      Models::GetAutoMvUtilityTrendByProjectResponse getAutoMvUtilityTrendByProject(const string &project, const Models::GetAutoMvUtilityTrendByProjectRequest &request);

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
       * @summary Queries the message history of a specified session by using paging, including reply content, execution process blocks, timelines, workflow plans, and execution results, and optionally refreshes the status of analysis runs.
       *
       * @param request GetConversationMessagesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetConversationMessagesResponse
       */
      Models::GetConversationMessagesResponse getConversationMessagesWithOptions(const string &conversationId, const Models::GetConversationMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the message history of a specified session by using paging, including reply content, execution process blocks, timelines, workflow plans, and execution results, and optionally refreshes the status of analysis runs.
       *
       * @param request GetConversationMessagesRequest
       * @return GetConversationMessagesResponse
       */
      Models::GetConversationMessagesResponse getConversationMessages(const string &conversationId, const Models::GetConversationMessagesRequest &request);

      /**
       * @summary Queries the daily cross-region replication trends of a specified MaxCompute project. This operation retrieves the data volume of the source project, the volume of replicated data, and the daily replication traffic. You must specify the backup region, start date, and end date. If no matching replication tasks are found, an empty list is returned.
       *
       * @param request GetCrossRegionReplicationTrendsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCrossRegionReplicationTrendsResponse
       */
      Models::GetCrossRegionReplicationTrendsResponse getCrossRegionReplicationTrendsWithOptions(const string &projectName, const Models::GetCrossRegionReplicationTrendsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the daily cross-region replication trends of a specified MaxCompute project. This operation retrieves the data volume of the source project, the volume of replicated data, and the daily replication traffic. You must specify the backup region, start date, and end date. If no matching replication tasks are found, an empty list is returned.
       *
       * @param request GetCrossRegionReplicationTrendsRequest
       * @return GetCrossRegionReplicationTrendsResponse
       */
      Models::GetCrossRegionReplicationTrendsResponse getCrossRegionReplicationTrends(const string &projectName, const Models::GetCrossRegionReplicationTrendsRequest &request);

      /**
       * @summary Retrieves the number of diagnostic tasks.
       *
       * @param request GetDiagnosisCountRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDiagnosisCountResponse
       */
      Models::GetDiagnosisCountResponse getDiagnosisCountWithOptions(const Models::GetDiagnosisCountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the number of diagnostic tasks.
       *
       * @param request GetDiagnosisCountRequest
       * @return GetDiagnosisCountResponse
       */
      Models::GetDiagnosisCountResponse getDiagnosisCount(const Models::GetDiagnosisCountRequest &request);

      /**
       * @summary Queries the zone-disaster recovery details of a specified MaxCompute project, including the storage disaster recovery status of the project, the storage and compute disaster recovery status of each zone, and the disaster recovery creation time. If the project has no disaster recovery registration records, the data field is empty.
       *
       * @param request GetDisasterRecoveryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDisasterRecoveryResponse
       */
      Models::GetDisasterRecoveryResponse getDisasterRecoveryWithOptions(const string &projectName, const Models::GetDisasterRecoveryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the zone-disaster recovery details of a specified MaxCompute project, including the storage disaster recovery status of the project, the storage and compute disaster recovery status of each zone, and the disaster recovery creation time. If the project has no disaster recovery registration records, the data field is empty.
       *
       * @param request GetDisasterRecoveryRequest
       * @return GetDisasterRecoveryResponse
       */
      Models::GetDisasterRecoveryResponse getDisasterRecovery(const string &projectName, const Models::GetDisasterRecoveryRequest &request);

      /**
       * @summary Queries the planned and actual resource usage of Elastic Compute Service (ECS) quotas for the tenant and region of the current call. You can aggregate CPU and memory metrics by average or maximum value. The maximum query time range is 7 days.
       *
       * @param request GetEcsQuotaUsageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEcsQuotaUsageResponse
       */
      Models::GetEcsQuotaUsageResponse getEcsQuotaUsageWithOptions(const string &nickname, const Models::GetEcsQuotaUsageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the planned and actual resource usage of Elastic Compute Service (ECS) quotas for the tenant and region of the current call. You can aggregate CPU and memory metrics by average or maximum value. The maximum query time range is 7 days.
       *
       * @param request GetEcsQuotaUsageRequest
       * @return GetEcsQuotaUsageResponse
       */
      Models::GetEcsQuotaUsageResponse getEcsQuotaUsage(const string &nickname, const Models::GetEcsQuotaUsageRequest &request);

      /**
       * @summary Queries the active plan for a specified MaxCompute quota and returns the plan name and quota group configurations. The result includes sub-quota configurations if sub-quotas exist.
       *
       * @param request GetEffectivePlanRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEffectivePlanResponse
       */
      Models::GetEffectivePlanResponse getEffectivePlanWithOptions(const string &nickname, const Models::GetEffectivePlanRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the active plan for a specified MaxCompute quota and returns the plan name and quota group configurations. The result includes sub-quota configurations if sub-quotas exist.
       *
       * @param request GetEffectivePlanRequest
       * @return GetEffectivePlanResponse
       */
      Models::GetEffectivePlanResponse getEffectivePlan(const string &nickname, const Models::GetEffectivePlanRequest &request);

      /**
       * @summary Retrieves the fault information of a job.
       *
       * @param tmpReq GetErrorMsgRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetErrorMsgResponse
       */
      Models::GetErrorMsgResponse getErrorMsgWithOptions(const string &project, const string &instance, const Models::GetErrorMsgRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the fault information of a job.
       *
       * @param request GetErrorMsgRequest
       * @return GetErrorMsgResponse
       */
      Models::GetErrorMsgResponse getErrorMsg(const string &project, const string &instance, const Models::GetErrorMsgRequest &request);

      /**
       * @summary Returns a deduplicated list of regions where the current account has MaxCompute user resources. The list can be filtered by billing method and region.
       *
       * @param request GetExistUserResourceRegionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetExistUserResourceRegionResponse
       */
      Models::GetExistUserResourceRegionResponse getExistUserResourceRegionWithOptions(const Models::GetExistUserResourceRegionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Returns a deduplicated list of regions where the current account has MaxCompute user resources. The list can be filtered by billing method and region.
       *
       * @param request GetExistUserResourceRegionRequest
       * @return GetExistUserResourceRegionResponse
       */
      Models::GetExistUserResourceRegionResponse getExistUserResourceRegion(const Models::GetExistUserResourceRegionRequest &request);

      /**
       * @summary Queries the metadata of a function based on the project, schema, and function name, including the implementation class, referenced resources, owner, and creation time.
       *
       * @param request GetFunctionInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFunctionInfoResponse
       */
      Models::GetFunctionInfoResponse getFunctionInfoWithOptions(const string &projectName, const string &functionName, const Models::GetFunctionInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the metadata of a function based on the project, schema, and function name, including the implementation class, referenced resources, owner, and creation time.
       *
       * @param request GetFunctionInfoRequest
       * @return GetFunctionInfoResponse
       */
      Models::GetFunctionInfoResponse getFunctionInfo(const string &projectName, const string &functionName, const Models::GetFunctionInfoRequest &request);

      /**
       * @summary Queries the Fuxi Sensor data of a specified job instance by log ID and time range.
       *
       * @param tmpReq GetFuxiSensorRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFuxiSensorResponse
       */
      Models::GetFuxiSensorResponse getFuxiSensorWithOptions(const string &project, const string &instance, const Models::GetFuxiSensorRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Fuxi Sensor data of a specified job instance by log ID and time range.
       *
       * @param request GetFuxiSensorRequest
       * @return GetFuxiSensorResponse
       */
      Models::GetFuxiSensorResponse getFuxiSensor(const string &project, const string &instance, const Models::GetFuxiSensorRequest &request);

      /**
       * @summary Queries whether the current tenant supports creating multi-zone MaxCompute projects in the requested region.
       *
       * @param request GetIfSupportMultiAzRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIfSupportMultiAzResponse
       */
      Models::GetIfSupportMultiAzResponse getIfSupportMultiAzWithOptions(const Models::GetIfSupportMultiAzRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether the current tenant supports creating multi-zone MaxCompute projects in the requested region.
       *
       * @param request GetIfSupportMultiAzRequest
       * @return GetIfSupportMultiAzResponse
       */
      Models::GetIfSupportMultiAzResponse getIfSupportMultiAz(const Models::GetIfSupportMultiAzRequest &request);

      /**
       * @summary Queries the details of an image by name and type. You can view the status and source for custom images, and the version and labels for built-in images.
       *
       * @param request GetImageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetImageResponse
       */
      Models::GetImageResponse getImageWithOptions(const string &name, const Models::GetImageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an image by name and type. You can view the status and source for custom images, and the version and labels for built-in images.
       *
       * @param request GetImageRequest
       * @return GetImageResponse
       */
      Models::GetImageResponse getImage(const string &name, const Models::GetImageRequest &request);

      /**
       * @param request GetJobAnalyzeQuotaDistributionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobAnalyzeQuotaDistributionResponse
       */
      Models::GetJobAnalyzeQuotaDistributionResponse getJobAnalyzeQuotaDistributionWithOptions(const Models::GetJobAnalyzeQuotaDistributionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request GetJobAnalyzeQuotaDistributionRequest
       * @return GetJobAnalyzeQuotaDistributionResponse
       */
      Models::GetJobAnalyzeQuotaDistributionResponse getJobAnalyzeQuotaDistribution(const Models::GetJobAnalyzeQuotaDistributionRequest &request);

      /**
       * @param request GetJobAnalyzeQuotaUsageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobAnalyzeQuotaUsageResponse
       */
      Models::GetJobAnalyzeQuotaUsageResponse getJobAnalyzeQuotaUsageWithOptions(const Models::GetJobAnalyzeQuotaUsageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request GetJobAnalyzeQuotaUsageRequest
       * @return GetJobAnalyzeQuotaUsageResponse
       */
      Models::GetJobAnalyzeQuotaUsageResponse getJobAnalyzeQuotaUsage(const Models::GetJobAnalyzeQuotaUsageRequest &request);

      /**
       * @param request GetJobCountRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobCountResponse
       */
      Models::GetJobCountResponse getJobCountWithOptions(const Models::GetJobCountRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request GetJobCountRequest
       * @return GetJobCountResponse
       */
      Models::GetJobCountResponse getJobCount(const Models::GetJobCountRequest &request);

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
       * @param request GetJobLogViewRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobLogViewResponse
       */
      Models::GetJobLogViewResponse getJobLogViewWithOptions(const string &instanceId, const Models::GetJobLogViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request GetJobLogViewRequest
       * @return GetJobLogViewResponse
       */
      Models::GetJobLogViewResponse getJobLogView(const string &instanceId, const Models::GetJobLogViewRequest &request);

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
       * @param request GetJobSummaryByPreComputeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobSummaryByPreComputeResponse
       */
      Models::GetJobSummaryByPreComputeResponse getJobSummaryByPreComputeWithOptions(const Models::GetJobSummaryByPreComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request GetJobSummaryByPreComputeRequest
       * @return GetJobSummaryByPreComputeResponse
       */
      Models::GetJobSummaryByPreComputeResponse getJobSummaryByPreCompute(const Models::GetJobSummaryByPreComputeRequest &request);

      /**
       * @summary Queries the running status and configuration of a Livy server by name, or refreshes the access token.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and pricing of exclusive resource groups and elastic reserved compute resources for data transfer <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
       * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing).
       *
       * @param request GetLivyServerRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLivyServerResponse
       */
      Models::GetLivyServerResponse getLivyServerWithOptions(const string &livyServerName, const Models::GetLivyServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the running status and configuration of a Livy server by name, or refreshes the access token.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and pricing of exclusive resource groups and elastic reserved compute resources for data transfer <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
       * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing).
       *
       * @param request GetLivyServerRequest
       * @return GetLivyServerResponse
       */
      Models::GetLivyServerResponse getLivyServer(const string &livyServerName, const Models::GetLivyServerRequest &request);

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
       * @summary Retrieves the download link for the LogView table.
       *
       * @param request GetLogviewTableDownloadUrlRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLogviewTableDownloadUrlResponse
       */
      Models::GetLogviewTableDownloadUrlResponse getLogviewTableDownloadUrlWithOptions(const string &project, const string &instance, const Models::GetLogviewTableDownloadUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the download link for the LogView table.
       *
       * @param request GetLogviewTableDownloadUrlRequest
       * @return GetLogviewTableDownloadUrlResponse
       */
      Models::GetLogviewTableDownloadUrlResponse getLogviewTableDownloadUrl(const string &project, const string &instance, const Models::GetLogviewTableDownloadUrlRequest &request);

      /**
       * @summary Queries the definition, cumulative benefits, refresh configuration, and refresh history of a specified materialized view.
       *
       * @param request GetMaterializedViewRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMaterializedViewResponse
       */
      Models::GetMaterializedViewResponse getMaterializedViewWithOptions(const string &projectName, const string &name, const Models::GetMaterializedViewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the definition, cumulative benefits, refresh configuration, and refresh history of a specified materialized view.
       *
       * @param request GetMaterializedViewRequest
       * @return GetMaterializedViewResponse
       */
      Models::GetMaterializedViewResponse getMaterializedView(const string &projectName, const string &name, const Models::GetMaterializedViewRequest &request);

      /**
       * @summary Summarizes the usage count, saved computing duration, and resource usage of materialized views for the current tenant in a specified region, along with the estimated computing cost savings.
       *
       * @param request GetMaterializedViewsUtilityRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMaterializedViewsUtilityResponse
       */
      Models::GetMaterializedViewsUtilityResponse getMaterializedViewsUtilityWithOptions(const Models::GetMaterializedViewsUtilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Summarizes the usage count, saved computing duration, and resource usage of materialized views for the current tenant in a specified region, along with the estimated computing cost savings.
       *
       * @param request GetMaterializedViewsUtilityRequest
       * @return GetMaterializedViewsUtilityResponse
       */
      Models::GetMaterializedViewsUtilityResponse getMaterializedViewsUtility(const Models::GetMaterializedViewsUtilityRequest &request);

      /**
       * @summary Summarizes the usage count, saved compute resource usage, saved duration, and estimated computing costs of materialized views in a specified project.
       *
       * @param request GetMaterializedViewsUtilityByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMaterializedViewsUtilityByProjectResponse
       */
      Models::GetMaterializedViewsUtilityByProjectResponse getMaterializedViewsUtilityByProjectWithOptions(const string &projectName, const Models::GetMaterializedViewsUtilityByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Summarizes the usage count, saved compute resource usage, saved duration, and estimated computing costs of materialized views in a specified project.
       *
       * @param request GetMaterializedViewsUtilityByProjectRequest
       * @return GetMaterializedViewsUtilityByProjectResponse
       */
      Models::GetMaterializedViewsUtilityByProjectResponse getMaterializedViewsUtilityByProject(const string &projectName, const Models::GetMaterializedViewsUtilityByProjectRequest &request);

      /**
       * @summary Queries a single LogView data item of a job instance by using a specified parser. The returned content is determined by the data item.
       *
       * @param tmpReq GetMatrixByParserTypeAndIdRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMatrixByParserTypeAndIdResponse
       */
      Models::GetMatrixByParserTypeAndIdResponse getMatrixByParserTypeAndIdWithOptions(const string &project, const string &instance, const string &parserType, const string &matrixItem, const Models::GetMatrixByParserTypeAndIdRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a single LogView data item of a job instance by using a specified parser. The returned content is determined by the data item.
       *
       * @param request GetMatrixByParserTypeAndIdRequest
       * @return GetMatrixByParserTypeAndIdResponse
       */
      Models::GetMatrixByParserTypeAndIdResponse getMatrixByParserTypeAndId(const string &project, const string &instance, const string &parserType, const string &matrixItem, const Models::GetMatrixByParserTypeAndIdRequest &request);

      /**
       * @param request GetMetricRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMetricResponse
       */
      Models::GetMetricResponse getMetricWithOptions(const string &category, const string &metric, const Models::GetMetricRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request GetMetricRequest
       * @return GetMetricResponse
       */
      Models::GetMetricResponse getMetric(const string &category, const string &metric, const Models::GetMetricRequest &request);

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
       * @summary Performs a paging query on the materialized view recommendation records associated with the current tenant based on the recommendation ID.
       *
       * @param request GetMvRecommendationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMvRecommendationResponse
       */
      Models::GetMvRecommendationResponse getMvRecommendationWithOptions(const string &id, const Models::GetMvRecommendationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the materialized view recommendation records associated with the current tenant based on the recommendation ID.
       *
       * @param request GetMvRecommendationRequest
       * @return GetMvRecommendationResponse
       */
      Models::GetMvRecommendationResponse getMvRecommendation(const string &id, const Models::GetMvRecommendationRequest &request);

      /**
       * @summary Queries the latest daily recommendation statistics for the current tenant, including the proportion of potentially benefiting jobs and their compute resource usage, and the estimated compute volume for creating recommended materialized views.
       *
       * @param request GetMvRecommendationsUtilityRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMvRecommendationsUtilityResponse
       */
      Models::GetMvRecommendationsUtilityResponse getMvRecommendationsUtilityWithOptions(const Models::GetMvRecommendationsUtilityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the latest daily recommendation statistics for the current tenant, including the proportion of potentially benefiting jobs and their compute resource usage, and the estimated compute volume for creating recommended materialized views.
       *
       * @param request GetMvRecommendationsUtilityRequest
       * @return GetMvRecommendationsUtilityResponse
       */
      Models::GetMvRecommendationsUtilityResponse getMvRecommendationsUtility(const Models::GetMvRecommendationsUtilityRequest &request);

      /**
       * @summary Queries the recommendation statistics for the latest day of a specified project, including the proportion of jobs that may benefit and their compute resource usage, and the estimated compute volume for creating recommended materialized views.
       *
       * @param request GetMvRecommendationsUtilityByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMvRecommendationsUtilityByProjectResponse
       */
      Models::GetMvRecommendationsUtilityByProjectResponse getMvRecommendationsUtilityByProjectWithOptions(const string &projectName, const Models::GetMvRecommendationsUtilityByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the recommendation statistics for the latest day of a specified project, including the proportion of jobs that may benefit and their compute resource usage, and the estimated compute volume for creating recommended materialized views.
       *
       * @param request GetMvRecommendationsUtilityByProjectRequest
       * @return GetMvRecommendationsUtilityByProjectResponse
       */
      Models::GetMvRecommendationsUtilityByProjectResponse getMvRecommendationsUtilityByProject(const string &projectName, const Models::GetMvRecommendationsUtilityByProjectRequest &request);

      /**
       * @summary Queries the network connectivity in the current tenant by name and returns the connection status, associated VPC, and network configurations of the corresponding type.
       *
       * @param request GetNetworkLinkRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNetworkLinkResponse
       */
      Models::GetNetworkLinkResponse getNetworkLinkWithOptions(const string &networkLinkName, const Models::GetNetworkLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the network connectivity in the current tenant by name and returns the connection status, associated VPC, and network configurations of the corresponding type.
       *
       * @param request GetNetworkLinkRequest
       * @return GetNetworkLinkResponse
       */
      Models::GetNetworkLinkResponse getNetworkLink(const string &networkLinkName, const Models::GetNetworkLinkRequest &request);

      /**
       * @summary Queries the operation records of a specified job instance, including the operator, operation description, and timestamp.
       *
       * @param tmpReq GetOperationHistoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOperationHistoryResponse
       */
      Models::GetOperationHistoryResponse getOperationHistoryWithOptions(const string &project, const string &instance, const Models::GetOperationHistoryRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the operation records of a specified job instance, including the operator, operation description, and timestamp.
       *
       * @param request GetOperationHistoryRequest
       * @return GetOperationHistoryResponse
       */
      Models::GetOperationHistoryResponse getOperationHistory(const string &project, const string &instance, const Models::GetOperationHistoryRequest &request);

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
       * @summary 查看周期性任务详情
       *
       * @param request GetPeriodicTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPeriodicTaskResponse
       */
      Models::GetPeriodicTaskResponse getPeriodicTaskWithOptions(const string &project, const string &name, const Models::GetPeriodicTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查看周期性任务详情
       *
       * @param request GetPeriodicTaskRequest
       * @return GetPeriodicTaskResponse
       */
      Models::GetPeriodicTaskResponse getPeriodicTask(const string &project, const string &name, const Models::GetPeriodicTaskRequest &request);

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
       * @summary Queries the routing rule configurations under a specified sub-quota, including matching conditions, routing modes, and additional settings.
       *
       * @param request GetQuotaRoutingRuleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetQuotaRoutingRuleResponse
       */
      Models::GetQuotaRoutingRuleResponse getQuotaRoutingRuleWithOptions(const string &ruleName, const Models::GetQuotaRoutingRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the routing rule configurations under a specified sub-quota, including matching conditions, routing modes, and additional settings.
       *
       * @param request GetQuotaRoutingRuleRequest
       * @return GetQuotaRoutingRuleResponse
       */
      Models::GetQuotaRoutingRuleResponse getQuotaRoutingRule(const string &ruleName, const Models::GetQuotaRoutingRuleRequest &request);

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
       * @summary Queries the metadata of a MaxCompute resource based on the project, schema, and resource name, including the resource type, size, and owner.
       *
       * @param request GetResourceInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetResourceInfoResponse
       */
      Models::GetResourceInfoResponse getResourceInfoWithOptions(const string &projectName, const string &resourceName, const Models::GetResourceInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the metadata of a MaxCompute resource based on the project, schema, and resource name, including the resource type, size, and owner.
       *
       * @param request GetResourceInfoRequest
       * @return GetResourceInfoResponse
       */
      Models::GetResourceInfoResponse getResourceInfo(const string &projectName, const string &resourceName, const Models::GetResourceInfoRequest &request);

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
       * @summary Queries the runtime data of all running jobs within a specified time range.
       *
       * @param tmpReq GetRunningJobsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRunningJobsResponse
       */
      Models::GetRunningJobsResponse getRunningJobsWithOptions(const Models::GetRunningJobsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the runtime data of all running jobs within a specified time range.
       *
       * @param request GetRunningJobsRequest
       * @return GetRunningJobsResponse
       */
      Models::GetRunningJobsResponse getRunningJobs(const Models::GetRunningJobsRequest &request);

      /**
       * @summary Queries the diagnostic results of a SQL job. You can query by using the real-time diagnostic task ID, or by specifying both the project name and the job instance ID.
       *
       * @param request GetSQLJobDiagnosisRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSQLJobDiagnosisResponse
       */
      Models::GetSQLJobDiagnosisResponse getSQLJobDiagnosisWithOptions(const Models::GetSQLJobDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the diagnostic results of a SQL job. You can query by using the real-time diagnostic task ID, or by specifying both the project name and the job instance ID.
       *
       * @param request GetSQLJobDiagnosisRequest
       * @return GetSQLJobDiagnosisResponse
       */
      Models::GetSQLJobDiagnosisResponse getSQLJobDiagnosis(const Models::GetSQLJobDiagnosisRequest &request);

      /**
       * @summary Queries the creation status by using the ticket ID returned by CreateSparkSession. After the creation is complete, the response includes the Spark session ID and returns the associated Livy server and Spark session information.
       *
       * @description Make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
       * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service before you call this API operation.
       *
       * @param request GetSparkSessionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSparkSessionResponse
       */
      Models::GetSparkSessionResponse getSparkSessionWithOptions(const string &ticketId, const Models::GetSparkSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the creation status by using the ticket ID returned by CreateSparkSession. After the creation is complete, the response includes the Spark session ID and returns the associated Livy server and Spark session information.
       *
       * @description Make sure that you fully understand the <props="china">[billing methods and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/data-transfer-fees-hourly-billing)
       * <props="intl">[billing methods and pricing](https://www.alibabacloud.com/help/maxcompute/product-overview/data-transfer-fees-hourly-billing) of exclusive resource groups and elastic reserved compute resources for Data Transmission Service before you call this API operation.
       *
       * @param request GetSparkSessionRequest
       * @return GetSparkSessionResponse
       */
      Models::GetSparkSessionResponse getSparkSession(const string &ticketId, const Models::GetSparkSessionRequest &request);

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
       * @summary Uses paging to perform a paged query on tiered storage suggestions for the current tenant by project, and compares the current billing of each project with the estimated billing after implementing the suggestions.
       *
       * @param request GetStorageSuggestionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStorageSuggestionResponse
       */
      Models::GetStorageSuggestionResponse getStorageSuggestionWithOptions(const Models::GetStorageSuggestionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uses paging to perform a paged query on tiered storage suggestions for the current tenant by project, and compares the current billing of each project with the estimated billing after implementing the suggestions.
       *
       * @param request GetStorageSuggestionRequest
       * @return GetStorageSuggestionResponse
       */
      Models::GetStorageSuggestionResponse getStorageSuggestion(const Models::GetStorageSuggestionRequest &request);

      /**
       * @summary Queries storage optimization suggestions for tables or partitions in a specified project. You can filter the results by storage type and paginate the response.
       *
       * @param request GetStorageSuggestionByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStorageSuggestionByProjectResponse
       */
      Models::GetStorageSuggestionByProjectResponse getStorageSuggestionByProjectWithOptions(const string &project, const Models::GetStorageSuggestionByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries storage optimization suggestions for tables or partitions in a specified project. You can filter the results by storage type and paginate the response.
       *
       * @param request GetStorageSuggestionByProjectRequest
       * @return GetStorageSuggestionByProjectResponse
       */
      Models::GetStorageSuggestionByProjectResponse getStorageSuggestionByProject(const string &project, const Models::GetStorageSuggestionByProjectRequest &request);

      /**
       * @summary Exports tiered storage suggestions that meet the specified conditions within a project. If both thresholds are set to -1, platform suggestions are exported. Otherwise, the estimated results of the custom plan are exported. The file is generated asynchronously.
       *
       * @param request GetStorageSuggestionDownloadUrlRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStorageSuggestionDownloadUrlResponse
       */
      Models::GetStorageSuggestionDownloadUrlResponse getStorageSuggestionDownloadUrlWithOptions(const string &project, const Models::GetStorageSuggestionDownloadUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports tiered storage suggestions that meet the specified conditions within a project. If both thresholds are set to -1, platform suggestions are exported. Otherwise, the estimated results of the custom plan are exported. The file is generated asynchronously.
       *
       * @param request GetStorageSuggestionDownloadUrlRequest
       * @return GetStorageSuggestionDownloadUrlResponse
       */
      Models::GetStorageSuggestionDownloadUrlResponse getStorageSuggestionDownloadUrl(const string &project, const Models::GetStorageSuggestionDownloadUrlRequest &request);

      /**
       * @summary Estimates the cost changes of tables and partitions in a project based on custom infrequent access and long-term storage thresholds. The first query may trigger a calculation.
       *
       * @param request GetStorageSuggestionEstimateInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStorageSuggestionEstimateInfoResponse
       */
      Models::GetStorageSuggestionEstimateInfoResponse getStorageSuggestionEstimateInfoWithOptions(const string &project, const Models::GetStorageSuggestionEstimateInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Estimates the cost changes of tables and partitions in a project based on custom infrequent access and long-term storage thresholds. The first query may trigger a calculation.
       *
       * @param request GetStorageSuggestionEstimateInfoRequest
       * @return GetStorageSuggestionEstimateInfoResponse
       */
      Models::GetStorageSuggestionEstimateInfoResponse getStorageSuggestionEstimateInfo(const string &project, const Models::GetStorageSuggestionEstimateInfoRequest &request);

      /**
       * @summary Estimates the storage and access costs of a project based on custom thresholds for infrequent access and long-term storage. The first query may trigger computation.
       *
       * @param request GetStorageSuggestionEstimateSummaryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStorageSuggestionEstimateSummaryResponse
       */
      Models::GetStorageSuggestionEstimateSummaryResponse getStorageSuggestionEstimateSummaryWithOptions(const string &project, const Models::GetStorageSuggestionEstimateSummaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Estimates the storage and access costs of a project based on custom thresholds for infrequent access and long-term storage. The first query may trigger computation.
       *
       * @param request GetStorageSuggestionEstimateSummaryRequest
       * @return GetStorageSuggestionEstimateSummaryResponse
       */
      Models::GetStorageSuggestionEstimateSummaryResponse getStorageSuggestionEstimateSummary(const string &project, const Models::GetStorageSuggestionEstimateSummaryRequest &request);

      /**
       * @summary Queries the tiered storage recommendation summary for the current tenant in a specified region, including the storage volume and costs for each storage type and the overall total.
       *
       * @param request GetStorageSuggestionSummaryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStorageSuggestionSummaryResponse
       */
      Models::GetStorageSuggestionSummaryResponse getStorageSuggestionSummaryWithOptions(const Models::GetStorageSuggestionSummaryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tiered storage recommendation summary for the current tenant in a specified region, including the storage volume and costs for each storage type and the overall total.
       *
       * @param request GetStorageSuggestionSummaryRequest
       * @return GetStorageSuggestionSummaryResponse
       */
      Models::GetStorageSuggestionSummaryResponse getStorageSuggestionSummary(const Models::GetStorageSuggestionSummaryRequest &request);

      /**
       * @summary Queries the tiered storage suggestion summary for a specified project and compares the current storage volume and costs with the estimated results of the suggested plan.
       *
       * @param request GetStorageSuggestionSummaryByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStorageSuggestionSummaryByProjectResponse
       */
      Models::GetStorageSuggestionSummaryByProjectResponse getStorageSuggestionSummaryByProjectWithOptions(const string &project, const Models::GetStorageSuggestionSummaryByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tiered storage suggestion summary for a specified project and compares the current storage volume and costs with the estimated results of the suggested plan.
       *
       * @param request GetStorageSuggestionSummaryByProjectRequest
       * @return GetStorageSuggestionSummaryByProjectResponse
       */
      Models::GetStorageSuggestionSummaryByProjectResponse getStorageSuggestionSummaryByProject(const string &project, const Models::GetStorageSuggestionSummaryByProjectRequest &request);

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
       * @summary Queries the sub-statuses of a specified job instance to help you understand the execution process of the instance.
       *
       * @param tmpReq GetSubStatusHistoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSubStatusHistoryResponse
       */
      Models::GetSubStatusHistoryResponse getSubStatusHistoryWithOptions(const string &project, const string &instance, const Models::GetSubStatusHistoryRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the sub-statuses of a specified job instance to help you understand the execution process of the instance.
       *
       * @param request GetSubStatusHistoryRequest
       * @return GetSubStatusHistoryResponse
       */
      Models::GetSubStatusHistoryResponse getSubStatusHistory(const string &project, const string &instance, const Models::GetSubStatusHistoryRequest &request);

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
       * @summary Queries the task type of a specified job instance. For MaxFrame tasks, the return value consists of the task type, an underscore, and the execution command.
       *
       * @param tmpReq GetTaskTypeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTaskTypeResponse
       */
      Models::GetTaskTypeResponse getTaskTypeWithOptions(const string &project, const string &instance, const Models::GetTaskTypeRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the task type of a specified job instance. For MaxFrame tasks, the return value consists of the task type, an underscore, and the execution command.
       *
       * @param request GetTaskTypeRequest
       * @return GetTaskTypeResponse
       */
      Models::GetTaskTypeResponse getTaskType(const string &project, const string &instance, const Models::GetTaskTypeRequest &request);

      /**
       * @summary Queries the MaxCompute tenant ID and the settings for a specified region.
       *
       * @param request GetTenantRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTenantResponse
       */
      Models::GetTenantResponse getTenantWithOptions(const Models::GetTenantRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the MaxCompute tenant ID and the settings for a specified region.
       *
       * @param request GetTenantRequest
       * @return GetTenantResponse
       */
      Models::GetTenantResponse getTenant(const Models::GetTenantRequest &request);

      /**
       * @summary Queries the policy of a specified tenant role. Returns an empty policy document if no policy is set.
       *
       * @param request GetTenantRolePolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTenantRolePolicyResponse
       */
      Models::GetTenantRolePolicyResponse getTenantRolePolicyWithOptions(const string &roleName, const Models::GetTenantRolePolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the policy of a specified tenant role. Returns an empty policy document if no policy is set.
       *
       * @param request GetTenantRolePolicyRequest
       * @return GetTenantRolePolicyResponse
       */
      Models::GetTenantRolePolicyResponse getTenantRolePolicy(const string &roleName, const Models::GetTenantRolePolicyRequest &request);

      /**
       * @summary Queries the setting switches for a specified MaxCompute tenant and region.
       *
       * @param request GetTenantSettingRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTenantSettingResponse
       */
      Models::GetTenantSettingResponse getTenantSettingWithOptions(const Models::GetTenantSettingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the setting switches for a specified MaxCompute tenant and region.
       *
       * @param request GetTenantSettingRequest
       * @return GetTenantSettingResponse
       */
      Models::GetTenantSettingResponse getTenantSetting(const Models::GetTenantSettingRequest &request);

      /**
       * @summary Queries a user in the current tenant by account ID and returns the account information and associated tenant roles.
       *
       * @param request GetTenantUserRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTenantUserResponse
       */
      Models::GetTenantUserResponse getTenantUserWithOptions(const Models::GetTenantUserRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a user in the current tenant by account ID and returns the account information and associated tenant roles.
       *
       * @param request GetTenantUserRequest
       * @return GetTenantUserResponse
       */
      Models::GetTenantUserResponse getTenantUser(const Models::GetTenantUserRequest &request);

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
       * @summary Queries the name and security level of a single project member based on the project name and user ID.
       *
       * @param request GetUserInfoByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserInfoByProjectResponse
       */
      Models::GetUserInfoByProjectResponse getUserInfoByProjectWithOptions(const string &projectName, const string &userId, const Models::GetUserInfoByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the name and security level of a single project member based on the project name and user ID.
       *
       * @param request GetUserInfoByProjectRequest
       * @return GetUserInfoByProjectResponse
       */
      Models::GetUserInfoByProjectResponse getUserInfoByProject(const string &projectName, const string &userId, const Models::GetUserInfoByProjectRequest &request);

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
       * @summary Lists the names and types of roles under a specified MaxCompute tenant. You can query role policies by calling GetTenantRolePolicy.
       *
       * @param request ListAllTenantRolesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAllTenantRolesResponse
       */
      Models::ListAllTenantRolesResponse listAllTenantRolesWithOptions(const Models::ListAllTenantRolesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the names and types of roles under a specified MaxCompute tenant. You can query role policies by calling GetTenantRolePolicy.
       *
       * @param request ListAllTenantRolesRequest
       * @return ListAllTenantRolesResponse
       */
      Models::ListAllTenantRolesResponse listAllTenantRoles(const Models::ListAllTenantRolesRequest &request);

      /**
       * @summary Performs a paging query to retrieve the list of analysis artifacts for the current account. Supports filtering by session and artifact type.
       *
       * @param request ListArtifactsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListArtifactsResponse
       */
      Models::ListArtifactsResponse listArtifactsWithOptions(const Models::ListArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to retrieve the list of analysis artifacts for the current account. Supports filtering by session and artifact type.
       *
       * @param request ListArtifactsRequest
       * @return ListArtifactsResponse
       */
      Models::ListArtifactsResponse listArtifacts(const Models::ListArtifactsRequest &request);

      /**
       * @summary Queries tables with automatic clustering benefit records for the current tenant in the current region by using paging to view the number of benefited jobs, saved compute resources, and shuffle data volume for each table.
       *
       * @param request ListAutoClusterInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAutoClusterInfoResponse
       */
      Models::ListAutoClusterInfoResponse listAutoClusterInfoWithOptions(const Models::ListAutoClusterInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries tables with automatic clustering benefit records for the current tenant in the current region by using paging to view the number of benefited jobs, saved compute resources, and shuffle data volume for each table.
       *
       * @param request ListAutoClusterInfoRequest
       * @return ListAutoClusterInfoResponse
       */
      Models::ListAutoClusterInfoResponse listAutoClusterInfo(const Models::ListAutoClusterInfoRequest &request);

      /**
       * @summary Performs a paging query for tables that have actual benefit records of auto-clustering in a project, and returns the clustering application dates and actual benefits. You can filter the results by schema and table, or call GetAutoClusterInfo to view the current clustering configuration of a table.
       *
       * @param request ListAutoClusterInfoByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAutoClusterInfoByProjectResponse
       */
      Models::ListAutoClusterInfoByProjectResponse listAutoClusterInfoByProjectWithOptions(const string &project, const Models::ListAutoClusterInfoByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for tables that have actual benefit records of auto-clustering in a project, and returns the clustering application dates and actual benefits. You can filter the results by schema and table, or call GetAutoClusterInfo to view the current clustering configuration of a table.
       *
       * @param request ListAutoClusterInfoByProjectRequest
       * @return ListAutoClusterInfoByProjectResponse
       */
      Models::ListAutoClusterInfoByProjectResponse listAutoClusterInfoByProject(const string &project, const Models::ListAutoClusterInfoByProjectRequest &request);

      /**
       * @summary Performs a paged query on the actual benefits of auto-clustering for a specified table. The paging records are aggregated by job signature and include saved CU hours, shuffle data volume, and job duration.
       *
       * @param request ListAutoClusterJobInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAutoClusterJobInfoResponse
       */
      Models::ListAutoClusterJobInfoResponse listAutoClusterJobInfoWithOptions(const string &project, const string &table, const Models::ListAutoClusterJobInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on the actual benefits of auto-clustering for a specified table. The paging records are aggregated by job signature and include saved CU hours, shuffle data volume, and job duration.
       *
       * @param request ListAutoClusterJobInfoRequest
       * @return ListAutoClusterJobInfoResponse
       */
      Models::ListAutoClusterJobInfoResponse listAutoClusterJobInfo(const string &project, const string &table, const Models::ListAutoClusterJobInfoRequest &request);

      /**
       * @summary Performs a paged query to retrieve the clustering suggestions for tables of the current tenant in the current region. The paging results include the recommended cluster keys, bucketing count, recommendation score, and estimated shuffle data volume to be saved.
       *
       * @param request ListAutoClusterSuggestionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAutoClusterSuggestionResponse
       */
      Models::ListAutoClusterSuggestionResponse listAutoClusterSuggestionWithOptions(const Models::ListAutoClusterSuggestionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query to retrieve the clustering suggestions for tables of the current tenant in the current region. The paging results include the recommended cluster keys, bucketing count, recommendation score, and estimated shuffle data volume to be saved.
       *
       * @param request ListAutoClusterSuggestionRequest
       * @return ListAutoClusterSuggestionResponse
       */
      Models::ListAutoClusterSuggestionResponse listAutoClusterSuggestion(const Models::ListAutoClusterSuggestionRequest &request);

      /**
       * @summary Performs a paging query for the auto-clustering recommendations for a project in a specified analysis batch, and returns the recommended configurations, recommendation scores, and estimated Shuffle data savings. The results can be filtered by schema and table.
       *
       * @param request ListAutoClusterSuggestionByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAutoClusterSuggestionByProjectResponse
       */
      Models::ListAutoClusterSuggestionByProjectResponse listAutoClusterSuggestionByProjectWithOptions(const string &project, const Models::ListAutoClusterSuggestionByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for the auto-clustering recommendations for a project in a specified analysis batch, and returns the recommended configurations, recommendation scores, and estimated Shuffle data savings. The results can be filtered by schema and table.
       *
       * @param request ListAutoClusterSuggestionByProjectRequest
       * @return ListAutoClusterSuggestionByProjectResponse
       */
      Models::ListAutoClusterSuggestionByProjectResponse listAutoClusterSuggestionByProject(const string &project, const Models::ListAutoClusterSuggestionByProjectRequest &request);

      /**
       * @summary Performs a paging query to retrieve the job instances that can benefit from the specified table in a selected analysis batch and the estimated shuffle data volume that can be saved for each instance.
       *
       * @param request ListAutoClusterSuggestionJobInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAutoClusterSuggestionJobInfoResponse
       */
      Models::ListAutoClusterSuggestionJobInfoResponse listAutoClusterSuggestionJobInfoWithOptions(const string &project, const string &table, const Models::ListAutoClusterSuggestionJobInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to retrieve the job instances that can benefit from the specified table in a selected analysis batch and the estimated shuffle data volume that can be saved for each instance.
       *
       * @param request ListAutoClusterSuggestionJobInfoRequest
       * @return ListAutoClusterSuggestionJobInfoResponse
       */
      Models::ListAutoClusterSuggestionJobInfoResponse listAutoClusterSuggestionJobInfo(const string &project, const string &table, const Models::ListAutoClusterSuggestionJobInfoRequest &request);

      /**
       * @summary Performs a paged query to retrieve the automatic materialized view benefit records for the current tenant within a specified date range, and supports paging and sorting by metrics such as the hit count.
       *
       * @param request ListAutoMvRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAutoMvResponse
       */
      Models::ListAutoMvResponse listAutoMvWithOptions(const Models::ListAutoMvRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query to retrieve the automatic materialized view benefit records for the current tenant within a specified date range, and supports paging and sorting by metrics such as the hit count.
       *
       * @param request ListAutoMvRequest
       * @return ListAutoMvResponse
       */
      Models::ListAutoMvResponse listAutoMv(const Models::ListAutoMvRequest &request);

      /**
       * @summary Queries the benefit records of automatic materialized views for a specified project within a specified date range by using paging. The records support sorting by metrics such as the hit count.
       *
       * @param request ListAutoMvByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAutoMvByProjectResponse
       */
      Models::ListAutoMvByProjectResponse listAutoMvByProjectWithOptions(const string &project, const Models::ListAutoMvByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the benefit records of automatic materialized views for a specified project within a specified date range by using paging. The records support sorting by metrics such as the hit count.
       *
       * @param request ListAutoMvByProjectRequest
       * @return ListAutoMvByProjectResponse
       */
      Models::ListAutoMvByProjectResponse listAutoMvByProject(const string &project, const Models::ListAutoMvByProjectRequest &request);

      /**
       * @summary Lists the automatic materialized view settings and storage quotas for projects of the current tenant by page.
       *
       * @param request ListAutoMvProjectsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAutoMvProjectsResponse
       */
      Models::ListAutoMvProjectsResponse listAutoMvProjectsWithOptions(const Models::ListAutoMvProjectsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the automatic materialized view settings and storage quotas for projects of the current tenant by page.
       *
       * @param request ListAutoMvProjectsRequest
       * @return ListAutoMvProjectsResponse
       */
      Models::ListAutoMvProjectsResponse listAutoMvProjects(const Models::ListAutoMvProjectsRequest &request);

      /**
       * @summary Queries the destination regions available for cross-region replication for a specified MaxCompute project and returns a list of region IDs. You can call this operation before configuring cross-region replication for a project to confirm the available destination regions. This operation is free of charge.
       *
       * @param request ListAvailableReplicationRegionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAvailableReplicationRegionsResponse
       */
      Models::ListAvailableReplicationRegionsResponse listAvailableReplicationRegionsWithOptions(const string &projectName, const Models::ListAvailableReplicationRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the destination regions available for cross-region replication for a specified MaxCompute project and returns a list of region IDs. You can call this operation before configuring cross-region replication for a project to confirm the available destination regions. This operation is free of charge.
       *
       * @param request ListAvailableReplicationRegionsRequest
       * @return ListAvailableReplicationRegionsResponse
       */
      Models::ListAvailableReplicationRegionsResponse listAvailableReplicationRegions(const string &projectName, const Models::ListAvailableReplicationRegionsRequest &request);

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
       * @summary Queries the internal table replication status of a specified project in the backup region by using a paged query. The results include the primary and secondary data version times, version time difference, and consistency. You can filter the results by exact schema name and table name. If no matching replication nodes are found, an empty table list is returned and paging information is omitted.
       *
       * @param request ListCrossRegionRepTablesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrossRegionRepTablesResponse
       */
      Models::ListCrossRegionRepTablesResponse listCrossRegionRepTablesWithOptions(const string &projectName, const Models::ListCrossRegionRepTablesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the internal table replication status of a specified project in the backup region by using a paged query. The results include the primary and secondary data version times, version time difference, and consistency. You can filter the results by exact schema name and table name. If no matching replication nodes are found, an empty table list is returned and paging information is omitted.
       *
       * @param request ListCrossRegionRepTablesRequest
       * @return ListCrossRegionRepTablesResponse
       */
      Models::ListCrossRegionRepTablesResponse listCrossRegionRepTables(const string &projectName, const Models::ListCrossRegionRepTablesRequest &request);

      /**
       * @summary Performs a paging query for cross-region replication tasks for which no primary/secondary switchover has been executed. The results can be filtered by source project name and backup region. The results are sorted by task ID in ascending order and include the source region, backup region, replicated data volume, and the time of the most recent security snapshot.
       *
       * @param request ListCrossRegionReplicationsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCrossRegionReplicationsResponse
       */
      Models::ListCrossRegionReplicationsResponse listCrossRegionReplicationsWithOptions(const Models::ListCrossRegionReplicationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for cross-region replication tasks for which no primary/secondary switchover has been executed. The results can be filtered by source project name and backup region. The results are sorted by task ID in ascending order and include the source region, backup region, replicated data volume, and the time of the most recent security snapshot.
       *
       * @param request ListCrossRegionReplicationsRequest
       * @return ListCrossRegionReplicationsResponse
       */
      Models::ListCrossRegionReplicationsResponse listCrossRegionReplications(const Models::ListCrossRegionReplicationsRequest &request);

      /**
       * @summary Performs a paged query on zone-disaster recovery projects in a specified region by using paging. Supports fuzzy filtering by project name and returns the storage disaster recovery status, active zone status, and disaster recovery registration time of each project.
       *
       * @param request ListDisasterRecoveriesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDisasterRecoveriesResponse
       */
      Models::ListDisasterRecoveriesResponse listDisasterRecoveriesWithOptions(const Models::ListDisasterRecoveriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on zone-disaster recovery projects in a specified region by using paging. Supports fuzzy filtering by project name and returns the storage disaster recovery status, active zone status, and disaster recovery registration time of each project.
       *
       * @param request ListDisasterRecoveriesRequest
       * @return ListDisasterRecoveriesResponse
       */
      Models::ListDisasterRecoveriesResponse listDisasterRecoveries(const Models::ListDisasterRecoveriesRequest &request);

      /**
       * @summary Queries the zones configured for zone-disaster recovery in a specified MaxCompute project, and retrieves the storage readiness and compute disaster recovery status of each zone. Compute quota information is also returned for the zones where the source and disaster recovery clusters reside.
       *
       * @param request ListDisasterRecoveryAzRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDisasterRecoveryAzResponse
       */
      Models::ListDisasterRecoveryAzResponse listDisasterRecoveryAzWithOptions(const string &projectName, const Models::ListDisasterRecoveryAzRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the zones configured for zone-disaster recovery in a specified MaxCompute project, and retrieves the storage readiness and compute disaster recovery status of each zone. Compute quota information is also returned for the zones where the source and disaster recovery clusters reside.
       *
       * @param request ListDisasterRecoveryAzRequest
       * @return ListDisasterRecoveryAzResponse
       */
      Models::ListDisasterRecoveryAzResponse listDisasterRecoveryAz(const string &projectName, const Models::ListDisasterRecoveryAzRequest &request);

      /**
       * @summary Performs a paged query on the zone-disaster recovery status of partitions in a specified MaxCompute project and table. Supports paging and exact filtering by schema name and partition name. The response includes the partition name, logical data volume, disaster recovery readiness status, and last modified time.
       *
       * @param request ListDisasterRecoveryPartitionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDisasterRecoveryPartitionsResponse
       */
      Models::ListDisasterRecoveryPartitionsResponse listDisasterRecoveryPartitionsWithOptions(const string &projectName, const string &tableName, const Models::ListDisasterRecoveryPartitionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on the zone-disaster recovery status of partitions in a specified MaxCompute project and table. Supports paging and exact filtering by schema name and partition name. The response includes the partition name, logical data volume, disaster recovery readiness status, and last modified time.
       *
       * @param request ListDisasterRecoveryPartitionsRequest
       * @return ListDisasterRecoveryPartitionsResponse
       */
      Models::ListDisasterRecoveryPartitionsResponse listDisasterRecoveryPartitions(const string &projectName, const string &tableName, const Models::ListDisasterRecoveryPartitionsRequest &request);

      /**
       * @summary Queries the zone-disaster recovery status of tables in a specified MaxCompute project using paging, and supports exact filtering by schema name and table name. The returned information includes whether a table is partitioned, the logical data size, the disaster recovery coverage ratio, and the last modified time.
       *
       * @param request ListDisasterRecoveryTablesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDisasterRecoveryTablesResponse
       */
      Models::ListDisasterRecoveryTablesResponse listDisasterRecoveryTablesWithOptions(const string &projectName, const Models::ListDisasterRecoveryTablesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the zone-disaster recovery status of tables in a specified MaxCompute project using paging, and supports exact filtering by schema name and table name. The returned information includes whether a table is partitioned, the logical data size, the disaster recovery coverage ratio, and the last modified time.
       *
       * @param request ListDisasterRecoveryTablesRequest
       * @return ListDisasterRecoveryTablesResponse
       */
      Models::ListDisasterRecoveryTablesResponse listDisasterRecoveryTables(const string &projectName, const Models::ListDisasterRecoveryTablesRequest &request);

      /**
       * @summary Queries the supported MaxCompute service endpoints and Tunnel data transfer endpoints in a specified region. Results are grouped by Internet, VPC, and Alibaba Cloud product interconnect network. Only configured network types for the region are returned.
       *
       * @param request ListEndpointByRegionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEndpointByRegionResponse
       */
      Models::ListEndpointByRegionResponse listEndpointByRegionWithOptions(const Models::ListEndpointByRegionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the supported MaxCompute service endpoints and Tunnel data transfer endpoints in a specified region. Results are grouped by Internet, VPC, and Alibaba Cloud product interconnect network. Only configured network types for the region are returned.
       *
       * @param request ListEndpointByRegionRequest
       * @return ListEndpointByRegionResponse
       */
      Models::ListEndpointByRegionResponse listEndpointByRegion(const Models::ListEndpointByRegionRequest &request);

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
       * @summary Performs a paging query for images by image type and name prefix.
       *
       * @param request ListImagesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListImagesResponse
       */
      Models::ListImagesResponse listImagesWithOptions(const Models::ListImagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for images by image type and name prefix.
       *
       * @param request ListImagesRequest
       * @return ListImagesResponse
       */
      Models::ListImagesResponse listImages(const Models::ListImagesRequest &request);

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
       * @summary Lists the Livy servers of the current caller. Supports filtering by status, project, compute quota, image type, and configuration.
       *
       * @param request ListLivyServerRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLivyServerResponse
       */
      Models::ListLivyServerResponse listLivyServerWithOptions(const Models::ListLivyServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the Livy servers of the current caller. Supports filtering by status, project, compute quota, image type, and configuration.
       *
       * @param request ListLivyServerRequest
       * @return ListLivyServerResponse
       */
      Models::ListLivyServerResponse listLivyServer(const Models::ListLivyServerRequest &request);

      /**
       * @summary Performs a paging query on the jobs that use a specified materialized view, and the compute resources consumed and saved by using the view.
       *
       * @param request ListMaterializedViewJobInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMaterializedViewJobInfoResponse
       */
      Models::ListMaterializedViewJobInfoResponse listMaterializedViewJobInfoWithOptions(const string &projectName, const string &name, const Models::ListMaterializedViewJobInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the jobs that use a specified materialized view, and the compute resources consumed and saved by using the view.
       *
       * @param request ListMaterializedViewJobInfoRequest
       * @return ListMaterializedViewJobInfoResponse
       */
      Models::ListMaterializedViewJobInfoResponse listMaterializedViewJobInfo(const string &projectName, const string &name, const Models::ListMaterializedViewJobInfoRequest &request);

      /**
       * @summary Performs a paged query to retrieve materialized views, creation statuses, and benefit statistics in a specified project. You can filter the results by name prefix, owner, or status during paging.
       *
       * @param request ListMaterializedViewsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMaterializedViewsResponse
       */
      Models::ListMaterializedViewsResponse listMaterializedViewsWithOptions(const string &projectName, const Models::ListMaterializedViewsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query to retrieve materialized views, creation statuses, and benefit statistics in a specified project. You can filter the results by name prefix, owner, or status during paging.
       *
       * @param request ListMaterializedViewsRequest
       * @return ListMaterializedViewsResponse
       */
      Models::ListMaterializedViewsResponse listMaterializedViews(const string &projectName, const Models::ListMaterializedViewsRequest &request);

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
       * @summary Queries the job instances in a specified project that may benefit from the materialized view recommendation by using paging.
       *
       * @param request ListMvRecommendationJobInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMvRecommendationJobInfoResponse
       */
      Models::ListMvRecommendationJobInfoResponse listMvRecommendationJobInfoWithOptions(const string &projectName, const string &id, const Models::ListMvRecommendationJobInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the job instances in a specified project that may benefit from the materialized view recommendation by using paging.
       *
       * @param request ListMvRecommendationJobInfoRequest
       * @return ListMvRecommendationJobInfoResponse
       */
      Models::ListMvRecommendationJobInfoResponse listMvRecommendationJobInfo(const string &projectName, const string &id, const Models::ListMvRecommendationJobInfoRequest &request);

      /**
       * @summary Queries the materialized view recommendations for the current tenant by using paging. You can filter the results by analysis date and query operation type.
       *
       * @param request ListMvRecommendationsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMvRecommendationsResponse
       */
      Models::ListMvRecommendationsResponse listMvRecommendationsWithOptions(const Models::ListMvRecommendationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the materialized view recommendations for the current tenant by using paging. You can filter the results by analysis date and query operation type.
       *
       * @param request ListMvRecommendationsRequest
       * @return ListMvRecommendationsResponse
       */
      Models::ListMvRecommendationsResponse listMvRecommendations(const Models::ListMvRecommendationsRequest &request);

      /**
       * @summary Performs a paged query on the materialized view recommendations associated with a specified project. You can filter the paging results by analysis date and query operation type.
       *
       * @param request ListMvRecommendationsByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMvRecommendationsByProjectResponse
       */
      Models::ListMvRecommendationsByProjectResponse listMvRecommendationsByProjectWithOptions(const string &projectName, const Models::ListMvRecommendationsByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on the materialized view recommendations associated with a specified project. You can filter the paging results by analysis date and query operation type.
       *
       * @param request ListMvRecommendationsByProjectRequest
       * @return ListMvRecommendationsByProjectResponse
       */
      Models::ListMvRecommendationsByProjectResponse listMvRecommendationsByProject(const string &projectName, const Models::ListMvRecommendationsByProjectRequest &request);

      /**
       * @summary Queries the watchlist of the current caller. You can filter the results by resource type. If no watched resources match the filter conditions, an empty list is returned.
       *
       * @param tmpReq ListMyFocusResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMyFocusResourceResponse
       */
      Models::ListMyFocusResourceResponse listMyFocusResourceWithOptions(const Models::ListMyFocusResourceRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the watchlist of the current caller. You can filter the results by resource type. If no watched resources match the filter conditions, an empty list is returned.
       *
       * @param request ListMyFocusResourceRequest
       * @return ListMyFocusResourceResponse
       */
      Models::ListMyFocusResourceResponse listMyFocusResource(const Models::ListMyFocusResourceRequest &request);

      /**
       * @summary Queries the network connectivity of the current tenant in a specified region and returns the connectivity name, type, status, and associated VPC. To retrieve the connectivity configuration, invoke GetNetworkLink.
       *
       * @param request ListNetworkLinksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNetworkLinksResponse
       */
      Models::ListNetworkLinksResponse listNetworkLinksWithOptions(const Models::ListNetworkLinksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the network connectivity of the current tenant in a specified region and returns the connectivity name, type, status, and associated VPC. To retrieve the connectivity configuration, invoke GetNetworkLink.
       *
       * @param request ListNetworkLinksRequest
       * @return ListNetworkLinksResponse
       */
      Models::ListNetworkLinksResponse listNetworkLinks(const Models::ListNetworkLinksRequest &request);

      /**
       * @summary Queries the accessible internet addresses configured for a specified MaxCompute project.
       *
       * @param request ListOutboundInternetAddressRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOutboundInternetAddressResponse
       */
      Models::ListOutboundInternetAddressResponse listOutboundInternetAddressWithOptions(const string &projectName, const Models::ListOutboundInternetAddressRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the accessible internet addresses configured for a specified MaxCompute project.
       *
       * @param request ListOutboundInternetAddressRequest
       * @return ListOutboundInternetAddressResponse
       */
      Models::ListOutboundInternetAddressResponse listOutboundInternetAddress(const string &projectName, const Models::ListOutboundInternetAddressRequest &request);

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
       * @summary 查看周期性任务作业列表
       *
       * @param request ListPeriodicTaskJobsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPeriodicTaskJobsResponse
       */
      Models::ListPeriodicTaskJobsResponse listPeriodicTaskJobsWithOptions(const string &project, const string &name, const Models::ListPeriodicTaskJobsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查看周期性任务作业列表
       *
       * @param request ListPeriodicTaskJobsRequest
       * @return ListPeriodicTaskJobsResponse
       */
      Models::ListPeriodicTaskJobsResponse listPeriodicTaskJobs(const string &project, const string &name, const Models::ListPeriodicTaskJobsRequest &request);

      /**
       * @summary 查看周期性任务列表
       *
       * @param request ListPeriodicTasksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPeriodicTasksResponse
       */
      Models::ListPeriodicTasksResponse listPeriodicTasksWithOptions(const string &project, const Models::ListPeriodicTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查看周期性任务列表
       *
       * @param request ListPeriodicTasksRequest
       * @return ListPeriodicTasksResponse
       */
      Models::ListPeriodicTasksResponse listPeriodicTasks(const string &project, const Models::ListPeriodicTasksRequest &request);

      /**
       * @summary Lists the disaster recovery transition progress of disaster recovery projects.
       *
       * @param request ListProjectDrProgressRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProjectDrProgressResponse
       */
      Models::ListProjectDrProgressResponse listProjectDrProgressWithOptions(const Models::ListProjectDrProgressRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the disaster recovery transition progress of disaster recovery projects.
       *
       * @param request ListProjectDrProgressRequest
       * @return ListProjectDrProgressResponse
       */
      Models::ListProjectDrProgressResponse listProjectDrProgress(const Models::ListProjectDrProgressRequest &request);

      /**
       * @summary Performs a paged query for materialized view recommendations in a specified project. You can further filter the paging results by the source tables involved in the recommended queries.
       *
       * @param request ListProjectMvRecommendationsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProjectMvRecommendationsResponse
       */
      Models::ListProjectMvRecommendationsResponse listProjectMvRecommendationsWithOptions(const string &projectName, const Models::ListProjectMvRecommendationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query for materialized view recommendations in a specified project. You can further filter the paging results by the source tables involved in the recommended queries.
       *
       * @param request ListProjectMvRecommendationsRequest
       * @return ListProjectMvRecommendationsResponse
       */
      Models::ListProjectMvRecommendationsResponse listProjectMvRecommendations(const string &projectName, const Models::ListProjectMvRecommendationsRequest &request);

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
       * @summary Queries the names of the routing rules configured for a specified sub-quota of the current tenant in the requested region.
       *
       * @param request ListQuotaRoutingRulesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListQuotaRoutingRulesResponse
       */
      Models::ListQuotaRoutingRulesResponse listQuotaRoutingRulesWithOptions(const Models::ListQuotaRoutingRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the names of the routing rules configured for a specified sub-quota of the current tenant in the requested region.
       *
       * @param request ListQuotaRoutingRulesRequest
       * @return ListQuotaRoutingRulesResponse
       */
      Models::ListQuotaRoutingRulesResponse listQuotaRoutingRules(const Models::ListQuotaRoutingRulesRequest &request);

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
       * @summary Queries the MaxCompute resource plans and the instance status of resource plan instances that belong to the current Alibaba Cloud account.
       *
       * @param request ListResourcePackageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListResourcePackageResponse
       */
      Models::ListResourcePackageResponse listResourcePackageWithOptions(const Models::ListResourcePackageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the MaxCompute resource plans and the instance status of resource plan instances that belong to the current Alibaba Cloud account.
       *
       * @param request ListResourcePackageRequest
       * @return ListResourcePackageResponse
       */
      Models::ListResourcePackageResponse listResourcePackage(const Models::ListResourcePackageRequest &request);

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
       * @summary Queries a list of schemas in a project. You can filter the schemas by name prefix and use a pagination cursor to retrieve subsequent results.
       *
       * @param request ListSchemasRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSchemasResponse
       */
      Models::ListSchemasResponse listSchemasWithOptions(const string &projectName, const Models::ListSchemasRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of schemas in a project. You can filter the schemas by name prefix and use a pagination cursor to retrieve subsequent results.
       *
       * @param request ListSchemasRequest
       * @return ListSchemasResponse
       */
      Models::ListSchemasResponse listSchemas(const string &projectName, const Models::ListSchemasRequest &request);

      /**
       * @summary 查看相似性作业列表
       *
       * @param request ListSimilarJobInfosRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSimilarJobInfosResponse
       */
      Models::ListSimilarJobInfosResponse listSimilarJobInfosWithOptions(const Models::ListSimilarJobInfosRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查看相似性作业列表
       *
       * @param request ListSimilarJobInfosRequest
       * @return ListSimilarJobInfosResponse
       */
      Models::ListSimilarJobInfosResponse listSimilarJobInfos(const Models::ListSimilarJobInfosRequest &request);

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
       * @summary Queries the partitions of a specified table. You can filter results by partition specification and use a pagination cursor to retrieve subsequent results.
       *
       * @param request ListTablePartitionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTablePartitionsResponse
       */
      Models::ListTablePartitionsResponse listTablePartitionsWithOptions(const string &projectName, const string &tableName, const Models::ListTablePartitionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the partitions of a specified table. You can filter results by partition specification and use a pagination cursor to retrieve subsequent results.
       *
       * @param request ListTablePartitionsRequest
       * @return ListTablePartitionsResponse
       */
      Models::ListTablePartitionsResponse listTablePartitions(const string &projectName, const string &tableName, const Models::ListTablePartitionsRequest &request);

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
       * @summary Queries the tag bindings of MaxCompute resources by region and resource type. You can filter the results by resource ID or tag, and use NextToken to query the next page.
       *
       * @param tmpReq ListTagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tag bindings of MaxCompute resources by region and resource type. You can filter the results by resource ID or tag, and use NextToken to query the next page.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Queries resources bound to a project, or projects bound to a tenant resource. The server reads association details in parallel and returns the current page of results in a single call.
       *
       * @param request ListTenantObjectBindingsByAsyncRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTenantObjectBindingsByAsyncResponse
       */
      Models::ListTenantObjectBindingsByAsyncResponse listTenantObjectBindingsByAsyncWithOptions(const Models::ListTenantObjectBindingsByAsyncRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries resources bound to a project, or projects bound to a tenant resource. The server reads association details in parallel and returns the current page of results in a single call.
       *
       * @param request ListTenantObjectBindingsByAsyncRequest
       * @return ListTenantObjectBindingsByAsyncResponse
       */
      Models::ListTenantObjectBindingsByAsyncResponse listTenantObjectBindingsByAsync(const Models::ListTenantObjectBindingsByAsyncRequest &request);

      /**
       * @summary Queries the users and their granted tenant roles in a specified MaxCompute tenant.
       *
       * @param request ListTenantUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTenantUsersResponse
       */
      Models::ListTenantUsersResponse listTenantUsersWithOptions(const Models::ListTenantUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the users and their granted tenant roles in a specified MaxCompute tenant.
       *
       * @param request ListTenantUsersRequest
       * @return ListTenantUsersResponse
       */
      Models::ListTenantUsersResponse listTenantUsers(const Models::ListTenantUsersRequest &request);

      /**
       * @param tmpReq ListTopJobInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTopJobInfoResponse
       */
      Models::ListTopJobInfoResponse listTopJobInfoWithOptions(const string &metric, const Models::ListTopJobInfoRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @param request ListTopJobInfoRequest
       * @return ListTopJobInfoResponse
       */
      Models::ListTopJobInfoResponse listTopJobInfo(const string &metric, const Models::ListTopJobInfoRequest &request);

      /**
       * @summary Queries the MaxCompute user resources of the current account. You can filter the resources by billing method and region ID.
       *
       * @param request ListUserResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserResourceResponse
       */
      Models::ListUserResourceResponse listUserResourceWithOptions(const Models::ListUserResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the MaxCompute user resources of the current account. You can filter the resources by billing method and region ID.
       *
       * @param request ListUserResourceRequest
       * @return ListUserResourceResponse
       */
      Models::ListUserResourceResponse listUserResource(const Models::ListUserResourceRequest &request);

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
       * @summary Queries the members of a project along with their user IDs and names. To filter by user conditions and paginate the results, use PageQueryProjectUserInfo.
       *
       * @param request ListUsersInfoByProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUsersInfoByProjectResponse
       */
      Models::ListUsersInfoByProjectResponse listUsersInfoByProjectWithOptions(const string &projectName, const Models::ListUsersInfoByProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the members of a project along with their user IDs and names. To filter by user conditions and paginate the results, use PageQueryProjectUserInfo.
       *
       * @param request ListUsersInfoByProjectRequest
       * @return ListUsersInfoByProjectResponse
       */
      Models::ListUsersInfoByProjectResponse listUsersInfoByProject(const string &projectName, const Models::ListUsersInfoByProjectRequest &request);

      /**
       * @summary Queries the vSwitch zones supported in a specified region for configuring external server networks. If the region is omitted, the region of the current request is used.
       *
       * @param request ListVswZonesByRegionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVswZonesByRegionResponse
       */
      Models::ListVswZonesByRegionResponse listVswZonesByRegionWithOptions(const Models::ListVswZonesByRegionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the vSwitch zones supported in a specified region for configuring external server networks. If the region is omitted, the region of the current request is used.
       *
       * @param request ListVswZonesByRegionRequest
       * @return ListVswZonesByRegionResponse
       */
      Models::ListVswZonesByRegionResponse listVswZonesByRegion(const Models::ListVswZonesByRegionRequest &request);

      /**
       * @summary Forwards supported requests to a Livy server in the Running state for the current calling user. Determines the result of the Livy request based on the data.code field in the response.
       *
       * @description Retrieves instances that require cost analysis.
       *
       * @param request LivyProxyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return LivyProxyResponse
       */
      Models::LivyProxyResponse livyProxyWithOptions(const string &livyServerName, const Models::LivyProxyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Forwards supported requests to a Livy server in the Running state for the current calling user. Determines the result of the Livy request based on the data.code field in the response.
       *
       * @description Retrieves instances that require cost analysis.
       *
       * @param request LivyProxyRequest
       * @return LivyProxyResponse
       */
      Models::LivyProxyResponse livyProxy(const string &livyServerName, const Models::LivyProxyRequest &request);

      /**
       * @summary Queries job rerun prompts. Returns prompt messages and help links when a job falls back from MaxCompute SQL 2.0 to 1.0.
       *
       * @param tmpReq MessageInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return MessageInfoResponse
       */
      Models::MessageInfoResponse messageInfoWithOptions(const string &project, const string &instance, const Models::MessageInfoRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries job rerun prompts. Returns prompt messages and help links when a job falls back from MaxCompute SQL 2.0 to 1.0.
       *
       * @param request MessageInfoRequest
       * @return MessageInfoResponse
       */
      Models::MessageInfoResponse messageInfo(const string &project, const string &instance, const Models::MessageInfoRequest &request);

      /**
       * @summary Forwards a request with the specified method, path, and parameters to MaxCompute Catalog and returns the catalog response. This operation can be used for semantic models, data scanning, and connections.
       *
       * @param request OperateOdpsCatalogRequest
       * @param headers OperateOdpsCatalogHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateOdpsCatalogResponse
       */
      Models::OperateOdpsCatalogResponse operateOdpsCatalogWithOptions(const Models::OperateOdpsCatalogRequest &request, const Models::OperateOdpsCatalogHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Forwards a request with the specified method, path, and parameters to MaxCompute Catalog and returns the catalog response. This operation can be used for semantic models, data scanning, and connections.
       *
       * @param request OperateOdpsCatalogRequest
       * @return OperateOdpsCatalogResponse
       */
      Models::OperateOdpsCatalogResponse operateOdpsCatalog(const Models::OperateOdpsCatalogRequest &request);

      /**
       * @summary Filters project members by name or user ID, sorts them by username, and returns a specified page. If both filter conditions are specified, members matching either condition are returned.
       *
       * @param request PageQueryProjectUserInfoRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PageQueryProjectUserInfoResponse
       */
      Models::PageQueryProjectUserInfoResponse pageQueryProjectUserInfoWithOptions(const string &projectName, const Models::PageQueryProjectUserInfoRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Filters project members by name or user ID, sorts them by username, and returns a specified page. If both filter conditions are specified, members matching either condition are returned.
       *
       * @param request PageQueryProjectUserInfoRequest
       * @return PageQueryProjectUserInfoResponse
       */
      Models::PageQueryProjectUserInfoResponse pageQueryProjectUserInfo(const string &projectName, const Models::PageQueryProjectUserInfoRequest &request);

      /**
       * @summary Queries partial data and column information of a specified table to view the table structure and sample results. You can specify the maximum number of rows to return.
       *
       * @param request PreviewTableRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return PreviewTableResponse
       */
      Models::PreviewTableResponse previewTableWithOptions(const string &projectName, const string &tableName, const Models::PreviewTableRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries partial data and column information of a specified table to view the table structure and sample results. You can specify the maximum number of rows to return.
       *
       * @param request PreviewTableRequest
       * @return PreviewTableResponse
       */
      Models::PreviewTableResponse previewTable(const string &projectName, const string &tableName, const Models::PreviewTableRequest &request);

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
       * @summary Queries the level-1 Tunnel slot usage or limit for the current tenant in the requested region, and returns a time-sampled metric series. The request body must contain at least an empty object.
       *
       * @param request QueryParentTunnelMetricRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryParentTunnelMetricResponse
       */
      Models::QueryParentTunnelMetricResponse queryParentTunnelMetricWithOptions(const string &metric, const Models::QueryParentTunnelMetricRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the level-1 Tunnel slot usage or limit for the current tenant in the requested region, and returns a time-sampled metric series. The request body must contain at least an empty object.
       *
       * @param request QueryParentTunnelMetricRequest
       * @return QueryParentTunnelMetricResponse
       */
      Models::QueryParentTunnelMetricResponse queryParentTunnelMetric(const string &metric, const Models::QueryParentTunnelMetricRequest &request);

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
       * @summary Synchronizes the RAM user information of the current Alibaba Cloud account to the MaxCompute tenant. You can call this operation after adding new RAM users to the tenant.
       *
       * @param request RefreshSubUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshSubUsersResponse
       */
      Models::RefreshSubUsersResponse refreshSubUsersWithOptions(const Models::RefreshSubUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronizes the RAM user information of the current Alibaba Cloud account to the MaxCompute tenant. You can call this operation after adding new RAM users to the tenant.
       *
       * @param request RefreshSubUsersRequest
       * @return RefreshSubUsersResponse
       */
      Models::RefreshSubUsersResponse refreshSubUsers(const Models::RefreshSubUsersRequest &request);

      /**
       * @summary Removes a custom image registered by the current tenant in MaxCompute by name.
       *
       * @param request RemoveImageRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveImageResponse
       */
      Models::RemoveImageResponse removeImageWithOptions(const string &name, const Models::RemoveImageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a custom image registered by the current tenant in MaxCompute by name.
       *
       * @param request RemoveImageRequest
       * @return RemoveImageResponse
       */
      Models::RemoveImageResponse removeImage(const string &name, const Models::RemoveImageRequest &request);

      /**
       * @summary Removes a specified project or quota from the watchlist of the current caller. It locates the watchlist entry based on the resource type and resource name without deleting the actual resource.
       *
       * @param request RemoveMyFocusResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveMyFocusResourceResponse
       */
      Models::RemoveMyFocusResourceResponse removeMyFocusResourceWithOptions(const Models::RemoveMyFocusResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a specified project or quota from the watchlist of the current caller. It locates the watchlist entry based on the resource type and resource name without deleting the actual resource.
       *
       * @param request RemoveMyFocusResourceRequest
       * @return RemoveMyFocusResourceResponse
       */
      Models::RemoveMyFocusResourceResponse removeMyFocusResource(const Models::RemoveMyFocusResourceRequest &request);

      /**
       * @summary Removes the network connectivity of the current tenant by name. Before you delete the network connectivity, you can call GetNetworkLink to verify the target network connectivity.
       *
       * @param request RemoveNetworkLinkRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveNetworkLinkResponse
       */
      Models::RemoveNetworkLinkResponse removeNetworkLinkWithOptions(const string &networkLinkName, const Models::RemoveNetworkLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes the network connectivity of the current tenant by name. Before you delete the network connectivity, you can call GetNetworkLink to verify the target network connectivity.
       *
       * @param request RemoveNetworkLinkRequest
       * @return RemoveNetworkLinkResponse
       */
      Models::RemoveNetworkLinkResponse removeNetworkLink(const string &networkLinkName, const Models::RemoveNetworkLinkRequest &request);

      /**
       * @summary Deletes a specified routing rule based on the sub-quota path and rule name.
       *
       * @param request RemoveQuotaRoutingRuleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveQuotaRoutingRuleResponse
       */
      Models::RemoveQuotaRoutingRuleResponse removeQuotaRoutingRuleWithOptions(const string &ruleName, const Models::RemoveQuotaRoutingRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified routing rule based on the sub-quota path and rule name.
       *
       * @param request RemoveQuotaRoutingRuleRequest
       * @return RemoveQuotaRoutingRuleResponse
       */
      Models::RemoveQuotaRoutingRuleResponse removeQuotaRoutingRule(const string &ruleName, const Models::RemoveQuotaRoutingRuleRequest &request);

      /**
       * @summary Removes a specified role from a specified MaxCompute tenant.
       *
       * @param request RemoveTenantRoleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveTenantRoleResponse
       */
      Models::RemoveTenantRoleResponse removeTenantRoleWithOptions(const string &roleName, const Models::RemoveTenantRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a specified role from a specified MaxCompute tenant.
       *
       * @param request RemoveTenantRoleRequest
       * @return RemoveTenantRoleResponse
       */
      Models::RemoveTenantRoleResponse removeTenantRole(const string &roleName, const Models::RemoveTenantRoleRequest &request);

      /**
       * @summary Removes users from a specified MaxCompute tenant in batches by account ID.
       *
       * @param request RemoveTenantUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveTenantUsersResponse
       */
      Models::RemoveTenantUsersResponse removeTenantUsersWithOptions(const Models::RemoveTenantUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes users from a specified MaxCompute tenant in batches by account ID.
       *
       * @param request RemoveTenantUsersRequest
       * @return RemoveTenantUsersResponse
       */
      Models::RemoveTenantUsersResponse removeTenantUsers(const Models::RemoveTenantUsersRequest &request);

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
       * @summary Downloads the offline LogView file of a specified job instance. Returns a binary file as an attachment upon success. Save the response body as a file.
       *
       * @param tmpReq SaveLogviewRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveLogviewResponse
       */
      Models::SaveLogviewResponse saveLogviewWithOptions(const string &project, const string &instance, const Models::SaveLogviewRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Downloads the offline LogView file of a specified job instance. Returns a binary file as an attachment upon success. Save the response body as a file.
       *
       * @param request SaveLogviewRequest
       * @return SaveLogviewResponse
       */
      Models::SaveLogviewResponse saveLogview(const string &project, const string &instance, const Models::SaveLogviewRequest &request);

      /**
       * @summary Sets the storage tiers for tables or partitions in batches within the same project. Returns the tables or partitions that failed to be processed along with the failure reasons. Returns an empty list if all operations succeed.
       *
       * @param request SetTableStorageTierRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetTableStorageTierResponse
       */
      Models::SetTableStorageTierResponse setTableStorageTierWithOptions(const string &projectName, const Models::SetTableStorageTierRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the storage tiers for tables or partitions in batches within the same project. Returns the tables or partitions that failed to be processed along with the failure reasons. Returns an empty list if all operations succeed.
       *
       * @param request SetTableStorageTierRequest
       * @return SetTableStorageTierResponse
       */
      Models::SetTableStorageTierResponse setTableStorageTier(const string &projectName, const Models::SetTableStorageTierRequest &request);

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
       * @summary Switches the specified MaxCompute project to the backup cluster configured for its cross-region replication tasks and marks the tasks as switched. If the project passes tenant verification and has no replication tasks pending switchover, the API operation directly returns ok. To switch the compute quota, configure the quota of the destination cluster separately.
       *
       * @param request SwitchCrossRegionReplicationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SwitchCrossRegionReplicationResponse
       */
      Models::SwitchCrossRegionReplicationResponse switchCrossRegionReplicationWithOptions(const string &projectName, const Models::SwitchCrossRegionReplicationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Switches the specified MaxCompute project to the backup cluster configured for its cross-region replication tasks and marks the tasks as switched. If the project passes tenant verification and has no replication tasks pending switchover, the API operation directly returns ok. To switch the compute quota, configure the quota of the destination cluster separately.
       *
       * @param request SwitchCrossRegionReplicationRequest
       * @return SwitchCrossRegionReplicationResponse
       */
      Models::SwitchCrossRegionReplicationResponse switchCrossRegionReplication(const string &projectName, const Models::SwitchCrossRegionReplicationRequest &request);

      /**
       * @summary Attaches tags to multiple MaxCompute resources in a specified region. The request includes the resource type, a list of resource IDs, and tag key-value pairs.
       *
       * @param request TagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Attaches tags to multiple MaxCompute resources in a specified region. The request includes the resource type, a list of resource IDs, and tag key-value pairs.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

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
       * @summary Initiates real-time diagnosis for a SQL job instance in a specified MaxCompute project and returns the diagnostic task ID. You can call GetSQLJobDiagnosis to query the diagnosis results.
       *
       * @param request TriggerSQLJobDiagnosisRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TriggerSQLJobDiagnosisResponse
       */
      Models::TriggerSQLJobDiagnosisResponse triggerSQLJobDiagnosisWithOptions(const Models::TriggerSQLJobDiagnosisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates real-time diagnosis for a SQL job instance in a specified MaxCompute project and returns the diagnostic task ID. You can call GetSQLJobDiagnosis to query the diagnosis results.
       *
       * @param request TriggerSQLJobDiagnosisRequest
       * @return TriggerSQLJobDiagnosisResponse
       */
      Models::TriggerSQLJobDiagnosisResponse triggerSQLJobDiagnosis(const Models::TriggerSQLJobDiagnosisRequest &request);

      /**
       * @summary Removes tags from MaxCompute resources of a specified type in a specified region. You can specify tag keys or request to remove all tags from the resources.
       *
       * @param tmpReq UntagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes tags from MaxCompute resources of a specified type in a specified region. You can specify tag keys or request to remove all tags from the resources.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Configures the automatic materialized view switch for a specified project and updates the storage quota. You can call ListAutoMvProjects to query the configuration results.
       *
       * @param request UpdateAutoMvProjectRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAutoMvProjectResponse
       */
      Models::UpdateAutoMvProjectResponse updateAutoMvProjectWithOptions(const string &project, const Models::UpdateAutoMvProjectRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the automatic materialized view switch for a specified project and updates the storage quota. You can call ListAutoMvProjects to query the configuration results.
       *
       * @param request UpdateAutoMvProjectRequest
       * @return UpdateAutoMvProjectResponse
       */
      Models::UpdateAutoMvProjectResponse updateAutoMvProject(const string &project, const Models::UpdateAutoMvProjectRequest &request);

      /**
       * @summary Updates the scheduling configuration of a sub-quota under a pay-as-you-go compute quota, including job priority and the maximum number of compute units (CUs) per job.
       *
       * @param request UpdateComputePayAsYouGoQuotaRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateComputePayAsYouGoQuotaResponse
       */
      Models::UpdateComputePayAsYouGoQuotaResponse updateComputePayAsYouGoQuotaWithOptions(const string &nickname, const Models::UpdateComputePayAsYouGoQuotaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the scheduling configuration of a sub-quota under a pay-as-you-go compute quota, including job priority and the maximum number of compute units (CUs) per job.
       *
       * @param request UpdateComputePayAsYouGoQuotaRequest
       * @return UpdateComputePayAsYouGoQuotaResponse
       */
      Models::UpdateComputePayAsYouGoQuotaResponse updateComputePayAsYouGoQuota(const string &nickname, const Models::UpdateComputePayAsYouGoQuotaRequest &request);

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
       * @summary Stops or restarts a specified Livy server, or marks the server as failed. Call GetLivyServer to query the status after the operation.
       *
       * @description **Before calling this operation, make sure that you fully understand the <props="china">[pay-as-you-go billing method and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/billing-1)
       * <props="intl">[pay-as-you-go billing method and pricing](https://www.alibabacloud.com/help/zh/maxcompute/product-overview/computing-pricing-pay-as-you-go) for Spark jobs.**
       * If you set status to Terminated, this operation stops the Livy server. If you call this operation when the Livy server is in the Running state, the state is updated to Terminating and the system attempts to stop the Livy server asynchronously. If the Livy server is in the Failed, Terminating, or Terminated state, the stop request is ignored. If the Livy server is in any other state, a 400 Bad Request exception is thrown.
       * If you set status to Restarting, this operation restarts the Livy server. If you call this operation when the Livy server is in the Failed or Terminated state, the Livy server is restarted. If the Livy server is in any other state, a 400 Bad Request exception is thrown.
       *
       * @param request UpdateLivyServerRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLivyServerResponse
       */
      Models::UpdateLivyServerResponse updateLivyServerWithOptions(const string &livyServerName, const Models::UpdateLivyServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops or restarts a specified Livy server, or marks the server as failed. Call GetLivyServer to query the status after the operation.
       *
       * @description **Before calling this operation, make sure that you fully understand the <props="china">[pay-as-you-go billing method and pricing](https://www.alibabacloud.com/help/en/maxcompute/product-overview/billing-1)
       * <props="intl">[pay-as-you-go billing method and pricing](https://www.alibabacloud.com/help/zh/maxcompute/product-overview/computing-pricing-pay-as-you-go) for Spark jobs.**
       * If you set status to Terminated, this operation stops the Livy server. If you call this operation when the Livy server is in the Running state, the state is updated to Terminating and the system attempts to stop the Livy server asynchronously. If the Livy server is in the Failed, Terminating, or Terminated state, the stop request is ignored. If the Livy server is in any other state, a 400 Bad Request exception is thrown.
       * If you set status to Restarting, this operation restarts the Livy server. If you call this operation when the Livy server is in the Failed or Terminated state, the Livy server is restarted. If the Livy server is in any other state, a 400 Bad Request exception is thrown.
       *
       * @param request UpdateLivyServerRequest
       * @return UpdateLivyServerResponse
       */
      Models::UpdateLivyServerResponse updateLivyServer(const string &livyServerName, const Models::UpdateLivyServerRequest &request);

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
       * @summary Updates the outbound internet addresses configured for a specified MaxCompute project. New entries must comply with the outbound internet access rules of the project.
       *
       * @param request UpdateOutboundInternetAddressRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateOutboundInternetAddressResponse
       */
      Models::UpdateOutboundInternetAddressResponse updateOutboundInternetAddressWithOptions(const string &projectName, const Models::UpdateOutboundInternetAddressRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the outbound internet addresses configured for a specified MaxCompute project. New entries must comply with the outbound internet access rules of the project.
       *
       * @param request UpdateOutboundInternetAddressRequest
       * @return UpdateOutboundInternetAddressResponse
       */
      Models::UpdateOutboundInternetAddressResponse updateOutboundInternetAddress(const string &projectName, const Models::UpdateOutboundInternetAddressRequest &request);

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
       * @summary Updates the permission properties of MaxCompute.
       *
       * @param request UpdateProjectSecurityRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProjectSecurityResponse
       */
      Models::UpdateProjectSecurityResponse updateProjectSecurityWithOptions(const string &projectName, const Models::UpdateProjectSecurityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the permission properties of MaxCompute.
       *
       * @param request UpdateProjectSecurityRequest
       * @return UpdateProjectSecurityResponse
       */
      Models::UpdateProjectSecurityResponse updateProjectSecurity(const string &projectName, const Models::UpdateProjectSecurityRequest &request);

      /**
       * @summary Updates the status of a MaxCompute project.
       *
       * @param request UpdateProjectStatusRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProjectStatusResponse
       */
      Models::UpdateProjectStatusResponse updateProjectStatusWithOptions(const string &projectName, const Models::UpdateProjectStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the status of a MaxCompute project.
       *
       * @param request UpdateProjectStatusRequest
       * @return UpdateProjectStatusResponse
       */
      Models::UpdateProjectStatusResponse updateProjectStatus(const string &projectName, const Models::UpdateProjectStatusRequest &request);

      /**
       * @summary Updates the trust settings of a project, specifically the list of trusted projects for a specified project.
       *
       * @param request UpdateProjectTrustedProjectsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProjectTrustedProjectsResponse
       */
      Models::UpdateProjectTrustedProjectsResponse updateProjectTrustedProjectsWithOptions(const string &projectName, const Models::UpdateProjectTrustedProjectsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the trust settings of a project, specifically the list of trusted projects for a specified project.
       *
       * @param request UpdateProjectTrustedProjectsRequest
       * @return UpdateProjectTrustedProjectsResponse
       */
      Models::UpdateProjectTrustedProjectsResponse updateProjectTrustedProjects(const string &projectName, const Models::UpdateProjectTrustedProjectsRequest &request);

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
       * @summary Updates the configuration of a routing rule based on the sub-quota path and the existing rule name. If a different rule name is specified in the request body, the rule is renamed.
       *
       * @param request UpdateQuotaRoutingRuleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateQuotaRoutingRuleResponse
       */
      Models::UpdateQuotaRoutingRuleResponse updateQuotaRoutingRuleWithOptions(const string &ruleName, const Models::UpdateQuotaRoutingRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a routing rule based on the sub-quota path and the existing rule name. If a different rule name is specified in the request body, the rule is renamed.
       *
       * @param request UpdateQuotaRoutingRuleRequest
       * @return UpdateQuotaRoutingRuleResponse
       */
      Models::UpdateQuotaRoutingRuleResponse updateQuotaRoutingRule(const string &ruleName, const Models::UpdateQuotaRoutingRuleRequest &request);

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
       * @summary Replaces the policy of a specified tenant role. Set the policy to an empty string or the string {} to clear the policy.
       *
       * @param request UpdateTenantRolePolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTenantRolePolicyResponse
       */
      Models::UpdateTenantRolePolicyResponse updateTenantRolePolicyWithOptions(const string &roleName, const Models::UpdateTenantRolePolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replaces the policy of a specified tenant role. Set the policy to an empty string or the string {} to clear the policy.
       *
       * @param request UpdateTenantRolePolicyRequest
       * @return UpdateTenantRolePolicyResponse
       */
      Models::UpdateTenantRolePolicyResponse updateTenantRolePolicy(const string &roleName, const Models::UpdateTenantRolePolicyRequest &request);

      /**
       * @summary Grants or revokes tenant roles for a specified tenant user. You can specify the roles to grant and revoke in a single call.
       *
       * @param request UpdateTenantRolesToUserRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTenantRolesToUserResponse
       */
      Models::UpdateTenantRolesToUserResponse updateTenantRolesToUserWithOptions(const Models::UpdateTenantRolesToUserRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants or revokes tenant roles for a specified tenant user. You can specify the roles to grant and revoke in a single call.
       *
       * @param request UpdateTenantRolesToUserRequest
       * @return UpdateTenantRolesToUserResponse
       */
      Models::UpdateTenantRolesToUserResponse updateTenantRolesToUser(const Models::UpdateTenantRolesToUserRequest &request);

      /**
       * @summary Enables or disables a setting for a specified tenant and region. You can call GetTenantSetting to query the result.
       *
       * @param request UpdateTenantSettingRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTenantSettingResponse
       */
      Models::UpdateTenantSettingResponse updateTenantSettingWithOptions(const string &key, const Models::UpdateTenantSettingRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables a setting for a specified tenant and region. You can call GetTenantSetting to query the result.
       *
       * @param request UpdateTenantSettingRequest
       * @return UpdateTenantSettingResponse
       */
      Models::UpdateTenantSettingResponse updateTenantSetting(const string &key, const Models::UpdateTenantSettingRequest &request);

      /**
       * @summary Grants or revokes specified tenant roles for a user in the current tenant by account ID. The request parameters list the roles to be granted and revoked separately. If an eligible account has not joined the tenant, the API adds the user first.
       *
       * @param request UpdateTenantUserRolesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTenantUserRolesResponse
       */
      Models::UpdateTenantUserRolesResponse updateTenantUserRolesWithOptions(const Models::UpdateTenantUserRolesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants or revokes specified tenant roles for a user in the current tenant by account ID. The request parameters list the roles to be granted and revoked separately. If an eligible account has not joined the tenant, the API adds the user first.
       *
       * @param request UpdateTenantUserRolesRequest
       * @return UpdateTenantUserRolesResponse
       */
      Models::UpdateTenantUserRolesResponse updateTenantUserRoles(const Models::UpdateTenantUserRolesRequest &request);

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
