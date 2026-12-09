#include <darabonba/Core.hpp>
#include <alibabacloud/Hdr20170925.hpp>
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
using namespace AlibabaCloud::Hdr20170925::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Hdr20170925
{

AlibabaCloud::Hdr20170925::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "hdr";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("hdr", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Adds instances to a protection group.
 *
 * @param request AddProtectionEntitiesIntoGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddProtectionEntitiesIntoGroupResponse
 */
AddProtectionEntitiesIntoGroupResponse Client::addProtectionEntitiesIntoGroupWithOptions(const AddProtectionEntitiesIntoGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentPort()) {
    body["AgentPort"] = request.getAgentPort();
  }

  if (!!request.hasDeletionProtection()) {
    body["DeletionProtection"] = request.getDeletionProtection();
  }

  if (!!request.hasGroupId()) {
    body["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceIds()) {
    body["InstanceIds"] = request.getInstanceIds();
  }

  if (!!request.hasStorageSetId()) {
    body["StorageSetId"] = request.getStorageSetId();
  }

  if (!!request.hasStorageSetPartitionNumber()) {
    body["StorageSetPartitionNumber"] = request.getStorageSetPartitionNumber();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "AddProtectionEntitiesIntoGroup"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddProtectionEntitiesIntoGroupResponse>();
}

/**
 * @summary Adds instances to a protection group.
 *
 * @param request AddProtectionEntitiesIntoGroupRequest
 * @return AddProtectionEntitiesIntoGroupResponse
 */
AddProtectionEntitiesIntoGroupResponse Client::addProtectionEntitiesIntoGroup(const AddProtectionEntitiesIntoGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addProtectionEntitiesIntoGroupWithOptions(request, runtime);
}

/**
 * @summary Replaces the recovery point.
 *
 * @param request ChangeRecoveryPointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeRecoveryPointResponse
 */
ChangeRecoveryPointResponse Client::changeRecoveryPointWithOptions(const ChangeRecoveryPointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEipAddressId()) {
    query["EipAddressId"] = request.getEipAddressId();
  }

  if (!!request.hasRecoveryCpu()) {
    query["RecoveryCpu"] = request.getRecoveryCpu();
  }

  if (!!request.hasRecoveryEssdPerformanceLevel()) {
    query["RecoveryEssdPerformanceLevel"] = request.getRecoveryEssdPerformanceLevel();
  }

  if (!!request.hasRecoveryInstanceName()) {
    query["RecoveryInstanceName"] = request.getRecoveryInstanceName();
  }

  if (!!request.hasRecoveryInstanceType()) {
    query["RecoveryInstanceType"] = request.getRecoveryInstanceType();
  }

  if (!!request.hasRecoveryIpAddress()) {
    query["RecoveryIpAddress"] = request.getRecoveryIpAddress();
  }

  if (!!request.hasRecoveryMemory()) {
    query["RecoveryMemory"] = request.getRecoveryMemory();
  }

  if (!!request.hasRecoveryNetwork()) {
    query["RecoveryNetwork"] = request.getRecoveryNetwork();
  }

  if (!!request.hasRecoveryPointId()) {
    query["RecoveryPointId"] = request.getRecoveryPointId();
  }

  if (!!request.hasRecoveryPointTime()) {
    query["RecoveryPointTime"] = request.getRecoveryPointTime();
  }

  if (!!request.hasRecoveryPostScriptContent()) {
    query["RecoveryPostScriptContent"] = request.getRecoveryPostScriptContent();
  }

  if (!!request.hasRecoveryPostScriptType()) {
    query["RecoveryPostScriptType"] = request.getRecoveryPostScriptType();
  }

  if (!!request.hasRecoveryReserveIp()) {
    query["RecoveryReserveIp"] = request.getRecoveryReserveIp();
  }

  if (!!request.hasRecoveryUseDhcp()) {
    query["RecoveryUseDhcp"] = request.getRecoveryUseDhcp();
  }

  if (!!request.hasRecoveryUseEssd()) {
    query["RecoveryUseEssd"] = request.getRecoveryUseEssd();
  }

  if (!!request.hasRecoveryUseSsd()) {
    query["RecoveryUseSsd"] = request.getRecoveryUseSsd();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChangeRecoveryPoint"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeRecoveryPointResponse>();
}

/**
 * @summary Replaces the recovery point.
 *
 * @param request ChangeRecoveryPointRequest
 * @return ChangeRecoveryPointResponse
 */
ChangeRecoveryPointResponse Client::changeRecoveryPoint(const ChangeRecoveryPointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return changeRecoveryPointWithOptions(request, runtime);
}

/**
 * @summary Confirms a failover.
 *
 * @param request CommitFailoverRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CommitFailoverResponse
 */
CommitFailoverResponse Client::commitFailoverWithOptions(const CommitFailoverRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CommitFailover"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CommitFailoverResponse>();
}

/**
 * @summary Confirms a failover.
 *
 * @param request CommitFailoverRequest
 * @return CommitFailoverResponse
 */
CommitFailoverResponse Client::commitFailover(const CommitFailoverRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return commitFailoverWithOptions(request, runtime);
}

/**
 * @summary Creates a site pair.
 *
 * @param request CreateDrSitePairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDrSitePairResponse
 */
CreateDrSitePairResponse Client::createDrSitePairWithOptions(const CreateDrSitePairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAutoCreateDrVpc()) {
    body["AutoCreateDrVpc"] = request.getAutoCreateDrVpc();
  }

  if (!!request.hasPrimarySiteCloudId()) {
    body["PrimarySiteCloudId"] = request.getPrimarySiteCloudId();
  }

  if (!!request.hasPrimarySiteName()) {
    body["PrimarySiteName"] = request.getPrimarySiteName();
  }

  if (!!request.hasPrimarySiteRegionId()) {
    body["PrimarySiteRegionId"] = request.getPrimarySiteRegionId();
  }

  if (!!request.hasPrimarySiteType()) {
    body["PrimarySiteType"] = request.getPrimarySiteType();
  }

  if (!!request.hasPrimarySiteVpcId()) {
    body["PrimarySiteVpcId"] = request.getPrimarySiteVpcId();
  }

  if (!!request.hasPrimarySiteZoneId()) {
    body["PrimarySiteZoneId"] = request.getPrimarySiteZoneId();
  }

  if (!!request.hasReplicationType()) {
    body["ReplicationType"] = request.getReplicationType();
  }

  if (!!request.hasSecondarySiteCloudId()) {
    body["SecondarySiteCloudId"] = request.getSecondarySiteCloudId();
  }

  if (!!request.hasSecondarySiteName()) {
    body["SecondarySiteName"] = request.getSecondarySiteName();
  }

  if (!!request.hasSecondarySiteRegionId()) {
    body["SecondarySiteRegionId"] = request.getSecondarySiteRegionId();
  }

  if (!!request.hasSecondarySiteType()) {
    body["SecondarySiteType"] = request.getSecondarySiteType();
  }

  if (!!request.hasSecondarySiteVpcId()) {
    body["SecondarySiteVpcId"] = request.getSecondarySiteVpcId();
  }

  if (!!request.hasSecondarySiteZoneId()) {
    body["SecondarySiteZoneId"] = request.getSecondarySiteZoneId();
  }

  if (!!request.hasSitePairType()) {
    body["SitePairType"] = request.getSitePairType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateDrSitePair"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDrSitePairResponse>();
}

/**
 * @summary Creates a site pair.
 *
 * @param request CreateDrSitePairRequest
 * @return CreateDrSitePairResponse
 */
CreateDrSitePairResponse Client::createDrSitePair(const CreateDrSitePairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDrSitePairWithOptions(request, runtime);
}

/**
 * @summary Creates a network mapping.
 *
 * @param request CreateNetworkMappingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateNetworkMappingResponse
 */
CreateNetworkMappingResponse Client::createNetworkMappingWithOptions(const CreateNetworkMappingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPrimaryInfrastructureId()) {
    body["PrimaryInfrastructureId"] = request.getPrimaryInfrastructureId();
  }

  if (!!request.hasPrimaryNetworkId()) {
    body["PrimaryNetworkId"] = request.getPrimaryNetworkId();
  }

  if (!!request.hasSecondaryInfrastructureId()) {
    body["SecondaryInfrastructureId"] = request.getSecondaryInfrastructureId();
  }

  if (!!request.hasSecondaryNetworkId()) {
    body["SecondaryNetworkId"] = request.getSecondaryNetworkId();
  }

  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  if (!!request.hasSiteScopeType()) {
    body["SiteScopeType"] = request.getSiteScopeType();
  }

  if (!!request.hasZoneMappingId()) {
    body["ZoneMappingId"] = request.getZoneMappingId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateNetworkMapping"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateNetworkMappingResponse>();
}

/**
 * @summary Creates a network mapping.
 *
 * @param request CreateNetworkMappingRequest
 * @return CreateNetworkMappingResponse
 */
CreateNetworkMappingResponse Client::createNetworkMapping(const CreateNetworkMappingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createNetworkMappingWithOptions(request, runtime);
}

/**
 * @summary Create a protection group.
 *
 * @param request CreateProtectionGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateProtectionGroupResponse
 */
CreateProtectionGroupResponse Client::createProtectionGroupWithOptions(const CreateProtectionGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDrStorageSetId()) {
    body["DrStorageSetId"] = request.getDrStorageSetId();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasPrimaryInfrastructureId()) {
    body["PrimaryInfrastructureId"] = request.getPrimaryInfrastructureId();
  }

  if (!!request.hasPrimaryZoneId()) {
    body["PrimaryZoneId"] = request.getPrimaryZoneId();
  }

  if (!!request.hasProductStorageSetId()) {
    body["ProductStorageSetId"] = request.getProductStorageSetId();
  }

  if (!!request.hasReplicaBandwidth()) {
    body["ReplicaBandwidth"] = request.getReplicaBandwidth();
  }

  if (!!request.hasRpo()) {
    body["Rpo"] = request.getRpo();
  }

  if (!!request.hasSecondaryInfrastructureId()) {
    body["SecondaryInfrastructureId"] = request.getSecondaryInfrastructureId();
  }

  if (!!request.hasSecondaryZoneId()) {
    body["SecondaryZoneId"] = request.getSecondaryZoneId();
  }

  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateProtectionGroup"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateProtectionGroupResponse>();
}

/**
 * @summary Create a protection group.
 *
 * @param request CreateProtectionGroupRequest
 * @return CreateProtectionGroupResponse
 */
CreateProtectionGroupResponse Client::createProtectionGroup(const CreateProtectionGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createProtectionGroupWithOptions(request, runtime);
}

/**
 * @summary Creates a recovery plan.
 *
 * @param request CreateRecoveryPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRecoveryPlanResponse
 */
CreateRecoveryPlanResponse Client::createRecoveryPlanWithOptions(const CreateRecoveryPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContent()) {
    query["Content"] = request.getContent();
  }

  if (!!request.hasDirection()) {
    query["Direction"] = request.getDirection();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasSitePairId()) {
    query["SitePairId"] = request.getSitePairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRecoveryPlan"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRecoveryPlanResponse>();
}

/**
 * @summary Creates a recovery plan.
 *
 * @param request CreateRecoveryPlanRequest
 * @return CreateRecoveryPlanResponse
 */
CreateRecoveryPlanResponse Client::createRecoveryPlan(const CreateRecoveryPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRecoveryPlanWithOptions(request, runtime);
}

/**
 * @summary Creates a security group mapping.
 *
 * @param request CreateSecurityGroupMappingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSecurityGroupMappingResponse
 */
CreateSecurityGroupMappingResponse Client::createSecurityGroupMappingWithOptions(const CreateSecurityGroupMappingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAutoCreateSecurityGroup()) {
    body["AutoCreateSecurityGroup"] = request.getAutoCreateSecurityGroup();
  }

  if (!!request.hasAutoSyncRule()) {
    body["AutoSyncRule"] = request.getAutoSyncRule();
  }

  if (!!request.hasCreateSecurityGroupName()) {
    body["CreateSecurityGroupName"] = request.getCreateSecurityGroupName();
  }

  if (!!request.hasPrimaryInfrastructureId()) {
    body["PrimaryInfrastructureId"] = request.getPrimaryInfrastructureId();
  }

  if (!!request.hasPrimarySecurityGroupId()) {
    body["PrimarySecurityGroupId"] = request.getPrimarySecurityGroupId();
  }

  if (!!request.hasSecondaryInfrastructureId()) {
    body["SecondaryInfrastructureId"] = request.getSecondaryInfrastructureId();
  }

  if (!!request.hasSecondarySecurityGroupId()) {
    body["SecondarySecurityGroupId"] = request.getSecondarySecurityGroupId();
  }

  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  if (!!request.hasSiteScopeType()) {
    body["SiteScopeType"] = request.getSiteScopeType();
  }

  if (!!request.hasZoneMappingId()) {
    body["ZoneMappingId"] = request.getZoneMappingId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateSecurityGroupMapping"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSecurityGroupMappingResponse>();
}

/**
 * @summary Creates a security group mapping.
 *
 * @param request CreateSecurityGroupMappingRequest
 * @return CreateSecurityGroupMappingResponse
 */
CreateSecurityGroupMappingResponse Client::createSecurityGroupMapping(const CreateSecurityGroupMappingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSecurityGroupMappingWithOptions(request, runtime);
}

/**
 * @summary Creates a disaster recovery site pair.
 *
 * @param request CreateSitePairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSitePairResponse
 */
CreateSitePairResponse Client::createSitePairWithOptions(const CreateSitePairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPrimarySiteName()) {
    query["PrimarySiteName"] = request.getPrimarySiteName();
  }

  if (!!request.hasPrimarySiteRegionId()) {
    query["PrimarySiteRegionId"] = request.getPrimarySiteRegionId();
  }

  if (!!request.hasPrimarySiteType()) {
    query["PrimarySiteType"] = request.getPrimarySiteType();
  }

  if (!!request.hasPrimarySiteVpcId()) {
    query["PrimarySiteVpcId"] = request.getPrimarySiteVpcId();
  }

  if (!!request.hasPrimarySiteZoneId()) {
    query["PrimarySiteZoneId"] = request.getPrimarySiteZoneId();
  }

  if (!!request.hasSecondarySiteName()) {
    query["SecondarySiteName"] = request.getSecondarySiteName();
  }

  if (!!request.hasSecondarySiteRegionId()) {
    query["SecondarySiteRegionId"] = request.getSecondarySiteRegionId();
  }

  if (!!request.hasSecondarySiteType()) {
    query["SecondarySiteType"] = request.getSecondarySiteType();
  }

  if (!!request.hasSecondarySiteVpcId()) {
    query["SecondarySiteVpcId"] = request.getSecondarySiteVpcId();
  }

  if (!!request.hasSecondarySiteZoneId()) {
    query["SecondarySiteZoneId"] = request.getSecondarySiteZoneId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasSitePairType()) {
    query["SitePairType"] = request.getSitePairType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSitePair"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSitePairResponse>();
}

/**
 * @summary Creates a disaster recovery site pair.
 *
 * @param request CreateSitePairRequest
 * @return CreateSitePairResponse
 */
CreateSitePairResponse Client::createSitePair(const CreateSitePairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSitePairWithOptions(request, runtime);
}

/**
 * @summary Creates a zone mapping.
 *
 * @param request CreateZoneMappingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateZoneMappingResponse
 */
CreateZoneMappingResponse Client::createZoneMappingWithOptions(const CreateZoneMappingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPrimaryZoneId()) {
    body["PrimaryZoneId"] = request.getPrimaryZoneId();
  }

  if (!!request.hasSecondaryZoneId()) {
    body["SecondaryZoneId"] = request.getSecondaryZoneId();
  }

  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreateZoneMapping"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateZoneMappingResponse>();
}

/**
 * @summary Creates a zone mapping.
 *
 * @param request CreateZoneMappingRequest
 * @return CreateZoneMappingResponse
 */
CreateZoneMappingResponse Client::createZoneMapping(const CreateZoneMappingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createZoneMappingWithOptions(request, runtime);
}

/**
 * @summary Deletes a site pair.
 *
 * @param request DeleteDrSitePairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDrSitePairResponse
 */
DeleteDrSitePairResponse Client::deleteDrSitePairWithOptions(const DeleteDrSitePairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteDrSitePair"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDrSitePairResponse>();
}

/**
 * @summary Deletes a site pair.
 *
 * @param request DeleteDrSitePairRequest
 * @return DeleteDrSitePairResponse
 */
DeleteDrSitePairResponse Client::deleteDrSitePair(const DeleteDrSitePairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDrSitePairWithOptions(request, runtime);
}

/**
 * @summary Deletes a network mapping.
 *
 * @param request DeleteNetworkMappingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteNetworkMappingResponse
 */
DeleteNetworkMappingResponse Client::deleteNetworkMappingWithOptions(const DeleteNetworkMappingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasNetworkMappingId()) {
    body["NetworkMappingId"] = request.getNetworkMappingId();
  }

  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  if (!!request.hasSiteScopeType()) {
    body["SiteScopeType"] = request.getSiteScopeType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteNetworkMapping"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteNetworkMappingResponse>();
}

/**
 * @summary Deletes a network mapping.
 *
 * @param request DeleteNetworkMappingRequest
 * @return DeleteNetworkMappingResponse
 */
DeleteNetworkMappingResponse Client::deleteNetworkMapping(const DeleteNetworkMappingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteNetworkMappingWithOptions(request, runtime);
}

/**
 * @summary Deletes a protection group.
 *
 * @param request DeleteProtectionGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteProtectionGroupResponse
 */
DeleteProtectionGroupResponse Client::deleteProtectionGroupWithOptions(const DeleteProtectionGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGroupId()) {
    body["GroupId"] = request.getGroupId();
  }

  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteProtectionGroup"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteProtectionGroupResponse>();
}

/**
 * @summary Deletes a protection group.
 *
 * @param request DeleteProtectionGroupRequest
 * @return DeleteProtectionGroupResponse
 */
DeleteProtectionGroupResponse Client::deleteProtectionGroup(const DeleteProtectionGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteProtectionGroupWithOptions(request, runtime);
}

/**
 * @summary Deletes a specified recovery plan based on the recovery plan ID.
 *
 * @param request DeleteRecoveryPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteRecoveryPlanResponse
 */
DeleteRecoveryPlanResponse Client::deleteRecoveryPlanWithOptions(const DeleteRecoveryPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRecoveryPlanId()) {
    query["RecoveryPlanId"] = request.getRecoveryPlanId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteRecoveryPlan"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRecoveryPlanResponse>();
}

/**
 * @summary Deletes a specified recovery plan based on the recovery plan ID.
 *
 * @param request DeleteRecoveryPlanRequest
 * @return DeleteRecoveryPlanResponse
 */
DeleteRecoveryPlanResponse Client::deleteRecoveryPlan(const DeleteRecoveryPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteRecoveryPlanWithOptions(request, runtime);
}

/**
 * @summary Deletes a security group mapping.
 *
 * @param request DeleteSecurityGroupMappingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSecurityGroupMappingResponse
 */
DeleteSecurityGroupMappingResponse Client::deleteSecurityGroupMappingWithOptions(const DeleteSecurityGroupMappingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasSecurityGroupMappingId()) {
    body["SecurityGroupMappingId"] = request.getSecurityGroupMappingId();
  }

  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  if (!!request.hasSiteScopeType()) {
    body["SiteScopeType"] = request.getSiteScopeType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteSecurityGroupMapping"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSecurityGroupMappingResponse>();
}

/**
 * @summary Deletes a security group mapping.
 *
 * @param request DeleteSecurityGroupMappingRequest
 * @return DeleteSecurityGroupMappingResponse
 */
DeleteSecurityGroupMappingResponse Client::deleteSecurityGroupMapping(const DeleteSecurityGroupMappingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSecurityGroupMappingWithOptions(request, runtime);
}

/**
 * @summary Deletes a site pair.
 *
 * @param request DeleteSitePairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSitePairResponse
 */
DeleteSitePairResponse Client::deleteSitePairWithOptions(const DeleteSitePairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasSitePairId()) {
    query["SitePairId"] = request.getSitePairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSitePair"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSitePairResponse>();
}

/**
 * @summary Deletes a site pair.
 *
 * @param request DeleteSitePairRequest
 * @return DeleteSitePairResponse
 */
DeleteSitePairResponse Client::deleteSitePair(const DeleteSitePairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSitePairWithOptions(request, runtime);
}

/**
 * @summary Deletes a zone mapping.
 *
 * @param request DeleteZoneMappingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteZoneMappingResponse
 */
DeleteZoneMappingResponse Client::deleteZoneMappingWithOptions(const DeleteZoneMappingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  if (!!request.hasZoneMappingId()) {
    body["ZoneMappingId"] = request.getZoneMappingId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeleteZoneMapping"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteZoneMappingResponse>();
}

/**
 * @summary Deletes a zone mapping.
 *
 * @param request DeleteZoneMappingRequest
 * @return DeleteZoneMappingResponse
 */
DeleteZoneMappingResponse Client::deleteZoneMapping(const DeleteZoneMappingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteZoneMappingWithOptions(request, runtime);
}

/**
 * @summary Queries the available instance types for scenarios such as disaster recovery drills, failover, and failback.
 *
 * @param request DescribeAvailableInstanceTypesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAvailableInstanceTypesResponse
 */
DescribeAvailableInstanceTypesResponse Client::describeAvailableInstanceTypesWithOptions(const DescribeAvailableInstanceTypesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasChargeType()) {
    query["ChargeType"] = request.getChargeType();
  }

  if (!!request.hasDiskType()) {
    query["DiskType"] = request.getDiskType();
  }

  if (!!request.hasFilter()) {
    query["Filter"] = request.getFilter();
  }

  if (!!request.hasIoOptimized()) {
    query["IoOptimized"] = request.getIoOptimized();
  }

  if (!!request.hasNetwork()) {
    query["Network"] = request.getNetwork();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasUserClient()) {
    query["UserClient"] = request.getUserClient();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAvailableInstanceTypes"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAvailableInstanceTypesResponse>();
}

/**
 * @summary Queries the available instance types for scenarios such as disaster recovery drills, failover, and failback.
 *
 * @param request DescribeAvailableInstanceTypesRequest
 * @return DescribeAvailableInstanceTypesResponse
 */
DescribeAvailableInstanceTypesResponse Client::describeAvailableInstanceTypes(const DescribeAvailableInstanceTypesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAvailableInstanceTypesWithOptions(request, runtime);
}

/**
 * @summary Queries the disaster recovery site pairs.
 *
 * @param request DescribeDrSitePairsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDrSitePairsResponse
 */
DescribeDrSitePairsResponse Client::describeDrSitePairsWithOptions(const DescribeDrSitePairsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSitePairIds()) {
    body["SitePairIds"] = request.getSitePairIds();
  }

  if (!!request.hasSitePairType()) {
    body["SitePairType"] = request.getSitePairType();
  }

  if (!!request.hasStatistics()) {
    body["Statistics"] = request.getStatistics();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeDrSitePairs"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDrSitePairsResponse>();
}

/**
 * @summary Queries the disaster recovery site pairs.
 *
 * @param request DescribeDrSitePairsRequest
 * @return DescribeDrSitePairsResponse
 */
DescribeDrSitePairsResponse Client::describeDrSitePairs(const DescribeDrSitePairsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDrSitePairsWithOptions(request, runtime);
}

/**
 * @summary Queries the site infrastructure information. Hybrid Disaster Recovery supports IDC-to-cloud disaster recovery, cross-region disaster recovery, and cross-zone disaster recovery. The infrastructure used by sites varies across scenarios. For example, the source site for IDC-to-cloud disaster recovery may use physical servers or vCenter as the infrastructure, whereas cross-region and cross-zone disaster recovery primarily use Alibaba Cloud as the infrastructure.
 *
 * @param request DescribeInfrastructuresRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeInfrastructuresResponse
 */
DescribeInfrastructuresResponse Client::describeInfrastructuresWithOptions(const DescribeInfrastructuresRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasSiteId()) {
    query["SiteId"] = request.getSiteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeInfrastructures"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeInfrastructuresResponse>();
}

/**
 * @summary Queries the site infrastructure information. Hybrid Disaster Recovery supports IDC-to-cloud disaster recovery, cross-region disaster recovery, and cross-zone disaster recovery. The infrastructure used by sites varies across scenarios. For example, the source site for IDC-to-cloud disaster recovery may use physical servers or vCenter as the infrastructure, whereas cross-region and cross-zone disaster recovery primarily use Alibaba Cloud as the infrastructure.
 *
 * @param request DescribeInfrastructuresRequest
 * @return DescribeInfrastructuresResponse
 */
DescribeInfrastructuresResponse Client::describeInfrastructures(const DescribeInfrastructuresRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeInfrastructuresWithOptions(request, runtime);
}

/**
 * @summary Queries the network mappings.
 *
 * @param request DescribeNetworkMappingsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeNetworkMappingsResponse
 */
DescribeNetworkMappingsResponse Client::describeNetworkMappingsWithOptions(const DescribeNetworkMappingsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasNetworkMappingId()) {
    body["NetworkMappingId"] = request.getNetworkMappingId();
  }

  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  if (!!request.hasSiteScopeType()) {
    body["SiteScopeType"] = request.getSiteScopeType();
  }

  if (!!request.hasZoneMappingId()) {
    body["ZoneMappingId"] = request.getZoneMappingId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeNetworkMappings"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeNetworkMappingsResponse>();
}

/**
 * @summary Queries the network mappings.
 *
 * @param request DescribeNetworkMappingsRequest
 * @return DescribeNetworkMappingsResponse
 */
DescribeNetworkMappingsResponse Client::describeNetworkMappings(const DescribeNetworkMappingsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeNetworkMappingsWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI DescribeProtectionEntities is deprecated, please use hdr::2017-09-25::DescribeProtectionInstances instead.
 *
 * @summary Queries a list of protected instances.
 *
 * @param request DescribeProtectionEntitiesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProtectionEntitiesResponse
 */
DescribeProtectionEntitiesResponse Client::describeProtectionEntitiesWithOptions(const DescribeProtectionEntitiesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGroupId()) {
    body["GroupId"] = request.getGroupId();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasInstanceName()) {
    body["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProtectionInstanceId()) {
    body["ProtectionInstanceId"] = request.getProtectionInstanceId();
  }

  if (!!request.hasStatuses()) {
    body["Statuses"] = request.getStatuses();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeProtectionEntities"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProtectionEntitiesResponse>();
}

/**
 * @deprecated OpenAPI DescribeProtectionEntities is deprecated, please use hdr::2017-09-25::DescribeProtectionInstances instead.
 *
 * @summary Queries a list of protected instances.
 *
 * @param request DescribeProtectionEntitiesRequest
 * @return DescribeProtectionEntitiesResponse
 */
DescribeProtectionEntitiesResponse Client::describeProtectionEntities(const DescribeProtectionEntitiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeProtectionEntitiesWithOptions(request, runtime);
}

/**
 * @summary Queries a list of protection groups.
 *
 * @param request DescribeProtectionGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProtectionGroupsResponse
 */
DescribeProtectionGroupsResponse Client::describeProtectionGroupsWithOptions(const DescribeProtectionGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDirections()) {
    body["Directions"] = request.getDirections();
  }

  if (!!request.hasGroupId()) {
    body["GroupId"] = request.getGroupId();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    body["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    body["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRemoteCloudId()) {
    body["RemoteCloudId"] = request.getRemoteCloudId();
  }

  if (!!request.hasReplicationTypes()) {
    body["ReplicationTypes"] = request.getReplicationTypes();
  }

  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  if (!!request.hasSitePairTypes()) {
    body["SitePairTypes"] = request.getSitePairTypes();
  }

  if (!!request.hasStatuses()) {
    body["Statuses"] = request.getStatuses();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeProtectionGroups"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProtectionGroupsResponse>();
}

/**
 * @summary Queries a list of protection groups.
 *
 * @param request DescribeProtectionGroupsRequest
 * @return DescribeProtectionGroupsResponse
 */
DescribeProtectionGroupsResponse Client::describeProtectionGroups(const DescribeProtectionGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeProtectionGroupsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a recovery plan.
 *
 * @param request DescribeRecoveryPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRecoveryPlanResponse
 */
DescribeRecoveryPlanResponse Client::describeRecoveryPlanWithOptions(const DescribeRecoveryPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRecoveryPlanId()) {
    query["RecoveryPlanId"] = request.getRecoveryPlanId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRecoveryPlan"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRecoveryPlanResponse>();
}

/**
 * @summary Queries the details of a recovery plan.
 *
 * @param request DescribeRecoveryPlanRequest
 * @return DescribeRecoveryPlanResponse
 */
DescribeRecoveryPlanResponse Client::describeRecoveryPlan(const DescribeRecoveryPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRecoveryPlanWithOptions(request, runtime);
}

/**
 * @summary Queries the recovery plans in a site pair.
 *
 * @param request DescribeRecoveryPlansRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRecoveryPlansResponse
 */
DescribeRecoveryPlansResponse Client::describeRecoveryPlansWithOptions(const DescribeRecoveryPlansRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSitePairId()) {
    query["SitePairId"] = request.getSitePairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRecoveryPlans"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRecoveryPlansResponse>();
}

/**
 * @summary Queries the recovery plans in a site pair.
 *
 * @param request DescribeRecoveryPlansRequest
 * @return DescribeRecoveryPlansResponse
 */
DescribeRecoveryPlansResponse Client::describeRecoveryPlans(const DescribeRecoveryPlansRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRecoveryPlansWithOptions(request, runtime);
}

/**
 * @summary Queries available recovery points.
 *
 * @param request DescribeRecoveryPointsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRecoveryPointsResponse
 */
DescribeRecoveryPointsResponse Client::describeRecoveryPointsWithOptions(const DescribeRecoveryPointsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRecoveryPoints"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRecoveryPointsResponse>();
}

/**
 * @summary Queries available recovery points.
 *
 * @param request DescribeRecoveryPointsRequest
 * @return DescribeRecoveryPointsResponse
 */
DescribeRecoveryPointsResponse Client::describeRecoveryPoints(const DescribeRecoveryPointsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRecoveryPointsWithOptions(request, runtime);
}

/**
 * @summary Queries protected servers.
 *
 * @param request DescribeServerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServerResponse
 */
DescribeServerResponse Client::describeServerWithOptions(const DescribeServerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeServer"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServerResponse>();
}

/**
 * @summary Queries protected servers.
 *
 * @param request DescribeServerRequest
 * @return DescribeServerResponse
 */
DescribeServerResponse Client::describeServer(const DescribeServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeServerWithOptions(request, runtime);
}

/**
 * @summary Queries protected servers.
 *
 * @param request DescribeServersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServersResponse
 */
DescribeServersResponse Client::describeServersWithOptions(const DescribeServersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerIds()) {
    query["ServerIds"] = request.getServerIds();
  }

  if (!!request.hasSitePairId()) {
    query["SitePairId"] = request.getSitePairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeServers"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServersResponse>();
}

/**
 * @summary Queries protected servers.
 *
 * @param request DescribeServersRequest
 * @return DescribeServersResponse
 */
DescribeServersResponse Client::describeServers(const DescribeServersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeServersWithOptions(request, runtime);
}

/**
 * @summary Queries the site information.
 *
 * @param request DescribeSiteRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSiteResponse
 */
DescribeSiteResponse Client::describeSiteWithOptions(const DescribeSiteRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSiteId()) {
    query["SiteId"] = request.getSiteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSite"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSiteResponse>();
}

/**
 * @summary Queries the site information.
 *
 * @param request DescribeSiteRequest
 * @return DescribeSiteResponse
 */
DescribeSiteResponse Client::describeSite(const DescribeSiteRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSiteWithOptions(request, runtime);
}

/**
 * @summary Queries site pair information.
 *
 * @param request DescribeSitePairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSitePairResponse
 */
DescribeSitePairResponse Client::describeSitePairWithOptions(const DescribeSitePairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasSitePairId()) {
    query["SitePairId"] = request.getSitePairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSitePair"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSitePairResponse>();
}

/**
 * @summary Queries site pair information.
 *
 * @param request DescribeSitePairRequest
 * @return DescribeSitePairResponse
 */
DescribeSitePairResponse Client::describeSitePair(const DescribeSitePairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSitePairWithOptions(request, runtime);
}

/**
 * @summary Queries the security group mappings of a site pair.
 *
 * @param request DescribeSitePairSecurityGroupMappingsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSitePairSecurityGroupMappingsResponse
 */
DescribeSitePairSecurityGroupMappingsResponse Client::describeSitePairSecurityGroupMappingsWithOptions(const DescribeSitePairSecurityGroupMappingsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasSecurityGroupMappingId()) {
    body["SecurityGroupMappingId"] = request.getSecurityGroupMappingId();
  }

  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  if (!!request.hasSiteScopeType()) {
    body["SiteScopeType"] = request.getSiteScopeType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeSitePairSecurityGroupMappings"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSitePairSecurityGroupMappingsResponse>();
}

/**
 * @summary Queries the security group mappings of a site pair.
 *
 * @param request DescribeSitePairSecurityGroupMappingsRequest
 * @return DescribeSitePairSecurityGroupMappingsResponse
 */
DescribeSitePairSecurityGroupMappingsResponse Client::describeSitePairSecurityGroupMappings(const DescribeSitePairSecurityGroupMappingsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSitePairSecurityGroupMappingsWithOptions(request, runtime);
}

/**
 * @summary Query performance statistics for a site.
 *
 * @param request DescribeSitePairStatisticsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSitePairStatisticsResponse
 */
DescribeSitePairStatisticsResponse Client::describeSitePairStatisticsWithOptions(const DescribeSitePairStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasSitePairId()) {
    query["SitePairId"] = request.getSitePairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSitePairStatistics"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSitePairStatisticsResponse>();
}

/**
 * @summary Query performance statistics for a site.
 *
 * @param request DescribeSitePairStatisticsRequest
 * @return DescribeSitePairStatisticsResponse
 */
DescribeSitePairStatisticsResponse Client::describeSitePairStatistics(const DescribeSitePairStatisticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSitePairStatisticsWithOptions(request, runtime);
}

/**
 * @summary Query site pair information.
 *
 * @param request DescribeSitePairsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSitePairsResponse
 */
DescribeSitePairsResponse Client::describeSitePairsWithOptions(const DescribeSitePairsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSitePairType()) {
    query["SitePairType"] = request.getSitePairType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSitePairs"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSitePairsResponse>();
}

/**
 * @summary Query site pair information.
 *
 * @param request DescribeSitePairsRequest
 * @return DescribeSitePairsResponse
 */
DescribeSitePairsResponse Client::describeSitePairs(const DescribeSitePairsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSitePairsWithOptions(request, runtime);
}

/**
 * @summary Queries the overview information.
 *
 * @param request DescribeSummaryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSummaryResponse
 */
DescribeSummaryResponse Client::describeSummaryWithOptions(const DescribeSummaryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSummary"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSummaryResponse>();
}

/**
 * @summary Queries the overview information.
 *
 * @param request DescribeSummaryRequest
 * @return DescribeSummaryResponse
 */
DescribeSummaryResponse Client::describeSummary(const DescribeSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSummaryWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a specified task by task ID.
 *
 * @param request DescribeTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTaskResponse
 */
DescribeTaskResponse Client::describeTaskWithOptions(const DescribeTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTask"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTaskResponse>();
}

/**
 * @summary Queries the details of a specified task by task ID.
 *
 * @param request DescribeTaskRequest
 * @return DescribeTaskResponse
 */
DescribeTaskResponse Client::describeTask(const DescribeTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeTaskWithOptions(request, runtime);
}

/**
 * @summary Lists tasks.
 *
 * @param request DescribeTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTasksResponse
 */
DescribeTasksResponse Client::describeTasksWithOptions(const DescribeTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasSitePairId()) {
    query["SitePairId"] = request.getSitePairId();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTasks"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTasksResponse>();
}

/**
 * @summary Lists tasks.
 *
 * @param request DescribeTasksRequest
 * @return DescribeTasksResponse
 */
DescribeTasksResponse Client::describeTasks(const DescribeTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeTasksWithOptions(request, runtime);
}

/**
 * @summary Queries the list of zone mappings.
 *
 * @param request DescribeZoneMappingsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeZoneMappingsResponse
 */
DescribeZoneMappingsResponse Client::describeZoneMappingsWithOptions(const DescribeZoneMappingsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  if (!!request.hasSiteScopeType()) {
    body["SiteScopeType"] = request.getSiteScopeType();
  }

  if (!!request.hasZoneMappingId()) {
    body["ZoneMappingId"] = request.getZoneMappingId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeZoneMappings"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeZoneMappingsResponse>();
}

/**
 * @summary Queries the list of zone mappings.
 *
 * @param request DescribeZoneMappingsRequest
 * @return DescribeZoneMappingsResponse
 */
DescribeZoneMappingsResponse Client::describeZoneMappings(const DescribeZoneMappingsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeZoneMappingsWithOptions(request, runtime);
}

/**
 * @summary Stop replication.
 *
 * @param request DisableReplicationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableReplicationResponse
 */
DisableReplicationResponse Client::disableReplicationWithOptions(const DisableReplicationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableReplication"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableReplicationResponse>();
}

/**
 * @summary Stop replication.
 *
 * @param request DisableReplicationRequest
 * @return DisableReplicationResponse
 */
DisableReplicationResponse Client::disableReplication(const DisableReplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableReplicationWithOptions(request, runtime);
}

/**
 * @summary Starts replication.
 *
 * @param request EnableReplicationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableReplicationResponse
 */
EnableReplicationResponse Client::enableReplicationWithOptions(const EnableReplicationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCrashConsistentPointPolicy()) {
    query["CrashConsistentPointPolicy"] = request.getCrashConsistentPointPolicy();
  }

  if (!!request.hasRecoveryNetwork()) {
    query["RecoveryNetwork"] = request.getRecoveryNetwork();
  }

  if (!!request.hasReplicationNetwork()) {
    query["ReplicationNetwork"] = request.getReplicationNetwork();
  }

  if (!!request.hasReplicationUseEssd()) {
    query["ReplicationUseEssd"] = request.getReplicationUseEssd();
  }

  if (!!request.hasReplicationUseSsd()) {
    query["ReplicationUseSsd"] = request.getReplicationUseSsd();
  }

  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableReplication"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableReplicationResponse>();
}

/**
 * @summary Starts replication.
 *
 * @param request EnableReplicationRequest
 * @return EnableReplicationResponse
 */
EnableReplicationResponse Client::enableReplication(const EnableReplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableReplicationWithOptions(request, runtime);
}

/**
 * @summary Failback.
 *
 * @param request FailbackRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FailbackResponse
 */
FailbackResponse Client::failbackWithOptions(const FailbackRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRecoveryCpu()) {
    query["RecoveryCpu"] = request.getRecoveryCpu();
  }

  if (!!request.hasRecoveryInfrastructureId()) {
    query["RecoveryInfrastructureId"] = request.getRecoveryInfrastructureId();
  }

  if (!!request.hasRecoveryInstanceName()) {
    query["RecoveryInstanceName"] = request.getRecoveryInstanceName();
  }

  if (!!request.hasRecoveryInstanceType()) {
    query["RecoveryInstanceType"] = request.getRecoveryInstanceType();
  }

  if (!!request.hasRecoveryIpAddress()) {
    query["RecoveryIpAddress"] = request.getRecoveryIpAddress();
  }

  if (!!request.hasRecoveryMemory()) {
    query["RecoveryMemory"] = request.getRecoveryMemory();
  }

  if (!!request.hasRecoveryNetwork()) {
    query["RecoveryNetwork"] = request.getRecoveryNetwork();
  }

  if (!!request.hasRecoveryPointId()) {
    query["RecoveryPointId"] = request.getRecoveryPointId();
  }

  if (!!request.hasRecoveryPostScriptContent()) {
    query["RecoveryPostScriptContent"] = request.getRecoveryPostScriptContent();
  }

  if (!!request.hasRecoveryPostScriptType()) {
    query["RecoveryPostScriptType"] = request.getRecoveryPostScriptType();
  }

  if (!!request.hasRecoveryReserveIp()) {
    query["RecoveryReserveIp"] = request.getRecoveryReserveIp();
  }

  if (!!request.hasRecoveryUseDhcp()) {
    query["RecoveryUseDhcp"] = request.getRecoveryUseDhcp();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "Failback"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FailbackResponse>();
}

/**
 * @summary Failback.
 *
 * @param request FailbackRequest
 * @return FailbackResponse
 */
FailbackResponse Client::failback(const FailbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return failbackWithOptions(request, runtime);
}

/**
 * @summary Performs a forced failover.
 *
 * @param request ForcedFailoverRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ForcedFailoverResponse
 */
ForcedFailoverResponse Client::forcedFailoverWithOptions(const ForcedFailoverRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEipAddressId()) {
    query["EipAddressId"] = request.getEipAddressId();
  }

  if (!!request.hasRecoveryCpu()) {
    query["RecoveryCpu"] = request.getRecoveryCpu();
  }

  if (!!request.hasRecoveryEssdPerformanceLevel()) {
    query["RecoveryEssdPerformanceLevel"] = request.getRecoveryEssdPerformanceLevel();
  }

  if (!!request.hasRecoveryInstanceName()) {
    query["RecoveryInstanceName"] = request.getRecoveryInstanceName();
  }

  if (!!request.hasRecoveryInstanceType()) {
    query["RecoveryInstanceType"] = request.getRecoveryInstanceType();
  }

  if (!!request.hasRecoveryIpAddress()) {
    query["RecoveryIpAddress"] = request.getRecoveryIpAddress();
  }

  if (!!request.hasRecoveryMemory()) {
    query["RecoveryMemory"] = request.getRecoveryMemory();
  }

  if (!!request.hasRecoveryNetwork()) {
    query["RecoveryNetwork"] = request.getRecoveryNetwork();
  }

  if (!!request.hasRecoveryPointId()) {
    query["RecoveryPointId"] = request.getRecoveryPointId();
  }

  if (!!request.hasRecoveryPointTime()) {
    query["RecoveryPointTime"] = request.getRecoveryPointTime();
  }

  if (!!request.hasRecoveryPostScriptContent()) {
    query["RecoveryPostScriptContent"] = request.getRecoveryPostScriptContent();
  }

  if (!!request.hasRecoveryPostScriptType()) {
    query["RecoveryPostScriptType"] = request.getRecoveryPostScriptType();
  }

  if (!!request.hasRecoveryReserveIp()) {
    query["RecoveryReserveIp"] = request.getRecoveryReserveIp();
  }

  if (!!request.hasRecoveryUseDhcp()) {
    query["RecoveryUseDhcp"] = request.getRecoveryUseDhcp();
  }

  if (!!request.hasRecoveryUseEssd()) {
    query["RecoveryUseEssd"] = request.getRecoveryUseEssd();
  }

  if (!!request.hasRecoveryUseSsd()) {
    query["RecoveryUseSsd"] = request.getRecoveryUseSsd();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ForcedFailover"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ForcedFailoverResponse>();
}

/**
 * @summary Performs a forced failover.
 *
 * @param request ForcedFailoverRequest
 * @return ForcedFailoverResponse
 */
ForcedFailoverResponse Client::forcedFailover(const ForcedFailoverRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return forcedFailoverWithOptions(request, runtime);
}

/**
 * @summary Add servers to protection.
 *
 * @param request RegisterServersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RegisterServersResponse
 */
RegisterServersResponse Client::registerServersWithOptions(const RegisterServersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentPort()) {
    query["AgentPort"] = request.getAgentPort();
  }

  if (!!request.hasServerInstancesInfo()) {
    query["ServerInstancesInfo"] = request.getServerInstancesInfo();
  }

  if (!!request.hasSitePairId()) {
    query["SitePairId"] = request.getSitePairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RegisterServers"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RegisterServersResponse>();
}

/**
 * @summary Add servers to protection.
 *
 * @param request RegisterServersRequest
 * @return RegisterServersResponse
 */
RegisterServersResponse Client::registerServers(const RegisterServersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return registerServersWithOptions(request, runtime);
}

/**
 * @summary Removes protected instances from a protection group.
 *
 * @param request RemoveProtectionEntitiesFromGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveProtectionEntitiesFromGroupResponse
 */
RemoveProtectionEntitiesFromGroupResponse Client::removeProtectionEntitiesFromGroupWithOptions(const RemoveProtectionEntitiesFromGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDeletionProtection()) {
    body["DeletionProtection"] = request.getDeletionProtection();
  }

  if (!!request.hasEntityIds()) {
    body["EntityIds"] = request.getEntityIds();
  }

  if (!!request.hasGroupId()) {
    body["GroupId"] = request.getGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "RemoveProtectionEntitiesFromGroup"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveProtectionEntitiesFromGroupResponse>();
}

/**
 * @summary Removes protected instances from a protection group.
 *
 * @param request RemoveProtectionEntitiesFromGroupRequest
 * @return RemoveProtectionEntitiesFromGroupResponse
 */
RemoveProtectionEntitiesFromGroupResponse Client::removeProtectionEntitiesFromGroup(const RemoveProtectionEntitiesFromGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeProtectionEntitiesFromGroupWithOptions(request, runtime);
}

/**
 * @summary Stops reverse replication.
 *
 * @param request ReversedDisableReplicationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReversedDisableReplicationResponse
 */
ReversedDisableReplicationResponse Client::reversedDisableReplicationWithOptions(const ReversedDisableReplicationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReversedDisableReplication"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReversedDisableReplicationResponse>();
}

/**
 * @summary Stops reverse replication.
 *
 * @param request ReversedDisableReplicationRequest
 * @return ReversedDisableReplicationResponse
 */
ReversedDisableReplicationResponse Client::reversedDisableReplication(const ReversedDisableReplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return reversedDisableReplicationWithOptions(request, runtime);
}

/**
 * @summary Start reverse replication.
 *
 * @param request ReversedEnableReplicationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReversedEnableReplicationResponse
 */
ReversedEnableReplicationResponse Client::reversedEnableReplicationWithOptions(const ReversedEnableReplicationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppConsistentPointPolicy()) {
    query["AppConsistentPointPolicy"] = request.getAppConsistentPointPolicy();
  }

  if (!!request.hasCrashConsistentPointPolicy()) {
    query["CrashConsistentPointPolicy"] = request.getCrashConsistentPointPolicy();
  }

  if (!!request.hasRecoveryNetwork()) {
    query["RecoveryNetwork"] = request.getRecoveryNetwork();
  }

  if (!!request.hasReplicationComputeResource()) {
    query["ReplicationComputeResource"] = request.getReplicationComputeResource();
  }

  if (!!request.hasReplicationDatastore()) {
    query["ReplicationDatastore"] = request.getReplicationDatastore();
  }

  if (!!request.hasReplicationDns()) {
    query["ReplicationDns"] = request.getReplicationDns();
  }

  if (!!request.hasReplicationGateway()) {
    query["ReplicationGateway"] = request.getReplicationGateway();
  }

  if (!!request.hasReplicationInfrastructureId()) {
    query["ReplicationInfrastructureId"] = request.getReplicationInfrastructureId();
  }

  if (!!request.hasReplicationIpAddress()) {
    query["ReplicationIpAddress"] = request.getReplicationIpAddress();
  }

  if (!!request.hasReplicationLocation()) {
    query["ReplicationLocation"] = request.getReplicationLocation();
  }

  if (!!request.hasReplicationNetMask()) {
    query["ReplicationNetMask"] = request.getReplicationNetMask();
  }

  if (!!request.hasReplicationNetwork()) {
    query["ReplicationNetwork"] = request.getReplicationNetwork();
  }

  if (!!request.hasReplicationUseDhcp()) {
    query["ReplicationUseDhcp"] = request.getReplicationUseDhcp();
  }

  if (!!request.hasReplicationUseOriginalInstance()) {
    query["ReplicationUseOriginalInstance"] = request.getReplicationUseOriginalInstance();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  if (!!request.hasShadowInstanceType()) {
    query["ShadowInstanceType"] = request.getShadowInstanceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReversedEnableReplication"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReversedEnableReplicationResponse>();
}

/**
 * @summary Start reverse replication.
 *
 * @param request ReversedEnableReplicationRequest
 * @return ReversedEnableReplicationResponse
 */
ReversedEnableReplicationResponse Client::reversedEnableReplication(const ReversedEnableReplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return reversedEnableReplicationWithOptions(request, runtime);
}

/**
 * @summary Reverse-registers a protected instance. This operation registers a protected instance that has completed a failover from the destination site back to the source site to prepare for reverse replication and failback.
 *
 * @param request ReversedRegisterServerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReversedRegisterServerResponse
 */
ReversedRegisterServerResponse Client::reversedRegisterServerWithOptions(const ReversedRegisterServerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAgentVersion()) {
    query["AgentVersion"] = request.getAgentVersion();
  }

  if (!!request.hasBootMode()) {
    query["BootMode"] = request.getBootMode();
  }

  if (!!request.hasCpu()) {
    query["Cpu"] = request.getCpu();
  }

  if (!!request.hasDisks()) {
    query["Disks"] = request.getDisks();
  }

  if (!!request.hasGatewayId()) {
    query["GatewayId"] = request.getGatewayId();
  }

  if (!!request.hasHostname()) {
    query["Hostname"] = request.getHostname();
  }

  if (!!request.hasIpAddress()) {
    query["IpAddress"] = request.getIpAddress();
  }

  if (!!request.hasMemory()) {
    query["Memory"] = request.getMemory();
  }

  if (!!request.hasOsDetail()) {
    query["OsDetail"] = request.getOsDetail();
  }

  if (!!request.hasOsType()) {
    query["OsType"] = request.getOsType();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  if (!!request.hasUserUid()) {
    query["UserUid"] = request.getUserUid();
  }

  if (!!request.hasVolumes()) {
    query["Volumes"] = request.getVolumes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReversedRegisterServer"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReversedRegisterServerResponse>();
}

/**
 * @summary Reverse-registers a protected instance. This operation registers a protected instance that has completed a failover from the destination site back to the source site to prepare for reverse replication and failback.
 *
 * @param request ReversedRegisterServerRequest
 * @return ReversedRegisterServerResponse
 */
ReversedRegisterServerResponse Client::reversedRegisterServer(const ReversedRegisterServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return reversedRegisterServerWithOptions(request, runtime);
}

/**
 * @summary Cleans up the disaster recovery drills environment.
 *
 * @param request TestCleanupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TestCleanupResponse
 */
TestCleanupResponse Client::testCleanupWithOptions(const TestCleanupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TestCleanup"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TestCleanupResponse>();
}

/**
 * @summary Cleans up the disaster recovery drills environment.
 *
 * @param request TestCleanupRequest
 * @return TestCleanupResponse
 */
TestCleanupResponse Client::testCleanup(const TestCleanupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return testCleanupWithOptions(request, runtime);
}

/**
 * @summary Performs a disaster recovery drill.
 *
 * @param request TestFailoverRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TestFailoverResponse
 */
TestFailoverResponse Client::testFailoverWithOptions(const TestFailoverRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEipAddressId()) {
    query["EipAddressId"] = request.getEipAddressId();
  }

  if (!!request.hasRecoveryCpu()) {
    query["RecoveryCpu"] = request.getRecoveryCpu();
  }

  if (!!request.hasRecoveryEssdPerformanceLevel()) {
    query["RecoveryEssdPerformanceLevel"] = request.getRecoveryEssdPerformanceLevel();
  }

  if (!!request.hasRecoveryInstanceName()) {
    query["RecoveryInstanceName"] = request.getRecoveryInstanceName();
  }

  if (!!request.hasRecoveryInstanceType()) {
    query["RecoveryInstanceType"] = request.getRecoveryInstanceType();
  }

  if (!!request.hasRecoveryIpAddress()) {
    query["RecoveryIpAddress"] = request.getRecoveryIpAddress();
  }

  if (!!request.hasRecoveryMemory()) {
    query["RecoveryMemory"] = request.getRecoveryMemory();
  }

  if (!!request.hasRecoveryNetwork()) {
    query["RecoveryNetwork"] = request.getRecoveryNetwork();
  }

  if (!!request.hasRecoveryPointId()) {
    query["RecoveryPointId"] = request.getRecoveryPointId();
  }

  if (!!request.hasRecoveryPointTime()) {
    query["RecoveryPointTime"] = request.getRecoveryPointTime();
  }

  if (!!request.hasRecoveryPostScriptContent()) {
    query["RecoveryPostScriptContent"] = request.getRecoveryPostScriptContent();
  }

  if (!!request.hasRecoveryPostScriptType()) {
    query["RecoveryPostScriptType"] = request.getRecoveryPostScriptType();
  }

  if (!!request.hasRecoveryReserveIp()) {
    query["RecoveryReserveIp"] = request.getRecoveryReserveIp();
  }

  if (!!request.hasRecoveryUseDhcp()) {
    query["RecoveryUseDhcp"] = request.getRecoveryUseDhcp();
  }

  if (!!request.hasRecoveryUseEssd()) {
    query["RecoveryUseEssd"] = request.getRecoveryUseEssd();
  }

  if (!!request.hasRecoveryUseSsd()) {
    query["RecoveryUseSsd"] = request.getRecoveryUseSsd();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TestFailover"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TestFailoverResponse>();
}

/**
 * @summary Performs a disaster recovery drill.
 *
 * @param request TestFailoverRequest
 * @return TestFailoverResponse
 */
TestFailoverResponse Client::testFailover(const TestFailoverRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return testFailoverWithOptions(request, runtime);
}

/**
 * @summary Reverse register the instance that completed failover. This operation registers the instance from the destination site back to the source site to prepare the system for reverse replication and failback.
 *
 * @param request TriggerReversedRegisterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TriggerReversedRegisterResponse
 */
TriggerReversedRegisterResponse Client::triggerReversedRegisterWithOptions(const TriggerReversedRegisterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TriggerReversedRegister"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TriggerReversedRegisterResponse>();
}

/**
 * @summary Reverse register the instance that completed failover. This operation registers the instance from the destination site back to the source site to prepare the system for reverse replication and failback.
 *
 * @param request TriggerReversedRegisterRequest
 * @return TriggerReversedRegisterResponse
 */
TriggerReversedRegisterResponse Client::triggerReversedRegister(const TriggerReversedRegisterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return triggerReversedRegisterWithOptions(request, runtime);
}

/**
 * @summary Removes a protected server from the backup service.
 *
 * @param request UnregisterServerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnregisterServerResponse
 */
UnregisterServerResponse Client::unregisterServerWithOptions(const UnregisterServerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasServerId()) {
    query["ServerId"] = request.getServerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnregisterServer"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnregisterServerResponse>();
}

/**
 * @summary Removes a protected server from the backup service.
 *
 * @param request UnregisterServerRequest
 * @return UnregisterServerResponse
 */
UnregisterServerResponse Client::unregisterServer(const UnregisterServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unregisterServerWithOptions(request, runtime);
}

/**
 * @summary Updates the site pair information.
 *
 * @param request UpdateDrSitePairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDrSitePairResponse
 */
UpdateDrSitePairResponse Client::updateDrSitePairWithOptions(const UpdateDrSitePairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPrimarySiteName()) {
    body["PrimarySiteName"] = request.getPrimarySiteName();
  }

  if (!!request.hasSecondarySiteName()) {
    body["SecondarySiteName"] = request.getSecondarySiteName();
  }

  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateDrSitePair"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDrSitePairResponse>();
}

/**
 * @summary Updates the site pair information.
 *
 * @param request UpdateDrSitePairRequest
 * @return UpdateDrSitePairResponse
 */
UpdateDrSitePairResponse Client::updateDrSitePair(const UpdateDrSitePairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDrSitePairWithOptions(request, runtime);
}

/**
 * @summary Updates a network mapping.
 *
 * @param request UpdateNetworkMappingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateNetworkMappingResponse
 */
UpdateNetworkMappingResponse Client::updateNetworkMappingWithOptions(const UpdateNetworkMappingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDrInfrastructureId()) {
    body["DrInfrastructureId"] = request.getDrInfrastructureId();
  }

  if (!!request.hasNetworkMappingId()) {
    body["NetworkMappingId"] = request.getNetworkMappingId();
  }

  if (!!request.hasPrimaryNetworkId()) {
    body["PrimaryNetworkId"] = request.getPrimaryNetworkId();
  }

  if (!!request.hasProductInfrastructureId()) {
    body["ProductInfrastructureId"] = request.getProductInfrastructureId();
  }

  if (!!request.hasSecondaryNetworkId()) {
    body["SecondaryNetworkId"] = request.getSecondaryNetworkId();
  }

  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  if (!!request.hasSiteScopeType()) {
    body["SiteScopeType"] = request.getSiteScopeType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateNetworkMapping"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateNetworkMappingResponse>();
}

/**
 * @summary Updates a network mapping.
 *
 * @param request UpdateNetworkMappingRequest
 * @return UpdateNetworkMappingResponse
 */
UpdateNetworkMappingResponse Client::updateNetworkMapping(const UpdateNetworkMappingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateNetworkMappingWithOptions(request, runtime);
}

/**
 * @summary Updates the information of a protection group.
 *
 * @param request UpdateProtectionGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProtectionGroupResponse
 */
UpdateProtectionGroupResponse Client::updateProtectionGroupWithOptions(const UpdateProtectionGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDrStorageSetId()) {
    body["DrStorageSetId"] = request.getDrStorageSetId();
  }

  if (!!request.hasGroupId()) {
    body["GroupId"] = request.getGroupId();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasProductStorageSetId()) {
    body["ProductStorageSetId"] = request.getProductStorageSetId();
  }

  if (!!request.hasReplicaBandwidth()) {
    body["ReplicaBandwidth"] = request.getReplicaBandwidth();
  }

  if (!!request.hasRpo()) {
    body["Rpo"] = request.getRpo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateProtectionGroup"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProtectionGroupResponse>();
}

/**
 * @summary Updates the information of a protection group.
 *
 * @param request UpdateProtectionGroupRequest
 * @return UpdateProtectionGroupResponse
 */
UpdateProtectionGroupResponse Client::updateProtectionGroup(const UpdateProtectionGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateProtectionGroupWithOptions(request, runtime);
}

/**
 * @summary Modifies the content of a recovery plan.
 *
 * @param request UpdateRecoveryPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateRecoveryPlanResponse
 */
UpdateRecoveryPlanResponse Client::updateRecoveryPlanWithOptions(const UpdateRecoveryPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContent()) {
    query["Content"] = request.getContent();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasRecoveryPlanId()) {
    query["RecoveryPlanId"] = request.getRecoveryPlanId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateRecoveryPlan"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateRecoveryPlanResponse>();
}

/**
 * @summary Modifies the content of a recovery plan.
 *
 * @param request UpdateRecoveryPlanRequest
 * @return UpdateRecoveryPlanResponse
 */
UpdateRecoveryPlanResponse Client::updateRecoveryPlan(const UpdateRecoveryPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateRecoveryPlanWithOptions(request, runtime);
}

/**
 * @summary Updates the security group mapping.
 *
 * @param request UpdateSecurityGroupMappingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSecurityGroupMappingResponse
 */
UpdateSecurityGroupMappingResponse Client::updateSecurityGroupMappingWithOptions(const UpdateSecurityGroupMappingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAutoCreateSecurityGroup()) {
    body["AutoCreateSecurityGroup"] = request.getAutoCreateSecurityGroup();
  }

  if (!!request.hasAutoSyncRule()) {
    body["AutoSyncRule"] = request.getAutoSyncRule();
  }

  if (!!request.hasCreateSecurityGroupName()) {
    body["CreateSecurityGroupName"] = request.getCreateSecurityGroupName();
  }

  if (!!request.hasDrInfrastructureId()) {
    body["DrInfrastructureId"] = request.getDrInfrastructureId();
  }

  if (!!request.hasPrimarySecurityGroupId()) {
    body["PrimarySecurityGroupId"] = request.getPrimarySecurityGroupId();
  }

  if (!!request.hasProductInfrastructureId()) {
    body["ProductInfrastructureId"] = request.getProductInfrastructureId();
  }

  if (!!request.hasSecondarySecurityGroupId()) {
    body["SecondarySecurityGroupId"] = request.getSecondarySecurityGroupId();
  }

  if (!!request.hasSecurityGroupMappingId()) {
    body["SecurityGroupMappingId"] = request.getSecurityGroupMappingId();
  }

  if (!!request.hasSitePairId()) {
    body["SitePairId"] = request.getSitePairId();
  }

  if (!!request.hasSiteScopeType()) {
    body["SiteScopeType"] = request.getSiteScopeType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdateSecurityGroupMapping"},
    {"version" , "2017-09-25"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSecurityGroupMappingResponse>();
}

/**
 * @summary Updates the security group mapping.
 *
 * @param request UpdateSecurityGroupMappingRequest
 * @return UpdateSecurityGroupMappingResponse
 */
UpdateSecurityGroupMappingResponse Client::updateSecurityGroupMapping(const UpdateSecurityGroupMappingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateSecurityGroupMappingWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Hdr20170925