#include <darabonba/Core.hpp>
#include <alibabacloud/Smc20190601.hpp>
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
using namespace AlibabaCloud::Smc20190601::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Smc20190601
{

AlibabaCloud::Smc20190601::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "smc";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "central";
  checkConfig(config);
  this->_endpoint = getEndpoint("smc", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Associates a migration source with a workgroup.
 *
 * @description A migration source can be associated with only one workgroup.
 *
 * @param request AssociateSourceServersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AssociateSourceServersResponse
 */
AssociateSourceServersResponse Client::associateSourceServersWithOptions(const AssociateSourceServersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasSourceId()) {
    query["SourceId"] = request.getSourceId();
  }

  if (!!request.hasWorkgroupId()) {
    query["WorkgroupId"] = request.getWorkgroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AssociateSourceServers"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AssociateSourceServersResponse>();
}

/**
 * @summary Associates a migration source with a workgroup.
 *
 * @description A migration source can be associated with only one workgroup.
 *
 * @param request AssociateSourceServersRequest
 * @return AssociateSourceServersResponse
 */
AssociateSourceServersResponse Client::associateSourceServers(const AssociateSourceServersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return associateSourceServersWithOptions(request, runtime);
}

/**
 * @summary Creates an activation code.
 *
 * @description If you need an activation code to import a migration source, call this operation to create one.
 *
 * @param request CreateAccessTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAccessTokenResponse
 */
CreateAccessTokenResponse Client::createAccessTokenWithOptions(const CreateAccessTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCount()) {
    query["Count"] = request.getCount();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasTimeToLiveInDays()) {
    query["TimeToLiveInDays"] = request.getTimeToLiveInDays();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAccessToken"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAccessTokenResponse>();
}

/**
 * @summary Creates an activation code.
 *
 * @description If you need an activation code to import a migration source, call this operation to create one.
 *
 * @param request CreateAccessTokenRequest
 * @return CreateAccessTokenResponse
 */
CreateAccessTokenResponse Client::createAccessToken(const CreateAccessTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAccessTokenWithOptions(request, runtime);
}

/**
 * @summary Server Migration Center (SMC) lets you migrate an Alibaba Cloud Elastic Compute Service (ECS) instance to a different zone within the same region and change its instance type, including the vCPU and memory, within the same instance family. This feature helps you meet business requirements for instance migration and specification changes. Call this operation to create a cross-zone migration job.
 *
 * @description For more information about the limits and effects of cross-zone migration, see [Cross-zone migration](https://help.aliyun.com/document_detail/476797.html).
 *
 * @param request CreateCrossZoneMigrationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCrossZoneMigrationJobResponse
 */
CreateCrossZoneMigrationJobResponse Client::createCrossZoneMigrationJobWithOptions(const CreateCrossZoneMigrationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoPay()) {
    query["AutoPay"] = request.getAutoPay();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDisk()) {
    query["Disk"] = request.getDisk();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasTargetInstanceType()) {
    query["TargetInstanceType"] = request.getTargetInstanceType();
  }

  if (!!request.hasTargetVSwitchId()) {
    query["TargetVSwitchId"] = request.getTargetVSwitchId();
  }

  if (!!request.hasTargetZoneId()) {
    query["TargetZoneId"] = request.getTargetZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCrossZoneMigrationJob"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCrossZoneMigrationJobResponse>();
}

/**
 * @summary Server Migration Center (SMC) lets you migrate an Alibaba Cloud Elastic Compute Service (ECS) instance to a different zone within the same region and change its instance type, including the vCPU and memory, within the same instance family. This feature helps you meet business requirements for instance migration and specification changes. Call this operation to create a cross-zone migration job.
 *
 * @description For more information about the limits and effects of cross-zone migration, see [Cross-zone migration](https://help.aliyun.com/document_detail/476797.html).
 *
 * @param request CreateCrossZoneMigrationJobRequest
 * @return CreateCrossZoneMigrationJobResponse
 */
CreateCrossZoneMigrationJobResponse Client::createCrossZoneMigrationJob(const CreateCrossZoneMigrationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCrossZoneMigrationJobWithOptions(request, runtime);
}

/**
 * @summary Creates a migration task for a migration source.
 *
 * @description ## Operation description
 * - You can only create a migration task for a migration source that is in the Available state.
 * - Each migration source can be associated with only one migration task that is not in the Finished state. Unfinished states include Ready, Running, Stopped, Waiting, InError, and Expired.
 * - Each Alibaba Cloud account can create up to 1,000 migration tasks.
 * - If the migration target type is Image, you must specify the ImageName, SystemDiskSize, and DataDisk parameters.
 * - If you migrate data over a VPC internal network, the VSwitchId parameter is required and the VpcId parameter is optional.
 * - The migration target of a migration source can be a Docker container image, which enables low-cost migration of containerized applications.
 *
 * @param request CreateReplicationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateReplicationJobResponse
 */
CreateReplicationJobResponse Client::createReplicationJobWithOptions(const CreateReplicationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasContainerNamespace()) {
    query["ContainerNamespace"] = request.getContainerNamespace();
  }

  if (!!request.hasContainerRepository()) {
    query["ContainerRepository"] = request.getContainerRepository();
  }

  if (!!request.hasContainerTag()) {
    query["ContainerTag"] = request.getContainerTag();
  }

  if (!!request.hasDataDisk()) {
    query["DataDisk"] = request.getDataDisk();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDisks()) {
    query["Disks"] = request.getDisks();
  }

  if (!!request.hasFrequency()) {
    query["Frequency"] = request.getFrequency();
  }

  if (!!request.hasImageName()) {
    query["ImageName"] = request.getImageName();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasInstanceRamRole()) {
    query["InstanceRamRole"] = request.getInstanceRamRole();
  }

  if (!!request.hasInstanceType()) {
    query["InstanceType"] = request.getInstanceType();
  }

  if (!!request.hasJobType()) {
    query["JobType"] = request.getJobType();
  }

  if (!!request.hasLaunchParameters()) {
    query["LaunchParameters"] = request.getLaunchParameters();
  }

  if (!!request.hasLaunchTemplateId()) {
    query["LaunchTemplateId"] = request.getLaunchTemplateId();
  }

  if (!!request.hasLaunchTemplateVersion()) {
    query["LaunchTemplateVersion"] = request.getLaunchTemplateVersion();
  }

  if (!!request.hasLicenseType()) {
    query["LicenseType"] = request.getLicenseType();
  }

  if (!!request.hasMaxNumberOfImageToKeep()) {
    query["MaxNumberOfImageToKeep"] = request.getMaxNumberOfImageToKeep();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNetMode()) {
    query["NetMode"] = request.getNetMode();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicationParameters()) {
    query["ReplicationParameters"] = request.getReplicationParameters();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasRunOnce()) {
    query["RunOnce"] = request.getRunOnce();
  }

  if (!!request.hasScheduledStartTime()) {
    query["ScheduledStartTime"] = request.getScheduledStartTime();
  }

  if (!!request.hasSourceId()) {
    query["SourceId"] = request.getSourceId();
  }

  if (!!request.hasSystemDiskPart()) {
    query["SystemDiskPart"] = request.getSystemDiskPart();
  }

  if (!!request.hasSystemDiskSize()) {
    query["SystemDiskSize"] = request.getSystemDiskSize();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasTargetType()) {
    query["TargetType"] = request.getTargetType();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasValidTime()) {
    query["ValidTime"] = request.getValidTime();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateReplicationJob"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateReplicationJobResponse>();
}

/**
 * @summary Creates a migration task for a migration source.
 *
 * @description ## Operation description
 * - You can only create a migration task for a migration source that is in the Available state.
 * - Each migration source can be associated with only one migration task that is not in the Finished state. Unfinished states include Ready, Running, Stopped, Waiting, InError, and Expired.
 * - Each Alibaba Cloud account can create up to 1,000 migration tasks.
 * - If the migration target type is Image, you must specify the ImageName, SystemDiskSize, and DataDisk parameters.
 * - If you migrate data over a VPC internal network, the VSwitchId parameter is required and the VpcId parameter is optional.
 * - The migration target of a migration source can be a Docker container image, which enables low-cost migration of containerized applications.
 *
 * @param request CreateReplicationJobRequest
 * @return CreateReplicationJobResponse
 */
CreateReplicationJobResponse Client::createReplicationJob(const CreateReplicationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createReplicationJobWithOptions(request, runtime);
}

/**
 * @summary Creates a workgroup to manage the lifecycle of multiple migration tasks simultaneously, which is suitable for scenarios that require batch server migration.
 *
 * @description - Each Alibaba Cloud account can create up to 50 workgroups.
 * - A workgroup can be associated with up to 50 migration sources.
 * - A migration source can be associated with only one workgroup.
 *
 * @param request CreateWorkgroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWorkgroupResponse
 */
CreateWorkgroupResponse Client::createWorkgroupWithOptions(const CreateWorkgroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateWorkgroup"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateWorkgroupResponse>();
}

/**
 * @summary Creates a workgroup to manage the lifecycle of multiple migration tasks simultaneously, which is suitable for scenarios that require batch server migration.
 *
 * @description - Each Alibaba Cloud account can create up to 50 workgroups.
 * - A workgroup can be associated with up to 50 migration sources.
 * - A migration source can be associated with only one workgroup.
 *
 * @param request CreateWorkgroupRequest
 * @return CreateWorkgroupResponse
 */
CreateWorkgroupResponse Client::createWorkgroup(const CreateWorkgroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createWorkgroupWithOptions(request, runtime);
}

/**
 * @summary Stops the periodic execution of a specified incremental migration job and completes the migration.
 *
 * @description ## Description
 * - The incremental migration job must be in the Waiting state.
 * - When you call this operation, the incremental migration job stops running periodically. The SyncData parameter determines the next action. If SyncData is `false`, no more data is migrated. If `SyncData` is `true`, a final full data migration is performed. The job is then completed after the intermediate resources are automatically released.
 *
 * @param request CutOverReplicationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CutOverReplicationJobResponse
 */
CutOverReplicationJobResponse Client::cutOverReplicationJobWithOptions(const CutOverReplicationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasSyncData()) {
    query["SyncData"] = request.getSyncData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CutOverReplicationJob"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CutOverReplicationJobResponse>();
}

/**
 * @summary Stops the periodic execution of a specified incremental migration job and completes the migration.
 *
 * @description ## Description
 * - The incremental migration job must be in the Waiting state.
 * - When you call this operation, the incremental migration job stops running periodically. The SyncData parameter determines the next action. If SyncData is `false`, no more data is migrated. If `SyncData` is `true`, a final full data migration is performed. The job is then completed after the intermediate resources are automatically released.
 *
 * @param request CutOverReplicationJobRequest
 * @return CutOverReplicationJobResponse
 */
CutOverReplicationJobResponse Client::cutOverReplicationJob(const CutOverReplicationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cutOverReplicationJobWithOptions(request, runtime);
}

/**
 * @summary Deletes an activation code.
 *
 * @description You can delete an activation code when it is no longer needed for importing migration sources or has expired.
 *
 * @param request DeleteAccessTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAccessTokenResponse
 */
DeleteAccessTokenResponse Client::deleteAccessTokenWithOptions(const DeleteAccessTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessTokenId()) {
    query["AccessTokenId"] = request.getAccessTokenId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAccessToken"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAccessTokenResponse>();
}

/**
 * @summary Deletes an activation code.
 *
 * @description You can delete an activation code when it is no longer needed for importing migration sources or has expired.
 *
 * @param request DeleteAccessTokenRequest
 * @return DeleteAccessTokenResponse
 */
DeleteAccessTokenResponse Client::deleteAccessToken(const DeleteAccessTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAccessTokenWithOptions(request, runtime);
}

/**
 * @summary Deletes a migration task.
 *
 * @description ## Operation description
 * - Deleted migration nodes cannot be recovered.
 * - After a migration node is deleted, automatic release of created related resources, such as intermediate instances, is triggered.
 *
 * @param request DeleteReplicationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteReplicationJobResponse
 */
DeleteReplicationJobResponse Client::deleteReplicationJobWithOptions(const DeleteReplicationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteReplicationJob"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteReplicationJobResponse>();
}

/**
 * @summary Deletes a migration task.
 *
 * @description ## Operation description
 * - Deleted migration nodes cannot be recovered.
 * - After a migration node is deleted, automatic release of created related resources, such as intermediate instances, is triggered.
 *
 * @param request DeleteReplicationJobRequest
 * @return DeleteReplicationJobResponse
 */
DeleteReplicationJobResponse Client::deleteReplicationJob(const DeleteReplicationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteReplicationJobWithOptions(request, runtime);
}

/**
 * @summary Deletes a migration source.
 *
 * @description ## Operation description
 * - You cannot delete a migration source if it is associated with a migration task in the Running state.
 * - If a migration source is associated with a migration task in a state other than Running, you must set `Force=true` to delete the migration source.
 *
 * @param request DeleteSourceServerRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSourceServerResponse
 */
DeleteSourceServerResponse Client::deleteSourceServerWithOptions(const DeleteSourceServerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasForce()) {
    query["Force"] = request.getForce();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasSourceId()) {
    query["SourceId"] = request.getSourceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSourceServer"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSourceServerResponse>();
}

/**
 * @summary Deletes a migration source.
 *
 * @description ## Operation description
 * - You cannot delete a migration source if it is associated with a migration task in the Running state.
 * - If a migration source is associated with a migration task in a state other than Running, you must set `Force=true` to delete the migration source.
 *
 * @param request DeleteSourceServerRequest
 * @return DeleteSourceServerResponse
 */
DeleteSourceServerResponse Client::deleteSourceServer(const DeleteSourceServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSourceServerWithOptions(request, runtime);
}

/**
 * @summary Deletes a workgroup if it is no longer needed.
 *
 * @description Before deleting a workgroup, you must delete or dissociate the migration sources in the workgroup. Otherwise, the workgroup cannot be deleted. For more information, see [Delete a migration source](https://help.aliyun.com/document_detail/2402124.html).
 *
 * @param request DeleteWorkgroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWorkgroupResponse
 */
DeleteWorkgroupResponse Client::deleteWorkgroupWithOptions(const DeleteWorkgroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasWorkgroupId()) {
    query["WorkgroupId"] = request.getWorkgroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteWorkgroup"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWorkgroupResponse>();
}

/**
 * @summary Deletes a workgroup if it is no longer needed.
 *
 * @description Before deleting a workgroup, you must delete or dissociate the migration sources in the workgroup. Otherwise, the workgroup cannot be deleted. For more information, see [Delete a migration source](https://help.aliyun.com/document_detail/2402124.html).
 *
 * @param request DeleteWorkgroupRequest
 * @return DeleteWorkgroupResponse
 */
DeleteWorkgroupResponse Client::deleteWorkgroup(const DeleteWorkgroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteWorkgroupWithOptions(request, runtime);
}

/**
 * @summary Queries the details of one or more migration tasks.
 *
 * @description ## Operation description
 * - Request parameters act as filters and are connected by logical AND operators. If a parameter is left empty, the filter does not take effect.
 * - The migration destination of a migration source can be a Docker container image, which enables low-cost migration of containerized applications. For more information about Docker container images, see [Container Registry](https://help.aliyun.com/document_detail/60744.html).
 *
 * @param request DescribeReplicationJobsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeReplicationJobsResponse
 */
DescribeReplicationJobsResponse Client::describeReplicationJobsWithOptions(const DescribeReplicationJobsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBusinessStatus()) {
    query["BusinessStatus"] = request.getBusinessStatus();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasJobType()) {
    query["JobType"] = request.getJobType();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasSourceId()) {
    query["SourceId"] = request.getSourceId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeReplicationJobs"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeReplicationJobsResponse>();
}

/**
 * @summary Queries the details of one or more migration tasks.
 *
 * @description ## Operation description
 * - Request parameters act as filters and are connected by logical AND operators. If a parameter is left empty, the filter does not take effect.
 * - The migration destination of a migration source can be a Docker container image, which enables low-cost migration of containerized applications. For more information about Docker container images, see [Container Registry](https://help.aliyun.com/document_detail/60744.html).
 *
 * @param request DescribeReplicationJobsRequest
 * @return DescribeReplicationJobsResponse
 */
DescribeReplicationJobsResponse Client::describeReplicationJobs(const DescribeReplicationJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeReplicationJobsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of one or more migration sources.
 *
 * @description ## Operation description
 * Request parameters act as filters and are connected by the logical AND operator. If a parameter is left empty, the filter does not take effect.
 *
 * @param request DescribeSourceServersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSourceServersResponse
 */
DescribeSourceServersResponse Client::describeSourceServersWithOptions(const DescribeSourceServersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRelatedJobType()) {
    query["RelatedJobType"] = request.getRelatedJobType();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasSourceId()) {
    query["SourceId"] = request.getSourceId();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasWorkgroupId()) {
    query["WorkgroupId"] = request.getWorkgroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSourceServers"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSourceServersResponse>();
}

/**
 * @summary Queries the details of one or more migration sources.
 *
 * @description ## Operation description
 * Request parameters act as filters and are connected by the logical AND operator. If a parameter is left empty, the filter does not take effect.
 *
 * @param request DescribeSourceServersRequest
 * @return DescribeSourceServersResponse
 */
DescribeSourceServersResponse Client::describeSourceServers(const DescribeSourceServersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSourceServersWithOptions(request, runtime);
}

/**
 * @summary Queries the details of workgroups, including the workgroup names, descriptions, and alert information.
 *
 * @param request DescribeWorkgroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeWorkgroupsResponse
 */
DescribeWorkgroupsResponse Client::describeWorkgroupsWithOptions(const DescribeWorkgroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasWorkgroupId()) {
    query["WorkgroupId"] = request.getWorkgroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeWorkgroups"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeWorkgroupsResponse>();
}

/**
 * @summary Queries the details of workgroups, including the workgroup names, descriptions, and alert information.
 *
 * @param request DescribeWorkgroupsRequest
 * @return DescribeWorkgroupsResponse
 */
DescribeWorkgroupsResponse Client::describeWorkgroups(const DescribeWorkgroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeWorkgroupsWithOptions(request, runtime);
}

/**
 * @summary You can call the DisableAccessToken operation to disable an activation code.
 *
 * @description If you suspect that an activation code is compromised, call this operation to disable it. A disabled activation code cannot be used to register new migration sources. Existing migration sources are not affected.
 *
 * @param request DisableAccessTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableAccessTokenResponse
 */
DisableAccessTokenResponse Client::disableAccessTokenWithOptions(const DisableAccessTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessTokenId()) {
    query["AccessTokenId"] = request.getAccessTokenId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableAccessToken"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableAccessTokenResponse>();
}

/**
 * @summary You can call the DisableAccessToken operation to disable an activation code.
 *
 * @description If you suspect that an activation code is compromised, call this operation to disable it. A disabled activation code cannot be used to register new migration sources. Existing migration sources are not affected.
 *
 * @param request DisableAccessTokenRequest
 * @return DisableAccessTokenResponse
 */
DisableAccessTokenResponse Client::disableAccessToken(const DisableAccessTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableAccessTokenWithOptions(request, runtime);
}

/**
 * @summary Dissociates a migration source from a workgroup if the migration source no longer requires batch migration through the workgroup or if the workgroup needs to be deleted.
 *
 * @param request DisassociateSourceServersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisassociateSourceServersResponse
 */
DisassociateSourceServersResponse Client::disassociateSourceServersWithOptions(const DisassociateSourceServersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasSourceId()) {
    query["SourceId"] = request.getSourceId();
  }

  if (!!request.hasWorkgroupId()) {
    query["WorkgroupId"] = request.getWorkgroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisassociateSourceServers"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisassociateSourceServersResponse>();
}

/**
 * @summary Dissociates a migration source from a workgroup if the migration source no longer requires batch migration through the workgroup or if the workgroup needs to be deleted.
 *
 * @param request DisassociateSourceServersRequest
 * @return DisassociateSourceServersResponse
 */
DisassociateSourceServersResponse Client::disassociateSourceServers(const DisassociateSourceServersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disassociateSourceServersWithOptions(request, runtime);
}

/**
 * @summary Queries the created activation codes and their usage.
 *
 * @description Queries the created activation codes and their usage.
 * The status of an activation code can be activated, unactivated, or expired.
 *
 * @param request ListAccessTokensRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAccessTokensResponse
 */
ListAccessTokensResponse Client::listAccessTokensWithOptions(const ListAccessTokensRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessTokenId()) {
    query["AccessTokenId"] = request.getAccessTokenId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAccessTokens"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAccessTokensResponse>();
}

/**
 * @summary Queries the created activation codes and their usage.
 *
 * @description Queries the created activation codes and their usage.
 * The status of an activation code can be activated, unactivated, or expired.
 *
 * @param request ListAccessTokensRequest
 * @return ListAccessTokensResponse
 */
ListAccessTokensResponse Client::listAccessTokens(const ListAccessTokensRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAccessTokensWithOptions(request, runtime);
}

/**
 * @summary Queries the tags bound to one or more Server Migration Center (SMC) resources, including migration sources and migration tasks.
 *
 * @param request ListTagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagResources"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagResourcesResponse>();
}

/**
 * @summary Queries the tags bound to one or more Server Migration Center (SMC) resources, including migration sources and migration tasks.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Modifies the attributes of a migration task.
 *
 * @description ## Operation description
 * Before you modify a migration task, read the following precautions:
 * - You can modify the `Name` and `Description` parameters throughout the lifecycle of the migration task.
 * - You can modify the `Frequency` and `MaxNumberOfImageToKeep` parameters only before the migration task is executed or when the task is in the `Waiting` state.
 * - You can modify other parameters only before the migration task is executed.
 *
 * @param request ModifyReplicationJobAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyReplicationJobAttributeResponse
 */
ModifyReplicationJobAttributeResponse Client::modifyReplicationJobAttributeWithOptions(const ModifyReplicationJobAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContainerNamespace()) {
    query["ContainerNamespace"] = request.getContainerNamespace();
  }

  if (!!request.hasContainerRepository()) {
    query["ContainerRepository"] = request.getContainerRepository();
  }

  if (!!request.hasContainerTag()) {
    query["ContainerTag"] = request.getContainerTag();
  }

  if (!!request.hasDataDisk()) {
    query["DataDisk"] = request.getDataDisk();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasFrequency()) {
    query["Frequency"] = request.getFrequency();
  }

  if (!!request.hasImageName()) {
    query["ImageName"] = request.getImageName();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasInstanceRamRole()) {
    query["InstanceRamRole"] = request.getInstanceRamRole();
  }

  if (!!request.hasInstanceType()) {
    query["InstanceType"] = request.getInstanceType();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasLaunchParameters()) {
    query["LaunchParameters"] = request.getLaunchParameters();
  }

  if (!!request.hasLaunchTemplateId()) {
    query["LaunchTemplateId"] = request.getLaunchTemplateId();
  }

  if (!!request.hasLaunchTemplateVersion()) {
    query["LaunchTemplateVersion"] = request.getLaunchTemplateVersion();
  }

  if (!!request.hasMaxNumberOfImageToKeep()) {
    query["MaxNumberOfImageToKeep"] = request.getMaxNumberOfImageToKeep();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNetMode()) {
    query["NetMode"] = request.getNetMode();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasReplicationParameters()) {
    query["ReplicationParameters"] = request.getReplicationParameters();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasScheduledStartTime()) {
    query["ScheduledStartTime"] = request.getScheduledStartTime();
  }

  if (!!request.hasSystemDiskPart()) {
    query["SystemDiskPart"] = request.getSystemDiskPart();
  }

  if (!!request.hasSystemDiskSize()) {
    query["SystemDiskSize"] = request.getSystemDiskSize();
  }

  if (!!request.hasTargetType()) {
    query["TargetType"] = request.getTargetType();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasValidTime()) {
    query["ValidTime"] = request.getValidTime();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyReplicationJobAttribute"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyReplicationJobAttributeResponse>();
}

/**
 * @summary Modifies the attributes of a migration task.
 *
 * @description ## Operation description
 * Before you modify a migration task, read the following precautions:
 * - You can modify the `Name` and `Description` parameters throughout the lifecycle of the migration task.
 * - You can modify the `Frequency` and `MaxNumberOfImageToKeep` parameters only before the migration task is executed or when the task is in the `Waiting` state.
 * - You can modify other parameters only before the migration task is executed.
 *
 * @param request ModifyReplicationJobAttributeRequest
 * @return ModifyReplicationJobAttributeResponse
 */
ModifyReplicationJobAttributeResponse Client::modifyReplicationJobAttribute(const ModifyReplicationJobAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyReplicationJobAttributeWithOptions(request, runtime);
}

/**
 * @summary The ModifySourceServerAttribute operation modifies the name and description of a migration source.
 *
 * @description ## Description
 * You can modify the name and description of a migration source regardless of its status.
 *
 * @param request ModifySourceServerAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifySourceServerAttributeResponse
 */
ModifySourceServerAttributeResponse Client::modifySourceServerAttributeWithOptions(const ModifySourceServerAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasSourceId()) {
    query["SourceId"] = request.getSourceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifySourceServerAttribute"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifySourceServerAttributeResponse>();
}

/**
 * @summary The ModifySourceServerAttribute operation modifies the name and description of a migration source.
 *
 * @description ## Description
 * You can modify the name and description of a migration source regardless of its status.
 *
 * @param request ModifySourceServerAttributeRequest
 * @return ModifySourceServerAttributeResponse
 */
ModifySourceServerAttributeResponse Client::modifySourceServerAttribute(const ModifySourceServerAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifySourceServerAttributeWithOptions(request, runtime);
}

/**
 * @summary Modifies the name and description of a workgroup.
 *
 * @param request ModifyWorkgroupAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyWorkgroupAttributeResponse
 */
ModifyWorkgroupAttributeResponse Client::modifyWorkgroupAttributeWithOptions(const ModifyWorkgroupAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasWorkgroupId()) {
    query["WorkgroupId"] = request.getWorkgroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyWorkgroupAttribute"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyWorkgroupAttributeResponse>();
}

/**
 * @summary Modifies the name and description of a workgroup.
 *
 * @param request ModifyWorkgroupAttributeRequest
 * @return ModifyWorkgroupAttributeResponse
 */
ModifyWorkgroupAttributeResponse Client::modifyWorkgroupAttribute(const ModifyWorkgroupAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyWorkgroupAttributeWithOptions(request, runtime);
}

/**
 * @summary Starts a migration task.
 *
 * @description ## Operation description
 * You can call this API operation to start a migration task only when the task is in the **Ready**, **Stopped**, or **InError** state.
 *
 * @param request StartReplicationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartReplicationJobResponse
 */
StartReplicationJobResponse Client::startReplicationJobWithOptions(const StartReplicationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartReplicationJob"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartReplicationJobResponse>();
}

/**
 * @summary Starts a migration task.
 *
 * @description ## Operation description
 * You can call this API operation to start a migration task only when the task is in the **Ready**, **Stopped**, or **InError** state.
 *
 * @param request StartReplicationJobRequest
 * @return StartReplicationJobResponse
 */
StartReplicationJobResponse Client::startReplicationJob(const StartReplicationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startReplicationJobWithOptions(request, runtime);
}

/**
 * @summary Stops a migration task.
 *
 * @description ## Operation description
 * You can use this API operation to stop a migration task only when it is in the Running and Syncing state.
 *
 * @param request StopReplicationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopReplicationJobResponse
 */
StopReplicationJobResponse Client::stopReplicationJobWithOptions(const StopReplicationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopReplicationJob"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopReplicationJobResponse>();
}

/**
 * @summary Stops a migration task.
 *
 * @description ## Operation description
 * You can use this API operation to stop a migration task only when it is in the Running and Syncing state.
 *
 * @param request StopReplicationJobRequest
 * @return StopReplicationJobResponse
 */
StopReplicationJobResponse Client::stopReplicationJob(const StopReplicationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopReplicationJobWithOptions(request, runtime);
}

/**
 * @summary Creates and attaches tags to a list of specified Server Migration Center (SMC) resources, including migration sources and migration tasks.
 *
 * @description ## Operation description
 * You can attach up to 20 tags to each SMC resource.
 * Before attaching tags, Alibaba Cloud checks the number of existing tags on the resource. If the limit is exceeded, an error message is returned.
 *
 * @param request TagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TagResources"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TagResourcesResponse>();
}

/**
 * @summary Creates and attaches tags to a list of specified Server Migration Center (SMC) resources, including migration sources and migration tasks.
 *
 * @description ## Operation description
 * You can attach up to 20 tags to each SMC resource.
 * Before attaching tags, Alibaba Cloud checks the number of existing tags on the resource. If the limit is exceeded, an error message is returned.
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagResourcesWithOptions(request, runtime);
}

/**
 * @summary Detaches and deletes tags from the specified Server Migration Center (SMC) resources, including migration sources and migration tasks.
 *
 * @description If tags are no longer in use, you can use this operation to detach and delete tags from migration sources and migration tasks.
 *
 * @param request UntagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResourcesWithOptions(const UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAll()) {
    query["All"] = request.getAll();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTagKey()) {
    query["TagKey"] = request.getTagKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UntagResources"},
    {"version" , "2019-06-01"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UntagResourcesResponse>();
}

/**
 * @summary Detaches and deletes tags from the specified Server Migration Center (SMC) resources, including migration sources and migration tasks.
 *
 * @description If tags are no longer in use, you can use this operation to detach and delete tags from migration sources and migration tasks.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return untagResourcesWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Smc20190601