// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_OSSSDDP20240222_HPP_
#define ALIBABACLOUD_OSSSDDP20240222_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/OssSddp20240222Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/OssSddp20240222.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Queries the Sensitive Data Discovery and Protection (SDDP) version information of the user.
       *
       * @param request GetSddpVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSddpVersionResponse
       */
      Models::GetSddpVersionResponse getSddpVersionWithOptions(const Models::GetSddpVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Sensitive Data Discovery and Protection (SDDP) version information of the user.
       *
       * @param request GetSddpVersionRequest
       * @return GetSddpVersionResponse
       */
      Models::GetSddpVersionResponse getSddpVersion(const Models::GetSddpVersionRequest &request);

      /**
       * @summary Creates multiple OSS console identification tasks.
       *
       * @param request SddpBatchCreateTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpBatchCreateTasksResponse
       */
      Models::SddpBatchCreateTasksResponse sddpBatchCreateTasksWithOptions(const Models::SddpBatchCreateTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates multiple OSS console identification tasks.
       *
       * @param request SddpBatchCreateTasksRequest
       * @return SddpBatchCreateTasksResponse
       */
      Models::SddpBatchCreateTasksResponse sddpBatchCreateTasks(const Models::SddpBatchCreateTasksRequest &request);

      /**
       * @summary 检查数安服务关联角色
       *
       * @description 角色不存在时 Exists 返回 false。可调用 SddpCreateServiceLinkedRole 创建角色。
       *
       * @param request SddpCheckServiceLinkedRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpCheckServiceLinkedRoleResponse
       */
      Models::SddpCheckServiceLinkedRoleResponse sddpCheckServiceLinkedRoleWithOptions(const Models::SddpCheckServiceLinkedRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 检查数安服务关联角色
       *
       * @description 角色不存在时 Exists 返回 false。可调用 SddpCreateServiceLinkedRole 创建角色。
       *
       * @param request SddpCheckServiceLinkedRoleRequest
       * @return SddpCheckServiceLinkedRoleResponse
       */
      Models::SddpCheckServiceLinkedRoleResponse sddpCheckServiceLinkedRole(const Models::SddpCheckServiceLinkedRoleRequest &request);

      /**
       * @summary Creates a service-linked role for Sensitive Data Discovery and Protection for the current account to allow the service to access authorized OSS resources.
       *
       * @description The caller must have the permissions to create the service-linked role. You can call SddpCheckServiceLinkedRole to check whether the role already exists.
       *
       * @param request SddpCreateServiceLinkedRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpCreateServiceLinkedRoleResponse
       */
      Models::SddpCreateServiceLinkedRoleResponse sddpCreateServiceLinkedRoleWithOptions(const Models::SddpCreateServiceLinkedRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a service-linked role for Sensitive Data Discovery and Protection for the current account to allow the service to access authorized OSS resources.
       *
       * @description The caller must have the permissions to create the service-linked role. You can call SddpCheckServiceLinkedRole to check whether the role already exists.
       *
       * @param request SddpCreateServiceLinkedRoleRequest
       * @return SddpCreateServiceLinkedRoleResponse
       */
      Models::SddpCreateServiceLinkedRoleResponse sddpCreateServiceLinkedRole(const Models::SddpCreateServiceLinkedRoleRequest &request);

      /**
       * @summary Creates a periodic sensitive data identification task for a specified OSS bucket and returns the task ID.
       *
       * @description The scan configuration applies to the bucket specified in the request. If the bucket already has a task of this type, the operation returns the existing task ID. You can call SddpGetTask to query the task, or call SddpModifyTask to modify the scan scope and scheduling configuration.
       *
       * @param request SddpCreateTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpCreateTaskResponse
       */
      Models::SddpCreateTaskResponse sddpCreateTaskWithOptions(const Models::SddpCreateTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a periodic sensitive data identification task for a specified OSS bucket and returns the task ID.
       *
       * @description The scan configuration applies to the bucket specified in the request. If the bucket already has a task of this type, the operation returns the existing task ID. You can call SddpGetTask to query the task, or call SddpModifyTask to modify the scan scope and scheduling configuration.
       *
       * @param request SddpCreateTaskRequest
       * @return SddpCreateTaskResponse
       */
      Models::SddpCreateTaskResponse sddpCreateTask(const Models::SddpCreateTaskRequest &request);

      /**
       * @summary Deletes the periodic recognition task for a specified OSS bucket and revokes the data security authorization for the bucket.
       *
       * @description Deleting a task also clears its associated subtasks and execution records. If the bucket does not have a corresponding task, the API operation still returns a success response. To temporarily stop scheduling, use SddpUpdateTaskStatus.
       *
       * @param request SddpDeleteTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpDeleteTaskResponse
       */
      Models::SddpDeleteTaskResponse sddpDeleteTaskWithOptions(const Models::SddpDeleteTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the periodic recognition task for a specified OSS bucket and revokes the data security authorization for the bucket.
       *
       * @description Deleting a task also clears its associated subtasks and execution records. If the bucket does not have a corresponding task, the API operation still returns a success response. To temporarily stop scheduling, use SddpUpdateTaskStatus.
       *
       * @param request SddpDeleteTaskRequest
       * @return SddpDeleteTaskResponse
       */
      Models::SddpDeleteTaskResponse sddpDeleteTask(const Models::SddpDeleteTaskRequest &request);

      /**
       * @summary Performs an asynchronous commit for sensitive data detection on a specified OSS object, or queries the detection results of a commit by result ID.
       *
       * @description When submitting a task, specify BucketRegionId, BucketName, and ObjectKey, and omit ResultId. Save the returned ResultId and call this operation to query the results by using the same account, region, bucket, and object name. You can continue to query the results when State is PROCESSING, read Result when State is SUCCESS, and read ErrorMessage when State is FAILED. Result status records are retained for 24 hours.
       *
       * @param request SddpDetectOssObjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpDetectOssObjectResponse
       */
      Models::SddpDetectOssObjectResponse sddpDetectOssObjectWithOptions(const Models::SddpDetectOssObjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs an asynchronous commit for sensitive data detection on a specified OSS object, or queries the detection results of a commit by result ID.
       *
       * @description When submitting a task, specify BucketRegionId, BucketName, and ObjectKey, and omit ResultId. Save the returned ResultId and call this operation to query the results by using the same account, region, bucket, and object name. You can continue to query the results when State is PROCESSING, read Result when State is SUCCESS, and read ErrorMessage when State is FAILED. Result status records are retained for 24 hours.
       *
       * @param request SddpDetectOssObjectRequest
       * @return SddpDetectOssObjectResponse
       */
      Models::SddpDetectOssObjectResponse sddpDetectOssObject(const Models::SddpDetectOssObjectRequest &request);

      /**
       * @summary Queries the name and actual region of a specified Object Storage Service (OSS) bucket in the current account.
       *
       * @description This operation queries bucket metadata from OSS by using a service-linked role. Use the returned RegionId to call subsequent recognition task or dashboard operations.
       *
       * @param request SddpGetBucketInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpGetBucketInfoResponse
       */
      Models::SddpGetBucketInfoResponse sddpGetBucketInfoWithOptions(const Models::SddpGetBucketInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the name and actual region of a specified Object Storage Service (OSS) bucket in the current account.
       *
       * @description This operation queries bucket metadata from OSS by using a service-linked role. Use the returned RegionId to call subsequent recognition task or dashboard operations.
       *
       * @param request SddpGetBucketInfoRequest
       * @return SddpGetBucketInfoResponse
       */
      Models::SddpGetBucketInfoResponse sddpGetBucketInfo(const Models::SddpGetBucketInfoRequest &request);

      /**
       * @summary Queries the recognition summary of a specified OSS bucket, including the number of objects, sensitive data, rule hits, model tags, and scan usage.
       *
       * @description Calculated based on the OSS recognition results in the specified region, where each object is subject to the latest recognition result. Usage is calculated in UTC+8, comparing the cumulative total of the current month with the previous full calendar month. The unit of textDetectSize is bytes, and the units of aiTextUsed and aiImageUsed are the number of calls. If available is false, the usage data is temporarily unavailable.
       *
       * @param request SddpGetBucketStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpGetBucketStatisticsResponse
       */
      Models::SddpGetBucketStatisticsResponse sddpGetBucketStatisticsWithOptions(const Models::SddpGetBucketStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the recognition summary of a specified OSS bucket, including the number of objects, sensitive data, rule hits, model tags, and scan usage.
       *
       * @description Calculated based on the OSS recognition results in the specified region, where each object is subject to the latest recognition result. Usage is calculated in UTC+8, comparing the cumulative total of the current month with the previous full calendar month. The unit of textDetectSize is bytes, and the units of aiTextUsed and aiImageUsed are the number of calls. If available is false, the usage data is temporarily unavailable.
       *
       * @param request SddpGetBucketStatisticsRequest
       * @return SddpGetBucketStatisticsResponse
       */
      Models::SddpGetBucketStatisticsResponse sddpGetBucketStatistics(const Models::SddpGetBucketStatisticsRequest &request);

      /**
       * @summary Queries the Object Storage Service (OSS) recognition overview for a specified region under the current account, including asset counts, rule hits, file categorization, trends, and recognition usage.
       *
       * @description Calculates data based on OSS recognition results in the specified region. Each object uses its latest recognition result. The aggregation scope is the specified region. Usage is calculated in UTC+8, comparing the cumulative total of the current month with the previous full calendar month. The unit of textDetectSize is bytes, and the units of aiTextUsed and aiImageUsed are API calls. If available is false, usage data is temporarily unavailable.
       *
       * @param request SddpGetDataDashboardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpGetDataDashboardResponse
       */
      Models::SddpGetDataDashboardResponse sddpGetDataDashboardWithOptions(const Models::SddpGetDataDashboardRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Object Storage Service (OSS) recognition overview for a specified region under the current account, including asset counts, rule hits, file categorization, trends, and recognition usage.
       *
       * @description Calculates data based on OSS recognition results in the specified region. Each object uses its latest recognition result. The aggregation scope is the specified region. Usage is calculated in UTC+8, comparing the cumulative total of the current month with the previous full calendar month. The unit of textDetectSize is bytes, and the units of aiTextUsed and aiImageUsed are API calls. If available is false, usage data is temporarily unavailable.
       *
       * @param request SddpGetDataDashboardRequest
       * @return SddpGetDataDashboardResponse
       */
      Models::SddpGetDataDashboardResponse sddpGetDataDashboard(const Models::SddpGetDataDashboardRequest &request);

      /**
       * @summary Queries the details of rule hits in the latest recognition result of a specified OSS object.
       *
       * @description You can obtain the object name by calling SddpListObjects. This operation reads existing results. To submit a new single-file recognition task, call SddpDetectOssObject.
       *
       * @param request SddpGetObjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpGetObjectResponse
       */
      Models::SddpGetObjectResponse sddpGetObjectWithOptions(const Models::SddpGetObjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of rule hits in the latest recognition result of a specified OSS object.
       *
       * @description You can obtain the object name by calling SddpListObjects. This operation reads existing results. To submit a new single-file recognition task, call SddpDetectOssObject.
       *
       * @param request SddpGetObjectRequest
       * @return SddpGetObjectResponse
       */
      Models::SddpGetObjectResponse sddpGetObject(const Models::SddpGetObjectRequest &request);

      /**
       * @summary Queries the configuration and last run time of a recognition task for a specified OSS bucket.
       *
       * @description Locates a recognition task by region and bucket. If no corresponding task has been created, the task details are empty. If an ID is provided, it must match the task of the specified bucket.
       *
       * @param request SddpGetTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpGetTaskResponse
       */
      Models::SddpGetTaskResponse sddpGetTaskWithOptions(const Models::SddpGetTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration and last run time of a recognition task for a specified OSS bucket.
       *
       * @description Locates a recognition task by region and bucket. If no corresponding task has been created, the task details are empty. If an ID is provided, it must match the task of the specified bucket.
       *
       * @param request SddpGetTaskRequest
       * @return SddpGetTaskResponse
       */
      Models::SddpGetTaskResponse sddpGetTask(const Models::SddpGetTaskRequest &request);

      /**
       * @summary Queries the categories, recognition models, and model switches of the built-in new national standard recognition template for OSS in the current account.
       *
       * @description Returns the categories and recognition models in the built-in OSS template. You can use the model ID to call SddpUpdateTemplateRuleStatus to modify the model switch or the AI recognition switch.
       *
       * @param request SddpGetTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpGetTemplateResponse
       */
      Models::SddpGetTemplateResponse sddpGetTemplateWithOptions(const Models::SddpGetTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the categories, recognition models, and model switches of the built-in new national standard recognition template for OSS in the current account.
       *
       * @description Returns the categories and recognition models in the built-in OSS template. You can use the model ID to call SddpUpdateTemplateRuleStatus to modify the model switch or the AI recognition switch.
       *
       * @param request SddpGetTemplateRequest
       * @return SddpGetTemplateResponse
       */
      Models::SddpGetTemplateResponse sddpGetTemplate(const Models::SddpGetTemplateRequest &request);

      /**
       * @summary Queries OSS buckets that have been synchronized in a specified region by using paging, and filters the results by name and Data Security Center authorization status.
       *
       * @description The authorization status is based on whether a recognition task exists for the bucket. Paused tasks still retain authorization. For newly created buckets, you can call SddpSyncAssets to trigger asset synchronization and then query the synchronized records.
       *
       * @param request SddpListBucketStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpListBucketStatusResponse
       */
      Models::SddpListBucketStatusResponse sddpListBucketStatusWithOptions(const Models::SddpListBucketStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries OSS buckets that have been synchronized in a specified region by using paging, and filters the results by name and Data Security Center authorization status.
       *
       * @description The authorization status is based on whether a recognition task exists for the bucket. Paused tasks still retain authorization. For newly created buckets, you can call SddpSyncAssets to trigger asset synchronization and then query the synchronized records.
       *
       * @param request SddpListBucketStatusRequest
       * @return SddpListBucketStatusResponse
       */
      Models::SddpListBucketStatusResponse sddpListBucketStatus(const Models::SddpListBucketStatusRequest &request);

      /**
       * @summary 查询 OSS 地域识别看板：listBuckets
       *
       * @description 根据指定地域的 OSS 识别结果计算，每个对象以最新一次识别结果为准。筛选在按 Bucket 聚合之后应用。分页偏移量（CurrentPage 减 1 后乘以 PageSize）不得超过 1000000。
       *
       * @param request SddpListDashboardBucketsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpListDashboardBucketsResponse
       */
      Models::SddpListDashboardBucketsResponse sddpListDashboardBucketsWithOptions(const Models::SddpListDashboardBucketsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询 OSS 地域识别看板：listBuckets
       *
       * @description 根据指定地域的 OSS 识别结果计算，每个对象以最新一次识别结果为准。筛选在按 Bucket 聚合之后应用。分页偏移量（CurrentPage 减 1 后乘以 PageSize）不得超过 1000000。
       *
       * @param request SddpListDashboardBucketsRequest
       * @return SddpListDashboardBucketsResponse
       */
      Models::SddpListDashboardBucketsResponse sddpListDashboardBuckets(const Models::SddpListDashboardBucketsRequest &request);

      /**
       * @summary 查询 OSS 地域识别看板：listFileCategories
       *
       * @description 将返回的 Code 用作 SddpListObjects 的 FileCategoryCode，可按文件分类筛选对象。
       *
       * @param request SddpListFileCategoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpListFileCategoriesResponse
       */
      Models::SddpListFileCategoriesResponse sddpListFileCategoriesWithOptions(const Models::SddpListFileCategoriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询 OSS 地域识别看板：listFileCategories
       *
       * @description 将返回的 Code 用作 SddpListObjects 的 FileCategoryCode，可按文件分类筛选对象。
       *
       * @param request SddpListFileCategoriesRequest
       * @return SddpListFileCategoriesResponse
       */
      Models::SddpListFileCategoriesResponse sddpListFileCategories(const Models::SddpListFileCategoriesRequest &request);

      /**
       * @summary Performs a paged query on the object recognition results of a specified Object Storage Service (OSS) bucket, supporting paging and filtering by object name, risk level, rule, or file categorization.
       *
       * @description The results are calculated based on the OSS recognition results in the specified region. Each object is subject to its latest recognition result. If no sort field is specified, the results are sorted in descending order of scan time, and objects with the same scan time are sorted in ascending order of object name. If Truncated is true, you can add 1 to CurrentPage to query the next page. The pagination offset, which is calculated by subtracting 1 from CurrentPage and then multiplying the result by PageSize, cannot exceed 1,000,000.
       *
       * @param request SddpListObjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpListObjectsResponse
       */
      Models::SddpListObjectsResponse sddpListObjectsWithOptions(const Models::SddpListObjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on the object recognition results of a specified Object Storage Service (OSS) bucket, supporting paging and filtering by object name, risk level, rule, or file categorization.
       *
       * @description The results are calculated based on the OSS recognition results in the specified region. Each object is subject to its latest recognition result. If no sort field is specified, the results are sorted in descending order of scan time, and objects with the same scan time are sorted in ascending order of object name. If Truncated is true, you can add 1 to CurrentPage to query the next page. The pagination offset, which is calculated by subtracting 1 from CurrentPage and then multiplying the result by PageSize, cannot exceed 1,000,000.
       *
       * @param request SddpListObjectsRequest
       * @return SddpListObjectsResponse
       */
      Models::SddpListObjectsResponse sddpListObjects(const Models::SddpListObjectsRequest &request);

      /**
       * @summary Queries the regions where OSS assets of the current account are synchronized and the number of buckets in each region.
       *
       * @description The results are sorted in descending order of the number of buckets. If the number of buckets is the same, the results are sorted in ascending order of region ID. Regions that are not synchronized to asset records do not appear in the results.
       *
       * @param request SddpListRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpListRegionResponse
       */
      Models::SddpListRegionResponse sddpListRegionWithOptions(const Models::SddpListRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions where OSS assets of the current account are synchronized and the number of buckets in each region.
       *
       * @description The results are sorted in descending order of the number of buckets. If the number of buckets is the same, the results are sorted in ascending order of region ID. Regions that are not synchronized to asset records do not appear in the results.
       *
       * @param request SddpListRegionRequest
       * @return SddpListRegionResponse
       */
      Models::SddpListRegionResponse sddpListRegion(const Models::SddpListRegionRequest &request);

      /**
       * @summary Performs a paging query of Object Storage Service (OSS) epoch identification nodes in a specified region and allows filtering by node name.
       *
       * @param request SddpListTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpListTasksResponse
       */
      Models::SddpListTasksResponse sddpListTasksWithOptions(const Models::SddpListTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query of Object Storage Service (OSS) epoch identification nodes in a specified region and allows filtering by node name.
       *
       * @param request SddpListTasksRequest
       * @return SddpListTasksResponse
       */
      Models::SddpListTasksResponse sddpListTasks(const Models::SddpListTasksRequest &request);

      /**
       * @summary Modifies the periodic identification task of a specified OSS bucket, including the scheduling cycle, scan scope, and scan concurrency.
       *
       * @description The bucket must already have an identification task. The request must include the complete periodic configuration and scan scope. To pause or resume the task, call SddpUpdateTaskStatus.
       *
       * @param request SddpModifyTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpModifyTaskResponse
       */
      Models::SddpModifyTaskResponse sddpModifyTaskWithOptions(const Models::SddpModifyTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the periodic identification task of a specified OSS bucket, including the scheduling cycle, scan scope, and scan concurrency.
       *
       * @description The bucket must already have an identification task. The request must include the complete periodic configuration and scan scope. To pause or resume the task, call SddpUpdateTaskStatus.
       *
       * @param request SddpModifyTaskRequest
       * @return SddpModifyTaskResponse
       */
      Models::SddpModifyTaskResponse sddpModifyTask(const Models::SddpModifyTaskRequest &request);

      /**
       * @summary Asynchronously triggers the synchronization of Object Storage Service (OSS) bucket assets for the current account. After the request is accepted, you can query the synchronized asset records.
       *
       * @description Accepted indicates that the synchronization request is accepted. You can call SddpListRegion to view the regions of existing assets and then call SddpListBucketStatus to query the buckets in each region.
       *
       * @param request SddpSyncAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpSyncAssetsResponse
       */
      Models::SddpSyncAssetsResponse sddpSyncAssetsWithOptions(const Models::SddpSyncAssetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Asynchronously triggers the synchronization of Object Storage Service (OSS) bucket assets for the current account. After the request is accepted, you can query the synchronized asset records.
       *
       * @description Accepted indicates that the synchronization request is accepted. You can call SddpListRegion to view the regions of existing assets and then call SddpListBucketStatus to query the buckets in each region.
       *
       * @param request SddpSyncAssetsRequest
       * @return SddpSyncAssetsResponse
       */
      Models::SddpSyncAssetsResponse sddpSyncAssets(const Models::SddpSyncAssetsRequest &request);

      /**
       * @summary Pauses or resumes the periodic recognition task for a specified OSS bucket.
       *
       * @description Pausing prevents subsequent periodic scheduling and stops subtasks that are still being created or running. After resumption, subsequent tasks continue to be scheduled based on the original cycle.
       *
       * @param request SddpUpdateTaskStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpUpdateTaskStatusResponse
       */
      Models::SddpUpdateTaskStatusResponse sddpUpdateTaskStatusWithOptions(const Models::SddpUpdateTaskStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses or resumes the periodic recognition task for a specified OSS bucket.
       *
       * @description Pausing prevents subsequent periodic scheduling and stops subtasks that are still being created or running. After resumption, subsequent tasks continue to be scheduled based on the original cycle.
       *
       * @param request SddpUpdateTaskStatusRequest
       * @return SddpUpdateTaskStatusResponse
       */
      Models::SddpUpdateTaskStatusResponse sddpUpdateTaskStatus(const Models::SddpUpdateTaskStatusRequest &request);

      /**
       * @summary Modifies the model switch or AI recognition switch for a specified recognition model in the built-in new national standard template for OSS for the current account.
       *
       * @description Use SddpGetTemplate to obtain the model ID whose CategoryType is 1. Specify at least one of Status and LlmStatus. If you specify only one of them, the other switch retains its existing settings.
       *
       * @param request SddpUpdateTemplateRuleStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpUpdateTemplateRuleStatusResponse
       */
      Models::SddpUpdateTemplateRuleStatusResponse sddpUpdateTemplateRuleStatusWithOptions(const Models::SddpUpdateTemplateRuleStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the model switch or AI recognition switch for a specified recognition model in the built-in new national standard template for OSS for the current account.
       *
       * @description Use SddpGetTemplate to obtain the model ID whose CategoryType is 1. Specify at least one of Status and LlmStatus. If you specify only one of them, the other switch retains its existing settings.
       *
       * @param request SddpUpdateTemplateRuleStatusRequest
       * @return SddpUpdateTemplateRuleStatusResponse
       */
      Models::SddpUpdateTemplateRuleStatusResponse sddpUpdateTemplateRuleStatus(const Models::SddpUpdateTemplateRuleStatusRequest &request);

      /**
       * @summary Upgrades the Sensitive Data Discovery and Protection (SDDP) version.
       *
       * @param request UpgradeSddpVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeSddpVersionResponse
       */
      Models::UpgradeSddpVersionResponse upgradeSddpVersionWithOptions(const Models::UpgradeSddpVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the Sensitive Data Discovery and Protection (SDDP) version.
       *
       * @param request UpgradeSddpVersionRequest
       * @return UpgradeSddpVersionResponse
       */
      Models::UpgradeSddpVersionResponse upgradeSddpVersion(const Models::UpgradeSddpVersionRequest &request);
  };
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
