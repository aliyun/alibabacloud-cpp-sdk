#include <darabonba/Core.hpp>
#include <alibabacloud/ADBAI20250812.hpp>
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
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::ADBAI20250812::Models;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace ADBAI20250812
{

AlibabaCloud::ADBAI20250812::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "ADBAI";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("adbai", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Creates a metric analysis platform.
 *
 * @param tmpReq CreateAgentPlatformRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentPlatformResponse
 */
CreateAgentPlatformResponse Client::createAgentPlatformWithOptions(const CreateAgentPlatformRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateAgentPlatformShrinkRequest request = CreateAgentPlatformShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAiPlatformConfig()) {
    request.setAiPlatformConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAiPlatformConfig(), "AiPlatformConfig", "json"));
  }

  json query = {};
  if (!!request.hasAiPlatformConfigShrink()) {
    query["AiPlatformConfig"] = request.getAiPlatformConfigShrink();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAgentPlatform"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentPlatformResponse>();
}

/**
 * @summary Creates a metric analysis platform.
 *
 * @param request CreateAgentPlatformRequest
 * @return CreateAgentPlatformResponse
 */
CreateAgentPlatformResponse Client::createAgentPlatform(const CreateAgentPlatformRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAgentPlatformWithOptions(request, runtime);
}

/**
 * @summary Creates an embodied intelligence multimodal data platform.
 *
 * @description Used to view the actual resource volume corresponding to the backend of the instance device count.
 *
 * @param tmpReq CreateEmbodiedAIPlatformRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateEmbodiedAIPlatformResponse
 */
CreateEmbodiedAIPlatformResponse Client::createEmbodiedAIPlatformWithOptions(const CreateEmbodiedAIPlatformRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateEmbodiedAIPlatformShrinkRequest request = CreateEmbodiedAIPlatformShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasRayConfig()) {
    request.setRayConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRayConfig(), "RayConfig", "json"));
  }

  if (!!tmpReq.hasRayTrainConfig()) {
    request.setRayTrainConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRayTrainConfig(), "RayTrainConfig", "json"));
  }

  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDeviceCount()) {
    query["DeviceCount"] = request.getDeviceCount();
  }

  if (!!request.hasEnableLakeCache()) {
    query["EnableLakeCache"] = request.getEnableLakeCache();
  }

  if (!!request.hasLakeCacheCapacityTB()) {
    query["LakeCacheCapacityTB"] = request.getLakeCacheCapacityTB();
  }

  if (!!request.hasPlatformName()) {
    query["PlatformName"] = request.getPlatformName();
  }

  if (!!request.hasRayConfigShrink()) {
    query["RayConfig"] = request.getRayConfigShrink();
  }

  if (!!request.hasRayTrainConfigShrink()) {
    query["RayTrainConfig"] = request.getRayTrainConfigShrink();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWebserverSpecName()) {
    query["WebserverSpecName"] = request.getWebserverSpecName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateEmbodiedAIPlatform"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateEmbodiedAIPlatformResponse>();
}

/**
 * @summary Creates an embodied intelligence multimodal data platform.
 *
 * @description Used to view the actual resource volume corresponding to the backend of the instance device count.
 *
 * @param request CreateEmbodiedAIPlatformRequest
 * @return CreateEmbodiedAIPlatformResponse
 */
CreateEmbodiedAIPlatformResponse Client::createEmbodiedAIPlatform(const CreateEmbodiedAIPlatformRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createEmbodiedAIPlatformWithOptions(request, runtime);
}

/**
 * @summary Creates an AnalyticDB for MySQL multimodal knowledge base.
 *
 * @description Creates an AnalyticDB for MySQL multimodal knowledge base.
 *
 * @param request CreateMultiModelKnowledgeBaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMultiModelKnowledgeBaseResponse
 */
CreateMultiModelKnowledgeBaseResponse Client::createMultiModelKnowledgeBaseWithOptions(const CreateMultiModelKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAdbInstanceName()) {
    query["AdbInstanceName"] = request.getAdbInstanceName();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDbClusterAcu()) {
    query["DbClusterAcu"] = request.getDbClusterAcu();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasLakeStorageBucketName()) {
    query["LakeStorageBucketName"] = request.getLakeStorageBucketName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceAcuMax()) {
    query["ResourceAcuMax"] = request.getResourceAcuMax();
  }

  if (!!request.hasResourceAcuMin()) {
    query["ResourceAcuMin"] = request.getResourceAcuMin();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateMultiModelKnowledgeBase"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMultiModelKnowledgeBaseResponse>();
}

/**
 * @summary Creates an AnalyticDB for MySQL multimodal knowledge base.
 *
 * @description Creates an AnalyticDB for MySQL multimodal knowledge base.
 *
 * @param request CreateMultiModelKnowledgeBaseRequest
 * @return CreateMultiModelKnowledgeBaseResponse
 */
CreateMultiModelKnowledgeBaseResponse Client::createMultiModelKnowledgeBase(const CreateMultiModelKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createMultiModelKnowledgeBaseWithOptions(request, runtime);
}

/**
 * @summary Deletes a metrics platform.
 *
 * @param request DeleteAgentPlatformRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgentPlatformResponse
 */
DeleteAgentPlatformResponse Client::deleteAgentPlatformWithOptions(const DeleteAgentPlatformRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAgentPlatform"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgentPlatformResponse>();
}

/**
 * @summary Deletes a metrics platform.
 *
 * @param request DeleteAgentPlatformRequest
 * @return DeleteAgentPlatformResponse
 */
DeleteAgentPlatformResponse Client::deleteAgentPlatform(const DeleteAgentPlatformRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAgentPlatformWithOptions(request, runtime);
}

/**
 * @summary Deletes an embodied intelligence platform.
 *
 * @param request DeleteEmbodiedAIPlatformRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEmbodiedAIPlatformResponse
 */
DeleteEmbodiedAIPlatformResponse Client::deleteEmbodiedAIPlatformWithOptions(const DeleteEmbodiedAIPlatformRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPlatformName()) {
    query["PlatformName"] = request.getPlatformName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEmbodiedAIPlatform"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEmbodiedAIPlatformResponse>();
}

/**
 * @summary Deletes an embodied intelligence platform.
 *
 * @param request DeleteEmbodiedAIPlatformRequest
 * @return DeleteEmbodiedAIPlatformResponse
 */
DeleteEmbodiedAIPlatformResponse Client::deleteEmbodiedAIPlatform(const DeleteEmbodiedAIPlatformRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteEmbodiedAIPlatformWithOptions(request, runtime);
}

/**
 * @summary Deletes an AnalyticDB for MySQL multimodal knowledge base.
 *
 * @description Deletes an AnalyticDB for MySQL multimodal knowledge base.
 *
 * @param request DeleteMultiModalKnowledgeBaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMultiModalKnowledgeBaseResponse
 */
DeleteMultiModalKnowledgeBaseResponse Client::deleteMultiModalKnowledgeBaseWithOptions(const DeleteMultiModalKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasMmkbName()) {
    query["MmkbName"] = request.getMmkbName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMultiModalKnowledgeBase"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMultiModalKnowledgeBaseResponse>();
}

/**
 * @summary Deletes an AnalyticDB for MySQL multimodal knowledge base.
 *
 * @description Deletes an AnalyticDB for MySQL multimodal knowledge base.
 *
 * @param request DeleteMultiModalKnowledgeBaseRequest
 * @return DeleteMultiModalKnowledgeBaseResponse
 */
DeleteMultiModalKnowledgeBaseResponse Client::deleteMultiModalKnowledgeBase(const DeleteMultiModalKnowledgeBaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteMultiModalKnowledgeBaseWithOptions(request, runtime);
}

/**
 * @summary Retrieves multi-turn conversations for instance kernel diagnostics.
 *
 * @description Retrieves multi-turn conversations for instance kernel diagnostics.
 *
 * @param request DescribeChatMessageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeChatMessageResponse
 */
FutureGenerator<DescribeChatMessageResponse> Client::describeChatMessageWithSSE(const DescribeChatMessageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasSkill()) {
    query["Skill"] = request.getSkill();
  }

  if (!!request.hasTimezone()) {
    query["Timezone"] = request.getTimezone();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeChatMessage"},
    {"version" , "2025-08-12"},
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
      })).get<DescribeChatMessageResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Retrieves multi-turn conversations for instance kernel diagnostics.
 *
 * @description Retrieves multi-turn conversations for instance kernel diagnostics.
 *
 * @param request DescribeChatMessageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeChatMessageResponse
 */
DescribeChatMessageResponse Client::describeChatMessageWithOptions(const DescribeChatMessageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasSkill()) {
    query["Skill"] = request.getSkill();
  }

  if (!!request.hasTimezone()) {
    query["Timezone"] = request.getTimezone();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeChatMessage"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeChatMessageResponse>();
}

/**
 * @summary Retrieves multi-turn conversations for instance kernel diagnostics.
 *
 * @description Retrieves multi-turn conversations for instance kernel diagnostics.
 *
 * @param request DescribeChatMessageRequest
 * @return DescribeChatMessageResponse
 */
DescribeChatMessageResponse Client::describeChatMessage(const DescribeChatMessageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeChatMessageWithOptions(request, runtime);
}

/**
 * @summary Queries the resource allocation plan for devices on the embodied intelligence platform.
 *
 * @description Queries the actual resource capacity corresponding to the backend of the instance device count.
 *
 * @param request DescribeEapDeviceResourceAllocationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEapDeviceResourceAllocationResponse
 */
DescribeEapDeviceResourceAllocationResponse Client::describeEapDeviceResourceAllocationWithOptions(const DescribeEapDeviceResourceAllocationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDeviceCount()) {
    query["DeviceCount"] = request.getDeviceCount();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeEapDeviceResourceAllocation"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEapDeviceResourceAllocationResponse>();
}

/**
 * @summary Queries the resource allocation plan for devices on the embodied intelligence platform.
 *
 * @description Queries the actual resource capacity corresponding to the backend of the instance device count.
 *
 * @param request DescribeEapDeviceResourceAllocationRequest
 * @return DescribeEapDeviceResourceAllocationResponse
 */
DescribeEapDeviceResourceAllocationResponse Client::describeEapDeviceResourceAllocation(const DescribeEapDeviceResourceAllocationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEapDeviceResourceAllocationWithOptions(request, runtime);
}

/**
 * @summary Queries the embodied AI multimodal data platform.
 *
 * @param request DescribeEmbodiedAIPlatformsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEmbodiedAIPlatformsResponse
 */
DescribeEmbodiedAIPlatformsResponse Client::describeEmbodiedAIPlatformsWithOptions(const DescribeEmbodiedAIPlatformsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPlatformName()) {
    query["PlatformName"] = request.getPlatformName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeEmbodiedAIPlatforms"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEmbodiedAIPlatformsResponse>();
}

/**
 * @summary Queries the embodied AI multimodal data platform.
 *
 * @param request DescribeEmbodiedAIPlatformsRequest
 * @return DescribeEmbodiedAIPlatformsResponse
 */
DescribeEmbodiedAIPlatformsResponse Client::describeEmbodiedAIPlatforms(const DescribeEmbodiedAIPlatformsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEmbodiedAIPlatformsWithOptions(request, runtime);
}

/**
 * @summary Queries the resource usage information of the Embodied platform.
 *
 * @param request GetEmbodiedAIPlatformResourceUsageInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEmbodiedAIPlatformResourceUsageInfoResponse
 */
GetEmbodiedAIPlatformResourceUsageInfoResponse Client::getEmbodiedAIPlatformResourceUsageInfoWithOptions(const GetEmbodiedAIPlatformResourceUsageInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasPlatformName()) {
    query["PlatformName"] = request.getPlatformName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEmbodiedAIPlatformResourceUsageInfo"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEmbodiedAIPlatformResourceUsageInfoResponse>();
}

/**
 * @summary Queries the resource usage information of the Embodied platform.
 *
 * @param request GetEmbodiedAIPlatformResourceUsageInfoRequest
 * @return GetEmbodiedAIPlatformResourceUsageInfoResponse
 */
GetEmbodiedAIPlatformResourceUsageInfoResponse Client::getEmbodiedAIPlatformResourceUsageInfo(const GetEmbodiedAIPlatformResourceUsageInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getEmbodiedAIPlatformResourceUsageInfoWithOptions(request, runtime);
}

/**
 * @summary Locks an embodied intelligence platform.
 *
 * @param request LockEmbodiedAIPlatformRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return LockEmbodiedAIPlatformResponse
 */
LockEmbodiedAIPlatformResponse Client::lockEmbodiedAIPlatformWithOptions(const LockEmbodiedAIPlatformRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPlatformName()) {
    query["PlatformName"] = request.getPlatformName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "LockEmbodiedAIPlatform"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LockEmbodiedAIPlatformResponse>();
}

/**
 * @summary Locks an embodied intelligence platform.
 *
 * @param request LockEmbodiedAIPlatformRequest
 * @return LockEmbodiedAIPlatformResponse
 */
LockEmbodiedAIPlatformResponse Client::lockEmbodiedAIPlatform(const LockEmbodiedAIPlatformRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return lockEmbodiedAIPlatformWithOptions(request, runtime);
}

/**
 * @summary Upgrades or downgrades the specifications of a metric platform.
 *
 * @param tmpReq ModifyAgentPlatformRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAgentPlatformResponse
 */
ModifyAgentPlatformResponse Client::modifyAgentPlatformWithOptions(const ModifyAgentPlatformRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyAgentPlatformShrinkRequest request = ModifyAgentPlatformShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAiPlatformConfig()) {
    request.setAiPlatformConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAiPlatformConfig(), "AiPlatformConfig", "json"));
  }

  json query = {};
  if (!!request.hasAiPlatformConfigShrink()) {
    query["AiPlatformConfig"] = request.getAiPlatformConfigShrink();
  }

  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyAgentPlatform"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAgentPlatformResponse>();
}

/**
 * @summary Upgrades or downgrades the specifications of a metric platform.
 *
 * @param request ModifyAgentPlatformRequest
 * @return ModifyAgentPlatformResponse
 */
ModifyAgentPlatformResponse Client::modifyAgentPlatform(const ModifyAgentPlatformRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAgentPlatformWithOptions(request, runtime);
}

/**
 * @summary Modifies the specifications of the embodied AI platform.
 *
 * @param tmpReq ModifyEmbodiedAIPlatformRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyEmbodiedAIPlatformResponse
 */
ModifyEmbodiedAIPlatformResponse Client::modifyEmbodiedAIPlatformWithOptions(const ModifyEmbodiedAIPlatformRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ModifyEmbodiedAIPlatformShrinkRequest request = ModifyEmbodiedAIPlatformShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasRayConfig()) {
    request.setRayConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRayConfig(), "RayConfig", "json"));
  }

  if (!!tmpReq.hasRayTrainConfig()) {
    request.setRayTrainConfigShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRayTrainConfig(), "RayTrainConfig", "json"));
  }

  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasDeviceCount()) {
    query["DeviceCount"] = request.getDeviceCount();
  }

  if (!!request.hasPlatformName()) {
    query["PlatformName"] = request.getPlatformName();
  }

  if (!!request.hasRayConfigShrink()) {
    query["RayConfig"] = request.getRayConfigShrink();
  }

  if (!!request.hasRayTrainConfigShrink()) {
    query["RayTrainConfig"] = request.getRayTrainConfigShrink();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasWebserverSpecName()) {
    query["WebserverSpecName"] = request.getWebserverSpecName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyEmbodiedAIPlatform"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyEmbodiedAIPlatformResponse>();
}

/**
 * @summary Modifies the specifications of the embodied AI platform.
 *
 * @param request ModifyEmbodiedAIPlatformRequest
 * @return ModifyEmbodiedAIPlatformResponse
 */
ModifyEmbodiedAIPlatformResponse Client::modifyEmbodiedAIPlatform(const ModifyEmbodiedAIPlatformRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyEmbodiedAIPlatformWithOptions(request, runtime);
}

/**
 * @summary Resets the admin password for the embodied intelligence platform.
 *
 * @param request ResetEmbodiedAIPlatformPasswordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResetEmbodiedAIPlatformPasswordResponse
 */
ResetEmbodiedAIPlatformPasswordResponse Client::resetEmbodiedAIPlatformPasswordWithOptions(const ResetEmbodiedAIPlatformPasswordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPassword()) {
    query["Password"] = request.getPassword();
  }

  if (!!request.hasPlatformName()) {
    query["PlatformName"] = request.getPlatformName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ResetEmbodiedAIPlatformPassword"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResetEmbodiedAIPlatformPasswordResponse>();
}

/**
 * @summary Resets the admin password for the embodied intelligence platform.
 *
 * @param request ResetEmbodiedAIPlatformPasswordRequest
 * @return ResetEmbodiedAIPlatformPasswordResponse
 */
ResetEmbodiedAIPlatformPasswordResponse Client::resetEmbodiedAIPlatformPassword(const ResetEmbodiedAIPlatformPasswordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return resetEmbodiedAIPlatformPasswordWithOptions(request, runtime);
}

/**
 * @summary Unlocks an embodied intelligence platform.
 *
 * @param request UnlockEmbodiedAIPlatformRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnlockEmbodiedAIPlatformResponse
 */
UnlockEmbodiedAIPlatformResponse Client::unlockEmbodiedAIPlatformWithOptions(const UnlockEmbodiedAIPlatformRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBClusterId()) {
    query["DBClusterId"] = request.getDBClusterId();
  }

  if (!!request.hasPlatformName()) {
    query["PlatformName"] = request.getPlatformName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnlockEmbodiedAIPlatform"},
    {"version" , "2025-08-12"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnlockEmbodiedAIPlatformResponse>();
}

/**
 * @summary Unlocks an embodied intelligence platform.
 *
 * @param request UnlockEmbodiedAIPlatformRequest
 * @return UnlockEmbodiedAIPlatformResponse
 */
UnlockEmbodiedAIPlatformResponse Client::unlockEmbodiedAIPlatform(const UnlockEmbodiedAIPlatformRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unlockEmbodiedAIPlatformWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace ADBAI20250812