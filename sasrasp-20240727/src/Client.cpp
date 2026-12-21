#include <darabonba/Core.hpp>
#include <alibabacloud/SasRasp20240727.hpp>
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
using namespace AlibabaCloud::SasRasp20240727::Models;
namespace AlibabaCloud
{
namespace SasRasp20240727
{

AlibabaCloud::SasRasp20240727::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "SasRasp";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("sasrasp", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Retrieves attack prevention counts.
 *
 * @param request DescribeAttackProtectionCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAttackProtectionCountResponse
 */
DescribeAttackProtectionCountResponse Client::describeAttackProtectionCountWithOptions(const DescribeAttackProtectionCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentType()) {
    query["AgentType"] = request.getAgentType();
  }

  if (!!request.hasEndTimestamp()) {
    query["EndTimestamp"] = request.getEndTimestamp();
  }

  if (!!request.hasStartTimestamp()) {
    query["StartTimestamp"] = request.getStartTimestamp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAttackProtectionCount"},
    {"version" , "2024-07-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAttackProtectionCountResponse>();
}

/**
 * @summary Retrieves attack prevention counts.
 *
 * @param request DescribeAttackProtectionCountRequest
 * @return DescribeAttackProtectionCountResponse
 */
DescribeAttackProtectionCountResponse Client::describeAttackProtectionCount(const DescribeAttackProtectionCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAttackProtectionCountWithOptions(request, runtime);
}

/**
 * @summary Queries the details of attack information on the attack alert page.
 *
 * @param request DescribeAttacksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAttacksResponse
 */
DescribeAttacksResponse Client::describeAttacksWithOptions(const DescribeAttacksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentType()) {
    query["AgentType"] = request.getAgentType();
  }

  if (!!request.hasApplicationId()) {
    query["ApplicationId"] = request.getApplicationId();
  }

  if (!!request.hasAttackHostId()) {
    query["AttackHostId"] = request.getAttackHostId();
  }

  if (!!request.hasAttackType()) {
    query["AttackType"] = request.getAttackType();
  }

  if (!!request.hasAttackUrl()) {
    query["AttackUrl"] = request.getAttackUrl();
  }

  if (!!request.hasEndTimestamp()) {
    query["EndTimestamp"] = request.getEndTimestamp();
  }

  if (!!request.hasHandleStatus()) {
    query["HandleStatus"] = request.getHandleStatus();
  }

  if (!!request.hasHandlerType()) {
    query["HandlerType"] = request.getHandlerType();
  }

  if (!!request.hasHostname()) {
    query["Hostname"] = request.getHostname();
  }

  if (!!request.hasIp()) {
    query["Ip"] = request.getIp();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPid()) {
    query["Pid"] = request.getPid();
  }

  if (!!request.hasRaspType()) {
    query["RaspType"] = request.getRaspType();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  if (!!request.hasRemote()) {
    query["Remote"] = request.getRemote();
  }

  if (!!request.hasSeverity()) {
    query["Severity"] = request.getSeverity();
  }

  if (!!request.hasStartTimestamp()) {
    query["StartTimestamp"] = request.getStartTimestamp();
  }

  if (!!request.hasUnionId()) {
    query["UnionId"] = request.getUnionId();
  }

  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeAttacks"},
    {"version" , "2024-07-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAttacksResponse>();
}

/**
 * @summary Queries the details of attack information on the attack alert page.
 *
 * @param request DescribeAttacksRequest
 * @return DescribeAttacksResponse
 */
DescribeAttacksResponse Client::describeAttacks(const DescribeAttacksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAttacksWithOptions(request, runtime);
}

/**
 * @summary Queries the Runtime Application Self-Protection (RASP) accessed state of pods in a Serverless App DPI engine (SAE) application based on a list of pod IDs.
 *
 * @param request DescribeSaeMsgByPodListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSaeMsgByPodListResponse
 */
DescribeSaeMsgByPodListResponse Client::describeSaeMsgByPodListWithOptions(const DescribeSaeMsgByPodListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPodIdList()) {
    query["PodIdList"] = request.getPodIdList();
  }

  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeSaeMsgByPodList"},
    {"version" , "2024-07-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSaeMsgByPodListResponse>();
}

/**
 * @summary Queries the Runtime Application Self-Protection (RASP) accessed state of pods in a Serverless App DPI engine (SAE) application based on a list of pod IDs.
 *
 * @param request DescribeSaeMsgByPodListRequest
 * @return DescribeSaeMsgByPodListResponse
 */
DescribeSaeMsgByPodListResponse Client::describeSaeMsgByPodList(const DescribeSaeMsgByPodListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSaeMsgByPodListWithOptions(request, runtime);
}

/**
 * @summary Queries the application group information of SAS RASP.
 *
 * @param request DescribeSasApplicationsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSasApplicationsResponse
 */
DescribeSasApplicationsResponse Client::describeSasApplicationsWithOptions(const DescribeSasApplicationsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApplicationName()) {
    query["ApplicationName"] = request.getApplicationName();
  }

  if (!!request.hasExcludeHasIpTask()) {
    query["ExcludeHasIpTask"] = request.getExcludeHasIpTask();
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

  if (!!request.hasProtectionMode()) {
    query["ProtectionMode"] = request.getProtectionMode();
  }

  if (!!request.hasProtectionSwitch()) {
    query["ProtectionSwitch"] = request.getProtectionSwitch();
  }

  if (!!request.hasRaspType()) {
    query["RaspType"] = request.getRaspType();
  }

  if (!!request.hasSortField()) {
    query["SortField"] = request.getSortField();
  }

  if (!!request.hasSortOrder()) {
    query["SortOrder"] = request.getSortOrder();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSasApplications"},
    {"version" , "2024-07-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSasApplicationsResponse>();
}

/**
 * @summary Queries the application group information of SAS RASP.
 *
 * @param request DescribeSasApplicationsRequest
 * @return DescribeSasApplicationsResponse
 */
DescribeSasApplicationsResponse Client::describeSasApplications(const DescribeSasApplicationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSasApplicationsWithOptions(request, runtime);
}

/**
 * @summary Queries the RASP probe access records for a specified application by paging.
 *
 * @param request DescribeSasAttachRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSasAttachRecordsResponse
 */
DescribeSasAttachRecordsResponse Client::describeSasAttachRecordsWithOptions(const DescribeSasAttachRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApplicationId()) {
    query["ApplicationId"] = request.getApplicationId();
  }

  if (!!request.hasAttachRegionId()) {
    query["AttachRegionId"] = request.getAttachRegionId();
  }

  if (!!request.hasAttachState()) {
    query["AttachState"] = request.getAttachState();
  }

  if (!!request.hasAttachSwitch()) {
    query["AttachSwitch"] = request.getAttachSwitch();
  }

  if (!!request.hasEcsUuID()) {
    query["EcsUuID"] = request.getEcsUuID();
  }

  if (!!request.hasHostIdList()) {
    query["HostIdList"] = request.getHostIdList();
  }

  if (!!request.hasInstallState()) {
    query["InstallState"] = request.getInstallState();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasInternetIp()) {
    query["InternetIp"] = request.getInternetIp();
  }

  if (!!request.hasIntranetIp()) {
    query["IntranetIp"] = request.getIntranetIp();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSaeAppId()) {
    query["SaeAppId"] = request.getSaeAppId();
  }

  if (!!request.hasVendorName()) {
    query["VendorName"] = request.getVendorName();
  }

  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeSasAttachRecords"},
    {"version" , "2024-07-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSasAttachRecordsResponse>();
}

/**
 * @summary Queries the RASP probe access records for a specified application by paging.
 *
 * @param request DescribeSasAttachRecordsRequest
 * @return DescribeSasAttachRecordsResponse
 */
DescribeSasAttachRecordsResponse Client::describeSasAttachRecords(const DescribeSasAttachRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSasAttachRecordsWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query to retrieve the runtime application self-protection (RASP) onboarding details of a specified ECS asset.
 *
 * @param request DescribeSasEcsAttachMsgRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSasEcsAttachMsgResponse
 */
DescribeSasEcsAttachMsgResponse Client::describeSasEcsAttachMsgWithOptions(const DescribeSasEcsAttachMsgRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEcsUuID()) {
    query["EcsUuID"] = request.getEcsUuID();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  json body = {};
  if (!!request.hasLang()) {
    body["Lang"] = request.getLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeSasEcsAttachMsg"},
    {"version" , "2024-07-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSasEcsAttachMsgResponse>();
}

/**
 * @summary Performs a paging query to retrieve the runtime application self-protection (RASP) onboarding details of a specified ECS asset.
 *
 * @param request DescribeSasEcsAttachMsgRequest
 * @return DescribeSasEcsAttachMsgResponse
 */
DescribeSasEcsAttachMsgResponse Client::describeSasEcsAttachMsg(const DescribeSasEcsAttachMsgRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSasEcsAttachMsgWithOptions(request, runtime);
}

/**
 * @summary Queries application protection instances and their associated applications, hosts, and RASP agent information by paging.
 *
 * @param request DescribeSasInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSasInstancesResponse
 */
DescribeSasInstancesResponse Client::describeSasInstancesWithOptions(const DescribeSasInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessMethod()) {
    query["AccessMethod"] = request.getAccessMethod();
  }

  if (!!request.hasAgentVersion()) {
    query["AgentVersion"] = request.getAgentVersion();
  }

  if (!!request.hasApplicationId()) {
    query["ApplicationId"] = request.getApplicationId();
  }

  if (!!request.hasCircuitSwitch()) {
    query["CircuitSwitch"] = request.getCircuitSwitch();
  }

  if (!!request.hasHostIdList()) {
    query["HostIdList"] = request.getHostIdList();
  }

  if (!!request.hasHostName()) {
    query["HostName"] = request.getHostName();
  }

  if (!!request.hasHostname()) {
    query["Hostname"] = request.getHostname();
  }

  if (!!request.hasIp()) {
    query["Ip"] = request.getIp();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRaspType()) {
    query["RaspType"] = request.getRaspType();
  }

  if (!!request.hasSaleValidity()) {
    query["SaleValidity"] = request.getSaleValidity();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSasInstances"},
    {"version" , "2024-07-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSasInstancesResponse>();
}

/**
 * @summary Queries application protection instances and their associated applications, hosts, and RASP agent information by paging.
 *
 * @param request DescribeSasInstancesRequest
 * @return DescribeSasInstancesResponse
 */
DescribeSasInstancesResponse Client::describeSasInstances(const DescribeSasInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSasInstancesWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace SasRasp20240727