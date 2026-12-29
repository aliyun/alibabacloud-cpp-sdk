#include <darabonba/Core.hpp>
#include <alibabacloud/Ebs20210730.hpp>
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
using namespace AlibabaCloud::Ebs20210730::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Ebs20210730
{

AlibabaCloud::Ebs20210730::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "ebs";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("ebs", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Adds a replication pair to a consistency replication group. You can specify parameters such as ReplicaGroupId, ReplicaPairId, and ClientToken to manage replication pairs in batches by using the consistency replication group.
 *
 * @description ## Operation description
 * - For the regions supported by the consistency replication group feature, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
 * - You can add a replication pair to a consistency replication group only if the data replication direction of the replication pair is the same as that of the consistency replication group. Specifically, the production region, production zone, disaster recovery region, and disaster recovery zone must be identical.
 * - Both the replication pair to be added and the consistency replication group must be in the **Created** (`created`) or **Stopped** (`stopped`) state.
 * - A single consistency replication group supports a maximum of 17 replication pairs.
 * - After a replication pair is added to a consistency replication group, the original recovery point objective (RPO) of the replication pair becomes invalid, and the replication pair operates based on the RPO of the consistency replication group.
 *
 * @param request AddDiskReplicaPairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddDiskReplicaPairResponse
 */
AddDiskReplicaPairResponse Client::addDiskReplicaPairWithOptions(const AddDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaGroupId()) {
    query["ReplicaGroupId"] = request.getReplicaGroupId();
  }

  if (!!request.hasReplicaPairId()) {
    query["ReplicaPairId"] = request.getReplicaPairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddDiskReplicaPair"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddDiskReplicaPairResponse>();
}

/**
 * @summary Adds a replication pair to a consistency replication group. You can specify parameters such as ReplicaGroupId, ReplicaPairId, and ClientToken to manage replication pairs in batches by using the consistency replication group.
 *
 * @description ## Operation description
 * - For the regions supported by the consistency replication group feature, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
 * - You can add a replication pair to a consistency replication group only if the data replication direction of the replication pair is the same as that of the consistency replication group. Specifically, the production region, production zone, disaster recovery region, and disaster recovery zone must be identical.
 * - Both the replication pair to be added and the consistency replication group must be in the **Created** (`created`) or **Stopped** (`stopped`) state.
 * - A single consistency replication group supports a maximum of 17 replication pairs.
 * - After a replication pair is added to a consistency replication group, the original recovery point objective (RPO) of the replication pair becomes invalid, and the replication pair operates based on the RPO of the consistency replication group.
 *
 * @param request AddDiskReplicaPairRequest
 * @return AddDiskReplicaPairResponse
 */
AddDiskReplicaPairResponse Client::addDiskReplicaPair(const AddDiskReplicaPairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addDiskReplicaPairWithOptions(request, runtime);
}

/**
 * @summary Activates EBS Lens (CloudLens for EBS).
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return ApplyLensServiceResponse
 */
ApplyLensServiceResponse Client::applyLensServiceWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "ApplyLensService"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ApplyLensServiceResponse>();
}

/**
 * @summary Activates EBS Lens (CloudLens for EBS).
 *
 * @return ApplyLensServiceResponse
 */
ApplyLensServiceResponse Client::applyLensService() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return applyLensServiceWithOptions(runtime);
}

/**
 * @summary Binds cloud disks to an enterprise snapshot policy.
 *
 * @param request BindEnterpriseSnapshotPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BindEnterpriseSnapshotPolicyResponse
 */
BindEnterpriseSnapshotPolicyResponse Client::bindEnterpriseSnapshotPolicyWithOptions(const BindEnterpriseSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDiskTargets()) {
    query["DiskTargets"] = request.getDiskTargets();
  }

  if (!!request.hasPolicyId()) {
    query["PolicyId"] = request.getPolicyId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BindEnterpriseSnapshotPolicy"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BindEnterpriseSnapshotPolicyResponse>();
}

/**
 * @summary Binds cloud disks to an enterprise snapshot policy.
 *
 * @param request BindEnterpriseSnapshotPolicyRequest
 * @return BindEnterpriseSnapshotPolicyResponse
 */
BindEnterpriseSnapshotPolicyResponse Client::bindEnterpriseSnapshotPolicy(const BindEnterpriseSnapshotPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return bindEnterpriseSnapshotPolicyWithOptions(request, runtime);
}

/**
 * @summary Cancels EBS Lens.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelLensServiceResponse
 */
CancelLensServiceResponse Client::cancelLensServiceWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "CancelLensService"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelLensServiceResponse>();
}

/**
 * @summary Cancels EBS Lens.
 *
 * @return CancelLensServiceResponse
 */
CancelLensServiceResponse Client::cancelLensService() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelLensServiceWithOptions(runtime);
}

/**
 * @summary Modifies the resource group of an EBS resource.
 *
 * @param request ChangeResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroupWithOptions(const ChangeResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasNewResourceGroupId()) {
    query["NewResourceGroupId"] = request.getNewResourceGroupId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChangeResourceGroup"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeResourceGroupResponse>();
}

/**
 * @summary Modifies the resource group of an EBS resource.
 *
 * @param request ChangeResourceGroupRequest
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroup(const ChangeResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return changeResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Cleans up disaster recovery drills previously started on the secondary disk of a replication pair and attempts to delete the automatically created drill cloud disks.
 *
 * @description ## Operation description
 * This operation cleans up disaster recovery drills started on the secondary disk of a replication pair and attempts to delete the automatically created drill cloud disks.
 * Before you call this operation, prepare an asynchronous replication pair with replication started:
 * 1. Create a primary disk and a secondary disk. Asynchronous replication currently supports only ESSD cloud disks. You can call the CreateDisk operation of ECS to create cloud disks. The secondary disk must reside in a different region from the primary disk.
 * 2. Call CreateDiskReplicaPair to create an asynchronous replication relationship by specifying the primary disk, the secondary disk, and their regions and active zones.
 * 3. Call StartDiskReplicaPair to start asynchronous replication.
 * 4. Call StartPairDrill to start a disaster recovery drill on the secondary disk and obtain the drill ID (DrillId) from the response.
 * After you call this operation, you can call DescribePairDrills to query the drill status.
 *
 * @param request ClearPairDrillRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ClearPairDrillResponse
 */
ClearPairDrillResponse Client::clearPairDrillWithOptions(const ClearPairDrillRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDrillId()) {
    query["DrillId"] = request.getDrillId();
  }

  if (!!request.hasPairId()) {
    query["PairId"] = request.getPairId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ClearPairDrill"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ClearPairDrillResponse>();
}

/**
 * @summary Cleans up disaster recovery drills previously started on the secondary disk of a replication pair and attempts to delete the automatically created drill cloud disks.
 *
 * @description ## Operation description
 * This operation cleans up disaster recovery drills started on the secondary disk of a replication pair and attempts to delete the automatically created drill cloud disks.
 * Before you call this operation, prepare an asynchronous replication pair with replication started:
 * 1. Create a primary disk and a secondary disk. Asynchronous replication currently supports only ESSD cloud disks. You can call the CreateDisk operation of ECS to create cloud disks. The secondary disk must reside in a different region from the primary disk.
 * 2. Call CreateDiskReplicaPair to create an asynchronous replication relationship by specifying the primary disk, the secondary disk, and their regions and active zones.
 * 3. Call StartDiskReplicaPair to start asynchronous replication.
 * 4. Call StartPairDrill to start a disaster recovery drill on the secondary disk and obtain the drill ID (DrillId) from the response.
 * After you call this operation, you can call DescribePairDrills to query the drill status.
 *
 * @param request ClearPairDrillRequest
 * @return ClearPairDrillResponse
 */
ClearPairDrillResponse Client::clearPairDrill(const ClearPairDrillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return clearPairDrillWithOptions(request, runtime);
}

/**
 * @summary Cleans up disaster recovery drills previously started for the secondary cloud disks of a replication group and attempts to delete the drill cloud disks resulting from automatic creation.
 *
 * @description ## Operation description
 * This operation cleans up disaster recovery drills started for the secondary cloud disks of a consistent replication group and attempts to delete the cloud disks resulting from automatic creation for the drills.
 * Before invoking this operation, prepare a consistent replication group with replication started:
 * 1. Create a primary cloud disk and a secondary cloud disk. Asynchronous replication currently supports only ESSD cloud disks. You can invoke the CreateDisk operation of ECS to create cloud disks. The secondary cloud disk must reside in a different region from the primary cloud disk.
 * 2. Invoke CreateDiskReplicaPair to create an asynchronous replication relationship.
 * 3. Invoke CreateDiskReplicaGroup to create a consistent replication group.
 * 4. Invoke AddDiskReplicaPair to add the asynchronous replication relationship to the consistent replication group. Both the replication pair and the consistent replication group must be in the Created or Stopped state, and the data replication direction must be the same.
 * 5. Invoke StartDiskReplicaGroup to start asynchronous replication for the replication pairs in the replication group.
 * 6. Invoke StartReplicaGroupDrill to start disaster recovery drills for the consistent replication group and obtain the drill ID (DrillId) from the response.
 * You can invoke DescribeDiskReplicaGroups to query the replication group ID and invoke DescribeReplicaGroupDrills to query the drill ID.
 *
 * @param request ClearReplicaGroupDrillRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ClearReplicaGroupDrillResponse
 */
ClearReplicaGroupDrillResponse Client::clearReplicaGroupDrillWithOptions(const ClearReplicaGroupDrillRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDrillId()) {
    query["DrillId"] = request.getDrillId();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ClearReplicaGroupDrill"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ClearReplicaGroupDrillResponse>();
}

/**
 * @summary Cleans up disaster recovery drills previously started for the secondary cloud disks of a replication group and attempts to delete the drill cloud disks resulting from automatic creation.
 *
 * @description ## Operation description
 * This operation cleans up disaster recovery drills started for the secondary cloud disks of a consistent replication group and attempts to delete the cloud disks resulting from automatic creation for the drills.
 * Before invoking this operation, prepare a consistent replication group with replication started:
 * 1. Create a primary cloud disk and a secondary cloud disk. Asynchronous replication currently supports only ESSD cloud disks. You can invoke the CreateDisk operation of ECS to create cloud disks. The secondary cloud disk must reside in a different region from the primary cloud disk.
 * 2. Invoke CreateDiskReplicaPair to create an asynchronous replication relationship.
 * 3. Invoke CreateDiskReplicaGroup to create a consistent replication group.
 * 4. Invoke AddDiskReplicaPair to add the asynchronous replication relationship to the consistent replication group. Both the replication pair and the consistent replication group must be in the Created or Stopped state, and the data replication direction must be the same.
 * 5. Invoke StartDiskReplicaGroup to start asynchronous replication for the replication pairs in the replication group.
 * 6. Invoke StartReplicaGroupDrill to start disaster recovery drills for the consistent replication group and obtain the drill ID (DrillId) from the response.
 * You can invoke DescribeDiskReplicaGroups to query the replication group ID and invoke DescribeReplicaGroupDrills to query the drill ID.
 *
 * @param request ClearReplicaGroupDrillRequest
 * @return ClearReplicaGroupDrillResponse
 */
ClearReplicaGroupDrillResponse Client::clearReplicaGroupDrill(const ClearReplicaGroupDrillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return clearReplicaGroupDrillWithOptions(request, runtime);
}

/**
 * @summary Creates an app.
 *
 * @param request CreateAppRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAppResponse
 */
CreateAppResponse Client::createAppWithOptions(const CreateAppRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppName()) {
    query["AppName"] = request.getAppName();
  }

  if (!!request.hasAppTags()) {
    query["AppTags"] = request.getAppTags();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasOwner()) {
    query["Owner"] = request.getOwner();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReportSendEnabled()) {
    query["ReportSendEnabled"] = request.getReportSendEnabled();
  }

  if (!!request.hasSubscribePeriod()) {
    query["SubscribePeriod"] = request.getSubscribePeriod();
  }

  if (!!request.hasSubscribeStatus()) {
    query["SubscribeStatus"] = request.getSubscribeStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateApp"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAppResponse>();
}

/**
 * @summary Creates an app.
 *
 * @param request CreateAppRequest
 * @return CreateAppResponse
 */
CreateAppResponse Client::createApp(const CreateAppRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAppWithOptions(request, runtime);
}

/**
 * @summary Creates a dedicated block storage cluster.
 *
 * @description ## Operation description
 * - A dedicated block storage cluster is a block storage service that is physically isolated from other public cloud block storage clusters. The owner has exclusive access to all resources in the cluster.<props="china">For more information, see [What is a dedicated block storage cluster?](https://help.aliyun.com/document_detail/208883.html).
 * - Cloud disks created in a dedicated block storage cluster can only be mounted to ECS instances in the same zone. Before you create a dedicated block storage cluster, plan the region and zone to which the resources belong.
 * - Dedicated block storage clusters are divided into basic and premium types. When you create a cluster, select the appropriate cluster performance type based on your actual needs.
 * - Creating a dedicated block storage cluster incurs fees.<props="china">For more information, see [Billing](https://help.aliyun.com/document_detail/208884.html).
 *
 * @param request CreateDedicatedBlockStorageClusterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDedicatedBlockStorageClusterResponse
 */
CreateDedicatedBlockStorageClusterResponse Client::createDedicatedBlockStorageClusterWithOptions(const CreateDedicatedBlockStorageClusterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAzone()) {
    query["Azone"] = request.getAzone();
  }

  if (!!request.hasCapacity()) {
    query["Capacity"] = request.getCapacity();
  }

  if (!!request.hasDbscId()) {
    query["DbscId"] = request.getDbscId();
  }

  if (!!request.hasDbscName()) {
    query["DbscName"] = request.getDbscName();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
  }

  if (!!request.hasPeriodUnit()) {
    query["PeriodUnit"] = request.getPeriodUnit();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDedicatedBlockStorageCluster"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDedicatedBlockStorageClusterResponse>();
}

/**
 * @summary Creates a dedicated block storage cluster.
 *
 * @description ## Operation description
 * - A dedicated block storage cluster is a block storage service that is physically isolated from other public cloud block storage clusters. The owner has exclusive access to all resources in the cluster.<props="china">For more information, see [What is a dedicated block storage cluster?](https://help.aliyun.com/document_detail/208883.html).
 * - Cloud disks created in a dedicated block storage cluster can only be mounted to ECS instances in the same zone. Before you create a dedicated block storage cluster, plan the region and zone to which the resources belong.
 * - Dedicated block storage clusters are divided into basic and premium types. When you create a cluster, select the appropriate cluster performance type based on your actual needs.
 * - Creating a dedicated block storage cluster incurs fees.<props="china">For more information, see [Billing](https://help.aliyun.com/document_detail/208884.html).
 *
 * @param request CreateDedicatedBlockStorageClusterRequest
 * @return CreateDedicatedBlockStorageClusterResponse
 */
CreateDedicatedBlockStorageClusterResponse Client::createDedicatedBlockStorageCluster(const CreateDedicatedBlockStorageClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDedicatedBlockStorageClusterWithOptions(request, runtime);
}

/**
 * @summary Triggers a diagnostic task.
 *
 * @description ## Operation description
 * This operation creates a performance diagnostics report (DiagnoseType set to Performance) for an existing cloud disk.
 * The diagnostic target is specified by ResourceType and ResourceId: set ResourceType to Disk and pass the cloud disk ID to ResourceId. You can create a cloud disk by calling the CreateDisk operation of ECS, and query the cloud disk ID by calling the DescribeDisks operation of ECS.
 * ResourceId and ResourceType must be specified at the same time. If you specify only DiagnoseType and the region ID without specifying these two parameters, the operation returns InvalidParameter.Conflict. You can query the generated diagnostic report by calling the DescribeDiagnoseReport operation.
 *
 * @param request CreateDiagnoseReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDiagnoseReportResponse
 */
CreateDiagnoseReportResponse Client::createDiagnoseReportWithOptions(const CreateDiagnoseReportRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDiagnoseType()) {
    query["DiagnoseType"] = request.getDiagnoseType();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDiagnoseReport"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDiagnoseReportResponse>();
}

/**
 * @summary Triggers a diagnostic task.
 *
 * @description ## Operation description
 * This operation creates a performance diagnostics report (DiagnoseType set to Performance) for an existing cloud disk.
 * The diagnostic target is specified by ResourceType and ResourceId: set ResourceType to Disk and pass the cloud disk ID to ResourceId. You can create a cloud disk by calling the CreateDisk operation of ECS, and query the cloud disk ID by calling the DescribeDisks operation of ECS.
 * ResourceId and ResourceType must be specified at the same time. If you specify only DiagnoseType and the region ID without specifying these two parameters, the operation returns InvalidParameter.Conflict. You can query the generated diagnostic report by calling the DescribeDiagnoseReport operation.
 *
 * @param request CreateDiagnoseReportRequest
 * @return CreateDiagnoseReportResponse
 */
CreateDiagnoseReportResponse Client::createDiagnoseReport(const CreateDiagnoseReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDiagnoseReportWithOptions(request, runtime);
}

/**
 * @summary Creates a disk pool.
 *
 * @param request CreateDiskPoolRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDiskPoolResponse
 */
CreateDiskPoolResponse Client::createDiskPoolWithOptions(const CreateDiskPoolRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  json body = {};
  if (!!request.hasCapacityGb()) {
    body["CapacityGb"] = request.getCapacityGb();
  }

  if (!!request.hasDiskPoolName()) {
    body["DiskPoolName"] = request.getDiskPoolName();
  }

  if (!!request.hasEnableAutoExpand()) {
    body["EnableAutoExpand"] = request.getEnableAutoExpand();
  }

  if (!!request.hasExpandTargetThreshold()) {
    body["ExpandTargetThreshold"] = request.getExpandTargetThreshold();
  }

  if (!!request.hasExpandTriggerFreeThreshold()) {
    body["ExpandTriggerFreeThreshold"] = request.getExpandTriggerFreeThreshold();
  }

  if (!!request.hasPaymentType()) {
    body["PaymentType"] = request.getPaymentType();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasType()) {
    body["Type"] = request.getType();
  }

  if (!!request.hasZoneId()) {
    body["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDiskPool"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDiskPoolResponse>();
}

/**
 * @summary Creates a disk pool.
 *
 * @param request CreateDiskPoolRequest
 * @return CreateDiskPoolResponse
 */
CreateDiskPoolResponse Client::createDiskPool(const CreateDiskPoolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDiskPoolWithOptions(request, runtime);
}

/**
 * @summary Creates a consistent replication group.
 *
 * @description ## Operation description
 * Consistent replication groups allow you to centrally manage and operate asynchronous replication across multiple cloud disks in disaster recovery scenarios for business systems. They also ensure that data on multiple cloud disks within the same replication group can be restored to the same point in time, providing instance-level or multi-instance-level disaster recovery protection.
 * When you create a consistent replication group, take note of the following items:
 * - For the regions where consistent replication groups are supported, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
 * - Consistent replication groups support asynchronous disaster recovery across zones within the same region or across regions.
 * - You can add a replication pair to a consistent replication group only if the data replication direction of the replication pair is the same as that of the consistent replication group. This means the production region, production zone, disaster recovery region, and disaster recovery zone must be identical.
 * - After a replication pair is added to a consistent replication group, the original recovery point objective (RPO) of the replication pair becomes invalid, and replication is performed based on the RPO of the consistent replication group.
 *
 * @param request CreateDiskReplicaGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDiskReplicaGroupResponse
 */
CreateDiskReplicaGroupResponse Client::createDiskReplicaGroupWithOptions(const CreateDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBandwidth()) {
    query["Bandwidth"] = request.getBandwidth();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDestinationRegionId()) {
    query["DestinationRegionId"] = request.getDestinationRegionId();
  }

  if (!!request.hasDestinationZoneId()) {
    query["DestinationZoneId"] = request.getDestinationZoneId();
  }

  if (!!request.hasEnableRtc()) {
    query["EnableRtc"] = request.getEnableRtc();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasRPO()) {
    query["RPO"] = request.getRPO();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSourceZoneId()) {
    query["SourceZoneId"] = request.getSourceZoneId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDiskReplicaGroup"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDiskReplicaGroupResponse>();
}

/**
 * @summary Creates a consistent replication group.
 *
 * @description ## Operation description
 * Consistent replication groups allow you to centrally manage and operate asynchronous replication across multiple cloud disks in disaster recovery scenarios for business systems. They also ensure that data on multiple cloud disks within the same replication group can be restored to the same point in time, providing instance-level or multi-instance-level disaster recovery protection.
 * When you create a consistent replication group, take note of the following items:
 * - For the regions where consistent replication groups are supported, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
 * - Consistent replication groups support asynchronous disaster recovery across zones within the same region or across regions.
 * - You can add a replication pair to a consistent replication group only if the data replication direction of the replication pair is the same as that of the consistent replication group. This means the production region, production zone, disaster recovery region, and disaster recovery zone must be identical.
 * - After a replication pair is added to a consistent replication group, the original recovery point objective (RPO) of the replication pair becomes invalid, and replication is performed based on the RPO of the consistent replication group.
 *
 * @param request CreateDiskReplicaGroupRequest
 * @return CreateDiskReplicaGroupResponse
 */
CreateDiskReplicaGroupResponse Client::createDiskReplicaGroup(const CreateDiskReplicaGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDiskReplicaGroupWithOptions(request, runtime);
}

/**
 * @summary Creates an asynchronous replication relationship for cloud disks.
 *
 * @description ## Operation description
 * <props="china">Asynchronous replication for cloud disks is a feature that implements cross-region data protection based on the data replication capability of block storage. This feature allows you to asynchronously replicate data from one cloud disk to another cloud disk in a different region to implement cross-region disaster recovery and backup for stored data. You can use this feature to build disaster recovery capabilities for critical workloads, protect database data, and improve business continuity. For more information about the precautions and billing of this feature, see [Asynchronous replication overview](https://help.aliyun.com/document_detail/314563.html). In addition, the asynchronous replication feature charges bandwidth fees based on the subscription billing method and also supports charging traffic fees to the payer based on the pay-as-you-go billing method.
 * <props="intl">Asynchronous replication for cloud disks is a feature that implements cross-region data protection based on the data replication capability of block storage. This feature allows you to asynchronously replicate data from one cloud disk to another cloud disk in a different region to implement cross-region disaster recovery and backup for stored data. You can use this feature to build disaster recovery capabilities for critical workloads, protect database data, and improve business continuity. In addition, the asynchronous replication feature charges bandwidth fees based on the subscription billing method.
 * Currently, the asynchronous replication feature supports only Enhanced SSDs (ESSDs), and cloud disk features are subject to certain limits.
 * Before you create an asynchronous replication relationship, take note of the following items:
 * - The source cloud disk (primary disk in the replication relationship) that requires disaster recovery is prepared, and the destination cloud disk (secondary disk in the replication relationship) is created. You can call the [CreateDisk](https://help.aliyun.com/document_detail/25513.html) operation to create a cloud disk.
 * - The region of the secondary disk must be different from that of the primary disk. For more information about the regions supported by the asynchronous replication feature, see [Asynchronous replication overview](https://help.aliyun.com/document_detail/314563.html).
 * - Calling this operation only creates an asynchronous replication relationship between the primary and secondary disks. After the relationship is created, you must call the [StartDiskReplicaPair](https://help.aliyun.com/document_detail/354205.html) operation to activate the asynchronous replication feature. This enables cross-region asynchronous replication of data from the primary disk to the secondary disk on a periodic basis.
 *
 * @param request CreateDiskReplicaPairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDiskReplicaPairResponse
 */
CreateDiskReplicaPairResponse Client::createDiskReplicaPairWithOptions(const CreateDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBandwidth()) {
    query["Bandwidth"] = request.getBandwidth();
  }

  if (!!request.hasChargeType()) {
    query["ChargeType"] = request.getChargeType();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDestinationDiskId()) {
    query["DestinationDiskId"] = request.getDestinationDiskId();
  }

  if (!!request.hasDestinationRegionId()) {
    query["DestinationRegionId"] = request.getDestinationRegionId();
  }

  if (!!request.hasDestinationZoneId()) {
    query["DestinationZoneId"] = request.getDestinationZoneId();
  }

  if (!!request.hasDiskId()) {
    query["DiskId"] = request.getDiskId();
  }

  if (!!request.hasEnableRtc()) {
    query["EnableRtc"] = request.getEnableRtc();
  }

  if (!!request.hasPairName()) {
    query["PairName"] = request.getPairName();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
  }

  if (!!request.hasPeriodUnit()) {
    query["PeriodUnit"] = request.getPeriodUnit();
  }

  if (!!request.hasRPO()) {
    query["RPO"] = request.getRPO();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSourceZoneId()) {
    query["SourceZoneId"] = request.getSourceZoneId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDiskReplicaPair"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDiskReplicaPairResponse>();
}

/**
 * @summary Creates an asynchronous replication relationship for cloud disks.
 *
 * @description ## Operation description
 * <props="china">Asynchronous replication for cloud disks is a feature that implements cross-region data protection based on the data replication capability of block storage. This feature allows you to asynchronously replicate data from one cloud disk to another cloud disk in a different region to implement cross-region disaster recovery and backup for stored data. You can use this feature to build disaster recovery capabilities for critical workloads, protect database data, and improve business continuity. For more information about the precautions and billing of this feature, see [Asynchronous replication overview](https://help.aliyun.com/document_detail/314563.html). In addition, the asynchronous replication feature charges bandwidth fees based on the subscription billing method and also supports charging traffic fees to the payer based on the pay-as-you-go billing method.
 * <props="intl">Asynchronous replication for cloud disks is a feature that implements cross-region data protection based on the data replication capability of block storage. This feature allows you to asynchronously replicate data from one cloud disk to another cloud disk in a different region to implement cross-region disaster recovery and backup for stored data. You can use this feature to build disaster recovery capabilities for critical workloads, protect database data, and improve business continuity. In addition, the asynchronous replication feature charges bandwidth fees based on the subscription billing method.
 * Currently, the asynchronous replication feature supports only Enhanced SSDs (ESSDs), and cloud disk features are subject to certain limits.
 * Before you create an asynchronous replication relationship, take note of the following items:
 * - The source cloud disk (primary disk in the replication relationship) that requires disaster recovery is prepared, and the destination cloud disk (secondary disk in the replication relationship) is created. You can call the [CreateDisk](https://help.aliyun.com/document_detail/25513.html) operation to create a cloud disk.
 * - The region of the secondary disk must be different from that of the primary disk. For more information about the regions supported by the asynchronous replication feature, see [Asynchronous replication overview](https://help.aliyun.com/document_detail/314563.html).
 * - Calling this operation only creates an asynchronous replication relationship between the primary and secondary disks. After the relationship is created, you must call the [StartDiskReplicaPair](https://help.aliyun.com/document_detail/354205.html) operation to activate the asynchronous replication feature. This enables cross-region asynchronous replication of data from the primary disk to the secondary disk on a periodic basis.
 *
 * @param request CreateDiskReplicaPairRequest
 * @return CreateDiskReplicaPairResponse
 */
CreateDiskReplicaPairResponse Client::createDiskReplicaPair(const CreateDiskReplicaPairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDiskReplicaPairWithOptions(request, runtime);
}

/**
 * @summary Creates an enterprise-level snapshot policy.
 *
 * @param tmpReq CreateEnterpriseSnapshotPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateEnterpriseSnapshotPolicyResponse
 */
CreateEnterpriseSnapshotPolicyResponse Client::createEnterpriseSnapshotPolicyWithOptions(const CreateEnterpriseSnapshotPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateEnterpriseSnapshotPolicyShrinkRequest request = CreateEnterpriseSnapshotPolicyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCrossRegionCopyInfo()) {
    request.setCrossRegionCopyInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCrossRegionCopyInfo(), "CrossRegionCopyInfo", "json"));
  }

  if (!!tmpReq.hasRetainRule()) {
    request.setRetainRuleShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRetainRule(), "RetainRule", "json"));
  }

  if (!!tmpReq.hasSchedule()) {
    request.setScheduleShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSchedule(), "Schedule", "json"));
  }

  if (!!tmpReq.hasSpecialRetainRules()) {
    request.setSpecialRetainRulesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSpecialRetainRules(), "SpecialRetainRules", "json"));
  }

  if (!!tmpReq.hasStorageRule()) {
    request.setStorageRuleShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStorageRule(), "StorageRule", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCrossRegionCopyInfoShrink()) {
    query["CrossRegionCopyInfo"] = request.getCrossRegionCopyInfoShrink();
  }

  if (!!request.hasDesc()) {
    query["Desc"] = request.getDesc();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRetainRuleShrink()) {
    query["RetainRule"] = request.getRetainRuleShrink();
  }

  if (!!request.hasScheduleShrink()) {
    query["Schedule"] = request.getScheduleShrink();
  }

  if (!!request.hasSpecialRetainRulesShrink()) {
    query["SpecialRetainRules"] = request.getSpecialRetainRulesShrink();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  if (!!request.hasStorageRuleShrink()) {
    query["StorageRule"] = request.getStorageRuleShrink();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasTargetType()) {
    query["TargetType"] = request.getTargetType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateEnterpriseSnapshotPolicy"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateEnterpriseSnapshotPolicyResponse>();
}

/**
 * @summary Creates an enterprise-level snapshot policy.
 *
 * @param request CreateEnterpriseSnapshotPolicyRequest
 * @return CreateEnterpriseSnapshotPolicyResponse
 */
CreateEnterpriseSnapshotPolicyResponse Client::createEnterpriseSnapshotPolicy(const CreateEnterpriseSnapshotPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createEnterpriseSnapshotPolicyWithOptions(request, runtime);
}

/**
 * @summary Deletes an application.
 *
 * @param request DeleteAppRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAppResponse
 */
DeleteAppResponse Client::deleteAppWithOptions(const DeleteAppRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasOwner()) {
    query["Owner"] = request.getOwner();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteApp"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAppResponse>();
}

/**
 * @summary Deletes an application.
 *
 * @param request DeleteAppRequest
 * @return DeleteAppResponse
 */
DeleteAppResponse Client::deleteApp(const DeleteAppRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAppWithOptions(request, runtime);
}

/**
 * @summary Releases a DiskPool instance.
 *
 * @param request DeleteDiskPoolRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDiskPoolResponse
 */
DeleteDiskPoolResponse Client::deleteDiskPoolWithOptions(const DeleteDiskPoolRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDiskPoolId()) {
    body["DiskPoolId"] = request.getDiskPoolId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteDiskPool"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDiskPoolResponse>();
}

/**
 * @summary Releases a DiskPool instance.
 *
 * @param request DeleteDiskPoolRequest
 * @return DeleteDiskPoolResponse
 */
DeleteDiskPoolResponse Client::deleteDiskPool(const DeleteDiskPoolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDiskPoolWithOptions(request, runtime);
}

/**
 * @summary Deletes a consistency replication group.
 *
 * @description ## Operation description
 * - For the regions supported by the consistency replication group feature, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
 * - Before deleting a consistency replication group, ensure that all replication pairs are removed from the group.
 * - The consistency replication group must be in the **Created** (`created`), **Creation Failed** (`create_failed`), **Stopped** (`stopped`), **Failover Completed** (`failovered`), **Deleting** (`deleting`), **Deletion Failed** (`delete_failed`), or **Invalid** (`invalid`) state.
 *
 * @param request DeleteDiskReplicaGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDiskReplicaGroupResponse
 */
DeleteDiskReplicaGroupResponse Client::deleteDiskReplicaGroupWithOptions(const DeleteDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaGroupId()) {
    query["ReplicaGroupId"] = request.getReplicaGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDiskReplicaGroup"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDiskReplicaGroupResponse>();
}

/**
 * @summary Deletes a consistency replication group.
 *
 * @description ## Operation description
 * - For the regions supported by the consistency replication group feature, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
 * - Before deleting a consistency replication group, ensure that all replication pairs are removed from the group.
 * - The consistency replication group must be in the **Created** (`created`), **Creation Failed** (`create_failed`), **Stopped** (`stopped`), **Failover Completed** (`failovered`), **Deleting** (`deleting`), **Deletion Failed** (`delete_failed`), or **Invalid** (`invalid`) state.
 *
 * @param request DeleteDiskReplicaGroupRequest
 * @return DeleteDiskReplicaGroupResponse
 */
DeleteDiskReplicaGroupResponse Client::deleteDiskReplicaGroup(const DeleteDiskReplicaGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDiskReplicaGroupWithOptions(request, runtime);
}

/**
 * @summary Deletes an asynchronous replication relationship.
 *
 * @description ## Operation description
 * - For the regions supported by the asynchronous replication feature, see [Overview of cloud disk asynchronous replication](https://help.aliyun.com/document_detail/314563.html).
 * - You can delete an asynchronous replication relationship only when it is in the **Stopped** (`stopped`), **Invalid** (`invalid`), or **Failovered** (`failovered`) state. Deleting an asynchronous replication relationship removes only the relationship. The cloud disk resources corresponding to the primary and secondary disks are retained.
 * - You must perform the deletion operation in the region where the primary disk resides. After the asynchronous replication relationship is deleted, the restrictions on the primary and secondary disks are lifted. For example, you can perform operations such as mounting, reading, writing, and resizing on the secondary disk.
 *
 * @param request DeleteDiskReplicaPairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDiskReplicaPairResponse
 */
DeleteDiskReplicaPairResponse Client::deleteDiskReplicaPairWithOptions(const DeleteDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaPairId()) {
    query["ReplicaPairId"] = request.getReplicaPairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDiskReplicaPair"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDiskReplicaPairResponse>();
}

/**
 * @summary Deletes an asynchronous replication relationship.
 *
 * @description ## Operation description
 * - For the regions supported by the asynchronous replication feature, see [Overview of cloud disk asynchronous replication](https://help.aliyun.com/document_detail/314563.html).
 * - You can delete an asynchronous replication relationship only when it is in the **Stopped** (`stopped`), **Invalid** (`invalid`), or **Failovered** (`failovered`) state. Deleting an asynchronous replication relationship removes only the relationship. The cloud disk resources corresponding to the primary and secondary disks are retained.
 * - You must perform the deletion operation in the region where the primary disk resides. After the asynchronous replication relationship is deleted, the restrictions on the primary and secondary disks are lifted. For example, you can perform operations such as mounting, reading, writing, and resizing on the secondary disk.
 *
 * @param request DeleteDiskReplicaPairRequest
 * @return DeleteDiskReplicaPairResponse
 */
DeleteDiskReplicaPairResponse Client::deleteDiskReplicaPair(const DeleteDiskReplicaPairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDiskReplicaPairWithOptions(request, runtime);
}

/**
 * @summary Deletes an enterprise snapshot policy.
 *
 * @param request DeleteEnterpriseSnapshotPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEnterpriseSnapshotPolicyResponse
 */
DeleteEnterpriseSnapshotPolicyResponse Client::deleteEnterpriseSnapshotPolicyWithOptions(const DeleteEnterpriseSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasPolicyId()) {
    query["PolicyId"] = request.getPolicyId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEnterpriseSnapshotPolicy"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEnterpriseSnapshotPolicyResponse>();
}

/**
 * @summary Deletes an enterprise snapshot policy.
 *
 * @param request DeleteEnterpriseSnapshotPolicyRequest
 * @return DeleteEnterpriseSnapshotPolicyResponse
 */
DeleteEnterpriseSnapshotPolicyResponse Client::deleteEnterpriseSnapshotPolicy(const DeleteEnterpriseSnapshotPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteEnterpriseSnapshotPolicyWithOptions(request, runtime);
}

/**
 * @summary Queries application information.
 *
 * @description ## Operation description
 * Queries the tag keys and values of the cloud disks and snapshots contained in user-defined applications. You can use filterTagKey to narrow the query scope.
 *
 * @param request DescribeAppsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAppsResponse
 */
DescribeAppsResponse Client::describeAppsWithOptions(const DescribeAppsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppIds()) {
    query["AppIds"] = request.getAppIds();
  }

  if (!!request.hasAppNames()) {
    query["AppNames"] = request.getAppNames();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasOwner()) {
    query["Owner"] = request.getOwner();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeApps"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAppsResponse>();
}

/**
 * @summary Queries application information.
 *
 * @description ## Operation description
 * Queries the tag keys and values of the cloud disks and snapshots contained in user-defined applications. You can use filterTagKey to narrow the query scope.
 *
 * @param request DescribeAppsRequest
 * @return DescribeAppsResponse
 */
DescribeAppsResponse Client::describeApps(const DescribeAppsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAppsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of one or more cloud disks in a dedicated block storage cluster.
 *
 * @description - You can use one of the following methods to view the returned data:
 *     - Method 1: Set the query token by using `NextToken`. The value is the `NextToken` parameter value returned from the previous call to DescribeDisks. Then, set the maximum number of entries per page by using `MaxResults`.
 *     - Method 2: Set the number of entries per page by using `PageSize`, and then set the page number by using `PageNumber`.
 *   You can use only one of the preceding methods. Use Method 1 when a large number of entries are returned. If `NextToken` is specified, the `PageSize` and `PageNumber` request parameters become invalid, and the `TotalCount` value in the response is invalid.
 * - A cloud disk with the multi-attach feature enabled can be attached to multiple instances. You can view all attachment information of the cloud disk based on the `Attachment` list in the response.
 * When you invoke API operations by using Cloud Assistant CLI, request parameter values of different data types must meet format requirements. For more information, see [CLI parameter formats](https://help.aliyun.com/document_detail/110340.html).
 *
 * @param request DescribeDedicatedBlockStorageClusterDisksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDedicatedBlockStorageClusterDisksResponse
 */
DescribeDedicatedBlockStorageClusterDisksResponse Client::describeDedicatedBlockStorageClusterDisksWithOptions(const DescribeDedicatedBlockStorageClusterDisksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDbscId()) {
    query["DbscId"] = request.getDbscId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDedicatedBlockStorageClusterDisks"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDedicatedBlockStorageClusterDisksResponse>();
}

/**
 * @summary Queries the details of one or more cloud disks in a dedicated block storage cluster.
 *
 * @description - You can use one of the following methods to view the returned data:
 *     - Method 1: Set the query token by using `NextToken`. The value is the `NextToken` parameter value returned from the previous call to DescribeDisks. Then, set the maximum number of entries per page by using `MaxResults`.
 *     - Method 2: Set the number of entries per page by using `PageSize`, and then set the page number by using `PageNumber`.
 *   You can use only one of the preceding methods. Use Method 1 when a large number of entries are returned. If `NextToken` is specified, the `PageSize` and `PageNumber` request parameters become invalid, and the `TotalCount` value in the response is invalid.
 * - A cloud disk with the multi-attach feature enabled can be attached to multiple instances. You can view all attachment information of the cloud disk based on the `Attachment` list in the response.
 * When you invoke API operations by using Cloud Assistant CLI, request parameter values of different data types must meet format requirements. For more information, see [CLI parameter formats](https://help.aliyun.com/document_detail/110340.html).
 *
 * @param request DescribeDedicatedBlockStorageClusterDisksRequest
 * @return DescribeDedicatedBlockStorageClusterDisksResponse
 */
DescribeDedicatedBlockStorageClusterDisksResponse Client::describeDedicatedBlockStorageClusterDisks(const DescribeDedicatedBlockStorageClusterDisksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDedicatedBlockStorageClusterDisksWithOptions(request, runtime);
}

/**
 * @summary Queries dedicated block storage clusters.
 *
 * @description ## Operation description
 * > The dedicated block storage cluster feature is currently supported in the China (Heyuan), Indonesia (Jakarta), and China (Shenzhen) regions.
 * - Request parameters act as filters and use the logical AND operator. If a parameter is empty, the filter does not take effect.
 * - When performing a paging query, we recommend that you use the MaxResults and NextToken parameters. Instructions: When querying the first page of a paging query, you only need to configure the Settings for MaxResults to limit the number of returned entries. The NextToken value in the response serves as the token for querying subsequent pages. When querying subsequent pages, set the NextToken parameter to the NextToken value obtained from the previous response, and configure the Settings for MaxResults to limit the number of returned entries.
 *
 * @param request DescribeDedicatedBlockStorageClustersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDedicatedBlockStorageClustersResponse
 */
DescribeDedicatedBlockStorageClustersResponse Client::describeDedicatedBlockStorageClustersWithOptions(const DescribeDedicatedBlockStorageClustersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDedicatedBlockStorageClusterId()) {
    query["DedicatedBlockStorageClusterId"] = request.getDedicatedBlockStorageClusterId();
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

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  json body = {};
  if (!!request.hasAzoneId()) {
    body["AzoneId"] = request.getAzoneId();
  }

  if (!!request.hasCategory()) {
    body["Category"] = request.getCategory();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeDedicatedBlockStorageClusters"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDedicatedBlockStorageClustersResponse>();
}

/**
 * @summary Queries dedicated block storage clusters.
 *
 * @description ## Operation description
 * > The dedicated block storage cluster feature is currently supported in the China (Heyuan), Indonesia (Jakarta), and China (Shenzhen) regions.
 * - Request parameters act as filters and use the logical AND operator. If a parameter is empty, the filter does not take effect.
 * - When performing a paging query, we recommend that you use the MaxResults and NextToken parameters. Instructions: When querying the first page of a paging query, you only need to configure the Settings for MaxResults to limit the number of returned entries. The NextToken value in the response serves as the token for querying subsequent pages. When querying subsequent pages, set the NextToken parameter to the NextToken value obtained from the previous response, and configure the Settings for MaxResults to limit the number of returned entries.
 *
 * @param request DescribeDedicatedBlockStorageClustersRequest
 * @return DescribeDedicatedBlockStorageClustersResponse
 */
DescribeDedicatedBlockStorageClustersResponse Client::describeDedicatedBlockStorageClusters(const DescribeDedicatedBlockStorageClustersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDedicatedBlockStorageClustersWithOptions(request, runtime);
}

/**
 * @summary Queries diagnostic reports.
 *
 * @param request DescribeDiagnoseReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDiagnoseReportResponse
 */
DescribeDiagnoseReportResponse Client::describeDiagnoseReportWithOptions(const DescribeDiagnoseReportRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDiagnoseType()) {
    query["DiagnoseType"] = request.getDiagnoseType();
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

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReportIds()) {
    query["ReportIds"] = request.getReportIds();
  }

  if (!!request.hasResourceIds()) {
    query["ResourceIds"] = request.getResourceIds();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDiagnoseReport"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDiagnoseReportResponse>();
}

/**
 * @summary Queries diagnostic reports.
 *
 * @param request DescribeDiagnoseReportRequest
 * @return DescribeDiagnoseReportResponse
 */
DescribeDiagnoseReportResponse Client::describeDiagnoseReport(const DescribeDiagnoseReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDiagnoseReportWithOptions(request, runtime);
}

/**
 * @summary Queries the second-level monitoring data of a single cloud disk.
 *
 * @description ## Operation description
 * - A single query returns a maximum of 400 data entries. The value of `(EndTime - StartTime) / Period` cannot exceed 400.
 * - A single query can retrieve monitoring data from the last three days. The time specified by `StartTime` cannot be more than three days earlier than the current time.
 *
 * @param request DescribeDiskMonitorDataRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDiskMonitorDataResponse
 */
DescribeDiskMonitorDataResponse Client::describeDiskMonitorDataWithOptions(const DescribeDiskMonitorDataRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDiskId()) {
    query["DiskId"] = request.getDiskId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDiskMonitorData"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDiskMonitorDataResponse>();
}

/**
 * @summary Queries the second-level monitoring data of a single cloud disk.
 *
 * @description ## Operation description
 * - A single query returns a maximum of 400 data entries. The value of `(EndTime - StartTime) / Period` cannot exceed 400.
 * - A single query can retrieve monitoring data from the last three days. The time specified by `StartTime` cannot be more than three days earlier than the current time.
 *
 * @param request DescribeDiskMonitorDataRequest
 * @return DescribeDiskMonitorDataResponse
 */
DescribeDiskMonitorDataResponse Client::describeDiskMonitorData(const DescribeDiskMonitorDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDiskMonitorDataWithOptions(request, runtime);
}

/**
 * @summary Queries information about one or more replication pair-consistent groups in a specified region.
 *
 * @description ## Description
 * To perform a paged query, you can use the MaxResults and NextToken parameters.
 * When you query the first page, set `MaxResults` to specify the number of entries to return. The `NextToken` value in the response is the token used to query subsequent pages. To query a subsequent page, set `NextToken` to the value from the previous response and set MaxResults to specify the number of entries for the current page.
 *
 * @param request DescribeDiskReplicaGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDiskReplicaGroupsResponse
 */
DescribeDiskReplicaGroupsResponse Client::describeDiskReplicaGroupsWithOptions(const DescribeDiskReplicaGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupIds()) {
    query["GroupIds"] = request.getGroupIds();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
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

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSite()) {
    query["Site"] = request.getSite();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDiskReplicaGroups"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDiskReplicaGroupsResponse>();
}

/**
 * @summary Queries information about one or more replication pair-consistent groups in a specified region.
 *
 * @description ## Description
 * To perform a paged query, you can use the MaxResults and NextToken parameters.
 * When you query the first page, set `MaxResults` to specify the number of entries to return. The `NextToken` value in the response is the token used to query subsequent pages. To query a subsequent page, set `NextToken` to the value from the previous response and set MaxResults to specify the number of entries for the current page.
 *
 * @param request DescribeDiskReplicaGroupsRequest
 * @return DescribeDiskReplicaGroupsResponse
 */
DescribeDiskReplicaGroupsResponse Client::describeDiskReplicaGroups(const DescribeDiskReplicaGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDiskReplicaGroupsWithOptions(request, runtime);
}

/**
 * @summary Queries the replication progress of a replication pair.
 *
 * @param request DescribeDiskReplicaPairProgressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDiskReplicaPairProgressResponse
 */
DescribeDiskReplicaPairProgressResponse Client::describeDiskReplicaPairProgressWithOptions(const DescribeDiskReplicaPairProgressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaPairId()) {
    query["ReplicaPairId"] = request.getReplicaPairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDiskReplicaPairProgress"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDiskReplicaPairProgressResponse>();
}

/**
 * @summary Queries the replication progress of a replication pair.
 *
 * @param request DescribeDiskReplicaPairProgressRequest
 * @return DescribeDiskReplicaPairProgressResponse
 */
DescribeDiskReplicaPairProgressResponse Client::describeDiskReplicaPairProgress(const DescribeDiskReplicaPairProgressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDiskReplicaPairProgressWithOptions(request, runtime);
}

/**
 * @summary Queries information about one or more replication pairs in a specified region.
 *
 * @description ## Description
 * - For information about the regions that support asynchronous replication, see [Overview of asynchronous replication for disks](https://help.aliyun.com/document_detail/314563.html).
 * - If the primary or secondary disk of an asynchronous replication pair is in the specified region, the query returns information about that replication pair.
 * - To perform a paged query, use the MaxResults and NextToken parameters. For the first page, set MaxResults to limit the number of entries returned. The `NextToken` value in the response is the token for the next page. For subsequent pages, set `NextToken` to the value from the previous response and set `MaxResults` to limit the number of entries.
 *
 * @param request DescribeDiskReplicaPairsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDiskReplicaPairsResponse
 */
DescribeDiskReplicaPairsResponse Client::describeDiskReplicaPairsWithOptions(const DescribeDiskReplicaPairsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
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

  if (!!request.hasPairIds()) {
    query["PairIds"] = request.getPairIds();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaGroupId()) {
    query["ReplicaGroupId"] = request.getReplicaGroupId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSite()) {
    query["Site"] = request.getSite();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDiskReplicaPairs"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDiskReplicaPairsResponse>();
}

/**
 * @summary Queries information about one or more replication pairs in a specified region.
 *
 * @description ## Description
 * - For information about the regions that support asynchronous replication, see [Overview of asynchronous replication for disks](https://help.aliyun.com/document_detail/314563.html).
 * - If the primary or secondary disk of an asynchronous replication pair is in the specified region, the query returns information about that replication pair.
 * - To perform a paged query, use the MaxResults and NextToken parameters. For the first page, set MaxResults to limit the number of entries returned. The `NextToken` value in the response is the token for the next page. For subsequent pages, set `NextToken` to the value from the previous response and set `MaxResults` to limit the number of entries.
 *
 * @param request DescribeDiskReplicaPairsRequest
 * @return DescribeDiskReplicaPairsResponse
 */
DescribeDiskReplicaPairsResponse Client::describeDiskReplicaPairs(const DescribeDiskReplicaPairsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDiskReplicaPairsWithOptions(request, runtime);
}

/**
 * @summary Queries enterprise snapshot policies by specifying parameters such as PolicyIds, ResourceGroupId, and Tag.
 *
 * @param request DescribeEnterpriseSnapshotPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEnterpriseSnapshotPolicyResponse
 */
DescribeEnterpriseSnapshotPolicyResponse Client::describeEnterpriseSnapshotPolicyWithOptions(const DescribeEnterpriseSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDiskIds()) {
    query["DiskIds"] = request.getDiskIds();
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

  if (!!request.hasPolicyIds()) {
    query["PolicyIds"] = request.getPolicyIds();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeEnterpriseSnapshotPolicy"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEnterpriseSnapshotPolicyResponse>();
}

/**
 * @summary Queries enterprise snapshot policies by specifying parameters such as PolicyIds, ResourceGroupId, and Tag.
 *
 * @param request DescribeEnterpriseSnapshotPolicyRequest
 * @return DescribeEnterpriseSnapshotPolicyResponse
 */
DescribeEnterpriseSnapshotPolicyResponse Client::describeEnterpriseSnapshotPolicy(const DescribeEnterpriseSnapshotPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEnterpriseSnapshotPolicyWithOptions(request, runtime);
}

/**
 * @summary Queries risk events for cloud disks.
 *
 * @param request DescribeEventsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEventsResponse
 */
DescribeEventsResponse Client::describeEventsWithOptions(const DescribeEventsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasEventLevel()) {
    query["EventLevel"] = request.getEventLevel();
  }

  if (!!request.hasEventName()) {
    query["EventName"] = request.getEventName();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeEvents"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEventsResponse>();
}

/**
 * @summary Queries risk events for cloud disks.
 *
 * @param request DescribeEventsRequest
 * @return DescribeEventsResponse
 */
DescribeEventsResponse Client::describeEvents(const DescribeEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEventsWithOptions(request, runtime);
}

/**
 * @summary Queries one or more block storage cloud disks that you have created.
 *
 * @param request DescribeLensMonitorDisksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeLensMonitorDisksResponse
 */
DescribeLensMonitorDisksResponse Client::describeLensMonitorDisksWithOptions(const DescribeLensMonitorDisksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDiskCategory()) {
    query["DiskCategory"] = request.getDiskCategory();
  }

  if (!!request.hasDiskIdPattern()) {
    query["DiskIdPattern"] = request.getDiskIdPattern();
  }

  if (!!request.hasDiskIds()) {
    query["DiskIds"] = request.getDiskIds();
  }

  if (!!request.hasEcsInstanceId()) {
    query["EcsInstanceId"] = request.getEcsInstanceId();
  }

  if (!!request.hasLensTags()) {
    query["LensTags"] = request.getLensTags();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeLensMonitorDisks"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeLensMonitorDisksResponse>();
}

/**
 * @summary Queries one or more block storage cloud disks that you have created.
 *
 * @param request DescribeLensMonitorDisksRequest
 * @return DescribeLensMonitorDisksResponse
 */
DescribeLensMonitorDisksResponse Client::describeLensMonitorDisks(const DescribeLensMonitorDisksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeLensMonitorDisksWithOptions(request, runtime);
}

/**
 * @summary Queries the status of the EBS Lens service activated by the user.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeLensServiceStatusResponse
 */
DescribeLensServiceStatusResponse Client::describeLensServiceStatusWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "DescribeLensServiceStatus"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeLensServiceStatusResponse>();
}

/**
 * @summary Queries the status of the EBS Lens service activated by the user.
 *
 * @return DescribeLensServiceStatusResponse
 */
DescribeLensServiceStatusResponse Client::describeLensServiceStatus() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeLensServiceStatusWithOptions(runtime);
}

/**
 * @summary Queries resource monitoring metrics.
 *
 * @param tmpReq DescribeMetricDataRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeMetricDataResponse
 */
DescribeMetricDataResponse Client::describeMetricDataWithOptions(const DescribeMetricDataRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeMetricDataShrinkRequest request = DescribeMetricDataShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasGroupByLabels()) {
    request.setGroupByLabelsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupByLabels(), "GroupByLabels", "simple"));
  }

  json query = {};
  if (!!request.hasAggreOps()) {
    query["AggreOps"] = request.getAggreOps();
  }

  if (!!request.hasAggreOverLineOps()) {
    query["AggreOverLineOps"] = request.getAggreOverLineOps();
  }

  if (!!request.hasDimensions()) {
    query["Dimensions"] = request.getDimensions();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasGroupByLabelsShrink()) {
    query["GroupByLabels"] = request.getGroupByLabelsShrink();
  }

  if (!!request.hasMetricName()) {
    query["MetricName"] = request.getMetricName();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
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
    {"action" , "DescribeMetricData"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeMetricDataResponse>();
}

/**
 * @summary Queries resource monitoring metrics.
 *
 * @param request DescribeMetricDataRequest
 * @return DescribeMetricDataResponse
 */
DescribeMetricDataResponse Client::describeMetricData(const DescribeMetricDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeMetricDataWithOptions(request, runtime);
}

/**
 * @summary Queries the disaster recovery drills initiated for a replication pair when the disk in the current region serves as the secondary disk.
 *
 * @param request DescribePairDrillsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePairDrillsResponse
 */
DescribePairDrillsResponse Client::describePairDrillsWithOptions(const DescribePairDrillsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDrillId()) {
    query["DrillId"] = request.getDrillId();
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

  if (!!request.hasPairId()) {
    query["PairId"] = request.getPairId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePairDrills"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePairDrillsResponse>();
}

/**
 * @summary Queries the disaster recovery drills initiated for a replication pair when the disk in the current region serves as the secondary disk.
 *
 * @param request DescribePairDrillsRequest
 * @return DescribePairDrillsResponse
 */
DescribePairDrillsResponse Client::describePairDrills(const DescribePairDrillsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePairDrillsWithOptions(request, runtime);
}

/**
 * @summary Queries the regions supported by Elastic Block Storage (EBS) features, including asynchronous replication, EBS Lens, and dedicated block storage clusters.
 *
 * @param request DescribeRegionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAcceptLanguage()) {
    query["AcceptLanguage"] = request.getAcceptLanguage();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRegionsResponse>();
}

/**
 * @summary Queries the regions supported by Elastic Block Storage (EBS) features, including asynchronous replication, EBS Lens, and dedicated block storage clusters.
 *
 * @param request DescribeRegionsRequest
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegions(const DescribeRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRegionsWithOptions(request, runtime);
}

/**
 * @summary Queries the disaster recovery drills that were performed on the replication pair-consistent group whose secondary disk resides in a specific region.
 *
 * @param request DescribeReplicaGroupDrillsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeReplicaGroupDrillsResponse
 */
DescribeReplicaGroupDrillsResponse Client::describeReplicaGroupDrillsWithOptions(const DescribeReplicaGroupDrillsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDrillId()) {
    query["DrillId"] = request.getDrillId();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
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

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeReplicaGroupDrills"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeReplicaGroupDrillsResponse>();
}

/**
 * @summary Queries the disaster recovery drills that were performed on the replication pair-consistent group whose secondary disk resides in a specific region.
 *
 * @param request DescribeReplicaGroupDrillsRequest
 * @return DescribeReplicaGroupDrillsResponse
 */
DescribeReplicaGroupDrillsResponse Client::describeReplicaGroupDrills(const DescribeReplicaGroupDrillsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeReplicaGroupDrillsWithOptions(request, runtime);
}

/**
 * @summary Queries the default configurations of Solutions.
 *
 * @param request DescribeSolutionInstanceConfigurationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSolutionInstanceConfigurationResponse
 */
DescribeSolutionInstanceConfigurationResponse Client::describeSolutionInstanceConfigurationWithOptions(const DescribeSolutionInstanceConfigurationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasParameters()) {
    query["Parameters"] = request.getParameters();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSolutionId()) {
    query["SolutionId"] = request.getSolutionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSolutionInstanceConfiguration"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSolutionInstanceConfigurationResponse>();
}

/**
 * @summary Queries the default configurations of Solutions.
 *
 * @param request DescribeSolutionInstanceConfigurationRequest
 * @return DescribeSolutionInstanceConfigurationResponse
 */
DescribeSolutionInstanceConfigurationResponse Client::describeSolutionInstanceConfiguration(const DescribeSolutionInstanceConfigurationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSolutionInstanceConfigurationWithOptions(request, runtime);
}

/**
 * @summary Centralized Role: Query User Disk Snapshot tagKeys
 *
 * @description ## Interface Description
 * Query the tag key-value pairs of user\\"s cloud disk and snapshot. The search scope can be narrowed down by using filterTagKey.
 *
 * @param request DescribeUserTagKeysRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeUserTagKeysResponse
 */
DescribeUserTagKeysResponse Client::describeUserTagKeysWithOptions(const DescribeUserTagKeysRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTagFilterKey()) {
    body["TagFilterKey"] = request.getTagFilterKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeUserTagKeys"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeUserTagKeysResponse>();
}

/**
 * @summary Centralized Role: Query User Disk Snapshot tagKeys
 *
 * @description ## Interface Description
 * Query the tag key-value pairs of user\\"s cloud disk and snapshot. The search scope can be narrowed down by using filterTagKey.
 *
 * @param request DescribeUserTagKeysRequest
 * @return DescribeUserTagKeysResponse
 */
DescribeUserTagKeysResponse Client::describeUserTagKeys(const DescribeUserTagKeysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeUserTagKeysWithOptions(request, runtime);
}

/**
 * @summary Centralized Role: Query User Disk and Snapshot tagValues
 *
 * @description ## Interface Description
 * > The dedicated block storage cluster feature is currently supported in the following regions: South China 2 (Heyuan), Indonesia (Jakarta), and South China 1 (Shenzhen).
 * - The request parameters act as a filter, with a logical AND relationship. If any parameter is empty, the filter does not take effect.
 * - For paginated queries, it is recommended to use the MaxResults and NextToken parameters. Usage instructions: When querying the first page, set only MaxResults to limit the number of returned entries. The NextToken in the response will serve as the token for querying subsequent pages. When querying subsequent pages, set the NextToken parameter to the value obtained from the previous response, and set MaxResults to limit the number of returned entries.
 *
 * @param request DescribeUserTagValuesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeUserTagValuesResponse
 */
DescribeUserTagValuesResponse Client::describeUserTagValuesWithOptions(const DescribeUserTagValuesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTagFilterValue()) {
    body["TagFilterValue"] = request.getTagFilterValue();
  }

  if (!!request.hasTagKey()) {
    body["TagKey"] = request.getTagKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribeUserTagValues"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeUserTagValuesResponse>();
}

/**
 * @summary Centralized Role: Query User Disk and Snapshot tagValues
 *
 * @description ## Interface Description
 * > The dedicated block storage cluster feature is currently supported in the following regions: South China 2 (Heyuan), Indonesia (Jakarta), and South China 1 (Shenzhen).
 * - The request parameters act as a filter, with a logical AND relationship. If any parameter is empty, the filter does not take effect.
 * - For paginated queries, it is recommended to use the MaxResults and NextToken parameters. Usage instructions: When querying the first page, set only MaxResults to limit the number of returned entries. The NextToken in the response will serve as the token for querying subsequent pages. When querying subsequent pages, set the NextToken parameter to the value obtained from the previous response, and set MaxResults to limit the number of returned entries.
 *
 * @param request DescribeUserTagValuesRequest
 * @return DescribeUserTagValuesResponse
 */
DescribeUserTagValuesResponse Client::describeUserTagValues(const DescribeUserTagValuesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeUserTagValuesWithOptions(request, runtime);
}

/**
 * @summary Enables the failover feature for replication pairs in a replication pair-consistent group. When the primary disks of specific replication pairs in a replication pair-consistent group fail, you can call this operation to enable the read and write permissions on the secondary disks.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which the replication pair-consistent group feature is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   The replication pair-consistent group must be in the **One-time Syncing** (`manual_syncing`), **Syncing** (`syncing`), **Normal** (`normal`), **Stopping** (`stopping`), **Stop Failed** (`stop_failed`), **Stopped** (`stopped`), **In Failover** (`failovering`), **Failover Failed** (`failover_failed`), or **Failovered** (`failovered`) state.
 * *   After a failover is performed, the replication pair-consistent group enters the **Failovered** (`failovered`) state.
 * *   Before you perform a failover, make sure that the first full data synchronization is completed between the primary site and secondary site.
 *
 * @param request FailoverDiskReplicaGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FailoverDiskReplicaGroupResponse
 */
FailoverDiskReplicaGroupResponse Client::failoverDiskReplicaGroupWithOptions(const FailoverDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaGroupId()) {
    query["ReplicaGroupId"] = request.getReplicaGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FailoverDiskReplicaGroup"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FailoverDiskReplicaGroupResponse>();
}

/**
 * @summary Enables the failover feature for replication pairs in a replication pair-consistent group. When the primary disks of specific replication pairs in a replication pair-consistent group fail, you can call this operation to enable the read and write permissions on the secondary disks.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which the replication pair-consistent group feature is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   The replication pair-consistent group must be in the **One-time Syncing** (`manual_syncing`), **Syncing** (`syncing`), **Normal** (`normal`), **Stopping** (`stopping`), **Stop Failed** (`stop_failed`), **Stopped** (`stopped`), **In Failover** (`failovering`), **Failover Failed** (`failover_failed`), or **Failovered** (`failovered`) state.
 * *   After a failover is performed, the replication pair-consistent group enters the **Failovered** (`failovered`) state.
 * *   Before you perform a failover, make sure that the first full data synchronization is completed between the primary site and secondary site.
 *
 * @param request FailoverDiskReplicaGroupRequest
 * @return FailoverDiskReplicaGroupResponse
 */
FailoverDiskReplicaGroupResponse Client::failoverDiskReplicaGroup(const FailoverDiskReplicaGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return failoverDiskReplicaGroupWithOptions(request, runtime);
}

/**
 * @summary Enables the failover feature for replication pairs.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   The replication pair for which you want to enable failover cannot be in the **Invalid** (`invalid`) or **Deleted** (`deleted`) state.
 * *   After a failover is performed, the replication pair enters the **Failovered** (`failovered`) state.
 *
 * @param request FailoverDiskReplicaPairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return FailoverDiskReplicaPairResponse
 */
FailoverDiskReplicaPairResponse Client::failoverDiskReplicaPairWithOptions(const FailoverDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaPairId()) {
    query["ReplicaPairId"] = request.getReplicaPairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "FailoverDiskReplicaPair"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<FailoverDiskReplicaPairResponse>();
}

/**
 * @summary Enables the failover feature for replication pairs.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   The replication pair for which you want to enable failover cannot be in the **Invalid** (`invalid`) or **Deleted** (`deleted`) state.
 * *   After a failover is performed, the replication pair enters the **Failovered** (`failovered`) state.
 *
 * @param request FailoverDiskReplicaPairRequest
 * @return FailoverDiskReplicaPairResponse
 */
FailoverDiskReplicaPairResponse Client::failoverDiskReplicaPair(const FailoverDiskReplicaPairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return failoverDiskReplicaPairWithOptions(request, runtime);
}

/**
 * @summary Retrieves the information of a disk pool.
 *
 * @param request GetDiskPoolRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDiskPoolResponse
 */
GetDiskPoolResponse Client::getDiskPoolWithOptions(const GetDiskPoolRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDiskPoolId()) {
    body["DiskPoolId"] = request.getDiskPoolId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetDiskPool"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDiskPoolResponse>();
}

/**
 * @summary Retrieves the information of a disk pool.
 *
 * @param request GetDiskPoolRequest
 * @return GetDiskPoolResponse
 */
GetDiskPoolResponse Client::getDiskPool(const GetDiskPoolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getDiskPoolWithOptions(request, runtime);
}

/**
 * @summary Retrieves a user usage report by report ID using the centralized role.
 *
 * @param request GetReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetReportResponse
 */
GetReportResponse Client::getReportWithOptions(const GetReportRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppName()) {
    query["AppName"] = request.getAppName();
  }

  if (!!request.hasReportType()) {
    query["ReportType"] = request.getReportType();
  }

  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReportId()) {
    body["ReportId"] = request.getReportId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "GetReport"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetReportResponse>();
}

/**
 * @summary Retrieves a user usage report by report ID using the centralized role.
 *
 * @param request GetReportRequest
 * @return GetReportResponse
 */
GetReportResponse Client::getReport(const GetReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getReportWithOptions(request, runtime);
}

/**
 * @summary Queries a list of DiskPool instances.
 *
 * @param request ListDiskPoolsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDiskPoolsResponse
 */
ListDiskPoolsResponse Client::listDiskPoolsWithOptions(const ListDiskPoolsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDiskPoolIds()) {
    query["DiskPoolIds"] = request.getDiskPoolIds();
  }

  if (!!request.hasDiskPoolName()) {
    query["DiskPoolName"] = request.getDiskPoolName();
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

  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStatus()) {
    body["Status"] = request.getStatus();
  }

  if (!!request.hasZoneId()) {
    body["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListDiskPools"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDiskPoolsResponse>();
}

/**
 * @summary Queries a list of DiskPool instances.
 *
 * @param request ListDiskPoolsRequest
 * @return ListDiskPoolsResponse
 */
ListDiskPoolsResponse Client::listDiskPools(const ListDiskPoolsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDiskPoolsWithOptions(request, runtime);
}

/**
 * @summary Queries the destination regions and zones supported for asynchronous replication in a specified zone.
 *
 * @param request ListReplicaEdgeSupportedRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListReplicaEdgeSupportedResponse
 */
ListReplicaEdgeSupportedResponse Client::listReplicaEdgeSupportedWithOptions(const ListReplicaEdgeSupportedRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAzone()) {
    query["Azone"] = request.getAzone();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListReplicaEdgeSupported"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListReplicaEdgeSupportedResponse>();
}

/**
 * @summary Queries the destination regions and zones supported for asynchronous replication in a specified zone.
 *
 * @param request ListReplicaEdgeSupportedRequest
 * @return ListReplicaEdgeSupportedResponse
 */
ListReplicaEdgeSupportedResponse Client::listReplicaEdgeSupported(const ListReplicaEdgeSupportedRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listReplicaEdgeSupportedWithOptions(request, runtime);
}

/**
 * @summary Queries the historical report list for a specified application using a centralized role.
 *
 * @param request ListReportsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListReportsResponse
 */
ListReportsResponse Client::listReportsWithOptions(const ListReportsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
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

  json body = {};
  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ListReports"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListReportsResponse>();
}

/**
 * @summary Queries the historical report list for a specified application using a centralized role.
 *
 * @param request ListReportsRequest
 * @return ListReportsResponse
 */
ListReportsResponse Client::listReports(const ListReportsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listReportsWithOptions(request, runtime);
}

/**
 * @summary Queries the tag information bound to one or more Elastic Block Storage (EBS) resources, or queries the resource IDs and tag information in a specified non-default resource group.
 *
 * @description ## Operation description
 * Specify at least one of the following parameters in the request to identify the resources to query:
 * - `ResourceId.N`
 * - `Tag.N` (`Tag.N.Key` and `Tag.N.Value`)
 * If you specify both `Tag.N` and `ResourceId.N`, the response includes only the EBS resources that meet both conditions.
 *
 * @param request ListTagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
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
    {"version" , "2021-07-30"},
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
 * @summary Queries the tag information bound to one or more Elastic Block Storage (EBS) resources, or queries the resource IDs and tag information in a specified non-default resource group.
 *
 * @description ## Operation description
 * Specify at least one of the following parameters in the request to identify the resources to query:
 * - `ResourceId.N`
 * - `Tag.N` (`Tag.N.Key` and `Tag.N.Value`)
 * If you specify both `Tag.N` and `ResourceId.N`, the response includes only the EBS resources that meet both conditions.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Modifies an application.
 *
 * @param request ModifyAppRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAppResponse
 */
ModifyAppResponse Client::modifyAppWithOptions(const ModifyAppRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasAppName()) {
    query["AppName"] = request.getAppName();
  }

  if (!!request.hasAppTags()) {
    query["AppTags"] = request.getAppTags();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasOwner()) {
    query["Owner"] = request.getOwner();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReportSendEnabled()) {
    query["ReportSendEnabled"] = request.getReportSendEnabled();
  }

  if (!!request.hasSubscribePeriod()) {
    query["SubscribePeriod"] = request.getSubscribePeriod();
  }

  if (!!request.hasSubscribeStatus()) {
    query["SubscribeStatus"] = request.getSubscribeStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyApp"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAppResponse>();
}

/**
 * @summary Modifies an application.
 *
 * @param request ModifyAppRequest
 * @return ModifyAppResponse
 */
ModifyAppResponse Client::modifyApp(const ModifyAppRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAppWithOptions(request, runtime);
}

/**
 * @summary Modifies the information of a dedicated elastic block storage cluster.
 *
 * @description You can call this operation to modify the information of a dedicated block storage cluster. The information includes the name and description of the cluster.
 *
 * @param request ModifyDedicatedBlockStorageClusterAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDedicatedBlockStorageClusterAttributeResponse
 */
ModifyDedicatedBlockStorageClusterAttributeResponse Client::modifyDedicatedBlockStorageClusterAttributeWithOptions(const ModifyDedicatedBlockStorageClusterAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDbscId()) {
    query["DbscId"] = request.getDbscId();
  }

  if (!!request.hasDbscName()) {
    query["DbscName"] = request.getDbscName();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDedicatedBlockStorageClusterAttribute"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDedicatedBlockStorageClusterAttributeResponse>();
}

/**
 * @summary Modifies the information of a dedicated elastic block storage cluster.
 *
 * @description You can call this operation to modify the information of a dedicated block storage cluster. The information includes the name and description of the cluster.
 *
 * @param request ModifyDedicatedBlockStorageClusterAttributeRequest
 * @return ModifyDedicatedBlockStorageClusterAttributeResponse
 */
ModifyDedicatedBlockStorageClusterAttributeResponse Client::modifyDedicatedBlockStorageClusterAttribute(const ModifyDedicatedBlockStorageClusterAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDedicatedBlockStorageClusterAttributeWithOptions(request, runtime);
}

/**
 * @summary Modifies the configuration of a disk pool.
 *
 * @param request ModifyDiskPoolAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDiskPoolAttributeResponse
 */
ModifyDiskPoolAttributeResponse Client::modifyDiskPoolAttributeWithOptions(const ModifyDiskPoolAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDiskPoolId()) {
    body["DiskPoolId"] = request.getDiskPoolId();
  }

  if (!!request.hasDiskPoolName()) {
    body["DiskPoolName"] = request.getDiskPoolName();
  }

  if (!!request.hasEnableAutoExpand()) {
    body["EnableAutoExpand"] = request.getEnableAutoExpand();
  }

  if (!!request.hasExpandTargetThreshold()) {
    body["ExpandTargetThreshold"] = request.getExpandTargetThreshold();
  }

  if (!!request.hasExpandTriggerFreeThreshold()) {
    body["ExpandTriggerFreeThreshold"] = request.getExpandTriggerFreeThreshold();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ModifyDiskPoolAttribute"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDiskPoolAttributeResponse>();
}

/**
 * @summary Modifies the configuration of a disk pool.
 *
 * @param request ModifyDiskPoolAttributeRequest
 * @return ModifyDiskPoolAttributeResponse
 */
ModifyDiskPoolAttributeResponse Client::modifyDiskPoolAttribute(const ModifyDiskPoolAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDiskPoolAttributeWithOptions(request, runtime);
}

/**
 * @summary Modifies the name, description, or recovery point objective (RPO) of a replication group.
 *
 * @description ## Operation description
 * - For the regions supported by the replication group feature, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
 * - The replication group must be in the **Created** (`created`) or **Stopped** (`stopped`) state.
 *
 * @param request ModifyDiskReplicaGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDiskReplicaGroupResponse
 */
ModifyDiskReplicaGroupResponse Client::modifyDiskReplicaGroupWithOptions(const ModifyDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBandwidth()) {
    query["Bandwidth"] = request.getBandwidth();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEnableRtc()) {
    query["EnableRtc"] = request.getEnableRtc();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasRPO()) {
    query["RPO"] = request.getRPO();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaGroupId()) {
    query["ReplicaGroupId"] = request.getReplicaGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDiskReplicaGroup"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDiskReplicaGroupResponse>();
}

/**
 * @summary Modifies the name, description, or recovery point objective (RPO) of a replication group.
 *
 * @description ## Operation description
 * - For the regions supported by the replication group feature, see [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
 * - The replication group must be in the **Created** (`created`) or **Stopped** (`stopped`) state.
 *
 * @param request ModifyDiskReplicaGroupRequest
 * @return ModifyDiskReplicaGroupResponse
 */
ModifyDiskReplicaGroupResponse Client::modifyDiskReplicaGroup(const ModifyDiskReplicaGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDiskReplicaGroupWithOptions(request, runtime);
}

/**
 * @summary Modifies an async replication pair.
 *
 * @description ## Description
 * - For information about the regions that support the asynchronous replication feature, see [Overview of asynchronous replication](https://help.aliyun.com/document_detail/314563.html).
 * - You can modify the name or description of a replication pair only when the pair is in the **Created** (`created`) or **Stopped** (`stopped`) state.
 *
 * @param request ModifyDiskReplicaPairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDiskReplicaPairResponse
 */
ModifyDiskReplicaPairResponse Client::modifyDiskReplicaPairWithOptions(const ModifyDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBandwidth()) {
    query["Bandwidth"] = request.getBandwidth();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEnableRtc()) {
    query["EnableRtc"] = request.getEnableRtc();
  }

  if (!!request.hasPairName()) {
    query["PairName"] = request.getPairName();
  }

  if (!!request.hasRPO()) {
    query["RPO"] = request.getRPO();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaPairId()) {
    query["ReplicaPairId"] = request.getReplicaPairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDiskReplicaPair"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDiskReplicaPairResponse>();
}

/**
 * @summary Modifies an async replication pair.
 *
 * @description ## Description
 * - For information about the regions that support the asynchronous replication feature, see [Overview of asynchronous replication](https://help.aliyun.com/document_detail/314563.html).
 * - You can modify the name or description of a replication pair only when the pair is in the **Created** (`created`) or **Stopped** (`stopped`) state.
 *
 * @param request ModifyDiskReplicaPairRequest
 * @return ModifyDiskReplicaPairResponse
 */
ModifyDiskReplicaPairResponse Client::modifyDiskReplicaPair(const ModifyDiskReplicaPairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDiskReplicaPairWithOptions(request, runtime);
}

/**
 * @summary Query the throughput status of a dedicated block storage cluster disk which has been set through the SetDedicatedBlockStorageClusterDiskThroughput API.
 *
 * @param request QueryDedicatedBlockStorageClusterDiskThroughputStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryDedicatedBlockStorageClusterDiskThroughputStatusResponse
 */
QueryDedicatedBlockStorageClusterDiskThroughputStatusResponse Client::queryDedicatedBlockStorageClusterDiskThroughputStatusWithOptions(const QueryDedicatedBlockStorageClusterDiskThroughputStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasQosRequestId()) {
    body["QosRequestId"] = request.getQosRequestId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryDedicatedBlockStorageClusterDiskThroughputStatus"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDedicatedBlockStorageClusterDiskThroughputStatusResponse>();
}

/**
 * @summary Query the throughput status of a dedicated block storage cluster disk which has been set through the SetDedicatedBlockStorageClusterDiskThroughput API.
 *
 * @param request QueryDedicatedBlockStorageClusterDiskThroughputStatusRequest
 * @return QueryDedicatedBlockStorageClusterDiskThroughputStatusResponse
 */
QueryDedicatedBlockStorageClusterDiskThroughputStatusResponse Client::queryDedicatedBlockStorageClusterDiskThroughputStatus(const QueryDedicatedBlockStorageClusterDiskThroughputStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDedicatedBlockStorageClusterDiskThroughputStatusWithOptions(request, runtime);
}

/**
 * @summary Queries the capacity trend data of a dedicated block storage cluster within a specified time range, including the available capacity and total capacity.
 *
 * @description Period is the interval between returned data points. If Period is set to 60 (minute interval), a maximum of 1,440 data points are returned. If Period is set to 3600 (hour interval), a maximum of 744 data points are returned. If Period is set to 86400 (day interval), a maximum of 366 data points are returned.
 *
 * @param request QueryDedicatedBlockStorageClusterInventoryDataRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryDedicatedBlockStorageClusterInventoryDataResponse
 */
QueryDedicatedBlockStorageClusterInventoryDataResponse Client::queryDedicatedBlockStorageClusterInventoryDataWithOptions(const QueryDedicatedBlockStorageClusterInventoryDataRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDbscId()) {
    body["DbscId"] = request.getDbscId();
  }

  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasPeriod()) {
    body["Period"] = request.getPeriod();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "QueryDedicatedBlockStorageClusterInventoryData"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryDedicatedBlockStorageClusterInventoryDataResponse>();
}

/**
 * @summary Queries the capacity trend data of a dedicated block storage cluster within a specified time range, including the available capacity and total capacity.
 *
 * @description Period is the interval between returned data points. If Period is set to 60 (minute interval), a maximum of 1,440 data points are returned. If Period is set to 3600 (hour interval), a maximum of 744 data points are returned. If Period is set to 86400 (day interval), a maximum of 366 data points are returned.
 *
 * @param request QueryDedicatedBlockStorageClusterInventoryDataRequest
 * @return QueryDedicatedBlockStorageClusterInventoryDataResponse
 */
QueryDedicatedBlockStorageClusterInventoryDataResponse Client::queryDedicatedBlockStorageClusterInventoryData(const QueryDedicatedBlockStorageClusterInventoryDataRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryDedicatedBlockStorageClusterInventoryDataWithOptions(request, runtime);
}

/**
 * @summary Removes a replication pair from a replication pair-consistent group. After a replication pair is removed from a replication pair-consistent group, the pair is disassociated from the group but is not deleted.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which the replication pair-consistent group feature is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   The replication pair-consistent group from which you want to remove a replication pair must be in the **Created** (`created`), **Stopped** (`stopped`), or **Invalid** (`invalid`) state.
 *
 * @param request RemoveDiskReplicaPairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveDiskReplicaPairResponse
 */
RemoveDiskReplicaPairResponse Client::removeDiskReplicaPairWithOptions(const RemoveDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaGroupId()) {
    query["ReplicaGroupId"] = request.getReplicaGroupId();
  }

  if (!!request.hasReplicaPairId()) {
    query["ReplicaPairId"] = request.getReplicaPairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveDiskReplicaPair"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveDiskReplicaPairResponse>();
}

/**
 * @summary Removes a replication pair from a replication pair-consistent group. After a replication pair is removed from a replication pair-consistent group, the pair is disassociated from the group but is not deleted.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which the replication pair-consistent group feature is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   The replication pair-consistent group from which you want to remove a replication pair must be in the **Created** (`created`), **Stopped** (`stopped`), or **Invalid** (`invalid`) state.
 *
 * @param request RemoveDiskReplicaPairRequest
 * @return RemoveDiskReplicaPairResponse
 */
RemoveDiskReplicaPairResponse Client::removeDiskReplicaPair(const RemoveDiskReplicaPairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeDiskReplicaPairWithOptions(request, runtime);
}

/**
 * @summary Enables reverse replication for replication pairs in a consistent replication group. After you enable reverse replication, you can replicate data from cloud disks at the original disaster recovery site to cloud disks at the original production site. During reverse replication, the original site information in the consistent replication group remains unchanged, but the primary and secondary roles are reversed.
 *
 * @description ## Operation description
 * - For the regions supported by the consistent replication group feature, refer to [Overview of cloud disk asynchronous replication](https://help.aliyun.com/document_detail/314563.html).
 * - The consistent replication group must be in the **Fault switch completed** (`failovered`) state. You can invoke the `FailoverDiskReplicaGroup` operation to enable the fault switch feature.
 * - If the consistent replication group is not in the `failovered` state, you must complete the following prerequisite operations in order before you invoke this operation:
 *   1. Invoke the ECS CreateDisk operation to create a primary cloud disk and a secondary cloud disk. Asynchronous replication currently supports only ESSD standard SSDs, and the secondary cloud disk must reside in a different region from the primary cloud disk.
 *   2. Invoke the CreateDiskReplicaPair operation to create an asynchronous replication relationship for the two cloud disks.
 *   3. Invoke the AddDiskReplicaPair operation to add the replication pair to the consistent replication group. Both the replication pair and the consistent replication group must be in the **Created** (`created`) or **Stopped** (`stopped`) state, and the data replication direction must be the same.
 *   4. Invoke the StartDiskReplicaGroup operation to start asynchronous replication and wait for the initial data synchronization to complete.
 *   5. Invoke the FailoverDiskReplicaGroup operation to execute a fault switch and transition the consistent replication group to the **Fault switch completed** (`failovered`) state.
 *   You can check the Status field returned by [DescribeDiskReplicaGroups](https://help.aliyun.com/document_detail/426614.html) to confirm whether the current state has reached `failovered`.
 * - Before reverse replication, the primary cloud disk at the production site must be uninstalled from its associated ECS instance, meaning it must be in the unmounted state. You can invoke the [DetachDisk](https://help.aliyun.com/document_detail/25516.html) operation to uninstall the cloud disk.
 * - After you enable the reverse replication feature, you must invoke the `StartDiskReplicaGroup` operation again to start asynchronous replication before data can be replicated from cloud disks at the original disaster recovery site to cloud disks at the original production site.
 * - By changing the Settings of the ReverseReplicate parameter to false, you can cancel the **Fault switch completed** (`failovered`) state and restore the original replication direction.
 *
 * @param request ReprotectDiskReplicaGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReprotectDiskReplicaGroupResponse
 */
ReprotectDiskReplicaGroupResponse Client::reprotectDiskReplicaGroupWithOptions(const ReprotectDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaGroupId()) {
    query["ReplicaGroupId"] = request.getReplicaGroupId();
  }

  if (!!request.hasReverseReplicate()) {
    query["ReverseReplicate"] = request.getReverseReplicate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReprotectDiskReplicaGroup"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReprotectDiskReplicaGroupResponse>();
}

/**
 * @summary Enables reverse replication for replication pairs in a consistent replication group. After you enable reverse replication, you can replicate data from cloud disks at the original disaster recovery site to cloud disks at the original production site. During reverse replication, the original site information in the consistent replication group remains unchanged, but the primary and secondary roles are reversed.
 *
 * @description ## Operation description
 * - For the regions supported by the consistent replication group feature, refer to [Overview of cloud disk asynchronous replication](https://help.aliyun.com/document_detail/314563.html).
 * - The consistent replication group must be in the **Fault switch completed** (`failovered`) state. You can invoke the `FailoverDiskReplicaGroup` operation to enable the fault switch feature.
 * - If the consistent replication group is not in the `failovered` state, you must complete the following prerequisite operations in order before you invoke this operation:
 *   1. Invoke the ECS CreateDisk operation to create a primary cloud disk and a secondary cloud disk. Asynchronous replication currently supports only ESSD standard SSDs, and the secondary cloud disk must reside in a different region from the primary cloud disk.
 *   2. Invoke the CreateDiskReplicaPair operation to create an asynchronous replication relationship for the two cloud disks.
 *   3. Invoke the AddDiskReplicaPair operation to add the replication pair to the consistent replication group. Both the replication pair and the consistent replication group must be in the **Created** (`created`) or **Stopped** (`stopped`) state, and the data replication direction must be the same.
 *   4. Invoke the StartDiskReplicaGroup operation to start asynchronous replication and wait for the initial data synchronization to complete.
 *   5. Invoke the FailoverDiskReplicaGroup operation to execute a fault switch and transition the consistent replication group to the **Fault switch completed** (`failovered`) state.
 *   You can check the Status field returned by [DescribeDiskReplicaGroups](https://help.aliyun.com/document_detail/426614.html) to confirm whether the current state has reached `failovered`.
 * - Before reverse replication, the primary cloud disk at the production site must be uninstalled from its associated ECS instance, meaning it must be in the unmounted state. You can invoke the [DetachDisk](https://help.aliyun.com/document_detail/25516.html) operation to uninstall the cloud disk.
 * - After you enable the reverse replication feature, you must invoke the `StartDiskReplicaGroup` operation again to start asynchronous replication before data can be replicated from cloud disks at the original disaster recovery site to cloud disks at the original production site.
 * - By changing the Settings of the ReverseReplicate parameter to false, you can cancel the **Fault switch completed** (`failovered`) state and restore the original replication direction.
 *
 * @param request ReprotectDiskReplicaGroupRequest
 * @return ReprotectDiskReplicaGroupResponse
 */
ReprotectDiskReplicaGroupResponse Client::reprotectDiskReplicaGroup(const ReprotectDiskReplicaGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return reprotectDiskReplicaGroupWithOptions(request, runtime);
}

/**
 * @summary Enables the reverse replication feature for a replication pair.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   The replication pair for which you want to enable reverse replication must be in the **Failovered** (`failovered`) state. You can call the [FailoverDiskReplicaPair](https://help.aliyun.com/document_detail/354358.html) operation to enable failover.
 * *   The primary disk must be detached from its associated Elastic Compute Service (ECS) instance and is in the Unattached state. You can call the [DetachDisk](https://help.aliyun.com/document_detail/25516.html) operation to detach the disk.
 * *   After you enable reverse replication, you must call the [StartDiskReplicaPair](https://help.aliyun.com/document_detail/354205.html) operation again to activate the replication pair before data can be replicated from the original secondary disk to the original primary disk.
 * *   You can set the ReverseReplicate parameter to false to cancel the **Failovered** (`failovered`) state and restore the original replication direction.
 *
 * @param request ReprotectDiskReplicaPairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReprotectDiskReplicaPairResponse
 */
ReprotectDiskReplicaPairResponse Client::reprotectDiskReplicaPairWithOptions(const ReprotectDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaPairId()) {
    query["ReplicaPairId"] = request.getReplicaPairId();
  }

  if (!!request.hasReverseReplicate()) {
    query["ReverseReplicate"] = request.getReverseReplicate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReprotectDiskReplicaPair"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReprotectDiskReplicaPairResponse>();
}

/**
 * @summary Enables the reverse replication feature for a replication pair.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   The replication pair for which you want to enable reverse replication must be in the **Failovered** (`failovered`) state. You can call the [FailoverDiskReplicaPair](https://help.aliyun.com/document_detail/354358.html) operation to enable failover.
 * *   The primary disk must be detached from its associated Elastic Compute Service (ECS) instance and is in the Unattached state. You can call the [DetachDisk](https://help.aliyun.com/document_detail/25516.html) operation to detach the disk.
 * *   After you enable reverse replication, you must call the [StartDiskReplicaPair](https://help.aliyun.com/document_detail/354205.html) operation again to activate the replication pair before data can be replicated from the original secondary disk to the original primary disk.
 * *   You can set the ReverseReplicate parameter to false to cancel the **Failovered** (`failovered`) state and restore the original replication direction.
 *
 * @param request ReprotectDiskReplicaPairRequest
 * @return ReprotectDiskReplicaPairResponse
 */
ReprotectDiskReplicaPairResponse Client::reprotectDiskReplicaPair(const ReprotectDiskReplicaPairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return reprotectDiskReplicaPairWithOptions(request, runtime);
}

/**
 * @summary In the elastic type dedicated block storage cluster, you can easily achieve the specified throughput (Bps) for the target disk. You only need to set the cloud disk ID and the target throughput, simplifying the process of configuring.
 *
 * @description 接口限制：
 * - 吞吐下限：取值范围：60
 * ~ 单盘最大吞吐量；更多信息，请参见[云盘性能](https://help.aliyun.com/document_detail/25382.html)。
 * - 吞吐上限：受限于[AutoPL云盘](https://help.aliyun.com/document_detail/368372.html)规格限制。
 * - 云盘限制：规格AutoPL，是running状态的弹性型专属存储集群下的云盘，云盘状态需要是 In_use（使用中）或者Available（待挂载）。
 *
 * @param request SetDedicatedBlockStorageClusterDiskThroughputRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetDedicatedBlockStorageClusterDiskThroughputResponse
 */
SetDedicatedBlockStorageClusterDiskThroughputResponse Client::setDedicatedBlockStorageClusterDiskThroughputWithOptions(const SetDedicatedBlockStorageClusterDiskThroughputRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBps()) {
    body["Bps"] = request.getBps();
  }

  if (!!request.hasDiskId()) {
    body["DiskId"] = request.getDiskId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SetDedicatedBlockStorageClusterDiskThroughput"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetDedicatedBlockStorageClusterDiskThroughputResponse>();
}

/**
 * @summary In the elastic type dedicated block storage cluster, you can easily achieve the specified throughput (Bps) for the target disk. You only need to set the cloud disk ID and the target throughput, simplifying the process of configuring.
 *
 * @description 接口限制：
 * - 吞吐下限：取值范围：60
 * ~ 单盘最大吞吐量；更多信息，请参见[云盘性能](https://help.aliyun.com/document_detail/25382.html)。
 * - 吞吐上限：受限于[AutoPL云盘](https://help.aliyun.com/document_detail/368372.html)规格限制。
 * - 云盘限制：规格AutoPL，是running状态的弹性型专属存储集群下的云盘，云盘状态需要是 In_use（使用中）或者Available（待挂载）。
 *
 * @param request SetDedicatedBlockStorageClusterDiskThroughputRequest
 * @return SetDedicatedBlockStorageClusterDiskThroughputResponse
 */
SetDedicatedBlockStorageClusterDiskThroughputResponse Client::setDedicatedBlockStorageClusterDiskThroughput(const SetDedicatedBlockStorageClusterDiskThroughputRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setDedicatedBlockStorageClusterDiskThroughputWithOptions(request, runtime);
}

/**
 * @summary Starts the asynchronous replication feature for replication pairs in a replication pair-consistent group. During the initial synchronization, the system performs a full synchronization and then performs incremental synchronization at intervals that guarantee the recovery point objective (RPO).
 *
 * @description ## Operation description
 * - For the regions where the replication pair-consistent group feature is supported, refer to [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
 * - When you use automatic synchronization (that is, the `OneShot` setting is `false`), the replication pair-consistent group must be in the **Created** (`created`), **Synchronizing** (`syncing`), **Normal** (`normal`), or **Stopped** (`stopped`) state.
 * - When you use single synchronization (that is, the `OneShot` setting is `true`), the replication pair-consistent group must be in the **Created** (`created`), **Manual synchronizing** (`manual_syncing`), or **Stopped** (`stopped`) state. The interval between two single synchronization operations must be greater than half of the RPO.
 * - After a replication pair-consistent group is started, the system automatically performs the first asynchronous replication operation. During this operation, the replication pair-consistent group is in the **Initial synchronizing** (`initial_syncing`) state, and the system performs data replication to copy all data from the primary cloud disk to the secondary cloud disk.
 *
 * @param request StartDiskReplicaGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartDiskReplicaGroupResponse
 */
StartDiskReplicaGroupResponse Client::startDiskReplicaGroupWithOptions(const StartDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasOneShot()) {
    query["OneShot"] = request.getOneShot();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaGroupId()) {
    query["ReplicaGroupId"] = request.getReplicaGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartDiskReplicaGroup"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartDiskReplicaGroupResponse>();
}

/**
 * @summary Starts the asynchronous replication feature for replication pairs in a replication pair-consistent group. During the initial synchronization, the system performs a full synchronization and then performs incremental synchronization at intervals that guarantee the recovery point objective (RPO).
 *
 * @description ## Operation description
 * - For the regions where the replication pair-consistent group feature is supported, refer to [Overview of asynchronous replication for cloud disks](https://help.aliyun.com/document_detail/314563.html).
 * - When you use automatic synchronization (that is, the `OneShot` setting is `false`), the replication pair-consistent group must be in the **Created** (`created`), **Synchronizing** (`syncing`), **Normal** (`normal`), or **Stopped** (`stopped`) state.
 * - When you use single synchronization (that is, the `OneShot` setting is `true`), the replication pair-consistent group must be in the **Created** (`created`), **Manual synchronizing** (`manual_syncing`), or **Stopped** (`stopped`) state. The interval between two single synchronization operations must be greater than half of the RPO.
 * - After a replication pair-consistent group is started, the system automatically performs the first asynchronous replication operation. During this operation, the replication pair-consistent group is in the **Initial synchronizing** (`initial_syncing`) state, and the system performs data replication to copy all data from the primary cloud disk to the secondary cloud disk.
 *
 * @param request StartDiskReplicaGroupRequest
 * @return StartDiskReplicaGroupResponse
 */
StartDiskReplicaGroupResponse Client::startDiskReplicaGroup(const StartDiskReplicaGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startDiskReplicaGroupWithOptions(request, runtime);
}

/**
 * @summary Activates the async replication feature for a specific replication pair.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   Only replication pairs that are in the **Created** (`created`) or **Stopped** (`stopped`) state can be activated.
 * *   After a replication pair is activated, it enters the **Initial Syncing** (`initial_syncing`) state and the system performs the first asynchronous replication to replicate all data from the primary disk to the secondary disk.
 *
 * @param request StartDiskReplicaPairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartDiskReplicaPairResponse
 */
StartDiskReplicaPairResponse Client::startDiskReplicaPairWithOptions(const StartDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasOneShot()) {
    query["OneShot"] = request.getOneShot();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaPairId()) {
    query["ReplicaPairId"] = request.getReplicaPairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartDiskReplicaPair"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartDiskReplicaPairResponse>();
}

/**
 * @summary Activates the async replication feature for a specific replication pair.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   Only replication pairs that are in the **Created** (`created`) or **Stopped** (`stopped`) state can be activated.
 * *   After a replication pair is activated, it enters the **Initial Syncing** (`initial_syncing`) state and the system performs the first asynchronous replication to replicate all data from the primary disk to the secondary disk.
 *
 * @param request StartDiskReplicaPairRequest
 * @return StartDiskReplicaPairResponse
 */
StartDiskReplicaPairResponse Client::startDiskReplicaPair(const StartDiskReplicaPairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startDiskReplicaPairWithOptions(request, runtime);
}

/**
 * @summary Starts a disaster recovery drill to ensure the continued replication and clone the data from the last recovery point of the secondary disk to a new disk. This helps you test the completeness and correctness of applications that are deployed on the disaster recovery site on a regular basis.
 *
 * @description After the disaster recovery drill is complete on the secondary disk, a pay-as-you-go drill disk that has the same capacity and category as the secondary disk is created in the zone where the secondary disk resides. The drill disk contains last-recovery-point data that can be used to test the completeness and correctness of applications.
 *
 * @param request StartPairDrillRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartPairDrillResponse
 */
StartPairDrillResponse Client::startPairDrillWithOptions(const StartPairDrillRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasPairId()) {
    query["PairId"] = request.getPairId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartPairDrill"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartPairDrillResponse>();
}

/**
 * @summary Starts a disaster recovery drill to ensure the continued replication and clone the data from the last recovery point of the secondary disk to a new disk. This helps you test the completeness and correctness of applications that are deployed on the disaster recovery site on a regular basis.
 *
 * @description After the disaster recovery drill is complete on the secondary disk, a pay-as-you-go drill disk that has the same capacity and category as the secondary disk is created in the zone where the secondary disk resides. The drill disk contains last-recovery-point data that can be used to test the completeness and correctness of applications.
 *
 * @param request StartPairDrillRequest
 * @return StartPairDrillResponse
 */
StartPairDrillResponse Client::startPairDrill(const StartPairDrillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startPairDrillWithOptions(request, runtime);
}

/**
 * @summary Starts a disaster recovery drill in a replication pair-consistent group to ensure the continued replication and restores data from the latest recovery point of secondary disks to new disks. This helps test the completeness and correctness of applications that are deployed on the disaster recovery site on a regular basis.
 *
 * @description After the disaster recovery drill is complete on secondary disks, a pay-as-you-go drill disk is created in the zone where the secondary disk of each replication pair resides. The latest-recovery-point data is restored to the drill disks to test the completeness and correctness of applications.
 *
 * @param request StartReplicaGroupDrillRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartReplicaGroupDrillResponse
 */
StartReplicaGroupDrillResponse Client::startReplicaGroupDrillWithOptions(const StartReplicaGroupDrillRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartReplicaGroupDrill"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartReplicaGroupDrillResponse>();
}

/**
 * @summary Starts a disaster recovery drill in a replication pair-consistent group to ensure the continued replication and restores data from the latest recovery point of secondary disks to new disks. This helps test the completeness and correctness of applications that are deployed on the disaster recovery site on a regular basis.
 *
 * @description After the disaster recovery drill is complete on secondary disks, a pay-as-you-go drill disk is created in the zone where the secondary disk of each replication pair resides. The latest-recovery-point data is restored to the drill disks to test the completeness and correctness of applications.
 *
 * @param request StartReplicaGroupDrillRequest
 * @return StartReplicaGroupDrillResponse
 */
StartReplicaGroupDrillResponse Client::startReplicaGroupDrill(const StartReplicaGroupDrillRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startReplicaGroupDrillWithOptions(request, runtime);
}

/**
 * @summary Stops a replication pair-consistent group. This operation stops all replication pairs in the replication pair-consistent group.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which the replication pair-consistent group feature is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   The replication pair-consistent group that you want to stop must be in the **One-time Syncing** (`manual_syncing`), **Syncing** (`syncing`), **Normal** (`normal`), **Stopping** (`stopping`), **Stop Failed** (`stop_failed`), or **Stopped** (`stopped`) state.
 * *   When a replication pair-consistent group is stopped, it enters the **Stopped** (`stopped`) state. If a replication pair-consistent group cannot be stopped, the state of the group remains unchanged or changes to **Stop Failed** (`stop_failed`). In this case, try again later.
 *
 * @param request StopDiskReplicaGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopDiskReplicaGroupResponse
 */
StopDiskReplicaGroupResponse Client::stopDiskReplicaGroupWithOptions(const StopDiskReplicaGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaGroupId()) {
    query["ReplicaGroupId"] = request.getReplicaGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopDiskReplicaGroup"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopDiskReplicaGroupResponse>();
}

/**
 * @summary Stops a replication pair-consistent group. This operation stops all replication pairs in the replication pair-consistent group.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which the replication pair-consistent group feature is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   The replication pair-consistent group that you want to stop must be in the **One-time Syncing** (`manual_syncing`), **Syncing** (`syncing`), **Normal** (`normal`), **Stopping** (`stopping`), **Stop Failed** (`stop_failed`), or **Stopped** (`stopped`) state.
 * *   When a replication pair-consistent group is stopped, it enters the **Stopped** (`stopped`) state. If a replication pair-consistent group cannot be stopped, the state of the group remains unchanged or changes to **Stop Failed** (`stop_failed`). In this case, try again later.
 *
 * @param request StopDiskReplicaGroupRequest
 * @return StopDiskReplicaGroupResponse
 */
StopDiskReplicaGroupResponse Client::stopDiskReplicaGroup(const StopDiskReplicaGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopDiskReplicaGroupWithOptions(request, runtime);
}

/**
 * @summary Stops a replication pair.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   Only replication pairs that are in the **Initial Syncing** (`initial_syncing`), **Syncing** (`syncing`), **One-time Syncing** (`manual_syncing`), or **Normal** (`normal`) state can be stopped. When a replication pair is stopped, it enters the Stopped (`stopped`) state. The secondary disk rolls back to the point in time when the last async replication was complete and drops all the data that is being replicated from the primary disk.
 *
 * @param request StopDiskReplicaPairRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopDiskReplicaPairResponse
 */
StopDiskReplicaPairResponse Client::stopDiskReplicaPairWithOptions(const StopDiskReplicaPairRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplicaPairId()) {
    query["ReplicaPairId"] = request.getReplicaPairId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopDiskReplicaPair"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopDiskReplicaPairResponse>();
}

/**
 * @summary Stops a replication pair.
 *
 * @description ## [](#)Usage notes
 * *   For information about the regions in which async replication is available, see [Overview](https://help.aliyun.com/document_detail/314563.html).
 * *   Only replication pairs that are in the **Initial Syncing** (`initial_syncing`), **Syncing** (`syncing`), **One-time Syncing** (`manual_syncing`), or **Normal** (`normal`) state can be stopped. When a replication pair is stopped, it enters the Stopped (`stopped`) state. The secondary disk rolls back to the point in time when the last async replication was complete and drops all the data that is being replicated from the primary disk.
 *
 * @param request StopDiskReplicaPairRequest
 * @return StopDiskReplicaPairResponse
 */
StopDiskReplicaPairResponse Client::stopDiskReplicaPair(const StopDiskReplicaPairRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopDiskReplicaPairWithOptions(request, runtime);
}

/**
 * @summary Binds tags to the specified Elastic Block Storage (EBS) resources.
 *
 * @description ## Operation description
 * Before binding tags, Alibaba Cloud verifies the number of existing tags on the resource. If the limit is exceeded, an error message is returned. For more information, see [Limits](https://help.aliyun.com/document_detail/25412.html).
 *
 * @param request TagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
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
    {"version" , "2021-07-30"},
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
 * @summary Binds tags to the specified Elastic Block Storage (EBS) resources.
 *
 * @description ## Operation description
 * Before binding tags, Alibaba Cloud verifies the number of existing tags on the resource. If the limit is exceeded, an error message is returned. For more information, see [Limits](https://help.aliyun.com/document_detail/25412.html).
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagResourcesWithOptions(request, runtime);
}

/**
 * @summary Unbind disks from a enterprise-level snapshot policy.
 *
 * @param request UnbindEnterpriseSnapshotPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnbindEnterpriseSnapshotPolicyResponse
 */
UnbindEnterpriseSnapshotPolicyResponse Client::unbindEnterpriseSnapshotPolicyWithOptions(const UnbindEnterpriseSnapshotPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDiskTargets()) {
    query["DiskTargets"] = request.getDiskTargets();
  }

  if (!!request.hasPolicyId()) {
    query["PolicyId"] = request.getPolicyId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnbindEnterpriseSnapshotPolicy"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnbindEnterpriseSnapshotPolicyResponse>();
}

/**
 * @summary Unbind disks from a enterprise-level snapshot policy.
 *
 * @param request UnbindEnterpriseSnapshotPolicyRequest
 * @return UnbindEnterpriseSnapshotPolicyResponse
 */
UnbindEnterpriseSnapshotPolicyResponse Client::unbindEnterpriseSnapshotPolicy(const UnbindEnterpriseSnapshotPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unbindEnterpriseSnapshotPolicyWithOptions(request, runtime);
}

/**
 * @summary Removes tags from the specified Elastic Block Storage (EBS) resources.
 *
 * @description ## Operation description
 * - You can remove up to 20 tags at a time.
 * - If a tag is not bound to any instances after it is removed, the tag is deleted.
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

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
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
    {"version" , "2021-07-30"},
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
 * @summary Removes tags from the specified Elastic Block Storage (EBS) resources.
 *
 * @description ## Operation description
 * - You can remove up to 20 tags at a time.
 * - If a tag is not bound to any instances after it is removed, the tag is deleted.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return untagResourcesWithOptions(request, runtime);
}

/**
 * @summary Updates the attributes of a DiskPool instance and triggers a specification change order. Currently, only capacity changes are supported.
 *
 * @param request UpdateDiskPoolRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDiskPoolResponse
 */
UpdateDiskPoolResponse Client::updateDiskPoolWithOptions(const UpdateDiskPoolRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCapacityGb()) {
    query["CapacityGb"] = request.getCapacityGb();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDiskPoolId()) {
    query["DiskPoolId"] = request.getDiskPoolId();
  }

  if (!!request.hasModifyType()) {
    query["ModifyType"] = request.getModifyType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDiskPool"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDiskPoolResponse>();
}

/**
 * @summary Updates the attributes of a DiskPool instance and triggers a specification change order. Currently, only capacity changes are supported.
 *
 * @param request UpdateDiskPoolRequest
 * @return UpdateDiskPoolResponse
 */
UpdateDiskPoolResponse Client::updateDiskPool(const UpdateDiskPoolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDiskPoolWithOptions(request, runtime);
}

/**
 * @summary Modifies the configuration of an enterprise-level snapshot policy.
 *
 * @param tmpReq UpdateEnterpriseSnapshotPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEnterpriseSnapshotPolicyResponse
 */
UpdateEnterpriseSnapshotPolicyResponse Client::updateEnterpriseSnapshotPolicyWithOptions(const UpdateEnterpriseSnapshotPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateEnterpriseSnapshotPolicyShrinkRequest request = UpdateEnterpriseSnapshotPolicyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCrossRegionCopyInfo()) {
    request.setCrossRegionCopyInfoShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCrossRegionCopyInfo(), "CrossRegionCopyInfo", "json"));
  }

  if (!!tmpReq.hasRetainRule()) {
    request.setRetainRuleShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRetainRule(), "RetainRule", "json"));
  }

  if (!!tmpReq.hasSchedule()) {
    request.setScheduleShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSchedule(), "Schedule", "json"));
  }

  if (!!tmpReq.hasSpecialRetainRules()) {
    request.setSpecialRetainRulesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSpecialRetainRules(), "SpecialRetainRules", "json"));
  }

  if (!!tmpReq.hasStorageRule()) {
    request.setStorageRuleShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStorageRule(), "StorageRule", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCrossRegionCopyInfoShrink()) {
    query["CrossRegionCopyInfo"] = request.getCrossRegionCopyInfoShrink();
  }

  if (!!request.hasDesc()) {
    query["Desc"] = request.getDesc();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPolicyId()) {
    query["PolicyId"] = request.getPolicyId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRetainRuleShrink()) {
    query["RetainRule"] = request.getRetainRuleShrink();
  }

  if (!!request.hasScheduleShrink()) {
    query["Schedule"] = request.getScheduleShrink();
  }

  if (!!request.hasSpecialRetainRulesShrink()) {
    query["SpecialRetainRules"] = request.getSpecialRetainRulesShrink();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  if (!!request.hasStorageRuleShrink()) {
    query["StorageRule"] = request.getStorageRuleShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateEnterpriseSnapshotPolicy"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEnterpriseSnapshotPolicyResponse>();
}

/**
 * @summary Modifies the configuration of an enterprise-level snapshot policy.
 *
 * @param request UpdateEnterpriseSnapshotPolicyRequest
 * @return UpdateEnterpriseSnapshotPolicyResponse
 */
UpdateEnterpriseSnapshotPolicyResponse Client::updateEnterpriseSnapshotPolicy(const UpdateEnterpriseSnapshotPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateEnterpriseSnapshotPolicyWithOptions(request, runtime);
}

/**
 * @summary Updates the attributes of a solution instance.
 *
 * @param request UpdateSolutionInstanceAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSolutionInstanceAttributeResponse
 */
UpdateSolutionInstanceAttributeResponse Client::updateSolutionInstanceAttributeWithOptions(const UpdateSolutionInstanceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSolutionInstanceId()) {
    query["SolutionInstanceId"] = request.getSolutionInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateSolutionInstanceAttribute"},
    {"version" , "2021-07-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSolutionInstanceAttributeResponse>();
}

/**
 * @summary Updates the attributes of a solution instance.
 *
 * @param request UpdateSolutionInstanceAttributeRequest
 * @return UpdateSolutionInstanceAttributeResponse
 */
UpdateSolutionInstanceAttributeResponse Client::updateSolutionInstanceAttribute(const UpdateSolutionInstanceAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateSolutionInstanceAttributeWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Ebs20210730