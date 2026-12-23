#include <darabonba/Core.hpp>
#include <alibabacloud/Nis20211216.hpp>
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
using namespace AlibabaCloud::OpenApi::Models;
using namespace AlibabaCloud::Nis20211216::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Nis20211216
{

AlibabaCloud::Nis20211216::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "nis";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-shanghai" , "nis.aliyuncs.com"},
    {"ap-southeast-1" , "nis-intl.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("nis", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary 将已有数据源关联到指定流量分析器，返回新建映射的 ID、名称和分析器 ID。
 *
 * @description 调用本接口，将已有数据源关联到指定流量分析器。
 * 调用前请确保：
 * - 流量分析器存在、属于当前调用账号，且处于允许添加数据源的状态。
 * - 数据源存在，类型、地域、版本和状态满足接入要求。
 * - 数据源的聚合间隔不大于流量分析器配置中的最小统计间隔。
 * - 数据源尚未建立映射。同一数据源不能重复关联，也不能同时关联到多个流量分析器。
 * 类型相关限制：
 * - `TrFlowlog`：流日志版本需要不低于 3，分析器不能仅配置一元组分析。
 * - `CbwpMetric`：分析器需要包含一元组分析配置。
 * 接口返回成功表示映射已创建，不能据此判断分析结果已产生。请调用 `ListNisTrafficAnalyzerDataMappings` 核对映射。
 * 如需预检查，将 `DryRun` 设置为 `true`。收到 `DryRunOperation` 表示预检查通过，本次未创建映射；实际创建时再提交 `DryRun=false` 的请求。若返回 `DuplicatedParam.DataSourceId`，请先查询已有映射，避免重复添加。
 *
 * @param request AddNisTrafficAnalyzerDataMappingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddNisTrafficAnalyzerDataMappingResponse
 */
AddNisTrafficAnalyzerDataMappingResponse Client::addNisTrafficAnalyzerDataMappingWithOptions(const AddNisTrafficAnalyzerDataMappingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDataSourceId()) {
    query["DataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasDataSourceOwnerId()) {
    query["DataSourceOwnerId"] = request.getDataSourceOwnerId();
  }

  if (!!request.hasDataSourceRegionId()) {
    query["DataSourceRegionId"] = request.getDataSourceRegionId();
  }

  if (!!request.hasDataSourceType()) {
    query["DataSourceType"] = request.getDataSourceType();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasMappingName()) {
    query["MappingName"] = request.getMappingName();
  }

  if (!!request.hasTrafficAnalyzerId()) {
    query["TrafficAnalyzerId"] = request.getTrafficAnalyzerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddNisTrafficAnalyzerDataMapping"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddNisTrafficAnalyzerDataMappingResponse>();
}

/**
 * @summary 将已有数据源关联到指定流量分析器，返回新建映射的 ID、名称和分析器 ID。
 *
 * @description 调用本接口，将已有数据源关联到指定流量分析器。
 * 调用前请确保：
 * - 流量分析器存在、属于当前调用账号，且处于允许添加数据源的状态。
 * - 数据源存在，类型、地域、版本和状态满足接入要求。
 * - 数据源的聚合间隔不大于流量分析器配置中的最小统计间隔。
 * - 数据源尚未建立映射。同一数据源不能重复关联，也不能同时关联到多个流量分析器。
 * 类型相关限制：
 * - `TrFlowlog`：流日志版本需要不低于 3，分析器不能仅配置一元组分析。
 * - `CbwpMetric`：分析器需要包含一元组分析配置。
 * 接口返回成功表示映射已创建，不能据此判断分析结果已产生。请调用 `ListNisTrafficAnalyzerDataMappings` 核对映射。
 * 如需预检查，将 `DryRun` 设置为 `true`。收到 `DryRunOperation` 表示预检查通过，本次未创建映射；实际创建时再提交 `DryRun=false` 的请求。若返回 `DuplicatedParam.DataSourceId`，请先查询已有映射，避免重复添加。
 *
 * @param request AddNisTrafficAnalyzerDataMappingRequest
 * @return AddNisTrafficAnalyzerDataMappingResponse
 */
AddNisTrafficAnalyzerDataMappingResponse Client::addNisTrafficAnalyzerDataMapping(const AddNisTrafficAnalyzerDataMappingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addNisTrafficAnalyzerDataMappingWithOptions(request, runtime);
}

/**
 * @summary Initiates a network reachability analysis task.
 *
 * @description This operation initiates a reachability analysis task directly based on the specified source and destination information without creating a network analysis path. The analysis results are not recorded in the system. To retain the network path or reachability analysis task results in Network Intelligence Service (NIS), use the **CreateNetworkReachableAnalysis** operation.
 *
 * @param request CreateAndAnalyzeNetworkPathRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAndAnalyzeNetworkPathResponse
 */
CreateAndAnalyzeNetworkPathResponse Client::createAndAnalyzeNetworkPathWithOptions(const CreateAndAnalyzeNetworkPathRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAndAnalyzeNetworkPath"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAndAnalyzeNetworkPathResponse>();
}

/**
 * @summary Initiates a network reachability analysis task.
 *
 * @description This operation initiates a reachability analysis task directly based on the specified source and destination information without creating a network analysis path. The analysis results are not recorded in the system. To retain the network path or reachability analysis task results in Network Intelligence Service (NIS), use the **CreateNetworkReachableAnalysis** operation.
 *
 * @param request CreateAndAnalyzeNetworkPathRequest
 * @return CreateAndAnalyzeNetworkPathResponse
 */
CreateAndAnalyzeNetworkPathResponse Client::createAndAnalyzeNetworkPath(const CreateAndAnalyzeNetworkPathRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAndAnalyzeNetworkPathWithOptions(request, runtime);
}

/**
 * @summary Creates a network analysis path for reachability analysis of cloud network paths.
 *
 * @description - The **CreateNetworkPath** operation supports path creation across various networking scenarios and between multiple resources. After a path is created, its parameters are saved for repeated analysis.
 * - A single Alibaba Cloud account supports a maximum of 100 paths.
 *
 * @param request CreateNetworkPathRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateNetworkPathResponse
 */
CreateNetworkPathResponse Client::createNetworkPathWithOptions(const CreateNetworkPathRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNetworkPathDescription()) {
    query["NetworkPathDescription"] = request.getNetworkPathDescription();
  }

  if (!!request.hasNetworkPathName()) {
    query["NetworkPathName"] = request.getNetworkPathName();
  }

  if (!!request.hasProtocol()) {
    query["Protocol"] = request.getProtocol();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSourceAliUid()) {
    query["SourceAliUid"] = request.getSourceAliUid();
  }

  if (!!request.hasSourceId()) {
    query["SourceId"] = request.getSourceId();
  }

  if (!!request.hasSourceIpAddress()) {
    query["SourceIpAddress"] = request.getSourceIpAddress();
  }

  if (!!request.hasSourcePort()) {
    query["SourcePort"] = request.getSourcePort();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasTargetAliUid()) {
    query["TargetAliUid"] = request.getTargetAliUid();
  }

  if (!!request.hasTargetId()) {
    query["TargetId"] = request.getTargetId();
  }

  if (!!request.hasTargetIpAddress()) {
    query["TargetIpAddress"] = request.getTargetIpAddress();
  }

  if (!!request.hasTargetPort()) {
    query["TargetPort"] = request.getTargetPort();
  }

  if (!!request.hasTargetType()) {
    query["TargetType"] = request.getTargetType();
  }

  if (!!request.hasUseMultiAccount()) {
    query["UseMultiAccount"] = request.getUseMultiAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateNetworkPath"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateNetworkPathResponse>();
}

/**
 * @summary Creates a network analysis path for reachability analysis of cloud network paths.
 *
 * @description - The **CreateNetworkPath** operation supports path creation across various networking scenarios and between multiple resources. After a path is created, its parameters are saved for repeated analysis.
 * - A single Alibaba Cloud account supports a maximum of 100 paths.
 *
 * @param request CreateNetworkPathRequest
 * @return CreateNetworkPathResponse
 */
CreateNetworkPathResponse Client::createNetworkPath(const CreateNetworkPathRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createNetworkPathWithOptions(request, runtime);
}

/**
 * @summary Creates a network reachability analysis task.
 *
 * @description - The **CreateNetworkReachableAnalysis** operation creates a reachability analysis task for the network path returned by the **CreateNetworkPath** operation and records the analysis results.
 *  - The **CreateNetworkReachableAnalysis** operation supports multiple analyses on the same network path.
 *  - An Alibaba Cloud account can create up to 1,000 reachability analysis records.
 *
 * @param request CreateNetworkReachableAnalysisRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateNetworkReachableAnalysisResponse
 */
CreateNetworkReachableAnalysisResponse Client::createNetworkReachableAnalysisWithOptions(const CreateNetworkReachableAnalysisRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNetworkPathId()) {
    query["NetworkPathId"] = request.getNetworkPathId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateNetworkReachableAnalysis"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateNetworkReachableAnalysisResponse>();
}

/**
 * @summary Creates a network reachability analysis task.
 *
 * @description - The **CreateNetworkReachableAnalysis** operation creates a reachability analysis task for the network path returned by the **CreateNetworkPath** operation and records the analysis results.
 *  - The **CreateNetworkReachableAnalysis** operation supports multiple analyses on the same network path.
 *  - An Alibaba Cloud account can create up to 1,000 reachability analysis records.
 *
 * @param request CreateNetworkReachableAnalysisRequest
 * @return CreateNetworkReachableAnalysisResponse
 */
CreateNetworkReachableAnalysisResponse Client::createNetworkReachableAnalysis(const CreateNetworkReachableAnalysisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createNetworkReachableAnalysisWithOptions(request, runtime);
}

/**
 * @summary Deletes a network analysis path.
 *
 * @param tmpReq DeleteNetworkPathRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteNetworkPathResponse
 */
DeleteNetworkPathResponse Client::deleteNetworkPathWithOptions(const DeleteNetworkPathRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteNetworkPathShrinkRequest request = DeleteNetworkPathShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasNetworkPathIds()) {
    request.setNetworkPathIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNetworkPathIds(), "NetworkPathIds", "json"));
  }

  json query = {};
  if (!!request.hasNetworkPathIdsShrink()) {
    query["NetworkPathIds"] = request.getNetworkPathIdsShrink();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteNetworkPath"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteNetworkPathResponse>();
}

/**
 * @summary Deletes a network analysis path.
 *
 * @param request DeleteNetworkPathRequest
 * @return DeleteNetworkPathResponse
 */
DeleteNetworkPathResponse Client::deleteNetworkPath(const DeleteNetworkPathRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteNetworkPathWithOptions(request, runtime);
}

/**
 * @summary Deletes a network reachability analysis task.
 *
 * @param tmpReq DeleteNetworkReachableAnalysisRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteNetworkReachableAnalysisResponse
 */
DeleteNetworkReachableAnalysisResponse Client::deleteNetworkReachableAnalysisWithOptions(const DeleteNetworkReachableAnalysisRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteNetworkReachableAnalysisShrinkRequest request = DeleteNetworkReachableAnalysisShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasNetworkReachableAnalysisIds()) {
    request.setNetworkReachableAnalysisIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getNetworkReachableAnalysisIds(), "NetworkReachableAnalysisIds", "json"));
  }

  json query = {};
  if (!!request.hasNetworkReachableAnalysisIdsShrink()) {
    query["NetworkReachableAnalysisIds"] = request.getNetworkReachableAnalysisIdsShrink();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteNetworkReachableAnalysis"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteNetworkReachableAnalysisResponse>();
}

/**
 * @summary Deletes a network reachability analysis task.
 *
 * @param request DeleteNetworkReachableAnalysisRequest
 * @return DeleteNetworkReachableAnalysisResponse
 */
DeleteNetworkReachableAnalysisResponse Client::deleteNetworkReachableAnalysis(const DeleteNetworkReachableAnalysisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteNetworkReachableAnalysisWithOptions(request, runtime);
}

/**
 * @summary Deletes an inspection report.
 *
 * @param request DeleteNisInspectionReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteNisInspectionReportResponse
 */
DeleteNisInspectionReportResponse Client::deleteNisInspectionReportWithOptions(const DeleteNisInspectionReportRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInspectionReportId()) {
    query["InspectionReportId"] = request.getInspectionReportId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteNisInspectionReport"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteNisInspectionReportResponse>();
}

/**
 * @summary Deletes an inspection report.
 *
 * @param request DeleteNisInspectionReportRequest
 * @return DeleteNisInspectionReportResponse
 */
DeleteNisInspectionReportResponse Client::deleteNisInspectionReport(const DeleteNisInspectionReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteNisInspectionReportWithOptions(request, runtime);
}

/**
 * @summary Deletes an inspection task.
 *
 * @param request DeleteNisInspectionTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteNisInspectionTaskResponse
 */
DeleteNisInspectionTaskResponse Client::deleteNisInspectionTaskWithOptions(const DeleteNisInspectionTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInspectionTaskId()) {
    query["InspectionTaskId"] = request.getInspectionTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteNisInspectionTask"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteNisInspectionTaskResponse>();
}

/**
 * @summary Deletes an inspection task.
 *
 * @param request DeleteNisInspectionTaskRequest
 * @return DeleteNisInspectionTaskResponse
 */
DeleteNisInspectionTaskResponse Client::deleteNisInspectionTask(const DeleteNisInspectionTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteNisInspectionTaskWithOptions(request, runtime);
}

/**
 * @summary Queries the list of instances with exceptions in an inspection report.
 *
 * @param request DescribeNisInspectionRecommendationResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeNisInspectionRecommendationResourcesResponse
 */
DescribeNisInspectionRecommendationResourcesResponse Client::describeNisInspectionRecommendationResourcesWithOptions(const DescribeNisInspectionRecommendationResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInspectionReportId()) {
    query["InspectionReportId"] = request.getInspectionReportId();
  }

  if (!!request.hasLanguage()) {
    query["Language"] = request.getLanguage();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRecommendationCode()) {
    query["RecommendationCode"] = request.getRecommendationCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeNisInspectionRecommendationResources"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeNisInspectionRecommendationResourcesResponse>();
}

/**
 * @summary Queries the list of instances with exceptions in an inspection report.
 *
 * @param request DescribeNisInspectionRecommendationResourcesRequest
 * @return DescribeNisInspectionRecommendationResourcesResponse
 */
DescribeNisInspectionRecommendationResourcesResponse Client::describeNisInspectionRecommendationResources(const DescribeNisInspectionRecommendationResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeNisInspectionRecommendationResourcesWithOptions(request, runtime);
}

/**
 * @summary Queries the details of check items in an inspection report.
 *
 * @param tmpReq DescribeNisInspectionReportCheckItemsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeNisInspectionReportCheckItemsResponse
 */
DescribeNisInspectionReportCheckItemsResponse Client::describeNisInspectionReportCheckItemsWithOptions(const DescribeNisInspectionReportCheckItemsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeNisInspectionReportCheckItemsShrinkRequest request = DescribeNisInspectionReportCheckItemsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceType()) {
    request.setResourceTypeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceType(), "ResourceType", "json"));
  }

  if (!!tmpReq.hasRiskLevel()) {
    request.setRiskLevelShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRiskLevel(), "RiskLevel", "json"));
  }

  json query = {};
  if (!!request.hasCategoryCode()) {
    query["CategoryCode"] = request.getCategoryCode();
  }

  if (!!request.hasInspectionReportId()) {
    query["InspectionReportId"] = request.getInspectionReportId();
  }

  if (!!request.hasLanguage()) {
    query["Language"] = request.getLanguage();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceTypeShrink()) {
    query["ResourceType"] = request.getResourceTypeShrink();
  }

  if (!!request.hasRiskLevelShrink()) {
    query["RiskLevel"] = request.getRiskLevelShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeNisInspectionReportCheckItems"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeNisInspectionReportCheckItemsResponse>();
}

/**
 * @summary Queries the details of check items in an inspection report.
 *
 * @param request DescribeNisInspectionReportCheckItemsRequest
 * @return DescribeNisInspectionReportCheckItemsResponse
 */
DescribeNisInspectionReportCheckItemsResponse Client::describeNisInspectionReportCheckItems(const DescribeNisInspectionReportCheckItemsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeNisInspectionReportCheckItemsWithOptions(request, runtime);
}

/**
 * @summary Queries the status of an inspection report.
 *
 * @param request DescribeNisInspectionReportStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeNisInspectionReportStatusResponse
 */
DescribeNisInspectionReportStatusResponse Client::describeNisInspectionReportStatusWithOptions(const DescribeNisInspectionReportStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInspectionReportId()) {
    query["InspectionReportId"] = request.getInspectionReportId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeNisInspectionReportStatus"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeNisInspectionReportStatusResponse>();
}

/**
 * @summary Queries the status of an inspection report.
 *
 * @param request DescribeNisInspectionReportStatusRequest
 * @return DescribeNisInspectionReportStatusResponse
 */
DescribeNisInspectionReportStatusResponse Client::describeNisInspectionReportStatus(const DescribeNisInspectionReportStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeNisInspectionReportStatusWithOptions(request, runtime);
}

/**
 * @summary Queries the summary of an inspection report.
 *
 * @param request DescribeNisInspectionReportSummaryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeNisInspectionReportSummaryResponse
 */
DescribeNisInspectionReportSummaryResponse Client::describeNisInspectionReportSummaryWithOptions(const DescribeNisInspectionReportSummaryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInspectionReportId()) {
    query["InspectionReportId"] = request.getInspectionReportId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeNisInspectionReportSummary"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeNisInspectionReportSummaryResponse>();
}

/**
 * @summary Queries the summary of an inspection report.
 *
 * @param request DescribeNisInspectionReportSummaryRequest
 * @return DescribeNisInspectionReportSummaryResponse
 */
DescribeNisInspectionReportSummaryResponse Client::describeNisInspectionReportSummary(const DescribeNisInspectionReportSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeNisInspectionReportSummaryWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an inspection task.
 *
 * @param request DescribeNisInspectionTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeNisInspectionTaskResponse
 */
DescribeNisInspectionTaskResponse Client::describeNisInspectionTaskWithOptions(const DescribeNisInspectionTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInspectionTaskId()) {
    query["InspectionTaskId"] = request.getInspectionTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeNisInspectionTask"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeNisInspectionTaskResponse>();
}

/**
 * @summary Queries the details of an inspection task.
 *
 * @param request DescribeNisInspectionTaskRequest
 * @return DescribeNisInspectionTaskResponse
 */
DescribeNisInspectionTaskResponse Client::describeNisInspectionTask(const DescribeNisInspectionTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeNisInspectionTaskWithOptions(request, runtime);
}

/**
 * @summary Queries the NIS traffic ranking analysis results.
 *
 * @description [Make sure that you fully understand the billing methods and pricing of NIS Traffic Analysis before you call this operation.](https://www.alibabacloud.com/help/en/nis/product-overview/billing-method-new-version)
 * Supported analysis scenarios: 
 * - All VPC flow log network traffic analysis
 * - Public network VPC flow log network traffic analysis
 * - All TR flow log network traffic analysis
 * - Internet Shared Bandwidth metric analysis
 * ## VPC flow logs - All VPC flow log query and analysis results
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example                                      | Valid values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The paging token. Set the value to the NextToken value returned from the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example                                      | Valid values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | The RPC response.                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The running status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The paging token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name               | Type   | Description                                                                                       | Example             | Valid values   |
 * |--------------------|--------|--------------------------------------------------------------------------------------------|--------------------|----------|
 * | RegionId           | string | The region where the flow log resides.                                                                           | cn-hangzhou        |          |
 * | VpcId              | string | The virtual private cloud (VPC) ID.                                                                        | vpc-m5ec6i0h5xss*** |         |
 * | VSwitchId          | string | The vSwitch ID.                                                                                | vsw-2zeekevlh****  |          |
 * | NetworkInterfaceId | string | The elastic network interface controller (NIC) ID.                                                                              | eni-8vbf2jxul***   |          |
 * | EcsId              | string | The ID of the management node ECS instance.                                                                     | i-uf6i1zi6yhq7h*** |          |
 * | TrafficPath        | string | The traffic path.                                                                                 | all                |          |
 * | Direction          | string | The traffic direction based on Alibaba Cloud network resource instances. Valid values:
 * ● in: inbound traffic.
 * ● out: outbound traffic.             | in                 | -in / -out |
 * | SourceIp           | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***      |          |
 * | SourcePort         | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432               |          |
 * | DestinationIp      | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0      |          |
 * | DestinationPort    | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                 |          |
 * | Protocol           | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                |          |
 * | Bytes              | number | The bandwidth.                                                                                     | 100                |          |
 * | Packets            | number | The number of packets.                                                                                     | 100                |          |
 * | RoundTripTime      | number | The TCP round-trip time (RTT).                                                                                  | 2                  |          |
 * | BytesRate          | number | The traffic proportion.                                                                                 | 0.2                |          |
 * ---
 * ## VPC flow logs - Public network VPC flow log query and analysis results
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example                                      | Valid values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The paging token. Set the value to the NextToken value returned from the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example                                      | Valid values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | The RPC response.                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The running status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The paging token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name               | Type   | Description                                                                                       | Example                 | Valid values   |
 * |--------------------|--------|--------------------------------------------------------------------------------------------|------------------------|----------|
 * | RegionId           | string | The region where the flow log resides.                                                                           | cn-hangzhou            |          |
 * | VpcId              | string | The virtual private cloud (VPC) ID.                                                                        | vpc-m5ec6i0h5xss***    |          |
 * | VSwitchId          | string | The vSwitch ID.                                                                                | vsw-2zeekevlh****      |          |
 * | NetworkInterfaceId | string | The elastic network interface controller (NIC) ID.                                                                              | eni-8vbf2jxul***       |          |
 * | EcsId              | string | The ID of the management node ECS instance.                                                                     | i-uf6i1zi6yhq7h***     |          |
 * | TrafficPath        | string | The traffic path.                                                                                 | all                    |          |
 * | Direction          | string | The traffic direction based on Alibaba Cloud network resource instances. Valid values:
 * ● in: inbound traffic.
 * ● out: outbound traffic.             | in                     | -in / -out |
 * | SourceIp           | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***          |          |
 * | SourcePort         | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432                   |          |
 * | DestinationIp      | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0          |          |
 * | DestinationPort    | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                     |          |
 * | Protocol           | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                    |          |
 * | ClientCountry      | string | The country or region of the client.                                                                     | China                   |          |
 * | ClientProvince     | string | The province of the client.                                                                           | Hong Kong SAR         |          |
 * | ClientCity         | string | The city of the client.                                                                           | Kowloon                   |          |
 * | ClientIsp          | string | The Internet service provider (ISP).                                                                           | Alibaba Cloud                 |          |
 * | ClientAsn          | string | The autonomous system number (ASN).                                                                             | 45102                  |          |
 * | Bytes              | number | The bandwidth.                                                                                     | 100                    |          |
 * | Packets            | number | The number of packets.                                                                                     | 100                    |          |
 * | RoundTripTime      | number | The TCP round-trip time (RTT).                                                                                  | 2                      |          |
 * | BytesRate          | number | The traffic proportion.                                                                                 | 0.2                    |          |
 * ---
 * ## TR flow logs - TR cross-region scenario analysis results.
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example                                      | Valid values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The paging token. Set the value to the NextToken value returned from the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example                                      | Valid values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | The RPC response.                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The running status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The paging token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name                      | Type   | Description                                                                                       | Example                  | Valid values   |
 * |---------------------------|--------|--------------------------------------------------------------------------------------------|-------------------------|----------|
 * | Direction                 | string | The traffic direction based on Alibaba Cloud network resource instances. Valid values:
 * ● in: inbound traffic.
 * ● out: outbound traffic.             | in                      | -in / -out |
 * | SourceIp                  | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***           |          |
 * | SourcePort                | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432                    |          |
 * | DestinationIp             | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0           |          |
 * | DestinationPort           | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                      |          |
 * | Protocol                  | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                     |          |
 * | Dscp                      | string | The differentiated services code point (DSCP).                                                                           | 0                       |          |
 * | DestinationRegionNo       | string | The destination region ID.                                                                            | cn-hangzhou             |          |
 * | SourceRegionNo            | string | The source region ID.                                                                               | cn-hangzhou             |          |
 * | TransitRouterAttachmentId | string | The network instance connection ID.                                                                          | tr-attach-bfde1cd4cj*** |          |
 * | TransitRouterId           | string | The forward router instance ID.                                                                        | tr-2zefvwy2fz3444***    |          |
 * | TransitRouterPairAttachmentId | string | The forward router peer connection instance ID.                                                              | tr-attach-okvj1cd4cjp*** |         |
 * | Bytes                     | number | The bandwidth.                                                                                     | 100                     |          |
 * | Packets                   | number | The number of packets.                                                                                     | 100                     |          |
 * | BytesRate                 | number | The traffic proportion.                                                                                 | 0.2                     |          |
 * | PacketsLostNoRoute        | number | The packet loss due to no routing.                                                                             | 2                       |          |
 * | PacketsLostBlackhole      | number | The packet loss due to blackhole routing.                                                                           | 4                       |          |
 * | PacketsLostTTLExpired     | number | The packet loss due to TTL timeout.                                                                           | 7                       |          |
 * ---
 * ## TR flow logs - VPC connection traffic scenario analysis results.
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example                                      | Valid values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The paging token. Set the value to the NextToken value returned from the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example                                      | Valid values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | The RPC response.                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The running status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The paging token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name                                   | Type   | Description                                                                                       | Example value                          | Enum values   |
 * |----------------------------------------|--------|--------------------------------------------------------------------------------------------|---------------------------------|----------|
 * | Direction                              | string | The traffic direction based on the Alibaba Cloud network resource instance. Valid values:
 * ● in: inbound traffic.
 * ● out: outbound traffic.             | in                              | -in / -out |
 * | SourceIp                               | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***                   |          |
 * | SourcePort                             | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432                            |          |
 * | DestinationIp                          | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0                   |          |
 * | DestinationPort                        | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                              |          |
 * | Protocol                               | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                             |          |
 * | Dscp                                   | string | The differentiated services code point.                                                                           | 0                               |          |
 * | DestinationRegionNo                    | string | The destination region ID.                                                                            | cn-hangzhou                     |          |
 * | SourceRegionNo                         | string | The source region ID.                                                                               | cn-hangzhou                     |          |
 * | TransitRouterAttachmentId              | string | The ID of the network instance connection.                                                                          | tr-attach-bfde1cd4cj***         |          |
 * | TransitRouterId                        | string | The ID of the transit router instance.                                                                        | tr-2zefvwy2fz3444***            |          |
 * | TransitRouterPairAttachmentId          | string | The ID of the transit router peering connection.                                                                | tr-attach-okvj1cd4cjp***        |          |
 * | TransitRouterSourceResourceId          | string | The ID of the source network instance.                                                                            | tr-attach-hvve1cd4cjpj***       |          |
 * | TransitRouterSourceAccountId           | string | The account ID of the source network instance.                                                                         | 1906814138***                   |          |
 * | TransitRouterSourceVSwitchId           | string | The ID of the vSwitch to which the source transit router ENI belongs.                                                                 | vsw-ikfdkevlhxpqxuz****         |          |
 * | TransitRouterSourceNetworkInterface    | string | The source transit router ENI.                                                                                 | eni-8vbf2jxulma***              |          |
 * | TransitRouterSourceAvailableZone       | string | The source zone ID.                                                                                  | cn-hangzhou-j                   |          |
 * | TransitRouterDestinationResourceId     | string | The ID of the destination network instance.                                                                          | tr-attach-bfve1cd4cjp****       |          |
 * | TransitRouterDestinationAccountId      | string | The account ID of the destination network instance.                                                                       | 1906814138***                   |          |
 * | TransitRouterDestinationVSwitchId      | string | The ID of the vSwitch to which the destination transit router ENI belongs.                                                               | vsw-ikfdkevlhxpqxuz****         |          |
 * | TransitRouterDestinationNetworkInterface | string | The destination transit router ENI.                                                                              | eni-7kcf2jxulma***              |          |
 * | TransitRouterDestinationAvailableZone  | string | The destination zone ID.                                                                                | cn-hangzhou-j                   |          |
 * | Bytes                                  | number | The bandwidth.                                                                                     | 100                             |          |
 * | Packets                                | number | The number of packets.                                                                                     | 100                             |          |
 * | BytesRate                              | number | The traffic proportion.                                                                                 | 0.2                             |          |
 * | PacketsLostNoRoute                     | number | The packet loss count due to no routing.                                                                             | 2                               |          |
 * | PacketsLostBlackhole                   | number | The packet loss count due to blackhole routing.                                                                           | 4                               |          |
 * | PacketsLostTTLExpired                  | number | The packet loss count due to TTL timeout.                                                                           | 7                               |          |
 * ---
 * ## TR flow log - VBR access traffic scenario analysis results.
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example value                                      | Enum values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The query token. The value is the NextToken parameter value returned by the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example value                                      | Enum values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | RpcResponse                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The running status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name                              | Type   | Description                                                                                       | Example value                          | Enum values   |
 * |-----------------------------------|--------|--------------------------------------------------------------------------------------------|---------------------------------|----------|
 * | Direction                         | string | The traffic direction based on the Alibaba Cloud network resource instance. Valid values:
 * ● in: inbound traffic.
 * ● out: outbound traffic.             | in                              | -in / -out |
 * | SourceIp                          | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***                   |          |
 * | SourcePort                        | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432                            |          |
 * | DestinationIp                     | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0                   |          |
 * | DestinationPort                   | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                              |          |
 * | Protocol                          | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                             |          |
 * | Dscp                              | string | The differentiated services code point.                                                                           | 0                               |          |
 * | DestinationRegionNo               | string | The destination region ID.                                                                            | cn-hangzhou                     |          |
 * | SourceRegionNo                    | string | The source region ID.                                                                               | cn-hangzhou                     |          |
 * | TransitRouterAttachmentId         | string | The ID of the network instance connection.                                                                          | tr-attach-bfde1cd4cj***         |          |
 * | TransitRouterId                   | string | The ID of the transit router instance.                                                                        | tr-2zefvwy2fz3444***            |          |
 * | TransitRouterPairAttachmentId     | string | The ID of the transit router peering connection.                                                                | tr-attach-okvj1cd4cjp***        |          |
 * | TransitRouterSourceResourceId     | string | The ID of the source network instance.                                                                            | tr-attach-hvve1cd4cjpj***       |          |
 * | TransitRouterSourceAccountId      | string | The account ID of the source network instance.                                                                         | 1906814138***                   |          |
 * | TransitRouterDestinationResourceId| string | The ID of the destination network instance.                                                                          | tr-attach-bfve1cd4cjp****       |          |
 * | TransitRouterDestinationAccountId | string | The account ID of the destination network instance.                                                                       | 1906814138***                   |          |
 * | Bytes                             | number | The bandwidth.                                                                                     | 100                             |          |
 * | Packets                           | number | The number of packets.                                                                                     | 100                             |          |
 * | BytesRate                         | number | The traffic proportion.                                                                                 | 0.2                             |          |
 * | PacketsLostNoRoute                | number | The packet loss count due to no routing.                                                                             | 2                               |          |
 * | PacketsLostBlackhole              | number | The packet loss count due to blackhole routing.                                                                           | 4                               |          |
 * | PacketsLostTTLExpired             | number | The packet loss count due to TTL timeout.                                                                           | 7                               |          |
 * ---
 * ## TR flow log - ECR access traffic scenario analysis results.
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example value                                      | Enum values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The query token. The value is the NextToken parameter value returned by the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example value                                      | Enum values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | RpcResponse                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The running status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name                              | Type   | Description                                                                                       | Example value                          | Enum values   |
 * |-----------------------------------|--------|--------------------------------------------------------------------------------------------|---------------------------------|----------|
 * | Direction                         | string | The traffic direction based on the Alibaba Cloud network resource instance. Valid values:
 * ● in: inbound traffic.
 * ● out: outbound traffic.             | in                              | -in / -out |
 * | SourceIp                          | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***                   |          |
 * | SourcePort                        | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432                            |          |
 * | DestinationIp                     | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0                   |          |
 * | DestinationPort                   | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                              |          |
 * | Protocol                          | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                             |          |
 * | Dscp                              | string | The differentiated services code point.                                                                           | 0                               |          |
 * | DestinationRegionNo               | string | The destination region ID.                                                                            | cn-hangzhou                     |          |
 * | SourceRegionNo                    | string | The source region ID.                                                                               | cn-hangzhou                     |          |
 * | TransitRouterAttachmentId         | string | The ID of the network instance connection.                                                                          | tr-attach-bfde1cd4cj***         |          |
 * | TransitRouterId                   | string | The ID of the transit router instance.                                                                        | tr-2zefvwy2fz3444***            |          |
 * | TransitRouterPairAttachmentId     | string | The ID of the transit router peering connection.                                                                | tr-attach-okvj1cd4cjp***        |          |
 * | TransitRouterSourceResourceId     | string | The ID of the source network instance.                                                                            | tr-attach-hvve1cd4cjpj***       |          |
 * | TransitRouterSourceAccountId      | string | The account ID of the source network instance.                                                                         | 1906814138***                   |          |
 * | TransitRouterDestinationResourceId| string | The ID of the destination network instance.                                                                          | tr-attach-bfve1cd4cjp****       |          |
 * | TransitRouterDestinationAccountId | string | The account ID of the destination network instance.                                                                       | 1906814138***                   |          |
 * | Bytes                             | number | The bandwidth.                                                                                     | 100                             |          |
 * | Packets                           | number | The number of packets.                                                                                     | 100                             |          |
 * | BytesRate                         | number | The traffic proportion.                                                                                 | 0.2                             |          |
 * | PacketsLostNoRoute                | number | The packet loss count due to no routing.                                                                             | 2                               |          |
 * | PacketsLostBlackhole              | number | The packet loss count due to blackhole routing.                                                                           | 4                               |          |
 * | PacketsLostTTLExpired             | number | The packet loss count due to TTL timeout.                                                                           | 7                               |          |
 * ---
 * ## TR flow log - VPN access traffic scenario analysis results.
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example value                                      | Enum values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The query token. The value is the NextToken parameter value returned by the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example                                      | Valid values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | RpcResponse                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name                              | Type   | Description                                                                                       | Example                          | Valid values   |
 * |-----------------------------------|--------|--------------------------------------------------------------------------------------------|---------------------------------|----------|
 * | Direction                         | string | The traffic direction based on the Alibaba Cloud network resource instance. Valid values:
 * ● in: Inbound traffic.
 * ● out: Outbound traffic.             | in                              | -in / -out |
 * | SourceIp                          | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***                   |          |
 * | SourcePort                        | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432                            |          |
 * | DestinationIp                     | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0                   |          |
 * | DestinationPort                   | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                              |          |
 * | Protocol                          | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                             |          |
 * | Dscp                              | string | The differentiated services code point (DSCP).                                                                           | 0                               |          |
 * | DestinationRegionNo               | string | The destination region ID.                                                                            | cn-hangzhou                     |          |
 * | SourceRegionNo                    | string | The source region ID.                                                                               | cn-hangzhou                     |          |
 * | TransitRouterAttachmentId         | string | The network instance connection ID.                                                                          | tr-attach-bfde1cd4cj***         |          |
 * | TransitRouterId                   | string | The ID of the transit router instance used for forward routing.                                                                        | tr-2zefvwy2fz3444***            |          |
 * | TransitRouterPairAttachmentId     | string | The ID of the transit router peering connection used for forward routing.                                                                | tr-attach-okvj1cd4cjp***        |          |
 * | TransitRouterSourceResourceId     | string | The source network instance ID.                                                                            | tr-attach-hvve1cd4cjpj***       |          |
 * | TransitRouterSourceAccountId      | string | The account ID of the source network instance.                                                                         | 1906814138***                   |          |
 * | TransitRouterDestinationResourceId| string | The destination network instance ID.                                                                          | tr-attach-bfve1cd4cjp****       |          |
 * | TransitRouterDestinationAccountId | string | The account ID of the destination network instance.                                                                       | 1906814138***                   |          |
 * | Bytes                             | number | The bandwidth.                                                                                     | 100                             |          |
 * | Packets                           | number | The number of packets.                                                                                     | 100                             |          |
 * | BytesRate                         | number | The traffic proportion.                                                                                 | 0.2                             |          |
 * | PacketsLostNoRoute                | number | The packet loss count due to no route.                                                                             | 2                               |          |
 * | PacketsLostBlackhole              | number | The packet loss count due to blackhole routing.                                                                           | 4                               |          |
 * | PacketsLostTTLExpired             | number | The packet loss count due to TTL timeout.                                                                           | 7                               |          |
 * ---
 * ## Internet Shared Bandwidth metric analysis (CBWP metric analysis)
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example                                      | Valid values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The query token. The value is the NextToken parameter returned by the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example                                      | Valid values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | RpcResponse                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name               | Type   | Description                                                                                               | Example                | Valid values                                                                 |
 * |--------------------|--------|----------------------------------------------------------------------------------------------------|-----------------------|------------------------------------------------------------------------|
 * | Direction          | string | The traffic direction based on the Alibaba Cloud network resource instance. Valid values:
 * ● in: Inbound traffic.
 * ● out: Outbound traffic.                     | in                    | -in / -out                                                             |
 * | PublicIpAddress    | string | The public IP address of the attached EIP.                                                                        | 118.31.***.86         |                                                                        |
 * | InstanceId         | string | The EIP ID attached to the Internet Shared Bandwidth.                                                                          | eip-fb6wzjl9hm****    |                                                                        |
 * | BindingResourceType| string | The type of the instance resource attached to the EIP.
 * ● Valid values:
 *   ○ EIP_ECS: ECS instance
 *   ○ EIP_ENI: Server Load Balancer (SLB) instance
 *   ○ EIP_NAT: NAT gateway
 *   ○ EIP_SLB: elastic network interface controller (NIC) instance
 *   ○ HAVIP_ECS: high-availability (active) virtual IP
 *   ○ TARGET_IP: IP address | EIP_NAT               | EIP_ECS / EIP_ENI / EIP_NAT / EIP_SLB / HAVIP_ECS / TARGET_IP         |
 * | BindingResourceId  | string | The instance resource attached to the EIP.                                                                             | ngw-ufwerthgvc*****   |                                                                        |
 * | Bytes              | number | The bandwidth.                                                                                             | 100                   |                                                                        |
 * | Packets            | number | The number of packets.                                                                                             | 100                   |                                                                        |
 *
 * @param request DescribeNisTrafficRankingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeNisTrafficRankingResponse
 */
DescribeNisTrafficRankingResponse Client::describeNisTrafficRankingWithOptions(const DescribeNisTrafficRankingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasNisTrafficRankingId()) {
    query["NisTrafficRankingId"] = request.getNisTrafficRankingId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeNisTrafficRanking"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeNisTrafficRankingResponse>();
}

/**
 * @summary Queries the NIS traffic ranking analysis results.
 *
 * @description [Make sure that you fully understand the billing methods and pricing of NIS Traffic Analysis before you call this operation.](https://www.alibabacloud.com/help/en/nis/product-overview/billing-method-new-version)
 * Supported analysis scenarios: 
 * - All VPC flow log network traffic analysis
 * - Public network VPC flow log network traffic analysis
 * - All TR flow log network traffic analysis
 * - Internet Shared Bandwidth metric analysis
 * ## VPC flow logs - All VPC flow log query and analysis results
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example                                      | Valid values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The paging token. Set the value to the NextToken value returned from the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example                                      | Valid values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | The RPC response.                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The running status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The paging token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name               | Type   | Description                                                                                       | Example             | Valid values   |
 * |--------------------|--------|--------------------------------------------------------------------------------------------|--------------------|----------|
 * | RegionId           | string | The region where the flow log resides.                                                                           | cn-hangzhou        |          |
 * | VpcId              | string | The virtual private cloud (VPC) ID.                                                                        | vpc-m5ec6i0h5xss*** |         |
 * | VSwitchId          | string | The vSwitch ID.                                                                                | vsw-2zeekevlh****  |          |
 * | NetworkInterfaceId | string | The elastic network interface controller (NIC) ID.                                                                              | eni-8vbf2jxul***   |          |
 * | EcsId              | string | The ID of the management node ECS instance.                                                                     | i-uf6i1zi6yhq7h*** |          |
 * | TrafficPath        | string | The traffic path.                                                                                 | all                |          |
 * | Direction          | string | The traffic direction based on Alibaba Cloud network resource instances. Valid values:
 * ● in: inbound traffic.
 * ● out: outbound traffic.             | in                 | -in / -out |
 * | SourceIp           | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***      |          |
 * | SourcePort         | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432               |          |
 * | DestinationIp      | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0      |          |
 * | DestinationPort    | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                 |          |
 * | Protocol           | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                |          |
 * | Bytes              | number | The bandwidth.                                                                                     | 100                |          |
 * | Packets            | number | The number of packets.                                                                                     | 100                |          |
 * | RoundTripTime      | number | The TCP round-trip time (RTT).                                                                                  | 2                  |          |
 * | BytesRate          | number | The traffic proportion.                                                                                 | 0.2                |          |
 * ---
 * ## VPC flow logs - Public network VPC flow log query and analysis results
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example                                      | Valid values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The paging token. Set the value to the NextToken value returned from the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example                                      | Valid values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | The RPC response.                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The running status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The paging token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name               | Type   | Description                                                                                       | Example                 | Valid values   |
 * |--------------------|--------|--------------------------------------------------------------------------------------------|------------------------|----------|
 * | RegionId           | string | The region where the flow log resides.                                                                           | cn-hangzhou            |          |
 * | VpcId              | string | The virtual private cloud (VPC) ID.                                                                        | vpc-m5ec6i0h5xss***    |          |
 * | VSwitchId          | string | The vSwitch ID.                                                                                | vsw-2zeekevlh****      |          |
 * | NetworkInterfaceId | string | The elastic network interface controller (NIC) ID.                                                                              | eni-8vbf2jxul***       |          |
 * | EcsId              | string | The ID of the management node ECS instance.                                                                     | i-uf6i1zi6yhq7h***     |          |
 * | TrafficPath        | string | The traffic path.                                                                                 | all                    |          |
 * | Direction          | string | The traffic direction based on Alibaba Cloud network resource instances. Valid values:
 * ● in: inbound traffic.
 * ● out: outbound traffic.             | in                     | -in / -out |
 * | SourceIp           | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***          |          |
 * | SourcePort         | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432                   |          |
 * | DestinationIp      | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0          |          |
 * | DestinationPort    | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                     |          |
 * | Protocol           | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                    |          |
 * | ClientCountry      | string | The country or region of the client.                                                                     | China                   |          |
 * | ClientProvince     | string | The province of the client.                                                                           | Hong Kong SAR         |          |
 * | ClientCity         | string | The city of the client.                                                                           | Kowloon                   |          |
 * | ClientIsp          | string | The Internet service provider (ISP).                                                                           | Alibaba Cloud                 |          |
 * | ClientAsn          | string | The autonomous system number (ASN).                                                                             | 45102                  |          |
 * | Bytes              | number | The bandwidth.                                                                                     | 100                    |          |
 * | Packets            | number | The number of packets.                                                                                     | 100                    |          |
 * | RoundTripTime      | number | The TCP round-trip time (RTT).                                                                                  | 2                      |          |
 * | BytesRate          | number | The traffic proportion.                                                                                 | 0.2                    |          |
 * ---
 * ## TR flow logs - TR cross-region scenario analysis results.
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example                                      | Valid values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The paging token. Set the value to the NextToken value returned from the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example                                      | Valid values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | The RPC response.                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The running status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The paging token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name                      | Type   | Description                                                                                       | Example                  | Valid values   |
 * |---------------------------|--------|--------------------------------------------------------------------------------------------|-------------------------|----------|
 * | Direction                 | string | The traffic direction based on Alibaba Cloud network resource instances. Valid values:
 * ● in: inbound traffic.
 * ● out: outbound traffic.             | in                      | -in / -out |
 * | SourceIp                  | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***           |          |
 * | SourcePort                | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432                    |          |
 * | DestinationIp             | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0           |          |
 * | DestinationPort           | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                      |          |
 * | Protocol                  | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                     |          |
 * | Dscp                      | string | The differentiated services code point (DSCP).                                                                           | 0                       |          |
 * | DestinationRegionNo       | string | The destination region ID.                                                                            | cn-hangzhou             |          |
 * | SourceRegionNo            | string | The source region ID.                                                                               | cn-hangzhou             |          |
 * | TransitRouterAttachmentId | string | The network instance connection ID.                                                                          | tr-attach-bfde1cd4cj*** |          |
 * | TransitRouterId           | string | The forward router instance ID.                                                                        | tr-2zefvwy2fz3444***    |          |
 * | TransitRouterPairAttachmentId | string | The forward router peer connection instance ID.                                                              | tr-attach-okvj1cd4cjp*** |         |
 * | Bytes                     | number | The bandwidth.                                                                                     | 100                     |          |
 * | Packets                   | number | The number of packets.                                                                                     | 100                     |          |
 * | BytesRate                 | number | The traffic proportion.                                                                                 | 0.2                     |          |
 * | PacketsLostNoRoute        | number | The packet loss due to no routing.                                                                             | 2                       |          |
 * | PacketsLostBlackhole      | number | The packet loss due to blackhole routing.                                                                           | 4                       |          |
 * | PacketsLostTTLExpired     | number | The packet loss due to TTL timeout.                                                                           | 7                       |          |
 * ---
 * ## TR flow logs - VPC connection traffic scenario analysis results.
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example                                      | Valid values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The paging token. Set the value to the NextToken value returned from the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example                                      | Valid values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | The RPC response.                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The running status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The paging token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name                                   | Type   | Description                                                                                       | Example value                          | Enum values   |
 * |----------------------------------------|--------|--------------------------------------------------------------------------------------------|---------------------------------|----------|
 * | Direction                              | string | The traffic direction based on the Alibaba Cloud network resource instance. Valid values:
 * ● in: inbound traffic.
 * ● out: outbound traffic.             | in                              | -in / -out |
 * | SourceIp                               | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***                   |          |
 * | SourcePort                             | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432                            |          |
 * | DestinationIp                          | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0                   |          |
 * | DestinationPort                        | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                              |          |
 * | Protocol                               | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                             |          |
 * | Dscp                                   | string | The differentiated services code point.                                                                           | 0                               |          |
 * | DestinationRegionNo                    | string | The destination region ID.                                                                            | cn-hangzhou                     |          |
 * | SourceRegionNo                         | string | The source region ID.                                                                               | cn-hangzhou                     |          |
 * | TransitRouterAttachmentId              | string | The ID of the network instance connection.                                                                          | tr-attach-bfde1cd4cj***         |          |
 * | TransitRouterId                        | string | The ID of the transit router instance.                                                                        | tr-2zefvwy2fz3444***            |          |
 * | TransitRouterPairAttachmentId          | string | The ID of the transit router peering connection.                                                                | tr-attach-okvj1cd4cjp***        |          |
 * | TransitRouterSourceResourceId          | string | The ID of the source network instance.                                                                            | tr-attach-hvve1cd4cjpj***       |          |
 * | TransitRouterSourceAccountId           | string | The account ID of the source network instance.                                                                         | 1906814138***                   |          |
 * | TransitRouterSourceVSwitchId           | string | The ID of the vSwitch to which the source transit router ENI belongs.                                                                 | vsw-ikfdkevlhxpqxuz****         |          |
 * | TransitRouterSourceNetworkInterface    | string | The source transit router ENI.                                                                                 | eni-8vbf2jxulma***              |          |
 * | TransitRouterSourceAvailableZone       | string | The source zone ID.                                                                                  | cn-hangzhou-j                   |          |
 * | TransitRouterDestinationResourceId     | string | The ID of the destination network instance.                                                                          | tr-attach-bfve1cd4cjp****       |          |
 * | TransitRouterDestinationAccountId      | string | The account ID of the destination network instance.                                                                       | 1906814138***                   |          |
 * | TransitRouterDestinationVSwitchId      | string | The ID of the vSwitch to which the destination transit router ENI belongs.                                                               | vsw-ikfdkevlhxpqxuz****         |          |
 * | TransitRouterDestinationNetworkInterface | string | The destination transit router ENI.                                                                              | eni-7kcf2jxulma***              |          |
 * | TransitRouterDestinationAvailableZone  | string | The destination zone ID.                                                                                | cn-hangzhou-j                   |          |
 * | Bytes                                  | number | The bandwidth.                                                                                     | 100                             |          |
 * | Packets                                | number | The number of packets.                                                                                     | 100                             |          |
 * | BytesRate                              | number | The traffic proportion.                                                                                 | 0.2                             |          |
 * | PacketsLostNoRoute                     | number | The packet loss count due to no routing.                                                                             | 2                               |          |
 * | PacketsLostBlackhole                   | number | The packet loss count due to blackhole routing.                                                                           | 4                               |          |
 * | PacketsLostTTLExpired                  | number | The packet loss count due to TTL timeout.                                                                           | 7                               |          |
 * ---
 * ## TR flow log - VBR access traffic scenario analysis results.
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example value                                      | Enum values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The query token. The value is the NextToken parameter value returned by the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example value                                      | Enum values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | RpcResponse                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The running status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name                              | Type   | Description                                                                                       | Example value                          | Enum values   |
 * |-----------------------------------|--------|--------------------------------------------------------------------------------------------|---------------------------------|----------|
 * | Direction                         | string | The traffic direction based on the Alibaba Cloud network resource instance. Valid values:
 * ● in: inbound traffic.
 * ● out: outbound traffic.             | in                              | -in / -out |
 * | SourceIp                          | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***                   |          |
 * | SourcePort                        | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432                            |          |
 * | DestinationIp                     | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0                   |          |
 * | DestinationPort                   | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                              |          |
 * | Protocol                          | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                             |          |
 * | Dscp                              | string | The differentiated services code point.                                                                           | 0                               |          |
 * | DestinationRegionNo               | string | The destination region ID.                                                                            | cn-hangzhou                     |          |
 * | SourceRegionNo                    | string | The source region ID.                                                                               | cn-hangzhou                     |          |
 * | TransitRouterAttachmentId         | string | The ID of the network instance connection.                                                                          | tr-attach-bfde1cd4cj***         |          |
 * | TransitRouterId                   | string | The ID of the transit router instance.                                                                        | tr-2zefvwy2fz3444***            |          |
 * | TransitRouterPairAttachmentId     | string | The ID of the transit router peering connection.                                                                | tr-attach-okvj1cd4cjp***        |          |
 * | TransitRouterSourceResourceId     | string | The ID of the source network instance.                                                                            | tr-attach-hvve1cd4cjpj***       |          |
 * | TransitRouterSourceAccountId      | string | The account ID of the source network instance.                                                                         | 1906814138***                   |          |
 * | TransitRouterDestinationResourceId| string | The ID of the destination network instance.                                                                          | tr-attach-bfve1cd4cjp****       |          |
 * | TransitRouterDestinationAccountId | string | The account ID of the destination network instance.                                                                       | 1906814138***                   |          |
 * | Bytes                             | number | The bandwidth.                                                                                     | 100                             |          |
 * | Packets                           | number | The number of packets.                                                                                     | 100                             |          |
 * | BytesRate                         | number | The traffic proportion.                                                                                 | 0.2                             |          |
 * | PacketsLostNoRoute                | number | The packet loss count due to no routing.                                                                             | 2                               |          |
 * | PacketsLostBlackhole              | number | The packet loss count due to blackhole routing.                                                                           | 4                               |          |
 * | PacketsLostTTLExpired             | number | The packet loss count due to TTL timeout.                                                                           | 7                               |          |
 * ---
 * ## TR flow log - ECR access traffic scenario analysis results.
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example value                                      | Enum values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The query token. The value is the NextToken parameter value returned by the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example value                                      | Enum values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | RpcResponse                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The running status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name                              | Type   | Description                                                                                       | Example value                          | Enum values   |
 * |-----------------------------------|--------|--------------------------------------------------------------------------------------------|---------------------------------|----------|
 * | Direction                         | string | The traffic direction based on the Alibaba Cloud network resource instance. Valid values:
 * ● in: inbound traffic.
 * ● out: outbound traffic.             | in                              | -in / -out |
 * | SourceIp                          | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***                   |          |
 * | SourcePort                        | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432                            |          |
 * | DestinationIp                     | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0                   |          |
 * | DestinationPort                   | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                              |          |
 * | Protocol                          | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                             |          |
 * | Dscp                              | string | The differentiated services code point.                                                                           | 0                               |          |
 * | DestinationRegionNo               | string | The destination region ID.                                                                            | cn-hangzhou                     |          |
 * | SourceRegionNo                    | string | The source region ID.                                                                               | cn-hangzhou                     |          |
 * | TransitRouterAttachmentId         | string | The ID of the network instance connection.                                                                          | tr-attach-bfde1cd4cj***         |          |
 * | TransitRouterId                   | string | The ID of the transit router instance.                                                                        | tr-2zefvwy2fz3444***            |          |
 * | TransitRouterPairAttachmentId     | string | The ID of the transit router peering connection.                                                                | tr-attach-okvj1cd4cjp***        |          |
 * | TransitRouterSourceResourceId     | string | The ID of the source network instance.                                                                            | tr-attach-hvve1cd4cjpj***       |          |
 * | TransitRouterSourceAccountId      | string | The account ID of the source network instance.                                                                         | 1906814138***                   |          |
 * | TransitRouterDestinationResourceId| string | The ID of the destination network instance.                                                                          | tr-attach-bfve1cd4cjp****       |          |
 * | TransitRouterDestinationAccountId | string | The account ID of the destination network instance.                                                                       | 1906814138***                   |          |
 * | Bytes                             | number | The bandwidth.                                                                                     | 100                             |          |
 * | Packets                           | number | The number of packets.                                                                                     | 100                             |          |
 * | BytesRate                         | number | The traffic proportion.                                                                                 | 0.2                             |          |
 * | PacketsLostNoRoute                | number | The packet loss count due to no routing.                                                                             | 2                               |          |
 * | PacketsLostBlackhole              | number | The packet loss count due to blackhole routing.                                                                           | 4                               |          |
 * | PacketsLostTTLExpired             | number | The packet loss count due to TTL timeout.                                                                           | 7                               |          |
 * ---
 * ## TR flow log - VPN access traffic scenario analysis results.
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example value                                      | Enum values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The query token. The value is the NextToken parameter value returned by the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example                                      | Valid values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | RpcResponse                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name                              | Type   | Description                                                                                       | Example                          | Valid values   |
 * |-----------------------------------|--------|--------------------------------------------------------------------------------------------|---------------------------------|----------|
 * | Direction                         | string | The traffic direction based on the Alibaba Cloud network resource instance. Valid values:
 * ● in: Inbound traffic.
 * ● out: Outbound traffic.             | in                              | -in / -out |
 * | SourceIp                          | string | The source IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                           | 47.92.245.***                   |          |
 * | SourcePort                        | string | The source port.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | 5432                            |          |
 * | DestinationIp                     | string | The destination IP address.
 * ● This field is returned only when 2-tuple statistics are collected.                                         | 192.168.***.0                   |          |
 * | DestinationPort                   | string | The destination port.
 * ● This field is returned only when 5-tuple statistics are collected.                                        | 23                              |          |
 * | Protocol                          | string | The network protocol.
 * ● This field is returned only when 5-tuple statistics are collected.                                          | TCP                             |          |
 * | Dscp                              | string | The differentiated services code point (DSCP).                                                                           | 0                               |          |
 * | DestinationRegionNo               | string | The destination region ID.                                                                            | cn-hangzhou                     |          |
 * | SourceRegionNo                    | string | The source region ID.                                                                               | cn-hangzhou                     |          |
 * | TransitRouterAttachmentId         | string | The network instance connection ID.                                                                          | tr-attach-bfde1cd4cj***         |          |
 * | TransitRouterId                   | string | The ID of the transit router instance used for forward routing.                                                                        | tr-2zefvwy2fz3444***            |          |
 * | TransitRouterPairAttachmentId     | string | The ID of the transit router peering connection used for forward routing.                                                                | tr-attach-okvj1cd4cjp***        |          |
 * | TransitRouterSourceResourceId     | string | The source network instance ID.                                                                            | tr-attach-hvve1cd4cjpj***       |          |
 * | TransitRouterSourceAccountId      | string | The account ID of the source network instance.                                                                         | 1906814138***                   |          |
 * | TransitRouterDestinationResourceId| string | The destination network instance ID.                                                                          | tr-attach-bfve1cd4cjp****       |          |
 * | TransitRouterDestinationAccountId | string | The account ID of the destination network instance.                                                                       | 1906814138***                   |          |
 * | Bytes                             | number | The bandwidth.                                                                                     | 100                             |          |
 * | Packets                           | number | The number of packets.                                                                                     | 100                             |          |
 * | BytesRate                         | number | The traffic proportion.                                                                                 | 0.2                             |          |
 * | PacketsLostNoRoute                | number | The packet loss count due to no route.                                                                             | 2                               |          |
 * | PacketsLostBlackhole              | number | The packet loss count due to blackhole routing.                                                                           | 4                               |          |
 * | PacketsLostTTLExpired             | number | The packet loss count due to TTL timeout.                                                                           | 7                               |          |
 * ---
 * ## Internet Shared Bandwidth metric analysis (CBWP metric analysis)
 * ### Request parameters
 * | Name                | Type    | Required | Description                                                                 | Example                                      | Valid values |
 * |---------------------|---------|------|----------------------------------------------------------------------|---------------------------------------------|--------|
 * | NisTrafficRankingId | string  | Yes   | The ID of the network traffic analysis result.                                               | task-6462a7b4c4a54b****                     |        |
 * | NextToken           | string  | No   | The query token. The value is the NextToken parameter returned by the previous API call.   | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                             | 20                                          |        |
 * ### Response parameters
 * | Name                | Type    | Description                                           | Example                                      | Valid values |
 * |---------------------|---------|------------------------------------------------|---------------------------------------------|--------|
 * | -                   | object  | RpcResponse                                    |                                             |        |
 * | RequestId           | string  | The request ID.                                       | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941        |        |
 * | NisTrafficRankingId | string  | The ID of the network traffic analysis result.                           | task-7619ecb1db9148bab9f4                   |        |
 * | Status              | string  | The status of the node.                                 | Complete                                    |        |
 * | NextToken           | string  | The token for the next query.                       | LoeJLhK0fsDqYoXkXieZUqB2vWnccJtVnsyKu9KxFFOMQxtV8XckOg5lk7F2bhC+ |        |
 * | MaxResults          | integer | The paging size. Valid values: 1 to 100. Default value: 20.       | 20                                          |        |
 * | TotalCount          | integer | The total number of returned entries.                               | 72                                          |        |
 * | FlowRankingList     | array   | The list of network traffic analysis results.                         |                                             |        |
 * #### FlowRankingList element structure
 * | Name               | Type   | Description                                                                                               | Example                | Valid values                                                                 |
 * |--------------------|--------|----------------------------------------------------------------------------------------------------|-----------------------|------------------------------------------------------------------------|
 * | Direction          | string | The traffic direction based on the Alibaba Cloud network resource instance. Valid values:
 * ● in: Inbound traffic.
 * ● out: Outbound traffic.                     | in                    | -in / -out                                                             |
 * | PublicIpAddress    | string | The public IP address of the attached EIP.                                                                        | 118.31.***.86         |                                                                        |
 * | InstanceId         | string | The EIP ID attached to the Internet Shared Bandwidth.                                                                          | eip-fb6wzjl9hm****    |                                                                        |
 * | BindingResourceType| string | The type of the instance resource attached to the EIP.
 * ● Valid values:
 *   ○ EIP_ECS: ECS instance
 *   ○ EIP_ENI: Server Load Balancer (SLB) instance
 *   ○ EIP_NAT: NAT gateway
 *   ○ EIP_SLB: elastic network interface controller (NIC) instance
 *   ○ HAVIP_ECS: high-availability (active) virtual IP
 *   ○ TARGET_IP: IP address | EIP_NAT               | EIP_ECS / EIP_ENI / EIP_NAT / EIP_SLB / HAVIP_ECS / TARGET_IP         |
 * | BindingResourceId  | string | The instance resource attached to the EIP.                                                                             | ngw-ufwerthgvc*****   |                                                                        |
 * | Bytes              | number | The bandwidth.                                                                                             | 100                   |                                                                        |
 * | Packets            | number | The number of packets.                                                                                             | 100                   |                                                                        |
 *
 * @param request DescribeNisTrafficRankingRequest
 * @return DescribeNisTrafficRankingResponse
 */
DescribeNisTrafficRankingResponse Client::describeNisTrafficRanking(const DescribeNisTrafficRankingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeNisTrafficRankingWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI GetInternetTuple is deprecated, please use nis::2021-12-16::GetNisNetworkRanking instead.
 *
 * @summary Retrieves the ranking of public network traffic details at 1-tuple, 2-tuple, and 5-tuple granularities, and supports sorting by metrics such as traffic volume and packet count.
 *
 * @param tmpReq GetInternetTupleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetInternetTupleResponse
 */
GetInternetTupleResponse Client::getInternetTupleWithOptions(const GetInternetTupleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetInternetTupleShrinkRequest request = GetInternetTupleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCloudIpList()) {
    request.setCloudIpListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCloudIpList(), "CloudIpList", "json"));
  }

  if (!!tmpReq.hasInstanceList()) {
    request.setInstanceListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInstanceList(), "InstanceList", "json"));
  }

  json query = {};
  if (!!request.hasAccountIds()) {
    query["AccountIds"] = request.getAccountIds();
  }

  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasCloudIp()) {
    query["CloudIp"] = request.getCloudIp();
  }

  if (!!request.hasCloudIpListShrink()) {
    query["CloudIpList"] = request.getCloudIpListShrink();
  }

  if (!!request.hasCloudIsp()) {
    query["CloudIsp"] = request.getCloudIsp();
  }

  if (!!request.hasCloudPort()) {
    query["CloudPort"] = request.getCloudPort();
  }

  if (!!request.hasDirection()) {
    query["Direction"] = request.getDirection();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasInstanceListShrink()) {
    query["InstanceList"] = request.getInstanceListShrink();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasOtherCity()) {
    query["OtherCity"] = request.getOtherCity();
  }

  if (!!request.hasOtherCountry()) {
    query["OtherCountry"] = request.getOtherCountry();
  }

  if (!!request.hasOtherIp()) {
    query["OtherIp"] = request.getOtherIp();
  }

  if (!!request.hasOtherIsp()) {
    query["OtherIsp"] = request.getOtherIsp();
  }

  if (!!request.hasOtherPort()) {
    query["OtherPort"] = request.getOtherPort();
  }

  if (!!request.hasProtocol()) {
    query["Protocol"] = request.getProtocol();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasTopN()) {
    query["TopN"] = request.getTopN();
  }

  if (!!request.hasTupleType()) {
    query["TupleType"] = request.getTupleType();
  }

  if (!!request.hasUseMultiAccount()) {
    query["UseMultiAccount"] = request.getUseMultiAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetInternetTuple"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetInternetTupleResponse>();
}

/**
 * @deprecated OpenAPI GetInternetTuple is deprecated, please use nis::2021-12-16::GetNisNetworkRanking instead.
 *
 * @summary Retrieves the ranking of public network traffic details at 1-tuple, 2-tuple, and 5-tuple granularities, and supports sorting by metrics such as traffic volume and packet count.
 *
 * @param request GetInternetTupleRequest
 * @return GetInternetTupleResponse
 */
GetInternetTupleResponse Client::getInternetTuple(const GetInternetTupleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getInternetTupleWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI GetNatTopN is deprecated, please use nis::2021-12-16::GetNisNetworkRanking instead.
 *
 * @summary Retrieves the real-time SNAT forwarding data rankings for a NAT gateway.
 *
 * @param request GetNatTopNRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNatTopNResponse
 */
GetNatTopNResponse Client::getNatTopNWithOptions(const GetNatTopNRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasIp()) {
    query["Ip"] = request.getIp();
  }

  if (!!request.hasNatGatewayId()) {
    query["NatGatewayId"] = request.getNatGatewayId();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTopN()) {
    query["TopN"] = request.getTopN();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetNatTopN"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNatTopNResponse>();
}

/**
 * @deprecated OpenAPI GetNatTopN is deprecated, please use nis::2021-12-16::GetNisNetworkRanking instead.
 *
 * @summary Retrieves the real-time SNAT forwarding data rankings for a NAT gateway.
 *
 * @param request GetNatTopNRequest
 * @return GetNatTopNResponse
 */
GetNatTopNResponse Client::getNatTopN(const GetNatTopNRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getNatTopNWithOptions(request, runtime);
}

/**
 * @summary Calls the GetNetworkReachableAnalysis operation to obtain the results of a network reachability analysis task.
 *
 * @description **GetNetworkReachableAnalysis** is an asynchronous operation. The system returns a task ID, but the network reachability analysis result has not been obtained yet because the background task is still in progress. You can query the status of the network reachability analysis task: 
 * - When the network reachability analysis task is in the **init** state, the task is in progress.
 * - When the network reachability analysis task is in the **finish** state, the task is complete and you can obtain the results.
 *
 * @param request GetNetworkReachableAnalysisRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNetworkReachableAnalysisResponse
 */
GetNetworkReachableAnalysisResponse Client::getNetworkReachableAnalysisWithOptions(const GetNetworkReachableAnalysisRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNetworkReachableAnalysisId()) {
    query["NetworkReachableAnalysisId"] = request.getNetworkReachableAnalysisId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetNetworkReachableAnalysis"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNetworkReachableAnalysisResponse>();
}

/**
 * @summary Calls the GetNetworkReachableAnalysis operation to obtain the results of a network reachability analysis task.
 *
 * @description **GetNetworkReachableAnalysis** is an asynchronous operation. The system returns a task ID, but the network reachability analysis result has not been obtained yet because the background task is still in progress. You can query the status of the network reachability analysis task: 
 * - When the network reachability analysis task is in the **init** state, the task is in progress.
 * - When the network reachability analysis task is in the **finish** state, the task is complete and you can obtain the results.
 *
 * @param request GetNetworkReachableAnalysisRequest
 * @return GetNetworkReachableAnalysisResponse
 */
GetNetworkReachableAnalysisResponse Client::getNetworkReachableAnalysis(const GetNetworkReachableAnalysisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getNetworkReachableAnalysisWithOptions(request, runtime);
}

/**
 * @summary Retrieves detailed metric trends for monitoring metrics in specified Network Intelligence Service (NIS) network analysis scenarios, including metric trends for traffic metrics in network traffic analysis scenarios and metric trends for performance metrics in performance observation scenarios.
 *
 * @description Synchronization description for data query results:
 * - API data is synchronized every 6 hours. Current network analysis data can be queried only after 6 hours.
 * Supported analysis scenarios: 
 * - Cross-zone internal network performance observation dashboard scenario
 * - Cross-region internal network performance observation dashboard scenario
 * ## Cross-zone internal network performance observation dashboard scenario
 * **Description**
 * -   If the query time span exceeds 5 days, the query result returns one data point per day.
 *     
 * -   If the query time span exceeds 1 day, the query result returns one data point per hour.
 *     
 * -   If the query time span is less than 1 day, the query result returns one data point every 5 minutes.
 * ### **Request parameters**
 * | **Name** | **Type** | **Required** | **Description** |
 * | --- | --- | --- | --- |
 * | RegionNo | string | Yes | The Alibaba Cloud region. |
 * | ResourceType | string | Yes | Set the value to **IntranetProbing**, which specifies that cross-zone performance monitoring trends are queried. |
 * | MetricName | string | Yes | The metric whose trends you want to query. Set the value to **rtt**, which specifies the round-trip time (RTT) of the probe. |
 * | Dimensions | object[\\] | Yes | The filter conditions. |
 * | \\-Name | string | Yes | The filter condition. Valid values:
 *  - **SourceZone**: the source zone of the probe. This parameter is required.
 *  - **DestinationZone**: the destination zone of the probe. This parameter is required. |
 * | \\-Value | string | Yes | The value of the filter condition. Examples:
 *  - SourceZone: cn-hangzhou-j
 *  - DestinationZone: cn-hangzhou-k |
 * ### **Response parameters**
 * | **Name** | **Type** | **Description** |
 * | --- | --- | --- |
 * | RequestId | string | The request ID. |
 * | Data | object | The cloud network metric trends data object. |
 * | Metrics | array | The metric trends collection. |
 * | \\-TimeStamp | long | The UNIX timestamp in milliseconds. |
 * | \\-Value | double | The metric value corresponding to the **MetricName** request parameter. |
 * | Unit | String | The unit of the **Value** parameter. |
 * ## **Cross-region internal network performance observation dashboard scenario**
 * **Description**
 * -   If the query time span exceeds 5 days, the query result returns one data point per day.
 *     
 * -   If the query time span exceeds 1 day, the query result returns one data point per hour.
 *     
 * -   If the query time span is less than 1 day, the query result returns one data point every 5 minutes.
 * ### **Request parameters**
 * | **Name** | **Type** | **Required** | **Description** |
 * | --- | --- | --- | --- |
 * | RegionNo | string | Yes | The Alibaba Cloud region. |
 * | ResourceType | string | Yes | Set the value to **IntranetProbing**, which specifies that cross-region performance observation rankings are queried. |
 * | Direction | string | Yes | The probe direction. Valid values:
 *  - **in**: probes destined for the region specified by RegionNo.
 *  - **out**: probes originating from the region specified by RegionNo. |
 * | MetricName | string | Yes | The metric whose trends you want to query. Set the value to **rtt**, which specifies the round-trip time (RTT) of the probe. |
 * | Dimensions | object[\\] | No | The filter conditions. |
 * | \\-Name | string | No | The filter condition. Set the value to **DestinationRegionNo**, which specifies the destination region of the probe. This parameter is required. |
 * | \\-Value | string | No | The ID of the destination region. Example: DestinationRegionNo: cn-shenzhen. |
 * ### **Response parameters**
 * | **Name** | **Type** | **Description** |
 * | --- | --- | --- |
 * | RequestId | string | The request ID. |
 * | Data | object | The cloud network metric trends data object. |
 * | Metrics | array | The metric trends collection. |
 * | \\-TimeStamp | long | The UNIX timestamp in milliseconds. |
 * | \\-Value | double | The metric value corresponding to the **MetricName** request parameter. |
 * | Unit | String | The unit of the **Value** parameter. |
 *
 * @param tmpReq GetNisNetworkMetricsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNisNetworkMetricsResponse
 */
GetNisNetworkMetricsResponse Client::getNisNetworkMetricsWithOptions(const GetNisNetworkMetricsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetNisNetworkMetricsShrinkRequest request = GetNisNetworkMetricsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDimensions()) {
    request.setDimensionsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDimensions(), "Dimensions", "json"));
  }

  json query = {};
  if (!!request.hasAccountIds()) {
    query["AccountIds"] = request.getAccountIds();
  }

  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasDimensionsShrink()) {
    query["Dimensions"] = request.getDimensionsShrink();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasMetricName()) {
    query["MetricName"] = request.getMetricName();
  }

  if (!!request.hasRegionNo()) {
    query["RegionNo"] = request.getRegionNo();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasScanBy()) {
    query["ScanBy"] = request.getScanBy();
  }

  if (!!request.hasStepMinutes()) {
    query["StepMinutes"] = request.getStepMinutes();
  }

  if (!!request.hasUseCrossAccount()) {
    query["UseCrossAccount"] = request.getUseCrossAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetNisNetworkMetrics"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNisNetworkMetricsResponse>();
}

/**
 * @summary Retrieves detailed metric trends for monitoring metrics in specified Network Intelligence Service (NIS) network analysis scenarios, including metric trends for traffic metrics in network traffic analysis scenarios and metric trends for performance metrics in performance observation scenarios.
 *
 * @description Synchronization description for data query results:
 * - API data is synchronized every 6 hours. Current network analysis data can be queried only after 6 hours.
 * Supported analysis scenarios: 
 * - Cross-zone internal network performance observation dashboard scenario
 * - Cross-region internal network performance observation dashboard scenario
 * ## Cross-zone internal network performance observation dashboard scenario
 * **Description**
 * -   If the query time span exceeds 5 days, the query result returns one data point per day.
 *     
 * -   If the query time span exceeds 1 day, the query result returns one data point per hour.
 *     
 * -   If the query time span is less than 1 day, the query result returns one data point every 5 minutes.
 * ### **Request parameters**
 * | **Name** | **Type** | **Required** | **Description** |
 * | --- | --- | --- | --- |
 * | RegionNo | string | Yes | The Alibaba Cloud region. |
 * | ResourceType | string | Yes | Set the value to **IntranetProbing**, which specifies that cross-zone performance monitoring trends are queried. |
 * | MetricName | string | Yes | The metric whose trends you want to query. Set the value to **rtt**, which specifies the round-trip time (RTT) of the probe. |
 * | Dimensions | object[\\] | Yes | The filter conditions. |
 * | \\-Name | string | Yes | The filter condition. Valid values:
 *  - **SourceZone**: the source zone of the probe. This parameter is required.
 *  - **DestinationZone**: the destination zone of the probe. This parameter is required. |
 * | \\-Value | string | Yes | The value of the filter condition. Examples:
 *  - SourceZone: cn-hangzhou-j
 *  - DestinationZone: cn-hangzhou-k |
 * ### **Response parameters**
 * | **Name** | **Type** | **Description** |
 * | --- | --- | --- |
 * | RequestId | string | The request ID. |
 * | Data | object | The cloud network metric trends data object. |
 * | Metrics | array | The metric trends collection. |
 * | \\-TimeStamp | long | The UNIX timestamp in milliseconds. |
 * | \\-Value | double | The metric value corresponding to the **MetricName** request parameter. |
 * | Unit | String | The unit of the **Value** parameter. |
 * ## **Cross-region internal network performance observation dashboard scenario**
 * **Description**
 * -   If the query time span exceeds 5 days, the query result returns one data point per day.
 *     
 * -   If the query time span exceeds 1 day, the query result returns one data point per hour.
 *     
 * -   If the query time span is less than 1 day, the query result returns one data point every 5 minutes.
 * ### **Request parameters**
 * | **Name** | **Type** | **Required** | **Description** |
 * | --- | --- | --- | --- |
 * | RegionNo | string | Yes | The Alibaba Cloud region. |
 * | ResourceType | string | Yes | Set the value to **IntranetProbing**, which specifies that cross-region performance observation rankings are queried. |
 * | Direction | string | Yes | The probe direction. Valid values:
 *  - **in**: probes destined for the region specified by RegionNo.
 *  - **out**: probes originating from the region specified by RegionNo. |
 * | MetricName | string | Yes | The metric whose trends you want to query. Set the value to **rtt**, which specifies the round-trip time (RTT) of the probe. |
 * | Dimensions | object[\\] | No | The filter conditions. |
 * | \\-Name | string | No | The filter condition. Set the value to **DestinationRegionNo**, which specifies the destination region of the probe. This parameter is required. |
 * | \\-Value | string | No | The ID of the destination region. Example: DestinationRegionNo: cn-shenzhen. |
 * ### **Response parameters**
 * | **Name** | **Type** | **Description** |
 * | --- | --- | --- |
 * | RequestId | string | The request ID. |
 * | Data | object | The cloud network metric trends data object. |
 * | Metrics | array | The metric trends collection. |
 * | \\-TimeStamp | long | The UNIX timestamp in milliseconds. |
 * | \\-Value | double | The metric value corresponding to the **MetricName** request parameter. |
 * | Unit | String | The unit of the **Value** parameter. |
 *
 * @param request GetNisNetworkMetricsRequest
 * @return GetNisNetworkMetricsResponse
 */
GetNisNetworkMetricsResponse Client::getNisNetworkMetrics(const GetNisNetworkMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getNisNetworkMetricsWithOptions(request, runtime);
}

/**
 * @summary Ranks and analyzes traffic flowing through different cloud network resources and sorts probing metrics for Alibaba Cloud performance observability by using sorting algorithms and data processing capabilities to help you quickly identify network bottlenecks, optimize resource allocation, and improve overall network efficiency.
 *
 * @description Supported analysis scenarios: 
 * - Internet performance observability dashboard scenario
 * - Cross-zone internal network performance observability dashboard scenario
 * - Cross-region internal network performance observability dashboard scenario
 * ## Internet performance observability dashboard scenario
 * **Note**
 * You do not need to specify a time. The latest probing results are queried.
 * ### **Request parameters**
 * | **Name** | **Type** | **Required** | **Description** |
 * | --- | --- | --- | --- |
 * | RegionNo | string | Yes | The Alibaba Cloud region where the probing source is located. |
 * | ResourceType | string | Yes | Set the value to **InternetProbing**, which indicates querying the Internet performance observability rankings. |
 * | Direction | string | Yes | Set the value to **out**, which indicates that the probing direction is outbound traffic. |
 * | GroupBy | string | Yes | The dimension for metric ranking. Valid values: - **Country**: the probed country. - **CountryIsp**: the probed country and ISP. - **Province**: the probed province. - **ProvinceIsp**: the probed province and ISP. |
 * | OrderBy | string | Yes | The metric to be ranked. Set the value to **rtt**, which indicates the probed round-trip time (RTT). |
 * | Filter | object[\\] | No | The filter conditions. |
 * | \\-Name | string | No | The filter condition. Valid values:
 *  - **Country**: the probed country.
 *  - **Province**: the probed province. 
 * - **Isp**: the probed ISP. |
 * | \\-Value | string | No | The value of the filter condition. |
 * ### **Response parameters**
 * | **Name** | **Type** | **Description** |
 * | --- | --- | --- |
 * | RequestId | string | The request ID. |
 * | Data | array | The collection of cloud network metric ranking data. |
 * | Country | string | The probed country. |
 * | Province | string | The probed province. |
 * | Isp | string | The probed ISP. |
 * | RTT | double | The probed RTT. Unit: ms. |
 * ## Cross-zone internal network performance observability dashboard scenario
 * **Note**
 * The maximum query time span is 1 hour.
 * ### **Request parameters**
 * | **Name** | **Type** | **Required** | **Description** |
 * | --- | --- | --- | --- |
 * | RegionNo | string | Yes | The Alibaba Cloud region. |
 * | ResourceType | string | Yes | Set the value to **IntranetProbing**, which indicates querying the cross-zone performance observability rankings. |
 * | Direction | string | Yes | Because the probing source or destination must be specified in the **Filter** parameter, the direction is already determined. Therefore, specifying **in** or **out** has no effect. |
 * | GroupBy | string | Yes | The dimension for metric ranking. Set the value to **ZonePair**, which indicates aggregation and analysis by zone pair. |
 * | OrderBy | string | Yes | The metric to be ranked. Set the value to **rtt**, which indicates the probed RTT. |
 * | Filter | object[\\] | Yes | The filter conditions. |
 * | \\-Name | string | Yes | The filter condition. Valid values:
 *  - **SourceZone**: the source zone for probing.
 *  - **DestinationZone**: the destination zone for probing.
 *  **Note:** You must specify at least one of **SourceZone** and **DestinationZone**. |
 * | \\-Value | string | Yes | The value of the filter condition. |
 * ### **Response parameters**
 * | **Name** | **Type** | **Description** |
 * | --- | --- | --- |
 * | RequestId | string | The request ID. |
 * | Data | array | The collection of cloud network metric ranking data. |
 * | SourceZone | string | The source zone for probing. |
 * | DestinationZone | string | The destination zone for probing. |
 * | RTT | double | The probed RTT. Unit: ms. |
 * ## **Cross-region internal network performance observability dashboard scenario**
 * **Note**
 * The maximum query time span is 24 hours. If no time span is specified, the data of the last 1 hour is queried by default.
 * ### **Request parameters**
 * | **Name** | **Type** | **Required** | **Description** |
 * | --- | --- | --- | --- |
 * | RegionNo | string | Yes | The Alibaba Cloud region. |
 * | ResourceType | string | Yes | Set the value to **IntranetProbing**, which indicates querying the cross-region performance observability rankings. |
 * | Direction | string | Yes | The probing direction. Valid values: - **in**: probing with RegionNo as the destination. - **out**: probing with RegionNo as the source. |
 * | GroupBy | string | Yes | The dimension for metric ranking. Set the value to **RegionPair**, which indicates aggregation and analysis by region pair. |
 * | OrderBy | string | Yes | The metric to be ranked. Set the value to **rtt**, which indicates the probed RTT. |
 * | Filter | object[\\] | No | The filter conditions. |
 * | \\-Name | string | No | The filter condition. Set the value to **DestinationRegionNo**. When **Direction** is set to **out**, you can specify this parameter to indicate the destination region for probing. |
 * | \\-Value | string | No | The destination region. |
 * ### **Response parameters**
 * | **Name** | **Type** | **Description** |
 * | --- | --- | --- |
 * | RequestId | string | The request ID. |
 * | Data | array | The collection of cloud network metric ranking data. |
 * | RegionNo | string | The source region for probing. |
 * | DestinationRegionNo | string | The destination region for probing. |
 * | RTT | double | The probed RTT. Unit: ms. |
 *
 * @param tmpReq GetNisNetworkRankingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNisNetworkRankingResponse
 */
GetNisNetworkRankingResponse Client::getNisNetworkRankingWithOptions(const GetNisNetworkRankingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetNisNetworkRankingShrinkRequest request = GetNisNetworkRankingShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "Filter", "json"));
  }

  json query = {};
  if (!!request.hasAccountIds()) {
    query["AccountIds"] = request.getAccountIds();
  }

  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasDirection()) {
    query["Direction"] = request.getDirection();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasFilterShrink()) {
    query["Filter"] = request.getFilterShrink();
  }

  if (!!request.hasGroupBy()) {
    query["GroupBy"] = request.getGroupBy();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasRegionNo()) {
    query["RegionNo"] = request.getRegionNo();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasTopN()) {
    query["TopN"] = request.getTopN();
  }

  if (!!request.hasUseCrossAccount()) {
    query["UseCrossAccount"] = request.getUseCrossAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetNisNetworkRanking"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNisNetworkRankingResponse>();
}

/**
 * @summary Ranks and analyzes traffic flowing through different cloud network resources and sorts probing metrics for Alibaba Cloud performance observability by using sorting algorithms and data processing capabilities to help you quickly identify network bottlenecks, optimize resource allocation, and improve overall network efficiency.
 *
 * @description Supported analysis scenarios: 
 * - Internet performance observability dashboard scenario
 * - Cross-zone internal network performance observability dashboard scenario
 * - Cross-region internal network performance observability dashboard scenario
 * ## Internet performance observability dashboard scenario
 * **Note**
 * You do not need to specify a time. The latest probing results are queried.
 * ### **Request parameters**
 * | **Name** | **Type** | **Required** | **Description** |
 * | --- | --- | --- | --- |
 * | RegionNo | string | Yes | The Alibaba Cloud region where the probing source is located. |
 * | ResourceType | string | Yes | Set the value to **InternetProbing**, which indicates querying the Internet performance observability rankings. |
 * | Direction | string | Yes | Set the value to **out**, which indicates that the probing direction is outbound traffic. |
 * | GroupBy | string | Yes | The dimension for metric ranking. Valid values: - **Country**: the probed country. - **CountryIsp**: the probed country and ISP. - **Province**: the probed province. - **ProvinceIsp**: the probed province and ISP. |
 * | OrderBy | string | Yes | The metric to be ranked. Set the value to **rtt**, which indicates the probed round-trip time (RTT). |
 * | Filter | object[\\] | No | The filter conditions. |
 * | \\-Name | string | No | The filter condition. Valid values:
 *  - **Country**: the probed country.
 *  - **Province**: the probed province. 
 * - **Isp**: the probed ISP. |
 * | \\-Value | string | No | The value of the filter condition. |
 * ### **Response parameters**
 * | **Name** | **Type** | **Description** |
 * | --- | --- | --- |
 * | RequestId | string | The request ID. |
 * | Data | array | The collection of cloud network metric ranking data. |
 * | Country | string | The probed country. |
 * | Province | string | The probed province. |
 * | Isp | string | The probed ISP. |
 * | RTT | double | The probed RTT. Unit: ms. |
 * ## Cross-zone internal network performance observability dashboard scenario
 * **Note**
 * The maximum query time span is 1 hour.
 * ### **Request parameters**
 * | **Name** | **Type** | **Required** | **Description** |
 * | --- | --- | --- | --- |
 * | RegionNo | string | Yes | The Alibaba Cloud region. |
 * | ResourceType | string | Yes | Set the value to **IntranetProbing**, which indicates querying the cross-zone performance observability rankings. |
 * | Direction | string | Yes | Because the probing source or destination must be specified in the **Filter** parameter, the direction is already determined. Therefore, specifying **in** or **out** has no effect. |
 * | GroupBy | string | Yes | The dimension for metric ranking. Set the value to **ZonePair**, which indicates aggregation and analysis by zone pair. |
 * | OrderBy | string | Yes | The metric to be ranked. Set the value to **rtt**, which indicates the probed RTT. |
 * | Filter | object[\\] | Yes | The filter conditions. |
 * | \\-Name | string | Yes | The filter condition. Valid values:
 *  - **SourceZone**: the source zone for probing.
 *  - **DestinationZone**: the destination zone for probing.
 *  **Note:** You must specify at least one of **SourceZone** and **DestinationZone**. |
 * | \\-Value | string | Yes | The value of the filter condition. |
 * ### **Response parameters**
 * | **Name** | **Type** | **Description** |
 * | --- | --- | --- |
 * | RequestId | string | The request ID. |
 * | Data | array | The collection of cloud network metric ranking data. |
 * | SourceZone | string | The source zone for probing. |
 * | DestinationZone | string | The destination zone for probing. |
 * | RTT | double | The probed RTT. Unit: ms. |
 * ## **Cross-region internal network performance observability dashboard scenario**
 * **Note**
 * The maximum query time span is 24 hours. If no time span is specified, the data of the last 1 hour is queried by default.
 * ### **Request parameters**
 * | **Name** | **Type** | **Required** | **Description** |
 * | --- | --- | --- | --- |
 * | RegionNo | string | Yes | The Alibaba Cloud region. |
 * | ResourceType | string | Yes | Set the value to **IntranetProbing**, which indicates querying the cross-region performance observability rankings. |
 * | Direction | string | Yes | The probing direction. Valid values: - **in**: probing with RegionNo as the destination. - **out**: probing with RegionNo as the source. |
 * | GroupBy | string | Yes | The dimension for metric ranking. Set the value to **RegionPair**, which indicates aggregation and analysis by region pair. |
 * | OrderBy | string | Yes | The metric to be ranked. Set the value to **rtt**, which indicates the probed RTT. |
 * | Filter | object[\\] | No | The filter conditions. |
 * | \\-Name | string | No | The filter condition. Set the value to **DestinationRegionNo**. When **Direction** is set to **out**, you can specify this parameter to indicate the destination region for probing. |
 * | \\-Value | string | No | The destination region. |
 * ### **Response parameters**
 * | **Name** | **Type** | **Description** |
 * | --- | --- | --- |
 * | RequestId | string | The request ID. |
 * | Data | array | The collection of cloud network metric ranking data. |
 * | RegionNo | string | The source region for probing. |
 * | DestinationRegionNo | string | The destination region for probing. |
 * | RTT | double | The probed RTT. Unit: ms. |
 *
 * @param request GetNisNetworkRankingRequest
 * @return GetNisNetworkRankingResponse
 */
GetNisNetworkRankingResponse Client::getNisNetworkRanking(const GetNisNetworkRankingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getNisNetworkRankingWithOptions(request, runtime);
}

/**
 * @summary Retrieves the metric trends of network traffic analysis.
 *
 * @param tmpReq GetNisTrafficMetricsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetNisTrafficMetricsResponse
 */
GetNisTrafficMetricsResponse Client::getNisTrafficMetricsWithOptions(const GetNisTrafficMetricsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetNisTrafficMetricsShrinkRequest request = GetNisTrafficMetricsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "Filter", "json"));
  }

  json query = {};
  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasDirection()) {
    query["Direction"] = request.getDirection();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasFilterShrink()) {
    query["Filter"] = request.getFilterShrink();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasMetricName()) {
    query["MetricName"] = request.getMetricName();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionNo()) {
    query["RegionNo"] = request.getRegionNo();
  }

  if (!!request.hasScanBy()) {
    query["ScanBy"] = request.getScanBy();
  }

  if (!!request.hasStepMinutes()) {
    query["StepMinutes"] = request.getStepMinutes();
  }

  if (!!request.hasStorageInterval()) {
    query["StorageInterval"] = request.getStorageInterval();
  }

  if (!!request.hasTrafficAnalyzerId()) {
    query["TrafficAnalyzerId"] = request.getTrafficAnalyzerId();
  }

  if (!!request.hasTrafficScenario()) {
    query["TrafficScenario"] = request.getTrafficScenario();
  }

  if (!!request.hasTupleDimension()) {
    query["TupleDimension"] = request.getTupleDimension();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetNisTrafficMetrics"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetNisTrafficMetricsResponse>();
}

/**
 * @summary Retrieves the metric trends of network traffic analysis.
 *
 * @param request GetNisTrafficMetricsRequest
 * @return GetNisTrafficMetricsResponse
 */
GetNisTrafficMetricsResponse Client::getNisTrafficMetrics(const GetNisTrafficMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getNisTrafficMetricsWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI GetTransitRouterFlowTopN is deprecated, please use nis::2021-12-16::GetNisNetworkRanking instead.
 *
 * @summary Queries the ranking of cross-region traffic details. The query covers 1-tuple, 2-tuple, and 5-tuple granularities and supports sorting by metrics such as traffic volume and packet count.
 *
 * @param tmpReq GetTransitRouterFlowTopNRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTransitRouterFlowTopNResponse
 */
GetTransitRouterFlowTopNResponse Client::getTransitRouterFlowTopNWithOptions(const GetTransitRouterFlowTopNRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetTransitRouterFlowTopNShrinkRequest request = GetTransitRouterFlowTopNShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAccountIds()) {
    request.setAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAccountIds(), "AccountIds", "json"));
  }

  json query = {};
  if (!!request.hasAccountIdsShrink()) {
    query["AccountIds"] = request.getAccountIdsShrink();
  }

  if (!!request.hasBandwithPackageId()) {
    query["BandwithPackageId"] = request.getBandwithPackageId();
  }

  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasCenId()) {
    query["CenId"] = request.getCenId();
  }

  if (!!request.hasDirection()) {
    query["Direction"] = request.getDirection();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasGroupBy()) {
    query["GroupBy"] = request.getGroupBy();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasOtherIp()) {
    query["OtherIp"] = request.getOtherIp();
  }

  if (!!request.hasOtherPort()) {
    query["OtherPort"] = request.getOtherPort();
  }

  if (!!request.hasOtherRegion()) {
    query["OtherRegion"] = request.getOtherRegion();
  }

  if (!!request.hasProtocol()) {
    query["Protocol"] = request.getProtocol();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasThisIp()) {
    query["ThisIp"] = request.getThisIp();
  }

  if (!!request.hasThisPort()) {
    query["ThisPort"] = request.getThisPort();
  }

  if (!!request.hasThisRegion()) {
    query["ThisRegion"] = request.getThisRegion();
  }

  if (!!request.hasTopN()) {
    query["TopN"] = request.getTopN();
  }

  if (!!request.hasUseMultiAccount()) {
    query["UseMultiAccount"] = request.getUseMultiAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTransitRouterFlowTopN"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTransitRouterFlowTopNResponse>();
}

/**
 * @deprecated OpenAPI GetTransitRouterFlowTopN is deprecated, please use nis::2021-12-16::GetNisNetworkRanking instead.
 *
 * @summary Queries the ranking of cross-region traffic details. The query covers 1-tuple, 2-tuple, and 5-tuple granularities and supports sorting by metrics such as traffic volume and packet count.
 *
 * @param request GetTransitRouterFlowTopNRequest
 * @return GetTransitRouterFlowTopNResponse
 */
GetTransitRouterFlowTopNResponse Client::getTransitRouterFlowTopN(const GetTransitRouterFlowTopNRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTransitRouterFlowTopNWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI GetVbrFlowTopN is deprecated, please use nis::2021-12-16::GetNisNetworkRanking instead.
 *
 * @summary Queries the ranking of hybrid cloud traffic details. The ranking covers 1-tuple, 2-tuple, and 5-tuple granularities and supports sorting by metrics such as traffic volume and packet count.
 *
 * @param tmpReq GetVbrFlowTopNRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVbrFlowTopNResponse
 */
GetVbrFlowTopNResponse Client::getVbrFlowTopNWithOptions(const GetVbrFlowTopNRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetVbrFlowTopNShrinkRequest request = GetVbrFlowTopNShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAccountIds()) {
    request.setAccountIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAccountIds(), "AccountIds", "json"));
  }

  json query = {};
  if (!!request.hasAccountIdsShrink()) {
    query["AccountIds"] = request.getAccountIdsShrink();
  }

  if (!!request.hasAttachmentId()) {
    query["AttachmentId"] = request.getAttachmentId();
  }

  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasCenId()) {
    query["CenId"] = request.getCenId();
  }

  if (!!request.hasCloudIp()) {
    query["CloudIp"] = request.getCloudIp();
  }

  if (!!request.hasCloudPort()) {
    query["CloudPort"] = request.getCloudPort();
  }

  if (!!request.hasDirection()) {
    query["Direction"] = request.getDirection();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasGroupBy()) {
    query["GroupBy"] = request.getGroupBy();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasOtherIp()) {
    query["OtherIp"] = request.getOtherIp();
  }

  if (!!request.hasOtherPort()) {
    query["OtherPort"] = request.getOtherPort();
  }

  if (!!request.hasProtocol()) {
    query["Protocol"] = request.getProtocol();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasTopN()) {
    query["TopN"] = request.getTopN();
  }

  if (!!request.hasUseMultiAccount()) {
    query["UseMultiAccount"] = request.getUseMultiAccount();
  }

  if (!!request.hasVirtualBorderRouterId()) {
    query["VirtualBorderRouterId"] = request.getVirtualBorderRouterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetVbrFlowTopN"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVbrFlowTopNResponse>();
}

/**
 * @deprecated OpenAPI GetVbrFlowTopN is deprecated, please use nis::2021-12-16::GetNisNetworkRanking instead.
 *
 * @summary Queries the ranking of hybrid cloud traffic details. The ranking covers 1-tuple, 2-tuple, and 5-tuple granularities and supports sorting by metrics such as traffic volume and packet count.
 *
 * @param request GetVbrFlowTopNRequest
 * @return GetVbrFlowTopNResponse
 */
GetVbrFlowTopNResponse Client::getVbrFlowTopN(const GetVbrFlowTopNRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVbrFlowTopNWithOptions(request, runtime);
}

/**
 * @summary Queries the list of product types for inspection objects.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNisInspectionResourceTypeResponse
 */
ListNisInspectionResourceTypeResponse Client::listNisInspectionResourceTypeWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "ListNisInspectionResourceType"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNisInspectionResourceTypeResponse>();
}

/**
 * @summary Queries the list of product types for inspection objects.
 *
 * @return ListNisInspectionResourceTypeResponse
 */
ListNisInspectionResourceTypeResponse Client::listNisInspectionResourceType() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listNisInspectionResourceTypeWithOptions(runtime);
}

/**
 * @summary Queries inspection task reports.
 *
 * @param request ListNisInspectionTaskReportsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNisInspectionTaskReportsResponse
 */
ListNisInspectionTaskReportsResponse Client::listNisInspectionTaskReportsWithOptions(const ListNisInspectionTaskReportsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInspectionTaskId()) {
    query["InspectionTaskId"] = request.getInspectionTaskId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListNisInspectionTaskReports"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNisInspectionTaskReportsResponse>();
}

/**
 * @summary Queries inspection task reports.
 *
 * @param request ListNisInspectionTaskReportsRequest
 * @return ListNisInspectionTaskReportsResponse
 */
ListNisInspectionTaskReportsResponse Client::listNisInspectionTaskReports(const ListNisInspectionTaskReportsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listNisInspectionTaskReportsWithOptions(request, runtime);
}

/**
 * @summary Lists network inspection tasks.
 *
 * @param request ListNisInspectionTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNisInspectionTasksResponse
 */
ListNisInspectionTasksResponse Client::listNisInspectionTasksWithOptions(const ListNisInspectionTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInspectionName()) {
    query["InspectionName"] = request.getInspectionName();
  }

  if (!!request.hasInspectionProject()) {
    query["InspectionProject"] = request.getInspectionProject();
  }

  if (!!request.hasInspectionTaskId()) {
    query["InspectionTaskId"] = request.getInspectionTaskId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListNisInspectionTasks"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNisInspectionTasksResponse>();
}

/**
 * @summary Lists network inspection tasks.
 *
 * @param request ListNisInspectionTasksRequest
 * @return ListNisInspectionTasksResponse
 */
ListNisInspectionTasksResponse Client::listNisInspectionTasks(const ListNisInspectionTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listNisInspectionTasksWithOptions(request, runtime);
}

/**
 * @summary 查询数据源信息
 *
 * @description 调用本接口，查询当前账号下指定分析器或数据源的映射信息。
 * `TrafficAnalyzerId` 和 `DataSourceId` 至少填写一个。即使指定了 `MappingId` 或 `MappingName`，也需要满足这一条件。
 * 多个有效筛选条件按“且”的关系组合，ID、地域、类型及映射名称使用完整值匹配。可选筛选条件不使用时请省略，不要传入空字符串。
 * 按数据源 ID 查询时，如果该数据源没有映射，可能返回 `ResourceNotFound.DataSourceId`。查询某个分析器下是否存在映射，建议传入分析器 ID，并使用 `MappingId` 进一步筛选。
 * 首次查询不传 `NextToken`。如响应包含非空令牌，将其原样传入下一次请求并保持查询条件一致，一直查询到不再返回有效令牌。不要仅根据本页记录数量判断是否还有下一页。
 *
 * @param request ListNisTrafficAnalyzerDataMappingsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListNisTrafficAnalyzerDataMappingsResponse
 */
ListNisTrafficAnalyzerDataMappingsResponse Client::listNisTrafficAnalyzerDataMappingsWithOptions(const ListNisTrafficAnalyzerDataMappingsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDataSourceId()) {
    query["DataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasDataSourceRegionId()) {
    query["DataSourceRegionId"] = request.getDataSourceRegionId();
  }

  if (!!request.hasDataSourceType()) {
    query["DataSourceType"] = request.getDataSourceType();
  }

  if (!!request.hasMappingId()) {
    query["MappingId"] = request.getMappingId();
  }

  if (!!request.hasMappingName()) {
    query["MappingName"] = request.getMappingName();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTrafficAnalyzerId()) {
    query["TrafficAnalyzerId"] = request.getTrafficAnalyzerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListNisTrafficAnalyzerDataMappings"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListNisTrafficAnalyzerDataMappingsResponse>();
}

/**
 * @summary 查询数据源信息
 *
 * @description 调用本接口，查询当前账号下指定分析器或数据源的映射信息。
 * `TrafficAnalyzerId` 和 `DataSourceId` 至少填写一个。即使指定了 `MappingId` 或 `MappingName`，也需要满足这一条件。
 * 多个有效筛选条件按“且”的关系组合，ID、地域、类型及映射名称使用完整值匹配。可选筛选条件不使用时请省略，不要传入空字符串。
 * 按数据源 ID 查询时，如果该数据源没有映射，可能返回 `ResourceNotFound.DataSourceId`。查询某个分析器下是否存在映射，建议传入分析器 ID，并使用 `MappingId` 进一步筛选。
 * 首次查询不传 `NextToken`。如响应包含非空令牌，将其原样传入下一次请求并保持查询条件一致，一直查询到不再返回有效令牌。不要仅根据本页记录数量判断是否还有下一页。
 *
 * @param request ListNisTrafficAnalyzerDataMappingsRequest
 * @return ListNisTrafficAnalyzerDataMappingsResponse
 */
ListNisTrafficAnalyzerDataMappingsResponse Client::listNisTrafficAnalyzerDataMappings(const ListNisTrafficAnalyzerDataMappingsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listNisTrafficAnalyzerDataMappingsWithOptions(request, runtime);
}

/**
 * @summary Modifies the name of an existing data source mapping.
 *
 * @description Modifies the name of an existing data source mapping.
 * This operation does not change the analyzer, data source, or region associated with the mapping. If `MappingName` is omitted, is an empty string, or contains only whitespace characters, the original name remains unchanged. You cannot use these values to clear the name.
 * After the modification, you can call `ListNisTrafficAnalyzerDataMappings` and specify the analyzer ID and mapping ID to verify the new name.
 *
 * @param request ModifyNisTrafficAnalyzerDataMappingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyNisTrafficAnalyzerDataMappingResponse
 */
ModifyNisTrafficAnalyzerDataMappingResponse Client::modifyNisTrafficAnalyzerDataMappingWithOptions(const ModifyNisTrafficAnalyzerDataMappingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMappingId()) {
    query["MappingId"] = request.getMappingId();
  }

  if (!!request.hasMappingName()) {
    query["MappingName"] = request.getMappingName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyNisTrafficAnalyzerDataMapping"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyNisTrafficAnalyzerDataMappingResponse>();
}

/**
 * @summary Modifies the name of an existing data source mapping.
 *
 * @description Modifies the name of an existing data source mapping.
 * This operation does not change the analyzer, data source, or region associated with the mapping. If `MappingName` is omitted, is an empty string, or contains only whitespace characters, the original name remains unchanged. You cannot use these values to clear the name.
 * After the modification, you can call `ListNisTrafficAnalyzerDataMappings` and specify the analyzer ID and mapping ID to verify the new name.
 *
 * @param request ModifyNisTrafficAnalyzerDataMappingRequest
 * @return ModifyNisTrafficAnalyzerDataMappingResponse
 */
ModifyNisTrafficAnalyzerDataMappingResponse Client::modifyNisTrafficAnalyzerDataMapping(const ModifyNisTrafficAnalyzerDataMappingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyNisTrafficAnalyzerDataMappingWithOptions(request, runtime);
}

/**
 * @summary 解绑数据源信息
 *
 * @description 调用本接口，移除数据源与流量分析器之间的映射。
 * 本接口操作对象为映射关系，不用于删除流量分析器或原始流日志资源。对于转发路由器流日志，解除关联还涉及数据源侧状态同步，接口成功不代表所有下游同步已即时完成。
 * 映射不存在或已被移除时，再次调用可能返回 `ResourceNotFound.MappingId`。如需确认映射是否已移除，可调用 `ListNisTrafficAnalyzerDataMappings`，传入原分析器 ID 和映射 ID，检查返回列表。
 * 执行前可设置 `DryRun=true` 预检查。收到 `DryRunOperation` 表示预检查通过，本次未移除映射；实际移除时设置 `DryRun=false`。
 *
 * @param request RemoveNisTrafficAnalyzerDataMappingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveNisTrafficAnalyzerDataMappingResponse
 */
RemoveNisTrafficAnalyzerDataMappingResponse Client::removeNisTrafficAnalyzerDataMappingWithOptions(const RemoveNisTrafficAnalyzerDataMappingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasMappingId()) {
    query["MappingId"] = request.getMappingId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveNisTrafficAnalyzerDataMapping"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveNisTrafficAnalyzerDataMappingResponse>();
}

/**
 * @summary 解绑数据源信息
 *
 * @description 调用本接口，移除数据源与流量分析器之间的映射。
 * 本接口操作对象为映射关系，不用于删除流量分析器或原始流日志资源。对于转发路由器流日志，解除关联还涉及数据源侧状态同步，接口成功不代表所有下游同步已即时完成。
 * 映射不存在或已被移除时，再次调用可能返回 `ResourceNotFound.MappingId`。如需确认映射是否已移除，可调用 `ListNisTrafficAnalyzerDataMappings`，传入原分析器 ID 和映射 ID，检查返回列表。
 * 执行前可设置 `DryRun=true` 预检查。收到 `DryRunOperation` 表示预检查通过，本次未移除映射；实际移除时设置 `DryRun=false`。
 *
 * @param request RemoveNisTrafficAnalyzerDataMappingRequest
 * @return RemoveNisTrafficAnalyzerDataMappingResponse
 */
RemoveNisTrafficAnalyzerDataMappingResponse Client::removeNisTrafficAnalyzerDataMapping(const RemoveNisTrafficAnalyzerDataMappingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeNisTrafficAnalyzerDataMappingWithOptions(request, runtime);
}

/**
 * @summary Sends an A2A streaming message.
 *
 * @param tmpReq SendNapalStreamMessageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendNapalStreamMessageResponse
 */
FutureGenerator<SendNapalStreamMessageResponse> Client::sendNapalStreamMessageWithSSE(const SendNapalStreamMessageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SendNapalStreamMessageShrinkRequest request = SendNapalStreamMessageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasConfiguration()) {
    request.setConfigurationShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getConfiguration(), "Configuration", "json"));
  }

  if (!!tmpReq.hasMessage()) {
    request.setMessageShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMessage(), "Message", "json"));
  }

  if (!!tmpReq.hasMetadata()) {
    request.setMetadataShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMetadata(), "Metadata", "json"));
  }

  json body = {};
  if (!!request.hasConfigurationShrink()) {
    body["Configuration"] = request.getConfigurationShrink();
  }

  if (!!request.hasMessageShrink()) {
    body["Message"] = request.getMessageShrink();
  }

  if (!!request.hasMetadataShrink()) {
    body["Metadata"] = request.getMetadataShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SendNapalStreamMessage"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  FutureGenerator<SSEResponse> sseResp = callSSEApi(params, req, runtime);
  for (SSEResponse resp : sseResp) {
    if (!!resp.hasEvent() && !!resp.getEvent().hasData()) {
      json data = json(json::parse(resp.getEvent().getData()));
json       __retrun = json(json({
        {"statusCode" , resp.getStatusCode()},
        {"headers" , resp.getHeaders()},
        {"id" , resp.getEvent().getId()},
        {"event" , resp.getEvent().getEvent()},
        {"body" , data}
      })).get<SendNapalStreamMessageResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Sends an A2A streaming message.
 *
 * @param tmpReq SendNapalStreamMessageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendNapalStreamMessageResponse
 */
SendNapalStreamMessageResponse Client::sendNapalStreamMessageWithOptions(const SendNapalStreamMessageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SendNapalStreamMessageShrinkRequest request = SendNapalStreamMessageShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasConfiguration()) {
    request.setConfigurationShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getConfiguration(), "Configuration", "json"));
  }

  if (!!tmpReq.hasMessage()) {
    request.setMessageShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMessage(), "Message", "json"));
  }

  if (!!tmpReq.hasMetadata()) {
    request.setMetadataShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMetadata(), "Metadata", "json"));
  }

  json body = {};
  if (!!request.hasConfigurationShrink()) {
    body["Configuration"] = request.getConfigurationShrink();
  }

  if (!!request.hasMessageShrink()) {
    body["Message"] = request.getMessageShrink();
  }

  if (!!request.hasMetadataShrink()) {
    body["Metadata"] = request.getMetadataShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SendNapalStreamMessage"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendNapalStreamMessageResponse>();
}

/**
 * @summary Sends an A2A streaming message.
 *
 * @param request SendNapalStreamMessageRequest
 * @return SendNapalStreamMessageResponse
 */
SendNapalStreamMessageResponse Client::sendNapalStreamMessage(const SendNapalStreamMessageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return sendNapalStreamMessageWithOptions(request, runtime);
}

/**
 * @summary Triggers an inspection task to generate an inspection report.
 *
 * @param request StartNisInspectionTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartNisInspectionTaskResponse
 */
StartNisInspectionTaskResponse Client::startNisInspectionTaskWithOptions(const StartNisInspectionTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInspectionTaskId()) {
    query["InspectionTaskId"] = request.getInspectionTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartNisInspectionTask"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartNisInspectionTaskResponse>();
}

/**
 * @summary Triggers an inspection task to generate an inspection report.
 *
 * @param request StartNisInspectionTaskRequest
 * @return StartNisInspectionTaskResponse
 */
StartNisInspectionTaskResponse Client::startNisInspectionTask(const StartNisInspectionTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startNisInspectionTaskWithOptions(request, runtime);
}

/**
 * @summary Triggers Network Intelligence Service (NIS) network traffic analysis to execute a traffic sorting node within a specified scope.
 *
 * @description [Make sure that you fully understand the billing methods and pricing of NIS Traffic Analyzer before you call this operation.](https://www.alibabacloud.com/help/en/nis/product-overview/billing-method-new-version)
 * Before you call this operation, you must create a traffic analyzer and add a data source.
 * [Create a traffic analyzer](https://www.alibabacloud.com/help/en/nis/user-guide/traffic-analyzer-management#39d1693bce6yp)
 * [Add a data source](https://www.alibabacloud.com/help/en/nis/user-guide/data-source-management#73845748bfstv)
 * Supported analysis scenarios: 
 * - All VPC network traffic analysis
 * - Internet VPC network traffic analysis
 * - All transit router network traffic analysis
 * - Internet Shared Bandwidth metric analysis
 * ## All VPC flow log analysis.
 * ### Request parameters
 * | Name              | Type     | Required | Description                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    | Example                                     | Valid values                                                                                                                                                                                                                                                                                                                                                                                                                                                 |
 * |-------------------|----------|------|---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|------------------------------------------|--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
 * | RegionNo          | string   | Yes   | The region where the resource is located.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        | cn-shanghai                              | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | TrafficAnalyzerId | string   | Yes   | The network traffic analysis ID.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       | nta-262****ca07f                         | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | TrafficScenario   | string   | Yes   | The supported analysis scenario:
 * ● All VPC flow log analysis                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                | Fixed value: VpcFlowLogAll                    | VpcFlowLogAll                                                                                                                                                                                                                                                                                                                                                                                                                                         |
 * | Direction         | string   | Yes   | The network traffic direction based on Alibaba Cloud resources. ● In: inbound traffic to the elastic network interface (ENI).
 * ● Out: outbound traffic from the ENI.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         | In                         |  - In 
 * - Out                                                                                                                                                                                                                                                                                                                                                                                                                                            |
 * | TupleDimension    | string   | Yes   | The aggregation dimension for traffic storage.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     | Tuple1                 | - Tuple1 
 * - Tuple2 
 * - Tuple5                                                                                                                                                                                                                                                                                                                                                                                                                              |
 * | GroupBy           | array    | No   | The dimensions for traffic aggregation and sorting.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         |  | -                                                                                                                                                                                                                                                                                                                                                                                                                                                  |
 * |                   | string   | No   | Specifies the traffic aggregation dimension based on the TupleDimension field. Valid values:
 * When TupleDimension is set to Tuple1, the following values are supported:
 *  VpcId: the VPC ID.
 *  VSwitchId: the vSwitch (branch) ID.
 *  NetworkInterfaceId: the elastic network interface controller (NIC) ID.
 *  EcsId: the cloud server ECS ID.
 *  CloudIp: the cloud IP address.
 * When TupleDimension is set to Tuple2, the following values are supported:
 *  VpcId: the VPC ID.
 *  VSwitchId: the vSwitch (branch) ID.
 *  NetworkInterfaceId: the elastic network interface controller (NIC) ID.
 *  EcsId: the cloud server ECS ID.
 *  SourceIp: the source IP address.
 *  DestinationIp: the destination IP address.
 *  TrafficPath: the traffic path.
 * When TupleDimension is set to Tuple5, the following values are supported:
 *  VpcId: the VPC ID.
 *  VSwitchId: the vSwitch (branch) ID.
 *  NetworkInterfaceId: the elastic network interface controller (NIC) ID.
 *  EcsId: the cloud server ECS ID.
 *  SourceIp: the source IP address.
 *  DestinationIp: the destination IP address.
 *  TrafficPath: the traffic path.
 *  SourcePort: the source port.
 *  DestinationPort: the destination port.
 *  Protocol: the network protocol. | ["VpcId"]                                | - VpcId
 * - VSwitchId
 * - CloudIp
 * - SourceIp
 * - DestinationIp
 * - Protocol
 * - SourcePort
 * - DestinationPort
 * - TrafficPath
 * - Country
 * - Province
 * - City
 * - Isp
 * - Asn                                                                                                                                                                                                                                          |
 * | OrderBy           | string   | Yes   | Specifies the metric for sorting traffic based on the TrafficScenario field. Valid values:
 * When TrafficScenario is set to VpcFlowLogAll or VpcFlowLogInternet (VPC flow log scenario):
 * Bytes: the bandwidth.
 * Packets: the number of packets.
 * RoundTripTime: the TCP round-trip time (RTT).                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         | Bytes                                    | - Bytes
 * - Packets
 * - RoundTripTime                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | Filter            | array    | No   | Specifies the conditional filters for traffic to perform focused network traffic analysis.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * |                   | object   | No   | The key-value-operator object that specifies the conditional filters for traffic.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | key               | string   | No   | The conditional label key for filtering. Valid values:
 * When TupleDimension is set to a 1-tuple:
 *  FlowAction: the action type to execute on the traffic after it matches a rule or policy. (**Required**. Only one value is supported.)
 *  VpcId: the VPC ID. (Multiple values are supported.)
 *  VSwitchId: the vSwitch (branch) ID. (Multiple values are supported.)
 *  NetworkInterfaceId: the elastic network interface controller (NIC) ID. (Multiple values are supported.)
 *  EcsId: the cloud server ECS ID. (Multiple values are supported.)
 *  CloudIp: the cloud IP address. (Multiple values are supported.)
 * When TupleDimension is set to a 2-tuple:
 *  FlowAction: the action type to execute on the traffic after it matches a rule or policy. (**Required**. Only one value is supported.)
 *  VpcId: the VPC ID. (Multiple values are supported.)
 *  VSwitchId: the vSwitch (branch) ID. (Multiple values are supported.)
 *  NetworkInterfaceId: the elastic network interface controller (NIC) ID. (Multiple values are supported.)
 *  EcsId: the cloud server ECS ID. (Multiple values are supported.)
 *  SourceIp: the source IP address. (Multiple values are supported.)
 *  DestinationIp: the destination IP address. (Multiple values are supported.)
 *  TrafficPath: the traffic path. (Multiple values are supported.)
 * When TupleDimension is set to a 5-tuple:
 *  FlowAction: the action type to execute on the traffic after it matches a rule or policy. (**Required**. Only one value is supported.)
 *  VpcId: the VPC ID. (Multiple values are supported.)
 *  VSwitchId: the vSwitch (branch) ID. (Multiple values are supported.)
 *  NetworkInterfaceId: the elastic network interface controller (NIC) ID. (Multiple values are supported.)
 *  EcsId: the cloud server ECS ID. (Multiple values are supported.)
 *  SourceIp: the source IP address.
 *  DestinationIp: the destination IP address.
 *  TrafficPath: the traffic path. (Multiple values are supported.)
 *  SourcePort: the source port. (Multiple values are supported.)
 *  DestinationPort: the destination port. (Multiple values are supported.)
 *  Protocol: the network protocol. (Multiple values are supported.)
 * In VPC scenarios, you can also filter by traffic metrics:
 *  MinBytes: the minimum traffic volume for sorting, in bytes. (Only one value is supported.)
 *  MaxBytes: the maximum traffic volume for sorting, in bytes. (Only one value is supported.)
 *  MinRoundTripTime: the minimum RTT for sorting, in milliseconds. (Only one value is supported.)
 *  MaxRoundTripTime: the maximum RTT for sorting, in milliseconds. (Only one value is supported.)
 *  MinPackages: the minimum number of packets for sorting. (Only one value is supported.)
 *  MaxPackages: the maximum number of packets for sorting. (Only one value is supported.) | FlowAction                               | - FlowAction
 * - VpcId
 * - VSwitchId
 * - NetworkInterfaceId
 * - CloudIp
 * - DestinationIp
 * - SourceIp
 * - EcsId
 * - TrafficPath
 * - SourcePort
 * - DestinationPort
 * - Protocol
 * - MinBytes
 * - MaxBytes
 * - MinRoundTripTime
 * - MaxRoundTripTime
 * - MinPackages
 * - MaxPackages                                                                                                                |
 * | value             | array    | No   | The values of the conditional filter.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * |                   | string   | No   | The conditional filter value corresponding to the key type.
 * When the key is FlowAction, valid values are:
 *  ACCEPT (default value: Accept): the traffic allowed by security groups and network ACLs.
 *  REJECT: traffic that security groups and network ACLs deny.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              | Accept                                   | When the key is FlowAction: ACCEPT or REJECT.                                                                                                                                                                                                                                                                                                                                                                                                              |
 * | Operator          | string   | No   | The operator used for character string matching on the specified value based on the key type. Default value: in. Valid values:
 * in: equal to.
 * not in: not equal to.
 * like: contains.
 * The support for the like operator depends on the TupleDimension and TrafficScenario fields:
 * When TrafficScenario is set to VpcFlowLogAll or VpcFlowLogInternet (VPC flow log scenario):
 * The like operator is supported when the key is set to one of the following fields:
 *  CloudIp
 *  SourceIp
 *  DestinationIp
 * For other fields, only the in and not in operators are supported.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           | in                                       | - not in
 * - in
 * - like                                                                                                                                                                                                                                                                                                                                                                                                                                   |
 * | BeginTime         | long     | Yes   | The start time of the query. The value is a UNIX timestamp in milliseconds.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            | 1638239092000                            | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | EndTime           | long     | Yes   | The millisecond timestamp of the end time of the query.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            | 1684373700099                            | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | Sort              | string   | No   | The sorting method for traffic analysis. Valid values:
 * ● ASC: sorts in ascending order.
 * ● DESC: sorts in descending order.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     | Desc                                     | - Desc
 * - Asc                                                                                                                                                                                                                                                                                                                                                                                                                                           |
 * | TopN              | integer  | No   | The number of entries to return for the traffic sorting query.
 * You can specify a custom number. If you do not specify this parameter, all traffic data is sorted and analyzed based on the specified conditions within the performance limits of network traffic analysis data.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                   | 10                                       | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | Language          | string   | No   | The language. Valid values: zh-CN and en-US.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              | zh-CN                                    | - zh-CN
 * - en-US                                                                                                                                                                                                                                                                                                                                                                                                                                        |
 * | NextToken         | string   | No   | The token used to start the next query. Leave this parameter empty for the first query or when no subsequent query is required. For subsequent queries, set this parameter to the NextToken value returned by the previous API call.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | MaxResults        | integer  | No   | The number of entries per page. Valid values: 1 to 100. Default value: 20.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               | 20                                       |                                                                                                                                                                                                                                                                                                                                                                                                                                         |
 * | StorageInterval   | integer  | No   | The precision of the storage bucket.
 * The storage bucket precision is used to query data for a specified storage aggregation period. It supports high precision (such as 1 minute) or long periods (such as 1 day). The specific precision is determined by network traffic analysis sampling interval for high-precision traffic statistics or long-period traffic statistics when you create or edit a traffic analyzer.
 * - The storage precision supported by the tuples of the traffic analyzer includes:
 *   - `1`: 1 minute
 *   - `10`: 10 minutes
 *   - `60`: 60 minutes (1 hour)
 *   - `1440`: 1440 minutes (1 day)
 * - The storage bucket precision can be used for two typical purposes:
 *   - High-precision traffic statistics: such as 1-minute, 10-minute, or 60-minute aggregation.
 *   - Long-period traffic statistics: such as 1440-minute (1-day) aggregation.
 * - Specify a value for this parameter in a query to specify the storage aggregation period. Examples:
 *   - Set to `10`: queries short-period data aggregated at a 10-minute granularity.
 *   - Set to `1440`: queries long-period data aggregated at a 1-day granularity. | 10                                       | - 1
 * - 10
 * - 60
 * - 1440                                                                                                                                                                                                                                                                                                                                                                                                                                   |
 * ### Response parameters
 * | Parameter           | Type   | Description                                                                                       | Example                    | Valid values |
 * |---------------------|--------|--------------------------------------------------------------------------------------------|---------------------------|--------|
 * |       | object | RpcResponse <ArrayList>                                                                    |                           | -      |
 * | RequestId           | string | The request ID.                                                                                   | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941 | -      |
 * | NisTrafficRankingId | string | The ID of the result for the current traffic sorting analysis. You must call the DescribeNisTrafficRanking operation to obtain the final analysis result.    | task-6462a7b4c4a54b****   | -      |
 * ## Internet VPC flow log analysis.
 * ### Request parameters
 * | Name | Type | Required | Description | Example | Valid values |
 * |---|---|---|---|---|---|
 * | RegionNo | string | Yes | The region where the resource is located. | cn-shanghai | - |
 * | TrafficAnalyzerId | string | Yes | The network traffic analysis ID. | nta-262****ca07f | - |
 * | TrafficScenario | string | Yes | The supported analysis scenario:
 * ● VPC flow log analysis for the Internet | Fixed value: VpcFlowLogInternet | VpcFlowLogInternet |
 * | Direction | string | Yes | The traffic direction based on Alibaba Cloud resources.
 * ● In: inbound traffic to the ENI.
 * ● Out: outbound traffic from the ENI. | In | - In
 * - Out |
 * | TupleDimension | string | Yes | The aggregation dimension for traffic storage. | Tuple1 | - Tuple1
 * - Tuple2
 * - Tuple5 |
 * | GroupBy | array | No | The traffic dimensions used for aggregation and sorting. | | - |
 * | | string | No | The aggregation dimensions for traffic. The valid values vary based on the TupleDimension parameter:
 * ● If TupleDimension is set to Tuple1, valid values are:
 *  ■ VpcId: the VPC ID.
 *  ■ VSwitchId: the vSwitch ID.
 *  ■ NetworkInterfaceId: the ID of the elastic network interface controller (NIC).
 *  ■ EcsId: the ECS server ID.
 *  ■ CloudIp: the cloud IP address.
 * ● If TupleDimension is set to Tuple2, valid values are:
 *  ■ VpcId: the VPC ID.
 *  ■ VSwitchId: the vSwitch ID.
 *  ■ NetworkInterfaceId: the ID of the elastic network interface controller (NIC).
 *  ■ EcsId: the ECS server ID.
 *  ■ SourceIp: the source IP address.
 *  ■ DestinationIp: the destination IP address.
 *  ■ TrafficPath: the traffic path.
 *  ■ `Country`: the country of the client.
 *  ■ `Province`: the province of the client.
 *  ■ `City`: the city of the client.
 *  ■ `Isp`: the ISP.
 *  ■ `Asn`: the autonomous system number.
 * ● If TupleDimension is set to Tuple5, valid values are:
 *  ■ VpcId: the VPC ID.
 *  ■ VSwitchId: the vSwitch ID.
 *  ■ NetworkInterfaceId: the ID of the elastic network interface controller (NIC).
 *  ■ EcsId: the ECS server ID.
 *  ■ SourceIp: the source IP address.
 *  ■ DestinationIp: the destination IP address.
 *  ■ TrafficPath: the traffic path.
 *  ■ SourcePort: the source port.
 *  ■ DestinationPort: the destination port.
 *  ■ Protocol: the network protocol.
 *  ■ Country: the country of the client.
 *  ■ Province: the province of the client.
 *  ■ City: the city of the client.
 *  ■ Isp: the ISP.
 *  ■ Asn: the autonomous system number. | ["VpcId"] | - VpcId
 * - VSwitchId
 * - CloudIp
 * - SourceIp
 * - DestinationIp
 * - Protocol
 * - SourcePort
 * - DestinationPort
 * - TrafficPath
 * - Country
 * - Province
 * - City
 * - Isp
 * - Asn |
 * | OrderBy | string | Yes | The metric used to rank traffic. Valid values: Bytes, Packets, and RoundTripTime. | Bytes | - Bytes
 * - Packets
 * - RoundTripTime |
 * | Filter            | array   | No   | The filters for focused network traffic analysis.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  |                                          | -                                                                                                                                                                                                                                                                                                                |
 * |                   | object  | No   | The Key-Value-Operator object that specifies the filtering criteria for traffic.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |                                          | -                                                                                                                                                                                                                                                                                                                |
 * | key               | string  | No   | The condition label key for filtering. Valid values:
 * - When `TupleDimension` is 1-tuple:
 *  - `FlowAction`: the action type to execute on the traffic after it matches the corresponding rule or policy. This parameter is required and does not support multiple values.
 *  - `VpcId`: the VPC ID. Multiple values are supported.
 *  - `VSwitchId`: the vSwitch ID. Multiple values are supported.
 *  - `NetworkInterfaceId`: the ID of the ENI. Multiple values are supported.
 *  - `EcsId`: the cloud server ECS ID. Multiple values are supported.
 *  - `CloudIp`: the cloud IP address. Multiple values are supported.
 * - When `TupleDimension` is 2-tuple:
 *  - `FlowAction`: the action type to execute on the traffic after it matches the corresponding rule or policy. This parameter is required and does not support multiple values.
 *  - `VpcId`: the VPC ID. Multiple values are supported.
 *  - `VSwitchId`: the vSwitch ID. Multiple values are supported.
 *  - `NetworkInterfaceId`: the ID of the ENI. Multiple values are supported.
 *  - `EcsId`: the cloud server ECS ID. Multiple values are supported.
 *  - `SourceIp`: the source IP address. Multiple values are supported.
 *  - `DestinationIp`: the destination IP address. Multiple values are supported.
 *  - `TrafficPath`: the traffic path. Multiple values are supported.
 *  - `ClientCountry`: filters network traffic analysis scope by country. Multiple values are supported.
 *  - `ClientCity`: filters network traffic analysis scope by city. Multiple values are supported.
 *  - `ClientAsn`: filters network traffic analysis scope by ASN. Multiple values are supported.
 *  - `ClientIsp`: filters network traffic analysis scope by client ISP. Multiple values are supported.
 * - When `TupleDimension` is 5-tuple:
 *  - `FlowAction`: the action type to execute on the traffic after it matches the corresponding rule or policy. This parameter is required and does not support multiple values.
 *  - `VpcId`: the VPC ID. Multiple values are supported.
 *  - `VSwitchId`: the vSwitch ID. Multiple values are supported.
 *  - `NetworkInterfaceId`: the ID of the ENI. Multiple values are supported.
 *  - `EcsId`: the cloud server ECS ID. Multiple values are supported.
 *  - `SourceIp`: the source IP address.
 *  - `DestinationIp`: the destination IP address.
 *  - `TrafficPath`: the traffic path. Multiple values are supported.
 *  - `SourcePort`: the source port. Multiple values are supported.
 *  - `DestinationPort`: the destination port. Multiple values are supported.
 *  - `Protocol`: the network protocol. Multiple values are supported.
 *  - `ClientCountry`: filters network traffic analysis scope by country. Multiple values are supported.
 *  - `ClientCity`: filters network traffic analysis scope by city. Multiple values are supported.
 *  - `ClientAsn`: filters network traffic analysis scope by ASN. Multiple values are supported.
 *  - `ClientIsp`: filters network traffic analysis scope by client ISP. Multiple values are supported.
 * - In VPC scenarios, you can also filter by traffic metrics:
 *  - `MinBytes`: the minimum traffic volume for sorting, in bytes. Does not support multiple values.
 *  - `MaxBytes`: the maximum traffic volume for sorting, in bytes. Does not support multiple values.
 *  - `MinRoundTripTime`: the minimum RTT for sorting, in milliseconds. Does not support multiple values.
 *  - `MaxRoundTripTime`: the maximum RTT for sorting, in milliseconds. Does not support multiple values.
 *  - `MinPackages`: the minimum number of packets for sorting. Does not support multiple values.
 *  - `MaxPackages`: the maximum number of packets for sorting. Does not support multiple values. | FlowAction                               | - FlowAction
 * - VpcId
 * - VSwitchId
 * - NetworkInterfaceId
 * - CloudIp
 * - DestinationIp
 * - SourceIp
 * - EcsId
 * - TrafficPath
 * - ClientCountry
 * - ClientCity
 * - ClientAsn
 * - ClientIsp
 * - SourcePort
 * - DestinationPort
 * - Protocol
 * - MinBytes
 * - MaxBytes
 * - MinRoundTripTime
 * - MaxRoundTripTime
 * - MinPackages
 * - MaxPackages |
 * | value             | array   | No   | The values of the filter.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    |                                          | -                                                                                                                                                                                                                                                                                                                |
 * |                   | string  | No   | The filter value corresponding to the filter key type.
 *  - When the key is `FlowAction`, valid values are:
 *  - `ACCEPT` (default value is `Accept`): traffic allowed by security groups and network ACLs.
 *  - `REJECT`: traffic that security groups and network ACLs deny.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        | Accept                                   | -                                                                                                                                                                                                                                                                                                                |
 * | Operator          | string  | No   | The operator used for character string matching on the specified value based on the key type. Valid values (default value: in):
 * ● in: equal to.
 * ● not in: not equal to.
 * ● like: contains.
 * ● The `like` operator is supported only when the key is one of the following fields:
 *  ○ CloudIp
 *  ○ SourceIp
 *  ○ DestinationIp
 * Other fields support only the `in` and `not in` operators.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            | in                                       | -  not in  
 *   - in 
 *  - like                                                                                                                                                                                                                                                                                                     |
 * | BeginTime         | long    | Yes  | The start time of the query. The value is a UNIX timestamp in milliseconds.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       | 1638239092000                            | -                                                                                                                                                                                                                                                                                                                |
 * | EndTime           | long    | Yes  | The end time of the query. The value is a UNIX timestamp in milliseconds.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       | 1684373700099                            | -                                                                                                                                                                                                                                                                                                                |
 * | Sort              | string  | No   | The sorting method for network traffic analysis. Valid values:
 * ● ASC: ascending order.
 * ● DESC: descending order.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           | Desc                                     | - Desc
 * - Asc                                                                                                                                                                                                                                                                                                   |
 * | TopN              | integer | No   | The number of entries to return for the traffic sorting query. You can specify a custom number. If this parameter is not specified, all traffic data that meets the specified conditions is sorted and analyzed within the performance limits of the network traffic analysis feature.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        | 10                                       | -                                                                                                                                                                                                                                                                                                                |
 * | Language          | string  | No   | The language. Valid values: zh-CN and en-US.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          | zh-CN                                    | - zh-CN
 * - en-US                                                                                                                                                                                                                                                                                               |
 * | NextToken         | string  | No   | The token for the next query. If this is the first query or no subsequent query is required, you do not need to specify this parameter. If a subsequent query is required, set this parameter to the NextToken value returned from the previous API call.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ | -                                                                                                                                                                                                                                                                                                                |
 * | MaxResults        | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           | 20                                       | -                                                                                                                                                                                                                                                                                                                |
 * | StorageInterval   | integer | No   | The storage bucket precision property.
 * The storage bucket precision is used to query the specified storage aggregation epoch. It supports high precision (such as 1 minute) or long epochs (such as 1 day). The specific precision is determined by the traffic analysis sampling interval for high-precision traffic statistics or long-epoch traffic statistics when you create or edit a network traffic analysis analyzer.
 * - The storage precisions supported by the tuples of the network traffic analysis analyzer are:
 *  - `1`: 1 minute.
 *  - `10`: 10 minutes.
 *  - `60`: 60 minutes (1 hour).
 *  - `1440`: 1440 minutes (1 day).
 * - The storage bucket precision can be used for two typical purposes:
 *  - High-precision traffic statistics: such as 1-minute, 10-minute, or 60-minute aggregation.
 *  - Long-epoch traffic statistics: such as 1440-minute (1-day) aggregation.
 * - You can specify a value for this parameter during a query to specify the storage aggregation epoch to query. Examples:
 *  - Set the value to `10` to query short-epoch data aggregated at a 10-minute granularity.
 *  - Set the value to `1440` to query long-epoch data aggregated at a 1-day granularity. | 10                                       | - 1
 * - 10
 * - 60
 * - 1440                                                                                                                                                                                                                                                                                       |
 * ### Response elements
 * | Name                | Type   | Description                                                                                   | Example                    | Enum values |
 * |---------------------|--------|-----------------------------------------------------------------------------------------------|----------------------------|-------------|
 * |                     | object | RpcResponse<ArrayList>                                                                        |                            | -           |
 * | RequestId           | string | The request ID.                                                                               |                            | -           |
 * | NisTrafficRankingId | string | The ID of the result for the current traffic ranking analysis. You must call the DescribeNisTrafficRanking operation to obtain the final analysis result. | task-6462a7b4c4a54b****   | -           |
 * ## All TR flow log analysis - cross-region TR.
 * ### Request parameters
 * | Name              | Type    | Required | Description                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    | Example                                     | Enum values                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  |
 * |-------------------|---------|----------|------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|---------------------------------------------|----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
 * | RegionNo          | string  | Yes      | The region where the resource resides.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         | cn-shanghai                                 | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              |
 * | TrafficAnalyzerId | string  | Yes      | The ID of the network traffic analysis.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        | nta-262****ca07f                            | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              |
 * | TrafficScenario   | string  | Yes      | The supported analysis scenario:
 * ● All TR flow log analysis                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 | Fixed value: TRFlowLog                      | TRFlowLog                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | Direction         | string  | Yes      | The traffic direction based on Alibaba Cloud resources. Valid values:
 * ● In: inbound traffic to the transit router (TR).
 * ● Out: outbound traffic from the TR.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              | In                                          | - In 
 * - Out                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 |
 * | TupleDimension    | string  | No       | The aggregation dimension for traffic storage.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 | Tuple2                                      | - Tuple2 
 * - Tuple5                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          |
 * | GroupBy           | array   | No   | Specifies the traffic dimensions for aggregation and sorting.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * |                   | string  | No   | (In the forwarding router (TR) flow log scenario with adaptive tuples, `TupleDimension` is not required.) Valid values:
 * - `TransitRouterAttachmentId`: the ID of the network instance connection. This parameter is required.
 *   - `TransitRouterId`: the ID of the forwarding router instance.
 *   - `SourceIp`: the source IP address.
 *   - `DestinationIp`: the destination IP address.
 *   - `Dscp`: the Differentiated Services Code Point (DSCP).
 *   - `Protocol`: the network protocol.
 *   - `SourcePort`: the source port.
 *   - `DestinationPort`: the destination port.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           | ["TransitRouterAttachmentId"]            |  - TransitRouterAttachmentId
 *   - TransitRouterId
 *   - SourceIp
 *   - DestinationIp
 *   - Dscp
 *   - Protocol
 *   - SourcePort
 *   - DestinationPort                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               |
 * | OrderBy           | string  | Yes   | Specifies the metric used to rank traffic. Valid values: 
 *  - `Bytes`: bandwidth.
 *   - `Packets`: number of packets.
 *   - `PacketsLostNoRoute`: packet loss due to no route.
 *   - `PacketsLostBlackhole`: packet loss due to blackhole route.
 *   - `PacketsLostTTLExpired`: packet loss due to TTL timeout.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     | Bytes                                    | - Bytes
 * - Packets
 * - PacketsLostNoRoute
 * - PacketsLostBlackhole
 * - PacketsLostTTLExpired                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | Filter            | array   | No   | Specifies the filter conditions for traffic to perform focused network traffic analysis.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * |                   | object  | No   | Specifies the filter conditions for traffic as a Key-Value-Operator object.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | key               | string  | No   | The conditional label key used for filtering. Valid values:
 * - When querying 2-tuples or when adaptive tuples resolve to 2-tuples, the following keys are supported:
 *     - `TransitRouterAttachmentId`: the ID of the network instance connection. This parameter is required. Multiple values are not supported.
 *     - `TransitRouterPairAttachmentId`: the ID of the peer forwarding router connection. Multiple values are supported.
 *     - `TransitRouterId`: the ID of the forwarding router instance. Multiple values are supported.
 *     - `SourceIp`: the source IP address. If Operator is set to like, multiple values are not supported. If Operator is not set to like, multiple values are supported.
 *     - `DestinationIp`: the destination IP address. If Operator is set to like, multiple values are not supported. If Operator is not set to like, multiple values are supported.
 *     - `Dscp`: the Differentiated Services Code Point (DSCP). Multiple values are supported.
 *   - When querying 5-tuples or when adaptive tuples resolve to 5-tuples, the following keys are supported in addition to the 2-tuple keys:
 *     - `Protocol`: the network protocol. Multiple values are supported.
 *     - `SourcePort`: the source port. Multiple values are supported.
 *     - `DestinationPort`: the destination port. Multiple values are supported.
 *  - In the forwarding router scenario, you can also filter by traffic metrics:
 *     - `MinBytes`: the minimum traffic volume for sorting, in bytes. Multiple values are not supported.
 *     - `MaxBytes`: the maximum traffic volume for sorting, in bytes. Multiple values are not supported.
 *     - `MinPackages`: the minimum number of packets for sorting. Multiple values are not supported.
 *     - `MaxPackages`: the maximum number of packets for sorting. Multiple values are not supported.
 *     - `MinPacketsLostNoRoute`: minimum packet loss due to no route. Multiple values are not supported.
 *     - `MinPacketsLostBlackhole`: minimum packet loss due to blackhole route. Multiple values are not supported.
 *     - `MinPacketsLostTTLExpired`: minimum packet loss due to TTL timeout. Multiple values are not supported.
 *     - `MaxPacketsLostNoRoute`: maximum packet loss due to no route. Multiple values are not supported.
 *     - `MaxPacketsLostBlackhole`: maximum packet loss due to blackhole route. Multiple values are not supported.
 *     - `MaxPacketsLostTTLExpired`: maximum packet loss due to TTL timeout. Multiple values are not supported. | TransitRouterAttachmentId                | - TransitRouterAttachmentId
 * - TransitRouterPairAttachmentId
 * - TransitRouterId
 * - SourceIp
 * - DestinationIp
 * - Dscp
 * - Protocol
 * - SourcePort
 * - DestinationPort
 * - MinBytes
 * - MaxBytes
 * - MinPackages
 * - MaxPackages
 * - MinPacketsLostBlackhole
 * - MaxPacketsLostBlackhole
 * - MinPacketsLostNoRoute
 * - MaxPacketsLostNoRoute
 * - MinPacketsLostTTLExpired
 * - MaxPacketsLostTTLExpired |
 * | value             | array   | No   | The conditional value.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * |                   | string  | No   | The filter value corresponding to the filter key.
 * If the key is set to TransitRouterAttachmentId, this parameter is required, and the corresponding value is also required.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    | tr-attach-dsvbe32hr***                   | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | Operator          | string  | No   | Specifies the operator used for character string matching on the specified value based on the key type. Some keys support operators. Valid values (default value: in):
 * ● in: equal to
 * ● not in: not equal to
 * ● like: contains
 * ● The like operator is supported only when the key is one of the following fields:
 *   ○ SourceIp
 *   ○ DestinationIp
 * Other fields support only the in and not in operators.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         | in                                       | - not in
 * - in
 * - like                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             |
 * | BeginTime         | long    | Yes   | The millisecond UNIX timestamp of the start time for the query.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            | 1638239092000                            | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | EndTime           | long    | Yes   | The millisecond UNIX timestamp of the end time for the query.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            | 1684373700099                            | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | Sort              | string  | No   | Specifies the sorting order for network traffic analysis.
 * ● ASC: ascending order.
 * ● DESC: descending order.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 | Desc                                     | - Desc
 * - Asc                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        |
 * | TopN              | integer | No   | Specifies the number of entries to return for the traffic sorting query.
 * You can specify a custom number. If this parameter is not specified, all traffic data that meets the specified conditions is sorted and analyzed within the performance limits of the network traffic analysis feature.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                   | 10                                       | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | Language          | string  | No   | The language. Valid values: zh-CN and en-US.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              | zh-CN                                    | - zh-CN
 * - en-US                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | NextToken         | string  | No   | The token for the next query. If this is the first query or no subsequent query is required, you do not need to specify this parameter. If a subsequent query is required, set this parameter to the NextToken value returned in the previous API call.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | MaxResults        | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               | 20                                       | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | StorageInterval   | integer | No   | The storage bucket precision property.
 * The storage bucket precision is used to query data aggregated over a specified storage epoch. Two precision levels are supported: high precision (for example, 1 minute) and long epoch (for example, 1 day). The specific precision is determined by the network traffic analysis sampling interval configured for high-precision or long-epoch traffic statistics when you create or edit a traffic analyzer.
 * - The storage precisions supported by the tuples of a traffic analyzer are:
 *   - `1`: 1 minute
 *   - `10`: 10 minutes
 *   - `60`: 60 minutes (1 hour)
 *   - `1440`: 1440 minutes (1 day)
 * - The storage bucket precision is active for two typical purposes:
 *   - High-precision traffic statistics: aggregation over 1 minute, 10 minutes, or 60 minutes.
 *   - Long-epoch traffic statistics: aggregation over 1440 minutes (1 day).
 * - You can specify a value for this parameter in a query to define the storage aggregation epoch. Examples:
 *   - Set the value to `10` to query short-epoch data aggregated at a 10-minute granularity.
 *   - Set the value to `1440` to query long-epoch data aggregated at a 1-day granularity. | 10                                       | - 1
 * - 10
 * - 60
 * - 1440                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            |
 * ### Response parameters
 * | Name                | Type   | Description                                                                                   | Example                    | Valid values |
 * |---------------------|--------|----------------------------------------------------------------------------------------|---------------------------|--------|
 * |       | object | RpcResponse<ArrayList>                                                                |                           | -      |
 * | RequestId           | string | The request ID.                                                                              |                           | -      |
 * | NisTrafficRankingId | string | The ID of the traffic sorting analysis result. You must call the DescribeNisTrafficRanking operation to obtain the final analysis result. | task-6462a7b4c4a54b****   | -      |
 * ## Internet Shared Bandwidth metric analysis.
 * ### Request parameters
 * | Name              | Type    | Required | Description                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         | Example                                     | Valid values                                                                                                                                                                  |
 * |-------------------|---------|------|------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|------------------------------------------|-------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
 * | RegionNo          | string  | Yes   | The region where the resource is located.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                | cn-shanghai                              | -                                                                                                                                                                       |
 * | TrafficAnalyzerId | string  | Yes   | The ID of the traffic analyzer.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               | nta-262****ca07f                         | -                                                                                                                                                                       |
 * | TrafficScenario   | string  | Yes   | The supported analysis scenarios:
 * ● Shared bandwidth metric analysis.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        | Fixed value: CbwpMetric                       | CbwpMetric                                                                                                                                                              |
 * | Direction         | string  | Yes   | The traffic direction based on Alibaba Cloud resources.
 * ● In: inbound traffic to the EIP.
 * ● Out: outbound traffic from the EIP.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              | In                                       | -In 
 * -Out                                                                                                                                                            |
 * | TupleDimension    | string  | No   | The traffic storage aggregation dimension.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           | Tuple1                                   | -Tuple1                                                                                                                                                                 |
 * | GroupBy           | array   | No   | Supports aggregation and sorting based on multiple specified traffic dimensions.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    |                                          | -                                                                                                                                                                       |
 * |                   | string  | No   | In the CBWP metric analysis scenario (where `TupleDimension` is not required), the following dimensions are supported:
 *   - `PublicIpAddress`: the public IP address of the attached EIP.
 *   - `BindingResourceType`: the type of the instance resource attached to the EIP.
 *   - `BindingResourceId`: the ID of the instance resource attached to the EIP.
 *   - `CbwpId`: the ID of the Internet Shared Bandwidth instance.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     | ["BindingResourceId"]                    | - BindingResourceId
 * - BindingResourceType
 * - CbwpId
 * - PublicIpAddress                                                                                           |
 * | OrderBy           | string  | Yes   | Supports ranking traffic by the following metrics: 
 *  - `Bytes`: bandwidth
 *   - `Packets`: number of packets                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            | Bytes                                    | - Bytes
 * - Packets                                                                                                                                                    |
 * | Filter            | array   | No   | Specifies further filtering conditions for traffic to perform focused network traffic analysis.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          |                                          | -                                                                                                                                                                       |
 * |                   | object  | No   | The filtering conditions for traffic, which is a Key-Value-Operator object.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              |                                          | -                                                                                                                                                                       |
 * | key               | string  | No   | The supported condition label keys for filtering are as follows:
 *   - Filter by condition. Supported keys:
 *     - `PublicIpAddress`: the public IP address of the attached EIP. If Operator is set to like, you can specify only one value. If Operator is not set to like, you can specify multiple values.
 *     - `BindingResourceType`: the type of the instance resource attached to the EIP. You can specify multiple values.
 *     - `BindingResourceId`: the ID of the instance resource attached to the EIP. You can specify multiple values.
 *     - `CbwpId`: the ID of the Internet Shared Bandwidth instance. This key is required. You can specify only one value.
 *     - `InstanceId`: the ID of the EIP attached to the Internet Shared Bandwidth instance. You can specify multiple values.
 *   - In the CBWP scenario, you can also filter by traffic metrics:
 *     - `MinBytes`: the minimum traffic volume for sorting, in bytes. You can specify only one value.
 *     - `MaxBytes`: the maximum traffic volume for sorting, in bytes. You can specify only one value.
 *     - `MinPackages`: the minimum number of packets for sorting. You can specify only one value.
 *     - `MaxPackages`: the maximum number of packets for sorting. You can specify only one value. | CbwpId                                   | - PublicIpAddress
 * - InstanceId
 * - BindingResourceType
 * - BindingResourceId
 * - CbwpId
 * - MinBytes
 * - MaxBytes
 * - MinPackages
 * - MaxPackages             |
 * | value             | array   | No   | The values of the filter condition.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               |                                          | -                                                                                                                                                                       |
 * |                   | string  | No   | The filter value that corresponds to the filter key.
 *  This parameter is required when the key is `CbwpId`. In this case, the value is also required and specifies the ID of a specific Internet Shared Bandwidth instance.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    | cbwp-advb35j2jn3***                      | -                                                                                                                                                                       |
 * | Operator          | string  | No   | The operator used for string matching on the specified value based on the key type. Some keys support specific operators. Default value: in.
 * ● in: equal to
 * ● not in: not equal to
 * ● like: contains
 * ● The `like` operator is supported only when the key is one of the following fields:
 *     - `PublicIpAddress`
 * Other fields support only the `in` and `not in` operators.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               | in                                       | - not in
 * - in
 * - like                                                                                                                                              |
 * | BeginTime         | long    | Yes  | The start time of the query. The value is a UNIX timestamp in milliseconds.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        | 1638239092000                            | -                                                                                                                                                                       |
 * | EndTime           | long    | Yes  | The end time of the query. The value is a UNIX timestamp in milliseconds.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          | 1684373700099                            | -                                                                                                                                                                       |
 * | Sort              | string  | No   | The sorting order for traffic analysis.
 * ● ASC: ascending order.
 * ● DESC: descending order.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    | Desc                                     | - Desc
 * - Asc                                                                                                                                                         |
 * | TopN              | integer | No   | The number of entries to return for the traffic sorting query.
 * You can specify a custom number. If this parameter is not specified, all traffic data that meets the specified conditions is sorted and analyzed within the performance limits of network traffic analysis feature.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 | 10                                       | -                                                                                                                                                                       |
 * | Language          | string  | No   | The language. Valid values: zh-CN and en-US.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       | zh-CN                                    | - zh-CN
 * - en-US                                                                                                                                                      |
 * | NextToken         | string  | No   | The token for the next query. If this is the first query or no subsequent query is required, you do not need to specify this parameter. If a subsequent query is required, set this parameter to the NextToken value returned by the previous API call.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ | -                                                                                                                                                                       |
 * | MaxResults        | integer | No   | The number of entries per page. Valid values: 1 to 100. Default value: 20.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         | 20                                       | -                                                                                                                                                                       |
 * | StorageInterval   | integer | No   | The storage bucket precision.
 * The storage bucket precision is used to query data within a specified storage aggregation period. Two precision levels are supported: high precision (for example, 1 minute) and long period (for example, 1 day). The specific precision is determined by network traffic analysis sampling interval configured for high-precision or long-period traffic statistics when you create or modify a traffic analyzer.
 * - The supported storage precisions for the tuples of a traffic analyzer are:
 *   - `1`: 1 minute
 *   - `10`: 10 minutes
 *   - `60`: 60 minutes (1 hour)
 *   - `1440`: 1440 minutes (1 day)
 * - The storage bucket precision is typically used in the following two scenarios:
 *   - High-precision traffic statistics: aggregation by 1 minute, 10 minutes, or 60 minutes.
 *   - Long-period traffic statistics: aggregation by 1440 minutes (1 day).
 * - You can specify a value for this parameter in a query to define the storage aggregation period. Examples:
 *   - Set the value to `10` to query short-period data aggregated by 10 minutes.
 *   - Set the value to `1440` to query long-period data aggregated by 1 day. | 10                                       | - 1
 * - 10
 * - 60
 * - 1440                                                                                                                                        |
 * ### Response parameters
 * | Name                | Type   | Description                                                                            | Example                   | Valid values |
 * |---------------------|--------|----------------------------------------------------------------------------------------|---------------------------|--------|
 * |       | object | RpcResponse<ArrayList>                                                                |                           | -      |
 * | RequestId           | string | The request ID.                                                                       |                           | -      |
 * | NisTrafficRankingId | string | The ID of the traffic ranking analysis result. You must call the DescribeNisTrafficRanking operation to obtain the final analysis result. | task-6462a7b4c4a54b****   | -      |
 *
 * @param tmpReq StartNisTrafficRankingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartNisTrafficRankingResponse
 */
StartNisTrafficRankingResponse Client::startNisTrafficRankingWithOptions(const StartNisTrafficRankingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  StartNisTrafficRankingShrinkRequest request = StartNisTrafficRankingShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "Filter", "json"));
  }

  if (!!tmpReq.hasGroupBy()) {
    request.setGroupByShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupBy(), "GroupBy", "json"));
  }

  json query = {};
  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasDirection()) {
    query["Direction"] = request.getDirection();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasFilterShrink()) {
    query["Filter"] = request.getFilterShrink();
  }

  if (!!request.hasGroupByShrink()) {
    query["GroupBy"] = request.getGroupByShrink();
  }

  if (!!request.hasLanguage()) {
    query["Language"] = request.getLanguage();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasRegionNo()) {
    query["RegionNo"] = request.getRegionNo();
  }

  if (!!request.hasSort()) {
    query["Sort"] = request.getSort();
  }

  if (!!request.hasStorageInterval()) {
    query["StorageInterval"] = request.getStorageInterval();
  }

  if (!!request.hasTopN()) {
    query["TopN"] = request.getTopN();
  }

  if (!!request.hasTrafficAnalyzerId()) {
    query["TrafficAnalyzerId"] = request.getTrafficAnalyzerId();
  }

  if (!!request.hasTrafficScenario()) {
    query["TrafficScenario"] = request.getTrafficScenario();
  }

  if (!!request.hasTupleDimension()) {
    query["TupleDimension"] = request.getTupleDimension();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartNisTrafficRanking"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartNisTrafficRankingResponse>();
}

/**
 * @summary Triggers Network Intelligence Service (NIS) network traffic analysis to execute a traffic sorting node within a specified scope.
 *
 * @description [Make sure that you fully understand the billing methods and pricing of NIS Traffic Analyzer before you call this operation.](https://www.alibabacloud.com/help/en/nis/product-overview/billing-method-new-version)
 * Before you call this operation, you must create a traffic analyzer and add a data source.
 * [Create a traffic analyzer](https://www.alibabacloud.com/help/en/nis/user-guide/traffic-analyzer-management#39d1693bce6yp)
 * [Add a data source](https://www.alibabacloud.com/help/en/nis/user-guide/data-source-management#73845748bfstv)
 * Supported analysis scenarios: 
 * - All VPC network traffic analysis
 * - Internet VPC network traffic analysis
 * - All transit router network traffic analysis
 * - Internet Shared Bandwidth metric analysis
 * ## All VPC flow log analysis.
 * ### Request parameters
 * | Name              | Type     | Required | Description                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    | Example                                     | Valid values                                                                                                                                                                                                                                                                                                                                                                                                                                                 |
 * |-------------------|----------|------|---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|------------------------------------------|--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
 * | RegionNo          | string   | Yes   | The region where the resource is located.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        | cn-shanghai                              | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | TrafficAnalyzerId | string   | Yes   | The network traffic analysis ID.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       | nta-262****ca07f                         | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | TrafficScenario   | string   | Yes   | The supported analysis scenario:
 * ● All VPC flow log analysis                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                | Fixed value: VpcFlowLogAll                    | VpcFlowLogAll                                                                                                                                                                                                                                                                                                                                                                                                                                         |
 * | Direction         | string   | Yes   | The network traffic direction based on Alibaba Cloud resources. ● In: inbound traffic to the elastic network interface (ENI).
 * ● Out: outbound traffic from the ENI.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         | In                         |  - In 
 * - Out                                                                                                                                                                                                                                                                                                                                                                                                                                            |
 * | TupleDimension    | string   | Yes   | The aggregation dimension for traffic storage.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     | Tuple1                 | - Tuple1 
 * - Tuple2 
 * - Tuple5                                                                                                                                                                                                                                                                                                                                                                                                                              |
 * | GroupBy           | array    | No   | The dimensions for traffic aggregation and sorting.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         |  | -                                                                                                                                                                                                                                                                                                                                                                                                                                                  |
 * |                   | string   | No   | Specifies the traffic aggregation dimension based on the TupleDimension field. Valid values:
 * When TupleDimension is set to Tuple1, the following values are supported:
 *  VpcId: the VPC ID.
 *  VSwitchId: the vSwitch (branch) ID.
 *  NetworkInterfaceId: the elastic network interface controller (NIC) ID.
 *  EcsId: the cloud server ECS ID.
 *  CloudIp: the cloud IP address.
 * When TupleDimension is set to Tuple2, the following values are supported:
 *  VpcId: the VPC ID.
 *  VSwitchId: the vSwitch (branch) ID.
 *  NetworkInterfaceId: the elastic network interface controller (NIC) ID.
 *  EcsId: the cloud server ECS ID.
 *  SourceIp: the source IP address.
 *  DestinationIp: the destination IP address.
 *  TrafficPath: the traffic path.
 * When TupleDimension is set to Tuple5, the following values are supported:
 *  VpcId: the VPC ID.
 *  VSwitchId: the vSwitch (branch) ID.
 *  NetworkInterfaceId: the elastic network interface controller (NIC) ID.
 *  EcsId: the cloud server ECS ID.
 *  SourceIp: the source IP address.
 *  DestinationIp: the destination IP address.
 *  TrafficPath: the traffic path.
 *  SourcePort: the source port.
 *  DestinationPort: the destination port.
 *  Protocol: the network protocol. | ["VpcId"]                                | - VpcId
 * - VSwitchId
 * - CloudIp
 * - SourceIp
 * - DestinationIp
 * - Protocol
 * - SourcePort
 * - DestinationPort
 * - TrafficPath
 * - Country
 * - Province
 * - City
 * - Isp
 * - Asn                                                                                                                                                                                                                                          |
 * | OrderBy           | string   | Yes   | Specifies the metric for sorting traffic based on the TrafficScenario field. Valid values:
 * When TrafficScenario is set to VpcFlowLogAll or VpcFlowLogInternet (VPC flow log scenario):
 * Bytes: the bandwidth.
 * Packets: the number of packets.
 * RoundTripTime: the TCP round-trip time (RTT).                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         | Bytes                                    | - Bytes
 * - Packets
 * - RoundTripTime                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | Filter            | array    | No   | Specifies the conditional filters for traffic to perform focused network traffic analysis.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * |                   | object   | No   | The key-value-operator object that specifies the conditional filters for traffic.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | key               | string   | No   | The conditional label key for filtering. Valid values:
 * When TupleDimension is set to a 1-tuple:
 *  FlowAction: the action type to execute on the traffic after it matches a rule or policy. (**Required**. Only one value is supported.)
 *  VpcId: the VPC ID. (Multiple values are supported.)
 *  VSwitchId: the vSwitch (branch) ID. (Multiple values are supported.)
 *  NetworkInterfaceId: the elastic network interface controller (NIC) ID. (Multiple values are supported.)
 *  EcsId: the cloud server ECS ID. (Multiple values are supported.)
 *  CloudIp: the cloud IP address. (Multiple values are supported.)
 * When TupleDimension is set to a 2-tuple:
 *  FlowAction: the action type to execute on the traffic after it matches a rule or policy. (**Required**. Only one value is supported.)
 *  VpcId: the VPC ID. (Multiple values are supported.)
 *  VSwitchId: the vSwitch (branch) ID. (Multiple values are supported.)
 *  NetworkInterfaceId: the elastic network interface controller (NIC) ID. (Multiple values are supported.)
 *  EcsId: the cloud server ECS ID. (Multiple values are supported.)
 *  SourceIp: the source IP address. (Multiple values are supported.)
 *  DestinationIp: the destination IP address. (Multiple values are supported.)
 *  TrafficPath: the traffic path. (Multiple values are supported.)
 * When TupleDimension is set to a 5-tuple:
 *  FlowAction: the action type to execute on the traffic after it matches a rule or policy. (**Required**. Only one value is supported.)
 *  VpcId: the VPC ID. (Multiple values are supported.)
 *  VSwitchId: the vSwitch (branch) ID. (Multiple values are supported.)
 *  NetworkInterfaceId: the elastic network interface controller (NIC) ID. (Multiple values are supported.)
 *  EcsId: the cloud server ECS ID. (Multiple values are supported.)
 *  SourceIp: the source IP address.
 *  DestinationIp: the destination IP address.
 *  TrafficPath: the traffic path. (Multiple values are supported.)
 *  SourcePort: the source port. (Multiple values are supported.)
 *  DestinationPort: the destination port. (Multiple values are supported.)
 *  Protocol: the network protocol. (Multiple values are supported.)
 * In VPC scenarios, you can also filter by traffic metrics:
 *  MinBytes: the minimum traffic volume for sorting, in bytes. (Only one value is supported.)
 *  MaxBytes: the maximum traffic volume for sorting, in bytes. (Only one value is supported.)
 *  MinRoundTripTime: the minimum RTT for sorting, in milliseconds. (Only one value is supported.)
 *  MaxRoundTripTime: the maximum RTT for sorting, in milliseconds. (Only one value is supported.)
 *  MinPackages: the minimum number of packets for sorting. (Only one value is supported.)
 *  MaxPackages: the maximum number of packets for sorting. (Only one value is supported.) | FlowAction                               | - FlowAction
 * - VpcId
 * - VSwitchId
 * - NetworkInterfaceId
 * - CloudIp
 * - DestinationIp
 * - SourceIp
 * - EcsId
 * - TrafficPath
 * - SourcePort
 * - DestinationPort
 * - Protocol
 * - MinBytes
 * - MaxBytes
 * - MinRoundTripTime
 * - MaxRoundTripTime
 * - MinPackages
 * - MaxPackages                                                                                                                |
 * | value             | array    | No   | The values of the conditional filter.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * |                   | string   | No   | The conditional filter value corresponding to the key type.
 * When the key is FlowAction, valid values are:
 *  ACCEPT (default value: Accept): the traffic allowed by security groups and network ACLs.
 *  REJECT: traffic that security groups and network ACLs deny.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              | Accept                                   | When the key is FlowAction: ACCEPT or REJECT.                                                                                                                                                                                                                                                                                                                                                                                                              |
 * | Operator          | string   | No   | The operator used for character string matching on the specified value based on the key type. Default value: in. Valid values:
 * in: equal to.
 * not in: not equal to.
 * like: contains.
 * The support for the like operator depends on the TupleDimension and TrafficScenario fields:
 * When TrafficScenario is set to VpcFlowLogAll or VpcFlowLogInternet (VPC flow log scenario):
 * The like operator is supported when the key is set to one of the following fields:
 *  CloudIp
 *  SourceIp
 *  DestinationIp
 * For other fields, only the in and not in operators are supported.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           | in                                       | - not in
 * - in
 * - like                                                                                                                                                                                                                                                                                                                                                                                                                                   |
 * | BeginTime         | long     | Yes   | The start time of the query. The value is a UNIX timestamp in milliseconds.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            | 1638239092000                            | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | EndTime           | long     | Yes   | The millisecond timestamp of the end time of the query.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            | 1684373700099                            | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | Sort              | string   | No   | The sorting method for traffic analysis. Valid values:
 * ● ASC: sorts in ascending order.
 * ● DESC: sorts in descending order.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     | Desc                                     | - Desc
 * - Asc                                                                                                                                                                                                                                                                                                                                                                                                                                           |
 * | TopN              | integer  | No   | The number of entries to return for the traffic sorting query.
 * You can specify a custom number. If you do not specify this parameter, all traffic data is sorted and analyzed based on the specified conditions within the performance limits of network traffic analysis data.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                   | 10                                       | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | Language          | string   | No   | The language. Valid values: zh-CN and en-US.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              | zh-CN                                    | - zh-CN
 * - en-US                                                                                                                                                                                                                                                                                                                                                                                                                                        |
 * | NextToken         | string   | No   | The token used to start the next query. Leave this parameter empty for the first query or when no subsequent query is required. For subsequent queries, set this parameter to the NextToken value returned by the previous API call.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ | -                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | MaxResults        | integer  | No   | The number of entries per page. Valid values: 1 to 100. Default value: 20.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               | 20                                       |                                                                                                                                                                                                                                                                                                                                                                                                                                         |
 * | StorageInterval   | integer  | No   | The precision of the storage bucket.
 * The storage bucket precision is used to query data for a specified storage aggregation period. It supports high precision (such as 1 minute) or long periods (such as 1 day). The specific precision is determined by network traffic analysis sampling interval for high-precision traffic statistics or long-period traffic statistics when you create or edit a traffic analyzer.
 * - The storage precision supported by the tuples of the traffic analyzer includes:
 *   - `1`: 1 minute
 *   - `10`: 10 minutes
 *   - `60`: 60 minutes (1 hour)
 *   - `1440`: 1440 minutes (1 day)
 * - The storage bucket precision can be used for two typical purposes:
 *   - High-precision traffic statistics: such as 1-minute, 10-minute, or 60-minute aggregation.
 *   - Long-period traffic statistics: such as 1440-minute (1-day) aggregation.
 * - Specify a value for this parameter in a query to specify the storage aggregation period. Examples:
 *   - Set to `10`: queries short-period data aggregated at a 10-minute granularity.
 *   - Set to `1440`: queries long-period data aggregated at a 1-day granularity. | 10                                       | - 1
 * - 10
 * - 60
 * - 1440                                                                                                                                                                                                                                                                                                                                                                                                                                   |
 * ### Response parameters
 * | Parameter           | Type   | Description                                                                                       | Example                    | Valid values |
 * |---------------------|--------|--------------------------------------------------------------------------------------------|---------------------------|--------|
 * |       | object | RpcResponse <ArrayList>                                                                    |                           | -      |
 * | RequestId           | string | The request ID.                                                                                   | 4DAC4BE1-BEEA-5D84-BE06-E1B796F3B941 | -      |
 * | NisTrafficRankingId | string | The ID of the result for the current traffic sorting analysis. You must call the DescribeNisTrafficRanking operation to obtain the final analysis result.    | task-6462a7b4c4a54b****   | -      |
 * ## Internet VPC flow log analysis.
 * ### Request parameters
 * | Name | Type | Required | Description | Example | Valid values |
 * |---|---|---|---|---|---|
 * | RegionNo | string | Yes | The region where the resource is located. | cn-shanghai | - |
 * | TrafficAnalyzerId | string | Yes | The network traffic analysis ID. | nta-262****ca07f | - |
 * | TrafficScenario | string | Yes | The supported analysis scenario:
 * ● VPC flow log analysis for the Internet | Fixed value: VpcFlowLogInternet | VpcFlowLogInternet |
 * | Direction | string | Yes | The traffic direction based on Alibaba Cloud resources.
 * ● In: inbound traffic to the ENI.
 * ● Out: outbound traffic from the ENI. | In | - In
 * - Out |
 * | TupleDimension | string | Yes | The aggregation dimension for traffic storage. | Tuple1 | - Tuple1
 * - Tuple2
 * - Tuple5 |
 * | GroupBy | array | No | The traffic dimensions used for aggregation and sorting. | | - |
 * | | string | No | The aggregation dimensions for traffic. The valid values vary based on the TupleDimension parameter:
 * ● If TupleDimension is set to Tuple1, valid values are:
 *  ■ VpcId: the VPC ID.
 *  ■ VSwitchId: the vSwitch ID.
 *  ■ NetworkInterfaceId: the ID of the elastic network interface controller (NIC).
 *  ■ EcsId: the ECS server ID.
 *  ■ CloudIp: the cloud IP address.
 * ● If TupleDimension is set to Tuple2, valid values are:
 *  ■ VpcId: the VPC ID.
 *  ■ VSwitchId: the vSwitch ID.
 *  ■ NetworkInterfaceId: the ID of the elastic network interface controller (NIC).
 *  ■ EcsId: the ECS server ID.
 *  ■ SourceIp: the source IP address.
 *  ■ DestinationIp: the destination IP address.
 *  ■ TrafficPath: the traffic path.
 *  ■ `Country`: the country of the client.
 *  ■ `Province`: the province of the client.
 *  ■ `City`: the city of the client.
 *  ■ `Isp`: the ISP.
 *  ■ `Asn`: the autonomous system number.
 * ● If TupleDimension is set to Tuple5, valid values are:
 *  ■ VpcId: the VPC ID.
 *  ■ VSwitchId: the vSwitch ID.
 *  ■ NetworkInterfaceId: the ID of the elastic network interface controller (NIC).
 *  ■ EcsId: the ECS server ID.
 *  ■ SourceIp: the source IP address.
 *  ■ DestinationIp: the destination IP address.
 *  ■ TrafficPath: the traffic path.
 *  ■ SourcePort: the source port.
 *  ■ DestinationPort: the destination port.
 *  ■ Protocol: the network protocol.
 *  ■ Country: the country of the client.
 *  ■ Province: the province of the client.
 *  ■ City: the city of the client.
 *  ■ Isp: the ISP.
 *  ■ Asn: the autonomous system number. | ["VpcId"] | - VpcId
 * - VSwitchId
 * - CloudIp
 * - SourceIp
 * - DestinationIp
 * - Protocol
 * - SourcePort
 * - DestinationPort
 * - TrafficPath
 * - Country
 * - Province
 * - City
 * - Isp
 * - Asn |
 * | OrderBy | string | Yes | The metric used to rank traffic. Valid values: Bytes, Packets, and RoundTripTime. | Bytes | - Bytes
 * - Packets
 * - RoundTripTime |
 * | Filter            | array   | No   | The filters for focused network traffic analysis.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  |                                          | -                                                                                                                                                                                                                                                                                                                |
 * |                   | object  | No   | The Key-Value-Operator object that specifies the filtering criteria for traffic.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |                                          | -                                                                                                                                                                                                                                                                                                                |
 * | key               | string  | No   | The condition label key for filtering. Valid values:
 * - When `TupleDimension` is 1-tuple:
 *  - `FlowAction`: the action type to execute on the traffic after it matches the corresponding rule or policy. This parameter is required and does not support multiple values.
 *  - `VpcId`: the VPC ID. Multiple values are supported.
 *  - `VSwitchId`: the vSwitch ID. Multiple values are supported.
 *  - `NetworkInterfaceId`: the ID of the ENI. Multiple values are supported.
 *  - `EcsId`: the cloud server ECS ID. Multiple values are supported.
 *  - `CloudIp`: the cloud IP address. Multiple values are supported.
 * - When `TupleDimension` is 2-tuple:
 *  - `FlowAction`: the action type to execute on the traffic after it matches the corresponding rule or policy. This parameter is required and does not support multiple values.
 *  - `VpcId`: the VPC ID. Multiple values are supported.
 *  - `VSwitchId`: the vSwitch ID. Multiple values are supported.
 *  - `NetworkInterfaceId`: the ID of the ENI. Multiple values are supported.
 *  - `EcsId`: the cloud server ECS ID. Multiple values are supported.
 *  - `SourceIp`: the source IP address. Multiple values are supported.
 *  - `DestinationIp`: the destination IP address. Multiple values are supported.
 *  - `TrafficPath`: the traffic path. Multiple values are supported.
 *  - `ClientCountry`: filters network traffic analysis scope by country. Multiple values are supported.
 *  - `ClientCity`: filters network traffic analysis scope by city. Multiple values are supported.
 *  - `ClientAsn`: filters network traffic analysis scope by ASN. Multiple values are supported.
 *  - `ClientIsp`: filters network traffic analysis scope by client ISP. Multiple values are supported.
 * - When `TupleDimension` is 5-tuple:
 *  - `FlowAction`: the action type to execute on the traffic after it matches the corresponding rule or policy. This parameter is required and does not support multiple values.
 *  - `VpcId`: the VPC ID. Multiple values are supported.
 *  - `VSwitchId`: the vSwitch ID. Multiple values are supported.
 *  - `NetworkInterfaceId`: the ID of the ENI. Multiple values are supported.
 *  - `EcsId`: the cloud server ECS ID. Multiple values are supported.
 *  - `SourceIp`: the source IP address.
 *  - `DestinationIp`: the destination IP address.
 *  - `TrafficPath`: the traffic path. Multiple values are supported.
 *  - `SourcePort`: the source port. Multiple values are supported.
 *  - `DestinationPort`: the destination port. Multiple values are supported.
 *  - `Protocol`: the network protocol. Multiple values are supported.
 *  - `ClientCountry`: filters network traffic analysis scope by country. Multiple values are supported.
 *  - `ClientCity`: filters network traffic analysis scope by city. Multiple values are supported.
 *  - `ClientAsn`: filters network traffic analysis scope by ASN. Multiple values are supported.
 *  - `ClientIsp`: filters network traffic analysis scope by client ISP. Multiple values are supported.
 * - In VPC scenarios, you can also filter by traffic metrics:
 *  - `MinBytes`: the minimum traffic volume for sorting, in bytes. Does not support multiple values.
 *  - `MaxBytes`: the maximum traffic volume for sorting, in bytes. Does not support multiple values.
 *  - `MinRoundTripTime`: the minimum RTT for sorting, in milliseconds. Does not support multiple values.
 *  - `MaxRoundTripTime`: the maximum RTT for sorting, in milliseconds. Does not support multiple values.
 *  - `MinPackages`: the minimum number of packets for sorting. Does not support multiple values.
 *  - `MaxPackages`: the maximum number of packets for sorting. Does not support multiple values. | FlowAction                               | - FlowAction
 * - VpcId
 * - VSwitchId
 * - NetworkInterfaceId
 * - CloudIp
 * - DestinationIp
 * - SourceIp
 * - EcsId
 * - TrafficPath
 * - ClientCountry
 * - ClientCity
 * - ClientAsn
 * - ClientIsp
 * - SourcePort
 * - DestinationPort
 * - Protocol
 * - MinBytes
 * - MaxBytes
 * - MinRoundTripTime
 * - MaxRoundTripTime
 * - MinPackages
 * - MaxPackages |
 * | value             | array   | No   | The values of the filter.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    |                                          | -                                                                                                                                                                                                                                                                                                                |
 * |                   | string  | No   | The filter value corresponding to the filter key type.
 *  - When the key is `FlowAction`, valid values are:
 *  - `ACCEPT` (default value is `Accept`): traffic allowed by security groups and network ACLs.
 *  - `REJECT`: traffic that security groups and network ACLs deny.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        | Accept                                   | -                                                                                                                                                                                                                                                                                                                |
 * | Operator          | string  | No   | The operator used for character string matching on the specified value based on the key type. Valid values (default value: in):
 * ● in: equal to.
 * ● not in: not equal to.
 * ● like: contains.
 * ● The `like` operator is supported only when the key is one of the following fields:
 *  ○ CloudIp
 *  ○ SourceIp
 *  ○ DestinationIp
 * Other fields support only the `in` and `not in` operators.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            | in                                       | -  not in  
 *   - in 
 *  - like                                                                                                                                                                                                                                                                                                     |
 * | BeginTime         | long    | Yes  | The start time of the query. The value is a UNIX timestamp in milliseconds.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       | 1638239092000                            | -                                                                                                                                                                                                                                                                                                                |
 * | EndTime           | long    | Yes  | The end time of the query. The value is a UNIX timestamp in milliseconds.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       | 1684373700099                            | -                                                                                                                                                                                                                                                                                                                |
 * | Sort              | string  | No   | The sorting method for network traffic analysis. Valid values:
 * ● ASC: ascending order.
 * ● DESC: descending order.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           | Desc                                     | - Desc
 * - Asc                                                                                                                                                                                                                                                                                                   |
 * | TopN              | integer | No   | The number of entries to return for the traffic sorting query. You can specify a custom number. If this parameter is not specified, all traffic data that meets the specified conditions is sorted and analyzed within the performance limits of the network traffic analysis feature.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        | 10                                       | -                                                                                                                                                                                                                                                                                                                |
 * | Language          | string  | No   | The language. Valid values: zh-CN and en-US.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          | zh-CN                                    | - zh-CN
 * - en-US                                                                                                                                                                                                                                                                                               |
 * | NextToken         | string  | No   | The token for the next query. If this is the first query or no subsequent query is required, you do not need to specify this parameter. If a subsequent query is required, set this parameter to the NextToken value returned from the previous API call.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ | -                                                                                                                                                                                                                                                                                                                |
 * | MaxResults        | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           | 20                                       | -                                                                                                                                                                                                                                                                                                                |
 * | StorageInterval   | integer | No   | The storage bucket precision property.
 * The storage bucket precision is used to query the specified storage aggregation epoch. It supports high precision (such as 1 minute) or long epochs (such as 1 day). The specific precision is determined by the traffic analysis sampling interval for high-precision traffic statistics or long-epoch traffic statistics when you create or edit a network traffic analysis analyzer.
 * - The storage precisions supported by the tuples of the network traffic analysis analyzer are:
 *  - `1`: 1 minute.
 *  - `10`: 10 minutes.
 *  - `60`: 60 minutes (1 hour).
 *  - `1440`: 1440 minutes (1 day).
 * - The storage bucket precision can be used for two typical purposes:
 *  - High-precision traffic statistics: such as 1-minute, 10-minute, or 60-minute aggregation.
 *  - Long-epoch traffic statistics: such as 1440-minute (1-day) aggregation.
 * - You can specify a value for this parameter during a query to specify the storage aggregation epoch to query. Examples:
 *  - Set the value to `10` to query short-epoch data aggregated at a 10-minute granularity.
 *  - Set the value to `1440` to query long-epoch data aggregated at a 1-day granularity. | 10                                       | - 1
 * - 10
 * - 60
 * - 1440                                                                                                                                                                                                                                                                                       |
 * ### Response elements
 * | Name                | Type   | Description                                                                                   | Example                    | Enum values |
 * |---------------------|--------|-----------------------------------------------------------------------------------------------|----------------------------|-------------|
 * |                     | object | RpcResponse<ArrayList>                                                                        |                            | -           |
 * | RequestId           | string | The request ID.                                                                               |                            | -           |
 * | NisTrafficRankingId | string | The ID of the result for the current traffic ranking analysis. You must call the DescribeNisTrafficRanking operation to obtain the final analysis result. | task-6462a7b4c4a54b****   | -           |
 * ## All TR flow log analysis - cross-region TR.
 * ### Request parameters
 * | Name              | Type    | Required | Description                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    | Example                                     | Enum values                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  |
 * |-------------------|---------|----------|------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|---------------------------------------------|----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
 * | RegionNo          | string  | Yes      | The region where the resource resides.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         | cn-shanghai                                 | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              |
 * | TrafficAnalyzerId | string  | Yes      | The ID of the network traffic analysis.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        | nta-262****ca07f                            | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              |
 * | TrafficScenario   | string  | Yes      | The supported analysis scenario:
 * ● All TR flow log analysis                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 | Fixed value: TRFlowLog                      | TRFlowLog                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | Direction         | string  | Yes      | The traffic direction based on Alibaba Cloud resources. Valid values:
 * ● In: inbound traffic to the transit router (TR).
 * ● Out: outbound traffic from the TR.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              | In                                          | - In 
 * - Out                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 |
 * | TupleDimension    | string  | No       | The aggregation dimension for traffic storage.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 | Tuple2                                      | - Tuple2 
 * - Tuple5                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          |
 * | GroupBy           | array   | No   | Specifies the traffic dimensions for aggregation and sorting.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * |                   | string  | No   | (In the forwarding router (TR) flow log scenario with adaptive tuples, `TupleDimension` is not required.) Valid values:
 * - `TransitRouterAttachmentId`: the ID of the network instance connection. This parameter is required.
 *   - `TransitRouterId`: the ID of the forwarding router instance.
 *   - `SourceIp`: the source IP address.
 *   - `DestinationIp`: the destination IP address.
 *   - `Dscp`: the Differentiated Services Code Point (DSCP).
 *   - `Protocol`: the network protocol.
 *   - `SourcePort`: the source port.
 *   - `DestinationPort`: the destination port.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           | ["TransitRouterAttachmentId"]            |  - TransitRouterAttachmentId
 *   - TransitRouterId
 *   - SourceIp
 *   - DestinationIp
 *   - Dscp
 *   - Protocol
 *   - SourcePort
 *   - DestinationPort                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               |
 * | OrderBy           | string  | Yes   | Specifies the metric used to rank traffic. Valid values: 
 *  - `Bytes`: bandwidth.
 *   - `Packets`: number of packets.
 *   - `PacketsLostNoRoute`: packet loss due to no route.
 *   - `PacketsLostBlackhole`: packet loss due to blackhole route.
 *   - `PacketsLostTTLExpired`: packet loss due to TTL timeout.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     | Bytes                                    | - Bytes
 * - Packets
 * - PacketsLostNoRoute
 * - PacketsLostBlackhole
 * - PacketsLostTTLExpired                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | Filter            | array   | No   | Specifies the filter conditions for traffic to perform focused network traffic analysis.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * |                   | object  | No   | Specifies the filter conditions for traffic as a Key-Value-Operator object.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | key               | string  | No   | The conditional label key used for filtering. Valid values:
 * - When querying 2-tuples or when adaptive tuples resolve to 2-tuples, the following keys are supported:
 *     - `TransitRouterAttachmentId`: the ID of the network instance connection. This parameter is required. Multiple values are not supported.
 *     - `TransitRouterPairAttachmentId`: the ID of the peer forwarding router connection. Multiple values are supported.
 *     - `TransitRouterId`: the ID of the forwarding router instance. Multiple values are supported.
 *     - `SourceIp`: the source IP address. If Operator is set to like, multiple values are not supported. If Operator is not set to like, multiple values are supported.
 *     - `DestinationIp`: the destination IP address. If Operator is set to like, multiple values are not supported. If Operator is not set to like, multiple values are supported.
 *     - `Dscp`: the Differentiated Services Code Point (DSCP). Multiple values are supported.
 *   - When querying 5-tuples or when adaptive tuples resolve to 5-tuples, the following keys are supported in addition to the 2-tuple keys:
 *     - `Protocol`: the network protocol. Multiple values are supported.
 *     - `SourcePort`: the source port. Multiple values are supported.
 *     - `DestinationPort`: the destination port. Multiple values are supported.
 *  - In the forwarding router scenario, you can also filter by traffic metrics:
 *     - `MinBytes`: the minimum traffic volume for sorting, in bytes. Multiple values are not supported.
 *     - `MaxBytes`: the maximum traffic volume for sorting, in bytes. Multiple values are not supported.
 *     - `MinPackages`: the minimum number of packets for sorting. Multiple values are not supported.
 *     - `MaxPackages`: the maximum number of packets for sorting. Multiple values are not supported.
 *     - `MinPacketsLostNoRoute`: minimum packet loss due to no route. Multiple values are not supported.
 *     - `MinPacketsLostBlackhole`: minimum packet loss due to blackhole route. Multiple values are not supported.
 *     - `MinPacketsLostTTLExpired`: minimum packet loss due to TTL timeout. Multiple values are not supported.
 *     - `MaxPacketsLostNoRoute`: maximum packet loss due to no route. Multiple values are not supported.
 *     - `MaxPacketsLostBlackhole`: maximum packet loss due to blackhole route. Multiple values are not supported.
 *     - `MaxPacketsLostTTLExpired`: maximum packet loss due to TTL timeout. Multiple values are not supported. | TransitRouterAttachmentId                | - TransitRouterAttachmentId
 * - TransitRouterPairAttachmentId
 * - TransitRouterId
 * - SourceIp
 * - DestinationIp
 * - Dscp
 * - Protocol
 * - SourcePort
 * - DestinationPort
 * - MinBytes
 * - MaxBytes
 * - MinPackages
 * - MaxPackages
 * - MinPacketsLostBlackhole
 * - MaxPacketsLostBlackhole
 * - MinPacketsLostNoRoute
 * - MaxPacketsLostNoRoute
 * - MinPacketsLostTTLExpired
 * - MaxPacketsLostTTLExpired |
 * | value             | array   | No   | The conditional value.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 |                                          | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * |                   | string  | No   | The filter value corresponding to the filter key.
 * If the key is set to TransitRouterAttachmentId, this parameter is required, and the corresponding value is also required.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    | tr-attach-dsvbe32hr***                   | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | Operator          | string  | No   | Specifies the operator used for character string matching on the specified value based on the key type. Some keys support operators. Valid values (default value: in):
 * ● in: equal to
 * ● not in: not equal to
 * ● like: contains
 * ● The like operator is supported only when the key is one of the following fields:
 *   ○ SourceIp
 *   ○ DestinationIp
 * Other fields support only the in and not in operators.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         | in                                       | - not in
 * - in
 * - like                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             |
 * | BeginTime         | long    | Yes   | The millisecond UNIX timestamp of the start time for the query.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            | 1638239092000                            | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | EndTime           | long    | Yes   | The millisecond UNIX timestamp of the end time for the query.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            | 1684373700099                            | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | Sort              | string  | No   | Specifies the sorting order for network traffic analysis.
 * ● ASC: ascending order.
 * ● DESC: descending order.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 | Desc                                     | - Desc
 * - Asc                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        |
 * | TopN              | integer | No   | Specifies the number of entries to return for the traffic sorting query.
 * You can specify a custom number. If this parameter is not specified, all traffic data that meets the specified conditions is sorted and analyzed within the performance limits of the network traffic analysis feature.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                   | 10                                       | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | Language          | string  | No   | The language. Valid values: zh-CN and en-US.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              | zh-CN                                    | - zh-CN
 * - en-US                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     |
 * | NextToken         | string  | No   | The token for the next query. If this is the first query or no subsequent query is required, you do not need to specify this parameter. If a subsequent query is required, set this parameter to the NextToken value returned in the previous API call.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | MaxResults        | integer | No   | The paging size. Valid values: 1 to 100. Default value: 20.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               | 20                                       | -                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      |
 * | StorageInterval   | integer | No   | The storage bucket precision property.
 * The storage bucket precision is used to query data aggregated over a specified storage epoch. Two precision levels are supported: high precision (for example, 1 minute) and long epoch (for example, 1 day). The specific precision is determined by the network traffic analysis sampling interval configured for high-precision or long-epoch traffic statistics when you create or edit a traffic analyzer.
 * - The storage precisions supported by the tuples of a traffic analyzer are:
 *   - `1`: 1 minute
 *   - `10`: 10 minutes
 *   - `60`: 60 minutes (1 hour)
 *   - `1440`: 1440 minutes (1 day)
 * - The storage bucket precision is active for two typical purposes:
 *   - High-precision traffic statistics: aggregation over 1 minute, 10 minutes, or 60 minutes.
 *   - Long-epoch traffic statistics: aggregation over 1440 minutes (1 day).
 * - You can specify a value for this parameter in a query to define the storage aggregation epoch. Examples:
 *   - Set the value to `10` to query short-epoch data aggregated at a 10-minute granularity.
 *   - Set the value to `1440` to query long-epoch data aggregated at a 1-day granularity. | 10                                       | - 1
 * - 10
 * - 60
 * - 1440                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            |
 * ### Response parameters
 * | Name                | Type   | Description                                                                                   | Example                    | Valid values |
 * |---------------------|--------|----------------------------------------------------------------------------------------|---------------------------|--------|
 * |       | object | RpcResponse<ArrayList>                                                                |                           | -      |
 * | RequestId           | string | The request ID.                                                                              |                           | -      |
 * | NisTrafficRankingId | string | The ID of the traffic sorting analysis result. You must call the DescribeNisTrafficRanking operation to obtain the final analysis result. | task-6462a7b4c4a54b****   | -      |
 * ## Internet Shared Bandwidth metric analysis.
 * ### Request parameters
 * | Name              | Type    | Required | Description                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         | Example                                     | Valid values                                                                                                                                                                  |
 * |-------------------|---------|------|------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------|------------------------------------------|-------------------------------------------------------------------------------------------------------------------------------------------------------------------------|
 * | RegionNo          | string  | Yes   | The region where the resource is located.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                | cn-shanghai                              | -                                                                                                                                                                       |
 * | TrafficAnalyzerId | string  | Yes   | The ID of the traffic analyzer.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               | nta-262****ca07f                         | -                                                                                                                                                                       |
 * | TrafficScenario   | string  | Yes   | The supported analysis scenarios:
 * ● Shared bandwidth metric analysis.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        | Fixed value: CbwpMetric                       | CbwpMetric                                                                                                                                                              |
 * | Direction         | string  | Yes   | The traffic direction based on Alibaba Cloud resources.
 * ● In: inbound traffic to the EIP.
 * ● Out: outbound traffic from the EIP.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              | In                                       | -In 
 * -Out                                                                                                                                                            |
 * | TupleDimension    | string  | No   | The traffic storage aggregation dimension.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           | Tuple1                                   | -Tuple1                                                                                                                                                                 |
 * | GroupBy           | array   | No   | Supports aggregation and sorting based on multiple specified traffic dimensions.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    |                                          | -                                                                                                                                                                       |
 * |                   | string  | No   | In the CBWP metric analysis scenario (where `TupleDimension` is not required), the following dimensions are supported:
 *   - `PublicIpAddress`: the public IP address of the attached EIP.
 *   - `BindingResourceType`: the type of the instance resource attached to the EIP.
 *   - `BindingResourceId`: the ID of the instance resource attached to the EIP.
 *   - `CbwpId`: the ID of the Internet Shared Bandwidth instance.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     | ["BindingResourceId"]                    | - BindingResourceId
 * - BindingResourceType
 * - CbwpId
 * - PublicIpAddress                                                                                           |
 * | OrderBy           | string  | Yes   | Supports ranking traffic by the following metrics: 
 *  - `Bytes`: bandwidth
 *   - `Packets`: number of packets                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                            | Bytes                                    | - Bytes
 * - Packets                                                                                                                                                    |
 * | Filter            | array   | No   | Specifies further filtering conditions for traffic to perform focused network traffic analysis.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          |                                          | -                                                                                                                                                                       |
 * |                   | object  | No   | The filtering conditions for traffic, which is a Key-Value-Operator object.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              |                                          | -                                                                                                                                                                       |
 * | key               | string  | No   | The supported condition label keys for filtering are as follows:
 *   - Filter by condition. Supported keys:
 *     - `PublicIpAddress`: the public IP address of the attached EIP. If Operator is set to like, you can specify only one value. If Operator is not set to like, you can specify multiple values.
 *     - `BindingResourceType`: the type of the instance resource attached to the EIP. You can specify multiple values.
 *     - `BindingResourceId`: the ID of the instance resource attached to the EIP. You can specify multiple values.
 *     - `CbwpId`: the ID of the Internet Shared Bandwidth instance. This key is required. You can specify only one value.
 *     - `InstanceId`: the ID of the EIP attached to the Internet Shared Bandwidth instance. You can specify multiple values.
 *   - In the CBWP scenario, you can also filter by traffic metrics:
 *     - `MinBytes`: the minimum traffic volume for sorting, in bytes. You can specify only one value.
 *     - `MaxBytes`: the maximum traffic volume for sorting, in bytes. You can specify only one value.
 *     - `MinPackages`: the minimum number of packets for sorting. You can specify only one value.
 *     - `MaxPackages`: the maximum number of packets for sorting. You can specify only one value. | CbwpId                                   | - PublicIpAddress
 * - InstanceId
 * - BindingResourceType
 * - BindingResourceId
 * - CbwpId
 * - MinBytes
 * - MaxBytes
 * - MinPackages
 * - MaxPackages             |
 * | value             | array   | No   | The values of the filter condition.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               |                                          | -                                                                                                                                                                       |
 * |                   | string  | No   | The filter value that corresponds to the filter key.
 *  This parameter is required when the key is `CbwpId`. In this case, the value is also required and specifies the ID of a specific Internet Shared Bandwidth instance.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    | cbwp-advb35j2jn3***                      | -                                                                                                                                                                       |
 * | Operator          | string  | No   | The operator used for string matching on the specified value based on the key type. Some keys support specific operators. Default value: in.
 * ● in: equal to
 * ● not in: not equal to
 * ● like: contains
 * ● The `like` operator is supported only when the key is one of the following fields:
 *     - `PublicIpAddress`
 * Other fields support only the `in` and `not in` operators.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                               | in                                       | - not in
 * - in
 * - like                                                                                                                                              |
 * | BeginTime         | long    | Yes  | The start time of the query. The value is a UNIX timestamp in milliseconds.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                        | 1638239092000                            | -                                                                                                                                                                       |
 * | EndTime           | long    | Yes  | The end time of the query. The value is a UNIX timestamp in milliseconds.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                          | 1684373700099                            | -                                                                                                                                                                       |
 * | Sort              | string  | No   | The sorting order for traffic analysis.
 * ● ASC: ascending order.
 * ● DESC: descending order.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    | Desc                                     | - Desc
 * - Asc                                                                                                                                                         |
 * | TopN              | integer | No   | The number of entries to return for the traffic sorting query.
 * You can specify a custom number. If this parameter is not specified, all traffic data that meets the specified conditions is sorted and analyzed within the performance limits of network traffic analysis feature.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                 | 10                                       | -                                                                                                                                                                       |
 * | Language          | string  | No   | The language. Valid values: zh-CN and en-US.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       | zh-CN                                    | - zh-CN
 * - en-US                                                                                                                                                      |
 * | NextToken         | string  | No   | The token for the next query. If this is the first query or no subsequent query is required, you do not need to specify this parameter. If a subsequent query is required, set this parameter to the NextToken value returned by the previous API call.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                             | 2A07PfBPlzmmNi/75Qca9SK73UfY48/+WBiREjfVfXqMQxtV8XckOg5lk7F2bhC+ | -                                                                                                                                                                       |
 * | MaxResults        | integer | No   | The number of entries per page. Valid values: 1 to 100. Default value: 20.                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                         | 20                                       | -                                                                                                                                                                       |
 * | StorageInterval   | integer | No   | The storage bucket precision.
 * The storage bucket precision is used to query data within a specified storage aggregation period. Two precision levels are supported: high precision (for example, 1 minute) and long period (for example, 1 day). The specific precision is determined by network traffic analysis sampling interval configured for high-precision or long-period traffic statistics when you create or modify a traffic analyzer.
 * - The supported storage precisions for the tuples of a traffic analyzer are:
 *   - `1`: 1 minute
 *   - `10`: 10 minutes
 *   - `60`: 60 minutes (1 hour)
 *   - `1440`: 1440 minutes (1 day)
 * - The storage bucket precision is typically used in the following two scenarios:
 *   - High-precision traffic statistics: aggregation by 1 minute, 10 minutes, or 60 minutes.
 *   - Long-period traffic statistics: aggregation by 1440 minutes (1 day).
 * - You can specify a value for this parameter in a query to define the storage aggregation period. Examples:
 *   - Set the value to `10` to query short-period data aggregated by 10 minutes.
 *   - Set the value to `1440` to query long-period data aggregated by 1 day. | 10                                       | - 1
 * - 10
 * - 60
 * - 1440                                                                                                                                        |
 * ### Response parameters
 * | Name                | Type   | Description                                                                            | Example                   | Valid values |
 * |---------------------|--------|----------------------------------------------------------------------------------------|---------------------------|--------|
 * |       | object | RpcResponse<ArrayList>                                                                |                           | -      |
 * | RequestId           | string | The request ID.                                                                       |                           | -      |
 * | NisTrafficRankingId | string | The ID of the traffic ranking analysis result. You must call the DescribeNisTrafficRanking operation to obtain the final analysis result. | task-6462a7b4c4a54b****   | -      |
 *
 * @param request StartNisTrafficRankingRequest
 * @return StartNisTrafficRankingResponse
 */
StartNisTrafficRankingResponse Client::startNisTrafficRanking(const StartNisTrafficRankingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startNisTrafficRankingWithOptions(request, runtime);
}

/**
 * @summary Updates an inspection task.
 *
 * @param request UpdateNisInspectionTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateNisInspectionTaskResponse
 */
UpdateNisInspectionTaskResponse Client::updateNisInspectionTaskWithOptions(const UpdateNisInspectionTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInspectionTaskId()) {
    query["InspectionTaskId"] = request.getInspectionTaskId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateNisInspectionTask"},
    {"version" , "2021-12-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateNisInspectionTaskResponse>();
}

/**
 * @summary Updates an inspection task.
 *
 * @param request UpdateNisInspectionTaskRequest
 * @return UpdateNisInspectionTaskResponse
 */
UpdateNisInspectionTaskResponse Client::updateNisInspectionTask(const UpdateNisInspectionTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateNisInspectionTaskWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Nis20211216