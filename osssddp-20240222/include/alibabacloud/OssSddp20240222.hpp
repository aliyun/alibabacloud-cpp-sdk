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
       * @summary Queries the version information of Sensitive Data Discovery and Protection (SDDP).
       *
       * @param request GetSddpVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSddpVersionResponse
       */
      Models::GetSddpVersionResponse getSddpVersionWithOptions(const Models::GetSddpVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the version information of Sensitive Data Discovery and Protection (SDDP).
       *
       * @param request GetSddpVersionRequest
       * @return GetSddpVersionResponse
       */
      Models::GetSddpVersionResponse getSddpVersion(const Models::GetSddpVersionRequest &request);

      /**
       * @summary Creates multiple OSS console recognition tasks.
       *
       * @param request SddpBatchCreateTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpBatchCreateTasksResponse
       */
      Models::SddpBatchCreateTasksResponse sddpBatchCreateTasksWithOptions(const Models::SddpBatchCreateTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates multiple OSS console recognition tasks.
       *
       * @param request SddpBatchCreateTasksRequest
       * @return SddpBatchCreateTasksResponse
       */
      Models::SddpBatchCreateTasksResponse sddpBatchCreateTasks(const Models::SddpBatchCreateTasksRequest &request);

      /**
       * @summary Checks whether a service-linked role for Sensitive Data Discovery and Protection has been created for the current account.
       *
       * @description If the role does not exist, Exists returns false. Call SddpCreateServiceLinkedRole to create the role.
       *
       * @param request SddpCheckServiceLinkedRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpCheckServiceLinkedRoleResponse
       */
      Models::SddpCheckServiceLinkedRoleResponse sddpCheckServiceLinkedRoleWithOptions(const Models::SddpCheckServiceLinkedRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a service-linked role for Sensitive Data Discovery and Protection has been created for the current account.
       *
       * @description If the role does not exist, Exists returns false. Call SddpCreateServiceLinkedRole to create the role.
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
       * @summary Creates a periodic sensitive data detection task for a specified OSS bucket and returns the task ID.
       *
       * @description The scan configuration applies to the bucket specified in the request. If the bucket already has a task of this type, the operation returns the existing task ID. You can call SddpGetTask to query the task or call SddpModifyTask to modify the scan scope and scheduling configuration.
       *
       * @param request SddpCreateTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpCreateTaskResponse
       */
      Models::SddpCreateTaskResponse sddpCreateTaskWithOptions(const Models::SddpCreateTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a periodic sensitive data detection task for a specified OSS bucket and returns the task ID.
       *
       * @description The scan configuration applies to the bucket specified in the request. If the bucket already has a task of this type, the operation returns the existing task ID. You can call SddpGetTask to query the task or call SddpModifyTask to modify the scan scope and scheduling configuration.
       *
       * @param request SddpCreateTaskRequest
       * @return SddpCreateTaskResponse
       */
      Models::SddpCreateTaskResponse sddpCreateTask(const Models::SddpCreateTaskRequest &request);

      /**
       * @summary Deletes the periodic recognition task for a specified OSS bucket and revokes the data security authorization for the bucket.
       *
       * @description Deleting a task also clears associated subtasks and execution records. If the bucket does not have a corresponding task, the API operation still returns a success response. To temporarily suspend scheduling, use SddpUpdateTaskStatus.
       *
       * @param request SddpDeleteTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpDeleteTaskResponse
       */
      Models::SddpDeleteTaskResponse sddpDeleteTaskWithOptions(const Models::SddpDeleteTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the periodic recognition task for a specified OSS bucket and revokes the data security authorization for the bucket.
       *
       * @description Deleting a task also clears associated subtasks and execution records. If the bucket does not have a corresponding task, the API operation still returns a success response. To temporarily suspend scheduling, use SddpUpdateTaskStatus.
       *
       * @param request SddpDeleteTaskRequest
       * @return SddpDeleteTaskResponse
       */
      Models::SddpDeleteTaskResponse sddpDeleteTask(const Models::SddpDeleteTaskRequest &request);

      /**
       * @summary Initiates an asynchronous commit for sensitive data recognition on a specified OSS object, or queries the recognition results of a previous commit by result ID.
       *
       * @description When submitting a task, specify BucketRegionId, BucketName, and ObjectKey, and omit ResultId. Save the returned ResultId and call this operation to query the results by using the same account, region, bucket, and object name. You can continue to query the results when State is PROCESSING, read Result when State is SUCCESS, and read ErrorMessage when State is FAILED. Result status records are retained for 24 hours.
       *
       * @param request SddpDetectOssObjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpDetectOssObjectResponse
       */
      Models::SddpDetectOssObjectResponse sddpDetectOssObjectWithOptions(const Models::SddpDetectOssObjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates an asynchronous commit for sensitive data recognition on a specified OSS object, or queries the recognition results of a previous commit by result ID.
       *
       * @description When submitting a task, specify BucketRegionId, BucketName, and ObjectKey, and omit ResultId. Save the returned ResultId and call this operation to query the results by using the same account, region, bucket, and object name. You can continue to query the results when State is PROCESSING, read Result when State is SUCCESS, and read ErrorMessage when State is FAILED. Result status records are retained for 24 hours.
       *
       * @param request SddpDetectOssObjectRequest
       * @return SddpDetectOssObjectResponse
       */
      Models::SddpDetectOssObjectResponse sddpDetectOssObject(const Models::SddpDetectOssObjectRequest &request);

      /**
       * @summary Queries the name and actual region of a specified OSS bucket in the current account.
       *
       * @description This operation queries bucket metadata from OSS by using a service-linked role. Use the returned RegionId to call subsequent recognition tasks or dashboard operations.
       *
       * @param request SddpGetBucketInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpGetBucketInfoResponse
       */
      Models::SddpGetBucketInfoResponse sddpGetBucketInfoWithOptions(const Models::SddpGetBucketInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the name and actual region of a specified OSS bucket in the current account.
       *
       * @description This operation queries bucket metadata from OSS by using a service-linked role. Use the returned RegionId to call subsequent recognition tasks or dashboard operations.
       *
       * @param request SddpGetBucketInfoRequest
       * @return SddpGetBucketInfoResponse
       */
      Models::SddpGetBucketInfoResponse sddpGetBucketInfo(const Models::SddpGetBucketInfoRequest &request);

      /**
       * @summary Queries the recognition summary of a specified OSS bucket, including the number of objects, sensitive data, rule hits, model tags, and scan usage.
       *
       * @description Calculated based on the OSS recognition results in the specified region, where each object is subject to its latest recognition result. Usage is calculated in UTC+8, comparing the cumulative usage of the current month with that of the previous full calendar month. The unit of textDetectSize is bytes, and the units of aiTextUsed and aiImageUsed are the number of calls. If available is false, the usage data is temporarily unavailable.
       *
       * @param request SddpGetBucketStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpGetBucketStatisticsResponse
       */
      Models::SddpGetBucketStatisticsResponse sddpGetBucketStatisticsWithOptions(const Models::SddpGetBucketStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the recognition summary of a specified OSS bucket, including the number of objects, sensitive data, rule hits, model tags, and scan usage.
       *
       * @description Calculated based on the OSS recognition results in the specified region, where each object is subject to its latest recognition result. Usage is calculated in UTC+8, comparing the cumulative usage of the current month with that of the previous full calendar month. The unit of textDetectSize is bytes, and the units of aiTextUsed and aiImageUsed are the number of calls. If available is false, the usage data is temporarily unavailable.
       *
       * @param request SddpGetBucketStatisticsRequest
       * @return SddpGetBucketStatisticsResponse
       */
      Models::SddpGetBucketStatisticsResponse sddpGetBucketStatistics(const Models::SddpGetBucketStatisticsRequest &request);

      /**
       * @summary Queries the OSS recognition overview for a specified region of the current account, including asset counts, rule hits, file categorization, trends, and recognition usage.
       *
       * @description Calculates data based on OSS recognition results in the specified region. Each object is evaluated based on its latest recognition result. The aggregation scope is the specified region. Usage is calculated in UTC+8, comparing the cumulative usage of the current month with that of the previous full calendar month. The unit of textDetectSize is bytes. The units of aiTextUsed and aiImageUsed are API calls. If available is false, usage data is temporarily unavailable.
       *
       * @param request SddpGetDataDashboardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpGetDataDashboardResponse
       */
      Models::SddpGetDataDashboardResponse sddpGetDataDashboardWithOptions(const Models::SddpGetDataDashboardRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the OSS recognition overview for a specified region of the current account, including asset counts, rule hits, file categorization, trends, and recognition usage.
       *
       * @description Calculates data based on OSS recognition results in the specified region. Each object is evaluated based on its latest recognition result. The aggregation scope is the specified region. Usage is calculated in UTC+8, comparing the cumulative usage of the current month with that of the previous full calendar month. The unit of textDetectSize is bytes. The units of aiTextUsed and aiImageUsed are API calls. If available is false, usage data is temporarily unavailable.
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
       * @description Locates a recognition task by region and bucket. If no corresponding task is created, the task details are empty. If an ID is provided, it must match the task of the specified bucket.
       *
       * @param request SddpGetTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpGetTaskResponse
       */
      Models::SddpGetTaskResponse sddpGetTaskWithOptions(const Models::SddpGetTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration and last run time of a recognition task for a specified OSS bucket.
       *
       * @description Locates a recognition task by region and bucket. If no corresponding task is created, the task details are empty. If an ID is provided, it must match the task of the specified bucket.
       *
       * @param request SddpGetTaskRequest
       * @return SddpGetTaskResponse
       */
      Models::SddpGetTaskResponse sddpGetTask(const Models::SddpGetTaskRequest &request);

      /**
       * @summary Queries the categories, recognition models, and model switches of the built-in new national standard recognition template for OSS for the current account.
       *
       * @description Returns the categories and recognition models in the fixed OSS template. You can call SddpUpdateTemplateRuleStatus by using a model ID to modify the model switch or the AI recognition switch.
       *
       * @param request SddpGetTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpGetTemplateResponse
       */
      Models::SddpGetTemplateResponse sddpGetTemplateWithOptions(const Models::SddpGetTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the categories, recognition models, and model switches of the built-in new national standard recognition template for OSS for the current account.
       *
       * @description Returns the categories and recognition models in the fixed OSS template. You can call SddpUpdateTemplateRuleStatus by using a model ID to modify the model switch or the AI recognition switch.
       *
       * @param request SddpGetTemplateRequest
       * @return SddpGetTemplateResponse
       */
      Models::SddpGetTemplateResponse sddpGetTemplate(const Models::SddpGetTemplateRequest &request);

      /**
       * @summary Performs a paging query of OSS buckets that have been synchronized in a specified region and filters the results by name and Data Security Center authorization status.
       *
       * @description The authorization status is based on whether an OSS identification task exists for the bucket. Paused tasks still retain authorization. For newly created buckets, you can call SddpSyncAssets to trigger asset synchronization and then query the synchronized records.
       *
       * @param request SddpListBucketStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpListBucketStatusResponse
       */
      Models::SddpListBucketStatusResponse sddpListBucketStatusWithOptions(const Models::SddpListBucketStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query of OSS buckets that have been synchronized in a specified region and filters the results by name and Data Security Center authorization status.
       *
       * @description The authorization status is based on whether an OSS identification task exists for the bucket. Paused tasks still retain authorization. For newly created buckets, you can call SddpSyncAssets to trigger asset synchronization and then query the synchronized records.
       *
       * @param request SddpListBucketStatusRequest
       * @return SddpListBucketStatusResponse
       */
      Models::SddpListBucketStatusResponse sddpListBucketStatus(const Models::SddpListBucketStatusRequest &request);

      /**
       * @summary Performs a paging query to retrieve OSS buckets that have recognition results in a specified region, including the number of objects, the highest risk level, and the latest scan time.
       *
       * @description Calculates based on the OSS recognition results in the specified region. Each object is subject to its latest recognition result. Filters are applied after aggregation by bucket. The pagination offset, which is calculated by subtracting 1 from CurrentPage and then multiplying by PageSize, must not exceed 1,000,000.
       *
       * @param request SddpListDashboardBucketsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpListDashboardBucketsResponse
       */
      Models::SddpListDashboardBucketsResponse sddpListDashboardBucketsWithOptions(const Models::SddpListDashboardBucketsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to retrieve OSS buckets that have recognition results in a specified region, including the number of objects, the highest risk level, and the latest scan time.
       *
       * @description Calculates based on the OSS recognition results in the specified region. Each object is subject to its latest recognition result. Filters are applied after aggregation by bucket. The pagination offset, which is calculated by subtracting 1 from CurrentPage and then multiplying by PageSize, must not exceed 1,000,000.
       *
       * @param request SddpListDashboardBucketsRequest
       * @return SddpListDashboardBucketsResponse
       */
      Models::SddpListDashboardBucketsResponse sddpListDashboardBuckets(const Models::SddpListDashboardBucketsRequest &request);

      /**
       * @summary Queries the file category codes and names that can be used to filter OSS object recognition results.
       *
       * @description Use the returned Code as the FileCategoryCode for SddpListObjects to filter objects by file category.
       *
       * @param request SddpListFileCategoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpListFileCategoriesResponse
       */
      Models::SddpListFileCategoriesResponse sddpListFileCategoriesWithOptions(const Models::SddpListFileCategoriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the file category codes and names that can be used to filter OSS object recognition results.
       *
       * @description Use the returned Code as the FileCategoryCode for SddpListObjects to filter objects by file category.
       *
       * @param request SddpListFileCategoriesRequest
       * @return SddpListFileCategoriesResponse
       */
      Models::SddpListFileCategoriesResponse sddpListFileCategories(const Models::SddpListFileCategoriesRequest &request);

      /**
       * @summary Performs a paged query on the object recognition results of a specified Object Storage Service (OSS) bucket. Supports paging. You can filter the results by object name, risk level, rule, or file categorization.
       *
       * @description The results are calculated based on the OSS recognition results in the specified region. For each object, the latest recognition result prevails. If no sort field is specified, the results are sorted in descending order by scan time. Objects with the same scan time are sorted in ascending order by object name. If Truncated is true, you can add 1 to CurrentPage to query the next page. The pagination offset, which is calculated by subtracting 1 from CurrentPage and then multiplying the result by PageSize, must not exceed 1,000,000.
       *
       * @param request SddpListObjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpListObjectsResponse
       */
      Models::SddpListObjectsResponse sddpListObjectsWithOptions(const Models::SddpListObjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on the object recognition results of a specified Object Storage Service (OSS) bucket. Supports paging. You can filter the results by object name, risk level, rule, or file categorization.
       *
       * @description The results are calculated based on the OSS recognition results in the specified region. For each object, the latest recognition result prevails. If no sort field is specified, the results are sorted in descending order by scan time. Objects with the same scan time are sorted in ascending order by object name. If Truncated is true, you can add 1 to CurrentPage to query the next page. The pagination offset, which is calculated by subtracting 1 from CurrentPage and then multiplying the result by PageSize, must not exceed 1,000,000.
       *
       * @param request SddpListObjectsRequest
       * @return SddpListObjectsResponse
       */
      Models::SddpListObjectsResponse sddpListObjects(const Models::SddpListObjectsRequest &request);

      /**
       * @summary Queries the regions where OSS assets of the current account are synchronized, and the number of buckets in each region.
       *
       * @description Results are sorted in descending order by bucket count. If the bucket count is the same, results are sorted in ascending order by region ID. Regions without synchronized asset records are not included in the results.
       *
       * @param request SddpListRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpListRegionResponse
       */
      Models::SddpListRegionResponse sddpListRegionWithOptions(const Models::SddpListRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions where OSS assets of the current account are synchronized, and the number of buckets in each region.
       *
       * @description Results are sorted in descending order by bucket count. If the bucket count is the same, results are sorted in ascending order by region ID. Regions without synchronized asset records are not included in the results.
       *
       * @param request SddpListRegionRequest
       * @return SddpListRegionResponse
       */
      Models::SddpListRegionResponse sddpListRegion(const Models::SddpListRegionRequest &request);

      /**
       * @summary Queries OSS epoch identification nodes in a specified region by paging. You can filter the results by node name.
       *
       * @param request SddpListTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpListTasksResponse
       */
      Models::SddpListTasksResponse sddpListTasksWithOptions(const Models::SddpListTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries OSS epoch identification nodes in a specified region by paging. You can filter the results by node name.
       *
       * @param request SddpListTasksRequest
       * @return SddpListTasksResponse
       */
      Models::SddpListTasksResponse sddpListTasks(const Models::SddpListTasksRequest &request);

      /**
       * @summary Modifies the periodic identification task for a specified OSS bucket, including the scheduling cycle, scan scope, and scan concurrency.
       *
       * @description The bucket must have an existing identification task. The request must include the complete periodic configuration and scan scope. To pause or resume the task, call SddpUpdateTaskStatus.
       *
       * @param request SddpModifyTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpModifyTaskResponse
       */
      Models::SddpModifyTaskResponse sddpModifyTaskWithOptions(const Models::SddpModifyTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the periodic identification task for a specified OSS bucket, including the scheduling cycle, scan scope, and scan concurrency.
       *
       * @description The bucket must have an existing identification task. The request must include the complete periodic configuration and scan scope. To pause or resume the task, call SddpUpdateTaskStatus.
       *
       * @param request SddpModifyTaskRequest
       * @return SddpModifyTaskResponse
       */
      Models::SddpModifyTaskResponse sddpModifyTask(const Models::SddpModifyTaskRequest &request);

      /**
       * @summary Triggers asynchronous OSS bucket asset synchronization for the current account. You can query the synchronized asset records after the request is accepted.
       *
       * @description Accepted indicates that the synchronization request is accepted. You can call SddpListRegion to view the regions of existing assets, and then call SddpListBucketStatus to query the buckets in each region.
       *
       * @param request SddpSyncAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpSyncAssetsResponse
       */
      Models::SddpSyncAssetsResponse sddpSyncAssetsWithOptions(const Models::SddpSyncAssetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers asynchronous OSS bucket asset synchronization for the current account. You can query the synchronized asset records after the request is accepted.
       *
       * @description Accepted indicates that the synchronization request is accepted. You can call SddpListRegion to view the regions of existing assets, and then call SddpListBucketStatus to query the buckets in each region.
       *
       * @param request SddpSyncAssetsRequest
       * @return SddpSyncAssetsResponse
       */
      Models::SddpSyncAssetsResponse sddpSyncAssets(const Models::SddpSyncAssetsRequest &request);

      /**
       * @summary Pauses or resumes the periodic recognition task for a specified OSS bucket.
       *
       * @description Pausing prevents subsequent periodic runs and stops subtasks that are still being created or running. After resumption, subsequent tasks continue to be scheduled based on the original cycle.
       *
       * @param request SddpUpdateTaskStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpUpdateTaskStatusResponse
       */
      Models::SddpUpdateTaskStatusResponse sddpUpdateTaskStatusWithOptions(const Models::SddpUpdateTaskStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses or resumes the periodic recognition task for a specified OSS bucket.
       *
       * @description Pausing prevents subsequent periodic runs and stops subtasks that are still being created or running. After resumption, subsequent tasks continue to be scheduled based on the original cycle.
       *
       * @param request SddpUpdateTaskStatusRequest
       * @return SddpUpdateTaskStatusResponse
       */
      Models::SddpUpdateTaskStatusResponse sddpUpdateTaskStatus(const Models::SddpUpdateTaskStatusRequest &request);

      /**
       * @summary Modifies the model switch or AI recognition switch for a specified recognition model in the built-in new national standard template for OSS for the current account.
       *
       * @description Call SddpGetTemplate to obtain the model ID whose CategoryType is 1. You must specify at least one of Status and LlmStatus. If you specify only one of them, the other switch retains its existing setting.
       *
       * @param request SddpUpdateTemplateRuleStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SddpUpdateTemplateRuleStatusResponse
       */
      Models::SddpUpdateTemplateRuleStatusResponse sddpUpdateTemplateRuleStatusWithOptions(const Models::SddpUpdateTemplateRuleStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the model switch or AI recognition switch for a specified recognition model in the built-in new national standard template for OSS for the current account.
       *
       * @description Call SddpGetTemplate to obtain the model ID whose CategoryType is 1. You must specify at least one of Status and LlmStatus. If you specify only one of them, the other switch retains its existing setting.
       *
       * @param request SddpUpdateTemplateRuleStatusRequest
       * @return SddpUpdateTemplateRuleStatusResponse
       */
      Models::SddpUpdateTemplateRuleStatusResponse sddpUpdateTemplateRuleStatus(const Models::SddpUpdateTemplateRuleStatusRequest &request);

      /**
       * @summary Upgrades the Sensitive Data Protection version.
       *
       * @param request UpgradeSddpVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeSddpVersionResponse
       */
      Models::UpgradeSddpVersionResponse upgradeSddpVersionWithOptions(const Models::UpgradeSddpVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the Sensitive Data Protection version.
       *
       * @param request UpgradeSddpVersionRequest
       * @return UpgradeSddpVersionResponse
       */
      Models::UpgradeSddpVersionResponse upgradeSddpVersion(const Models::UpgradeSddpVersionRequest &request);
  };
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
