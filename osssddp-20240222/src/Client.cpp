#include <darabonba/Core.hpp>
#include <alibabacloud/OssSddp20240222.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::OssSddp20240222::Models;
namespace AlibabaCloud
{
namespace OssSddp20240222
{

AlibabaCloud::OssSddp20240222::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "OssSddp";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("osssddp", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
}


string Client::getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint) {
  if (!Darabonba::isNull(endpoint)) {
    return endpoint;
  }

  if (!Darabonba::isNull(endpointMap) && !Darabonba::isNull(endpointMap.at(regionId))) {
    return endpointMap.at(regionId);
  }

  return Utils::Utils::getEndpointRules(productId, regionId, endpointRule, network, suffix);
}

/**
 * @summary Queries the version information of Sensitive Data Discovery and Protection (SDDP).
 *
 * @param request GetSddpVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSddpVersionResponse
 */
GetSddpVersionResponse Client::getSddpVersionWithOptions(const GetSddpVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSddpVersion"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSddpVersionResponse>();
}

/**
 * @summary Queries the version information of Sensitive Data Discovery and Protection (SDDP).
 *
 * @param request GetSddpVersionRequest
 * @return GetSddpVersionResponse
 */
GetSddpVersionResponse Client::getSddpVersion(const GetSddpVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSddpVersionWithOptions(request, runtime);
}

/**
 * @summary Creates multiple OSS console recognition tasks.
 *
 * @param request SddpBatchCreateTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpBatchCreateTasksResponse
 */
SddpBatchCreateTasksResponse Client::sddpBatchCreateTasksWithOptions(const SddpBatchCreateTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketList()) {
    query["BucketList"] = request.getBucketList();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasConcurrency()) {
    query["Concurrency"] = request.getConcurrency();
  }

  if (!!request.hasIncrementScan()) {
    query["IncrementScan"] = request.getIncrementScan();
  }

  if (!!request.hasInstantlyScan()) {
    query["InstantlyScan"] = request.getInstantlyScan();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasScanPeriodConfig()) {
    query["ScanPeriodConfig"] = request.getScanPeriodConfig();
  }

  if (!!request.hasUnStructIdentifyRange()) {
    query["UnStructIdentifyRange"] = request.getUnStructIdentifyRange();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpBatchCreateTasks"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpBatchCreateTasksResponse>();
}

/**
 * @summary Creates multiple OSS console recognition tasks.
 *
 * @param request SddpBatchCreateTasksRequest
 * @return SddpBatchCreateTasksResponse
 */
SddpBatchCreateTasksResponse Client::sddpBatchCreateTasks(const SddpBatchCreateTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpBatchCreateTasksWithOptions(request, runtime);
}

/**
 * @summary Checks whether a service-linked role for Sensitive Data Discovery and Protection has been created for the current account.
 *
 * @description If the role does not exist, Exists returns false. Call SddpCreateServiceLinkedRole to create the role.
 *
 * @param request SddpCheckServiceLinkedRoleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpCheckServiceLinkedRoleResponse
 */
SddpCheckServiceLinkedRoleResponse Client::sddpCheckServiceLinkedRoleWithOptions(const SddpCheckServiceLinkedRoleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpCheckServiceLinkedRole"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpCheckServiceLinkedRoleResponse>();
}

/**
 * @summary Checks whether a service-linked role for Sensitive Data Discovery and Protection has been created for the current account.
 *
 * @description If the role does not exist, Exists returns false. Call SddpCreateServiceLinkedRole to create the role.
 *
 * @param request SddpCheckServiceLinkedRoleRequest
 * @return SddpCheckServiceLinkedRoleResponse
 */
SddpCheckServiceLinkedRoleResponse Client::sddpCheckServiceLinkedRole(const SddpCheckServiceLinkedRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpCheckServiceLinkedRoleWithOptions(request, runtime);
}

/**
 * @summary Creates a service-linked role for Sensitive Data Discovery and Protection for the current account to allow the service to access authorized OSS resources.
 *
 * @description The caller must have the permissions to create the service-linked role. You can call SddpCheckServiceLinkedRole to check whether the role already exists.
 *
 * @param request SddpCreateServiceLinkedRoleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpCreateServiceLinkedRoleResponse
 */
SddpCreateServiceLinkedRoleResponse Client::sddpCreateServiceLinkedRoleWithOptions(const SddpCreateServiceLinkedRoleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpCreateServiceLinkedRole"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpCreateServiceLinkedRoleResponse>();
}

/**
 * @summary Creates a service-linked role for Sensitive Data Discovery and Protection for the current account to allow the service to access authorized OSS resources.
 *
 * @description The caller must have the permissions to create the service-linked role. You can call SddpCheckServiceLinkedRole to check whether the role already exists.
 *
 * @param request SddpCreateServiceLinkedRoleRequest
 * @return SddpCreateServiceLinkedRoleResponse
 */
SddpCreateServiceLinkedRoleResponse Client::sddpCreateServiceLinkedRole(const SddpCreateServiceLinkedRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpCreateServiceLinkedRoleWithOptions(request, runtime);
}

/**
 * @summary Creates a periodic sensitive data detection task for a specified OSS bucket and returns the task ID.
 *
 * @description The scan configuration applies to the bucket specified in the request. If the bucket already has a task of this type, the operation returns the existing task ID. You can call SddpGetTask to query the task or call SddpModifyTask to modify the scan scope and scheduling configuration.
 *
 * @param request SddpCreateTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpCreateTaskResponse
 */
SddpCreateTaskResponse Client::sddpCreateTaskWithOptions(const SddpCreateTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasConcurrency()) {
    query["Concurrency"] = request.getConcurrency();
  }

  if (!!request.hasIncrementScan()) {
    query["IncrementScan"] = request.getIncrementScan();
  }

  if (!!request.hasInstantlyScan()) {
    query["InstantlyScan"] = request.getInstantlyScan();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasScanPeriodConfig()) {
    query["ScanPeriodConfig"] = request.getScanPeriodConfig();
  }

  if (!!request.hasUnStructIdentifyRange()) {
    query["UnStructIdentifyRange"] = request.getUnStructIdentifyRange();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpCreateTask"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpCreateTaskResponse>();
}

/**
 * @summary Creates a periodic sensitive data detection task for a specified OSS bucket and returns the task ID.
 *
 * @description The scan configuration applies to the bucket specified in the request. If the bucket already has a task of this type, the operation returns the existing task ID. You can call SddpGetTask to query the task or call SddpModifyTask to modify the scan scope and scheduling configuration.
 *
 * @param request SddpCreateTaskRequest
 * @return SddpCreateTaskResponse
 */
SddpCreateTaskResponse Client::sddpCreateTask(const SddpCreateTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpCreateTaskWithOptions(request, runtime);
}

/**
 * @summary Deletes the periodic recognition task for a specified OSS bucket and revokes the data security authorization for the bucket.
 *
 * @description Deleting a task also clears associated subtasks and execution records. If the bucket does not have a corresponding task, the API operation still returns a success response. To temporarily suspend scheduling, use SddpUpdateTaskStatus.
 *
 * @param request SddpDeleteTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpDeleteTaskResponse
 */
SddpDeleteTaskResponse Client::sddpDeleteTaskWithOptions(const SddpDeleteTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpDeleteTask"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpDeleteTaskResponse>();
}

/**
 * @summary Deletes the periodic recognition task for a specified OSS bucket and revokes the data security authorization for the bucket.
 *
 * @description Deleting a task also clears associated subtasks and execution records. If the bucket does not have a corresponding task, the API operation still returns a success response. To temporarily suspend scheduling, use SddpUpdateTaskStatus.
 *
 * @param request SddpDeleteTaskRequest
 * @return SddpDeleteTaskResponse
 */
SddpDeleteTaskResponse Client::sddpDeleteTask(const SddpDeleteTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpDeleteTaskWithOptions(request, runtime);
}

/**
 * @summary Initiates an asynchronous commit for sensitive data recognition on a specified OSS object, or queries the recognition results of a previous commit by result ID.
 *
 * @description When submitting a task, specify BucketRegionId, BucketName, and ObjectKey, and omit ResultId. Save the returned ResultId and call this operation to query the results by using the same account, region, bucket, and object name. You can continue to query the results when State is PROCESSING, read Result when State is SUCCESS, and read ErrorMessage when State is FAILED. Result status records are retained for 24 hours.
 *
 * @param request SddpDetectOssObjectRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpDetectOssObjectResponse
 */
SddpDetectOssObjectResponse Client::sddpDetectOssObjectWithOptions(const SddpDetectOssObjectRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasObjectKey()) {
    query["ObjectKey"] = request.getObjectKey();
  }

  if (!!request.hasResultId()) {
    query["ResultId"] = request.getResultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpDetectOssObject"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpDetectOssObjectResponse>();
}

/**
 * @summary Initiates an asynchronous commit for sensitive data recognition on a specified OSS object, or queries the recognition results of a previous commit by result ID.
 *
 * @description When submitting a task, specify BucketRegionId, BucketName, and ObjectKey, and omit ResultId. Save the returned ResultId and call this operation to query the results by using the same account, region, bucket, and object name. You can continue to query the results when State is PROCESSING, read Result when State is SUCCESS, and read ErrorMessage when State is FAILED. Result status records are retained for 24 hours.
 *
 * @param request SddpDetectOssObjectRequest
 * @return SddpDetectOssObjectResponse
 */
SddpDetectOssObjectResponse Client::sddpDetectOssObject(const SddpDetectOssObjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpDetectOssObjectWithOptions(request, runtime);
}

/**
 * @summary Queries the name and actual region of a specified OSS bucket in the current account.
 *
 * @description This operation queries bucket metadata from OSS by using a service-linked role. Use the returned RegionId to call subsequent recognition tasks or dashboard operations.
 *
 * @param request SddpGetBucketInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpGetBucketInfoResponse
 */
SddpGetBucketInfoResponse Client::sddpGetBucketInfoWithOptions(const SddpGetBucketInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpGetBucketInfo"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpGetBucketInfoResponse>();
}

/**
 * @summary Queries the name and actual region of a specified OSS bucket in the current account.
 *
 * @description This operation queries bucket metadata from OSS by using a service-linked role. Use the returned RegionId to call subsequent recognition tasks or dashboard operations.
 *
 * @param request SddpGetBucketInfoRequest
 * @return SddpGetBucketInfoResponse
 */
SddpGetBucketInfoResponse Client::sddpGetBucketInfo(const SddpGetBucketInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpGetBucketInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the recognition summary of a specified OSS bucket, including the number of objects, sensitive data, rule hits, model tags, and scan usage.
 *
 * @description Calculated based on the OSS recognition results in the specified region, where each object is subject to its latest recognition result. Usage is calculated in UTC+8, comparing the cumulative usage of the current month with that of the previous full calendar month. The unit of textDetectSize is bytes, and the units of aiTextUsed and aiImageUsed are the number of calls. If available is false, the usage data is temporarily unavailable.
 *
 * @param request SddpGetBucketStatisticsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpGetBucketStatisticsResponse
 */
SddpGetBucketStatisticsResponse Client::sddpGetBucketStatisticsWithOptions(const SddpGetBucketStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAsyncQuery()) {
    query["AsyncQuery"] = request.getAsyncQuery();
  }

  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpGetBucketStatistics"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpGetBucketStatisticsResponse>();
}

/**
 * @summary Queries the recognition summary of a specified OSS bucket, including the number of objects, sensitive data, rule hits, model tags, and scan usage.
 *
 * @description Calculated based on the OSS recognition results in the specified region, where each object is subject to its latest recognition result. Usage is calculated in UTC+8, comparing the cumulative usage of the current month with that of the previous full calendar month. The unit of textDetectSize is bytes, and the units of aiTextUsed and aiImageUsed are the number of calls. If available is false, the usage data is temporarily unavailable.
 *
 * @param request SddpGetBucketStatisticsRequest
 * @return SddpGetBucketStatisticsResponse
 */
SddpGetBucketStatisticsResponse Client::sddpGetBucketStatistics(const SddpGetBucketStatisticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpGetBucketStatisticsWithOptions(request, runtime);
}

/**
 * @summary Queries the OSS recognition overview for a specified region of the current account, including asset counts, rule hits, file categorization, trends, and recognition usage.
 *
 * @description Calculates data based on OSS recognition results in the specified region. Each object is evaluated based on its latest recognition result. The aggregation scope is the specified region. Usage is calculated in UTC+8, comparing the cumulative usage of the current month with that of the previous full calendar month. The unit of textDetectSize is bytes. The units of aiTextUsed and aiImageUsed are API calls. If available is false, usage data is temporarily unavailable.
 *
 * @param request SddpGetDataDashboardRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpGetDataDashboardResponse
 */
SddpGetDataDashboardResponse Client::sddpGetDataDashboardWithOptions(const SddpGetDataDashboardRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAsyncQuery()) {
    query["AsyncQuery"] = request.getAsyncQuery();
  }

  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpGetDataDashboard"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpGetDataDashboardResponse>();
}

/**
 * @summary Queries the OSS recognition overview for a specified region of the current account, including asset counts, rule hits, file categorization, trends, and recognition usage.
 *
 * @description Calculates data based on OSS recognition results in the specified region. Each object is evaluated based on its latest recognition result. The aggregation scope is the specified region. Usage is calculated in UTC+8, comparing the cumulative usage of the current month with that of the previous full calendar month. The unit of textDetectSize is bytes. The units of aiTextUsed and aiImageUsed are API calls. If available is false, usage data is temporarily unavailable.
 *
 * @param request SddpGetDataDashboardRequest
 * @return SddpGetDataDashboardResponse
 */
SddpGetDataDashboardResponse Client::sddpGetDataDashboard(const SddpGetDataDashboardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpGetDataDashboardWithOptions(request, runtime);
}

/**
 * @summary Queries the details of rule hits in the latest recognition result of a specified OSS object.
 *
 * @description You can obtain the object name by calling SddpListObjects. This operation reads existing results. To submit a new single-file recognition task, call SddpDetectOssObject.
 *
 * @param request SddpGetObjectRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpGetObjectResponse
 */
SddpGetObjectResponse Client::sddpGetObjectWithOptions(const SddpGetObjectRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasObjectName()) {
    query["ObjectName"] = request.getObjectName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpGetObject"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpGetObjectResponse>();
}

/**
 * @summary Queries the details of rule hits in the latest recognition result of a specified OSS object.
 *
 * @description You can obtain the object name by calling SddpListObjects. This operation reads existing results. To submit a new single-file recognition task, call SddpDetectOssObject.
 *
 * @param request SddpGetObjectRequest
 * @return SddpGetObjectResponse
 */
SddpGetObjectResponse Client::sddpGetObject(const SddpGetObjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpGetObjectWithOptions(request, runtime);
}

/**
 * @summary Queries the configuration and last run time of a recognition task for a specified OSS bucket.
 *
 * @description Locates a recognition task by region and bucket. If no corresponding task is created, the task details are empty. If an ID is provided, it must match the task of the specified bucket.
 *
 * @param request SddpGetTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpGetTaskResponse
 */
SddpGetTaskResponse Client::sddpGetTaskWithOptions(const SddpGetTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpGetTask"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpGetTaskResponse>();
}

/**
 * @summary Queries the configuration and last run time of a recognition task for a specified OSS bucket.
 *
 * @description Locates a recognition task by region and bucket. If no corresponding task is created, the task details are empty. If an ID is provided, it must match the task of the specified bucket.
 *
 * @param request SddpGetTaskRequest
 * @return SddpGetTaskResponse
 */
SddpGetTaskResponse Client::sddpGetTask(const SddpGetTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpGetTaskWithOptions(request, runtime);
}

/**
 * @summary Queries the categories, recognition models, and model switches of the built-in new national standard recognition template for OSS for the current account.
 *
 * @description Returns the categories and recognition models in the fixed OSS template. You can call SddpUpdateTemplateRuleStatus by using a model ID to modify the model switch or the AI recognition switch.
 *
 * @param request SddpGetTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpGetTemplateResponse
 */
SddpGetTemplateResponse Client::sddpGetTemplateWithOptions(const SddpGetTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpGetTemplate"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpGetTemplateResponse>();
}

/**
 * @summary Queries the categories, recognition models, and model switches of the built-in new national standard recognition template for OSS for the current account.
 *
 * @description Returns the categories and recognition models in the fixed OSS template. You can call SddpUpdateTemplateRuleStatus by using a model ID to modify the model switch or the AI recognition switch.
 *
 * @param request SddpGetTemplateRequest
 * @return SddpGetTemplateResponse
 */
SddpGetTemplateResponse Client::sddpGetTemplate(const SddpGetTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpGetTemplateWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query of OSS buckets that have been synchronized in a specified region and filters the results by name and Data Security Center authorization status.
 *
 * @description The authorization status is based on whether an OSS identification task exists for the bucket. Paused tasks still retain authorization. For newly created buckets, you can call SddpSyncAssets to trigger asset synchronization and then query the synchronized records.
 *
 * @param request SddpListBucketStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpListBucketStatusResponse
 */
SddpListBucketStatusResponse Client::sddpListBucketStatusWithOptions(const SddpListBucketStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthStatus()) {
    query["AuthStatus"] = request.getAuthStatus();
  }

  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpListBucketStatus"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpListBucketStatusResponse>();
}

/**
 * @summary Performs a paging query of OSS buckets that have been synchronized in a specified region and filters the results by name and Data Security Center authorization status.
 *
 * @description The authorization status is based on whether an OSS identification task exists for the bucket. Paused tasks still retain authorization. For newly created buckets, you can call SddpSyncAssets to trigger asset synchronization and then query the synchronized records.
 *
 * @param request SddpListBucketStatusRequest
 * @return SddpListBucketStatusResponse
 */
SddpListBucketStatusResponse Client::sddpListBucketStatus(const SddpListBucketStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpListBucketStatusWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query to retrieve OSS buckets that have recognition results in a specified region, including the number of objects, the highest risk level, and the latest scan time.
 *
 * @description Calculates based on the OSS recognition results in the specified region. Each object is subject to its latest recognition result. Filters are applied after aggregation by bucket. The pagination offset, which is calculated by subtracting 1 from CurrentPage and then multiplying by PageSize, must not exceed 1,000,000.
 *
 * @param request SddpListDashboardBucketsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpListDashboardBucketsResponse
 */
SddpListDashboardBucketsResponse Client::sddpListDashboardBucketsWithOptions(const SddpListDashboardBucketsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAsyncQuery()) {
    query["AsyncQuery"] = request.getAsyncQuery();
  }

  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRiskLevels()) {
    query["RiskLevels"] = request.getRiskLevels();
  }

  if (!!request.hasSearchKey()) {
    query["SearchKey"] = request.getSearchKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpListDashboardBuckets"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpListDashboardBucketsResponse>();
}

/**
 * @summary Performs a paging query to retrieve OSS buckets that have recognition results in a specified region, including the number of objects, the highest risk level, and the latest scan time.
 *
 * @description Calculates based on the OSS recognition results in the specified region. Each object is subject to its latest recognition result. Filters are applied after aggregation by bucket. The pagination offset, which is calculated by subtracting 1 from CurrentPage and then multiplying by PageSize, must not exceed 1,000,000.
 *
 * @param request SddpListDashboardBucketsRequest
 * @return SddpListDashboardBucketsResponse
 */
SddpListDashboardBucketsResponse Client::sddpListDashboardBuckets(const SddpListDashboardBucketsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpListDashboardBucketsWithOptions(request, runtime);
}

/**
 * @summary Queries the file category codes and names that can be used to filter OSS object recognition results.
 *
 * @description Use the returned Code as the FileCategoryCode for SddpListObjects to filter objects by file category.
 *
 * @param request SddpListFileCategoriesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpListFileCategoriesResponse
 */
SddpListFileCategoriesResponse Client::sddpListFileCategoriesWithOptions(const SddpListFileCategoriesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpListFileCategories"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpListFileCategoriesResponse>();
}

/**
 * @summary Queries the file category codes and names that can be used to filter OSS object recognition results.
 *
 * @description Use the returned Code as the FileCategoryCode for SddpListObjects to filter objects by file category.
 *
 * @param request SddpListFileCategoriesRequest
 * @return SddpListFileCategoriesResponse
 */
SddpListFileCategoriesResponse Client::sddpListFileCategories(const SddpListFileCategoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpListFileCategoriesWithOptions(request, runtime);
}

/**
 * @summary Performs a paged query on the object recognition results of a specified Object Storage Service (OSS) bucket. Supports paging. You can filter the results by object name, risk level, rule, or file categorization.
 *
 * @description The results are calculated based on the OSS recognition results in the specified region. For each object, the latest recognition result prevails. If no sort field is specified, the results are sorted in descending order by scan time. Objects with the same scan time are sorted in ascending order by object name. If Truncated is true, you can add 1 to CurrentPage to query the next page. The pagination offset, which is calculated by subtracting 1 from CurrentPage and then multiplying the result by PageSize, must not exceed 1,000,000.
 *
 * @param request SddpListObjectsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpListObjectsResponse
 */
SddpListObjectsResponse Client::sddpListObjectsWithOptions(const SddpListObjectsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasFileCategoryCode()) {
    query["FileCategoryCode"] = request.getFileCategoryCode();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRiskLevels()) {
    query["RiskLevels"] = request.getRiskLevels();
  }

  if (!!request.hasRuleIds()) {
    query["RuleIds"] = request.getRuleIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpListObjects"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpListObjectsResponse>();
}

/**
 * @summary Performs a paged query on the object recognition results of a specified Object Storage Service (OSS) bucket. Supports paging. You can filter the results by object name, risk level, rule, or file categorization.
 *
 * @description The results are calculated based on the OSS recognition results in the specified region. For each object, the latest recognition result prevails. If no sort field is specified, the results are sorted in descending order by scan time. Objects with the same scan time are sorted in ascending order by object name. If Truncated is true, you can add 1 to CurrentPage to query the next page. The pagination offset, which is calculated by subtracting 1 from CurrentPage and then multiplying the result by PageSize, must not exceed 1,000,000.
 *
 * @param request SddpListObjectsRequest
 * @return SddpListObjectsResponse
 */
SddpListObjectsResponse Client::sddpListObjects(const SddpListObjectsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpListObjectsWithOptions(request, runtime);
}

/**
 * @summary Queries the regions where OSS assets of the current account are synchronized, and the number of buckets in each region.
 *
 * @description Results are sorted in descending order by bucket count. If the bucket count is the same, results are sorted in ascending order by region ID. Regions without synchronized asset records are not included in the results.
 *
 * @param request SddpListRegionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpListRegionResponse
 */
SddpListRegionResponse Client::sddpListRegionWithOptions(const SddpListRegionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpListRegion"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpListRegionResponse>();
}

/**
 * @summary Queries the regions where OSS assets of the current account are synchronized, and the number of buckets in each region.
 *
 * @description Results are sorted in descending order by bucket count. If the bucket count is the same, results are sorted in ascending order by region ID. Regions without synchronized asset records are not included in the results.
 *
 * @param request SddpListRegionRequest
 * @return SddpListRegionResponse
 */
SddpListRegionResponse Client::sddpListRegion(const SddpListRegionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpListRegionWithOptions(request, runtime);
}

/**
 * @summary Queries OSS epoch identification nodes in a specified region by paging. You can filter the results by node name.
 *
 * @param request SddpListTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpListTasksResponse
 */
SddpListTasksResponse Client::sddpListTasksWithOptions(const SddpListTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpListTasks"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpListTasksResponse>();
}

/**
 * @summary Queries OSS epoch identification nodes in a specified region by paging. You can filter the results by node name.
 *
 * @param request SddpListTasksRequest
 * @return SddpListTasksResponse
 */
SddpListTasksResponse Client::sddpListTasks(const SddpListTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpListTasksWithOptions(request, runtime);
}

/**
 * @summary Modifies the periodic identification task for a specified OSS bucket, including the scheduling cycle, scan scope, and scan concurrency.
 *
 * @description The bucket must have an existing identification task. The request must include the complete periodic configuration and scan scope. To pause or resume the task, call SddpUpdateTaskStatus.
 *
 * @param request SddpModifyTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpModifyTaskResponse
 */
SddpModifyTaskResponse Client::sddpModifyTaskWithOptions(const SddpModifyTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasConcurrency()) {
    query["Concurrency"] = request.getConcurrency();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasIncrementScan()) {
    query["IncrementScan"] = request.getIncrementScan();
  }

  if (!!request.hasInstantlyScan()) {
    query["InstantlyScan"] = request.getInstantlyScan();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasScanPeriodConfig()) {
    query["ScanPeriodConfig"] = request.getScanPeriodConfig();
  }

  if (!!request.hasUnStructIdentifyRange()) {
    query["UnStructIdentifyRange"] = request.getUnStructIdentifyRange();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpModifyTask"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpModifyTaskResponse>();
}

/**
 * @summary Modifies the periodic identification task for a specified OSS bucket, including the scheduling cycle, scan scope, and scan concurrency.
 *
 * @description The bucket must have an existing identification task. The request must include the complete periodic configuration and scan scope. To pause or resume the task, call SddpUpdateTaskStatus.
 *
 * @param request SddpModifyTaskRequest
 * @return SddpModifyTaskResponse
 */
SddpModifyTaskResponse Client::sddpModifyTask(const SddpModifyTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpModifyTaskWithOptions(request, runtime);
}

/**
 * @summary Triggers asynchronous OSS bucket asset synchronization for the current account. You can query the synchronized asset records after the request is accepted.
 *
 * @description Accepted indicates that the synchronization request is accepted. You can call SddpListRegion to view the regions of existing assets, and then call SddpListBucketStatus to query the buckets in each region.
 *
 * @param request SddpSyncAssetsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpSyncAssetsResponse
 */
SddpSyncAssetsResponse Client::sddpSyncAssetsWithOptions(const SddpSyncAssetsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpSyncAssets"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpSyncAssetsResponse>();
}

/**
 * @summary Triggers asynchronous OSS bucket asset synchronization for the current account. You can query the synchronized asset records after the request is accepted.
 *
 * @description Accepted indicates that the synchronization request is accepted. You can call SddpListRegion to view the regions of existing assets, and then call SddpListBucketStatus to query the buckets in each region.
 *
 * @param request SddpSyncAssetsRequest
 * @return SddpSyncAssetsResponse
 */
SddpSyncAssetsResponse Client::sddpSyncAssets(const SddpSyncAssetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpSyncAssetsWithOptions(request, runtime);
}

/**
 * @summary Pauses or resumes the periodic recognition task for a specified OSS bucket.
 *
 * @description Pausing prevents subsequent periodic runs and stops subtasks that are still being created or running. After resumption, subsequent tasks continue to be scheduled based on the original cycle.
 *
 * @param request SddpUpdateTaskStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpUpdateTaskStatusResponse
 */
SddpUpdateTaskStatusResponse Client::sddpUpdateTaskStatusWithOptions(const SddpUpdateTaskStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucketName()) {
    query["BucketName"] = request.getBucketName();
  }

  if (!!request.hasBucketRegionId()) {
    query["BucketRegionId"] = request.getBucketRegionId();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpUpdateTaskStatus"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpUpdateTaskStatusResponse>();
}

/**
 * @summary Pauses or resumes the periodic recognition task for a specified OSS bucket.
 *
 * @description Pausing prevents subsequent periodic runs and stops subtasks that are still being created or running. After resumption, subsequent tasks continue to be scheduled based on the original cycle.
 *
 * @param request SddpUpdateTaskStatusRequest
 * @return SddpUpdateTaskStatusResponse
 */
SddpUpdateTaskStatusResponse Client::sddpUpdateTaskStatus(const SddpUpdateTaskStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpUpdateTaskStatusWithOptions(request, runtime);
}

/**
 * @summary Modifies the model switch or AI recognition switch for a specified recognition model in the built-in new national standard template for OSS for the current account.
 *
 * @description Call SddpGetTemplate to obtain the model ID whose CategoryType is 1. You must specify at least one of Status and LlmStatus. If you specify only one of them, the other switch retains its existing setting.
 *
 * @param request SddpUpdateTemplateRuleStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SddpUpdateTemplateRuleStatusResponse
 */
SddpUpdateTemplateRuleStatusResponse Client::sddpUpdateTemplateRuleStatusWithOptions(const SddpUpdateTemplateRuleStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasLlmStatus()) {
    query["LlmStatus"] = request.getLlmStatus();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SddpUpdateTemplateRuleStatus"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SddpUpdateTemplateRuleStatusResponse>();
}

/**
 * @summary Modifies the model switch or AI recognition switch for a specified recognition model in the built-in new national standard template for OSS for the current account.
 *
 * @description Call SddpGetTemplate to obtain the model ID whose CategoryType is 1. You must specify at least one of Status and LlmStatus. If you specify only one of them, the other switch retains its existing setting.
 *
 * @param request SddpUpdateTemplateRuleStatusRequest
 * @return SddpUpdateTemplateRuleStatusResponse
 */
SddpUpdateTemplateRuleStatusResponse Client::sddpUpdateTemplateRuleStatus(const SddpUpdateTemplateRuleStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sddpUpdateTemplateRuleStatusWithOptions(request, runtime);
}

/**
 * @summary Upgrades the Sensitive Data Protection version.
 *
 * @param request UpgradeSddpVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradeSddpVersionResponse
 */
UpgradeSddpVersionResponse Client::upgradeSddpVersionWithOptions(const UpgradeSddpVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasOssVersion()) {
    query["OssVersion"] = request.getOssVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpgradeSddpVersion"},
    {"version" , "2024-02-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeSddpVersionResponse>();
}

/**
 * @summary Upgrades the Sensitive Data Protection version.
 *
 * @param request UpgradeSddpVersionRequest
 * @return UpgradeSddpVersionResponse
 */
UpgradeSddpVersionResponse Client::upgradeSddpVersion(const UpgradeSddpVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return upgradeSddpVersionWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace OssSddp20240222