#include <darabonba/Core.hpp>
#include <alibabacloud/Polardbx20200202.hpp>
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
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::Polardbx20200202::Models;
namespace AlibabaCloud
{
namespace Polardbx20200202
{

AlibabaCloud::Polardbx20200202::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "polardbx";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"ap-northeast-1" , "polardbx.aliyuncs.com"},
    {"ap-northeast-2-pop" , "polardbx.aliyuncs.com"},
    {"ap-south-1" , "polardbx.aliyuncs.com"},
    {"ap-southeast-2" , "polardbx.aliyuncs.com"},
    {"ap-southeast-3" , "polardbx.aliyuncs.com"},
    {"ap-southeast-5" , "polardbx.aliyuncs.com"},
    {"cn-beijing-finance-1" , "polardbx.aliyuncs.com"},
    {"cn-beijing-finance-pop" , "polardbx.aliyuncs.com"},
    {"cn-beijing-gov-1" , "polardbx.aliyuncs.com"},
    {"cn-beijing-nu16-b01" , "polardbx.aliyuncs.com"},
    {"cn-edge-1" , "polardbx.aliyuncs.com"},
    {"cn-fujian" , "polardbx.aliyuncs.com"},
    {"cn-haidian-cm12-c01" , "polardbx.aliyuncs.com"},
    {"cn-hangzhou-bj-b01" , "polardbx.aliyuncs.com"},
    {"cn-hangzhou-finance" , "polardbx.aliyuncs.com"},
    {"cn-hangzhou-internal-prod-1" , "polardbx.aliyuncs.com"},
    {"cn-hangzhou-internal-test-1" , "polardbx.aliyuncs.com"},
    {"cn-hangzhou-internal-test-2" , "polardbx.aliyuncs.com"},
    {"cn-hangzhou-internal-test-3" , "polardbx.aliyuncs.com"},
    {"cn-hangzhou-test-306" , "polardbx.aliyuncs.com"},
    {"cn-hongkong-finance-pop" , "polardbx.aliyuncs.com"},
    {"cn-huhehaote-nebula-1" , "polardbx.aliyuncs.com"},
    {"cn-north-2-gov-1" , "polardbx.aliyuncs.com"},
    {"cn-qingdao-nebula" , "polardbx.aliyuncs.com"},
    {"cn-shanghai-et15-b01" , "polardbx.aliyuncs.com"},
    {"cn-shanghai-et2-b01" , "polardbx.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "polardbx.aliyuncs.com"},
    {"cn-shanghai-inner" , "polardbx.aliyuncs.com"},
    {"cn-shanghai-internal-test-1" , "polardbx.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "polardbx.aliyuncs.com"},
    {"cn-shenzhen-inner" , "polardbx.aliyuncs.com"},
    {"cn-shenzhen-st4-d01" , "polardbx.aliyuncs.com"},
    {"cn-shenzhen-su18-b01" , "polardbx.aliyuncs.com"},
    {"cn-wuhan" , "polardbx.aliyuncs.com"},
    {"cn-wulanchabu" , "polardbx.aliyuncs.com"},
    {"cn-yushanfang" , "polardbx.aliyuncs.com"},
    {"cn-zhangbei" , "polardbx.aliyuncs.com"},
    {"cn-zhangbei-na61-b01" , "polardbx.aliyuncs.com"},
    {"cn-zhangjiakou-na62-a01" , "polardbx.aliyuncs.com"},
    {"cn-zhengzhou-nebula-1" , "polardbx.aliyuncs.com"},
    {"eu-central-1" , "polardbx.aliyuncs.com"},
    {"eu-west-1" , "polardbx.aliyuncs.com"},
    {"eu-west-1-oxs" , "polardbx.aliyuncs.com"},
    {"me-east-1" , "polardbx.aliyuncs.com"},
    {"rus-west-1-pop" , "polardbx.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("polardbx", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Aligns the primary zone of the storage nodes of a PolarDB-X instance.
 *
 * @param request AlignStoragePrimaryAzoneRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AlignStoragePrimaryAzoneResponse
 */
AlignStoragePrimaryAzoneResponse Client::alignStoragePrimaryAzoneWithOptions(const AlignStoragePrimaryAzoneRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStorageInstanceName()) {
    query["StorageInstanceName"] = request.getStorageInstanceName();
  }

  if (!!request.hasSwitchTime()) {
    query["SwitchTime"] = request.getSwitchTime();
  }

  if (!!request.hasSwitchTimeMode()) {
    query["SwitchTimeMode"] = request.getSwitchTimeMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AlignStoragePrimaryAzone"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AlignStoragePrimaryAzoneResponse>();
}

/**
 * @summary Aligns the primary zone of the storage nodes of a PolarDB-X instance.
 *
 * @param request AlignStoragePrimaryAzoneRequest
 * @return AlignStoragePrimaryAzoneResponse
 */
AlignStoragePrimaryAzoneResponse Client::alignStoragePrimaryAzone(const AlignStoragePrimaryAzoneRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return alignStoragePrimaryAzoneWithOptions(request, runtime);
}

/**
 * @summary Calls the AllocateColdDataVolume operation.
 *
 * @param request AllocateColdDataVolumeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AllocateColdDataVolumeResponse
 */
AllocateColdDataVolumeResponse Client::allocateColdDataVolumeWithOptions(const AllocateColdDataVolumeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AllocateColdDataVolume"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AllocateColdDataVolumeResponse>();
}

/**
 * @summary Calls the AllocateColdDataVolume operation.
 *
 * @param request AllocateColdDataVolumeRequest
 * @return AllocateColdDataVolumeResponse
 */
AllocateColdDataVolumeResponse Client::allocateColdDataVolume(const AllocateColdDataVolumeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return allocateColdDataVolumeWithOptions(request, runtime);
}

/**
 * @summary Enables public network access for a specified physical ReplicaSet of the context service.
 *
 * @description This operation confirms that no active connections exist before rolling back a task to ensure operational security.
 *
 * @param request AllocateContext0PublicConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AllocateContext0PublicConnectionResponse
 */
AllocateContext0PublicConnectionResponse Client::allocateContext0PublicConnectionWithOptions(const AllocateContext0PublicConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionStringPrefix()) {
    query["ConnectionStringPrefix"] = request.getConnectionStringPrefix();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasNodeType()) {
    query["NodeType"] = request.getNodeType();
  }

  if (!!request.hasPort()) {
    query["Port"] = request.getPort();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AllocateContext0PublicConnection"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AllocateContext0PublicConnectionResponse>();
}

/**
 * @summary Enables public network access for a specified physical ReplicaSet of the context service.
 *
 * @description This operation confirms that no active connections exist before rolling back a task to ensure operational security.
 *
 * @param request AllocateContext0PublicConnectionRequest
 * @return AllocateContext0PublicConnectionResponse
 */
AllocateContext0PublicConnectionResponse Client::allocateContext0PublicConnection(const AllocateContext0PublicConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return allocateContext0PublicConnectionWithOptions(request, runtime);
}

/**
 * @summary Enables a public network connection for a ContextDB-X service ReplicaSet.
 *
 * @description This operation verifies that no active connections exist before a rollback task to ensure operational security.
 *
 * @param request AllocateContextDBPublicConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AllocateContextDBPublicConnectionResponse
 */
AllocateContextDBPublicConnectionResponse Client::allocateContextDBPublicConnectionWithOptions(const AllocateContextDBPublicConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionStringPrefix()) {
    query["ConnectionStringPrefix"] = request.getConnectionStringPrefix();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasNodeType()) {
    query["NodeType"] = request.getNodeType();
  }

  if (!!request.hasPort()) {
    query["Port"] = request.getPort();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AllocateContextDBPublicConnection"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AllocateContextDBPublicConnectionResponse>();
}

/**
 * @summary Enables a public network connection for a ContextDB-X service ReplicaSet.
 *
 * @description This operation verifies that no active connections exist before a rollback task to ensure operational security.
 *
 * @param request AllocateContextDBPublicConnectionRequest
 * @return AllocateContextDBPublicConnectionResponse
 */
AllocateContextDBPublicConnectionResponse Client::allocateContextDBPublicConnection(const AllocateContextDBPublicConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return allocateContextDBPublicConnectionWithOptions(request, runtime);
}

/**
 * @summary Calls the AllocateInstancePublicConnection operation to create a public IP address.
 *
 * @param request AllocateInstancePublicConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AllocateInstancePublicConnectionResponse
 */
AllocateInstancePublicConnectionResponse Client::allocateInstancePublicConnectionWithOptions(const AllocateInstancePublicConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionStringPrefix()) {
    query["ConnectionStringPrefix"] = request.getConnectionStringPrefix();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasInstanceClusterName()) {
    query["InstanceClusterName"] = request.getInstanceClusterName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasPort()) {
    query["Port"] = request.getPort();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AllocateInstancePublicConnection"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AllocateInstancePublicConnectionResponse>();
}

/**
 * @summary Calls the AllocateInstancePublicConnection operation to create a public IP address.
 *
 * @param request AllocateInstancePublicConnectionRequest
 * @return AllocateInstancePublicConnectionResponse
 */
AllocateInstancePublicConnectionResponse Client::allocateInstancePublicConnection(const AllocateInstancePublicConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return allocateInstancePublicConnectionWithOptions(request, runtime);
}

/**
 * @summary Enables the public domain name for a Mem0 instance.
 *
 * @description This operation verifies that no active connections exist before rolling back a task to ensure operational security.
 *
 * @param request AllocateMem0PublicConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AllocateMem0PublicConnectionResponse
 */
AllocateMem0PublicConnectionResponse Client::allocateMem0PublicConnectionWithOptions(const AllocateMem0PublicConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionStringPrefix()) {
    query["ConnectionStringPrefix"] = request.getConnectionStringPrefix();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasPort()) {
    query["Port"] = request.getPort();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AllocateMem0PublicConnection"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AllocateMem0PublicConnectionResponse>();
}

/**
 * @summary Enables the public domain name for a Mem0 instance.
 *
 * @description This operation verifies that no active connections exist before rolling back a task to ensure operational security.
 *
 * @param request AllocateMem0PublicConnectionRequest
 * @return AllocateMem0PublicConnectionResponse
 */
AllocateMem0PublicConnectionResponse Client::allocateMem0PublicConnection(const AllocateMem0PublicConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return allocateMem0PublicConnectionWithOptions(request, runtime);
}

/**
 * @summary Enables a public network connection for PXFS.
 *
 * @description Enables a public network connection for the Agent file service.
 *
 * @param request AllocatePxfsPublicConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AllocatePxfsPublicConnectionResponse
 */
AllocatePxfsPublicConnectionResponse Client::allocatePxfsPublicConnectionWithOptions(const AllocatePxfsPublicConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AllocatePxfsPublicConnection"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AllocatePxfsPublicConnectionResponse>();
}

/**
 * @summary Enables a public network connection for PXFS.
 *
 * @description Enables a public network connection for the Agent file service.
 *
 * @param request AllocatePxfsPublicConnectionRequest
 * @return AllocatePxfsPublicConnectionResponse
 */
AllocatePxfsPublicConnectionResponse Client::allocatePxfsPublicConnection(const AllocatePxfsPublicConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return allocatePxfsPublicConnectionWithOptions(request, runtime);
}

/**
 * @summary Mounts a columnar instance to a specified primary database instance.
 *
 * @param request AttachColumnarInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AttachColumnarInstanceResponse
 */
AttachColumnarInstanceResponse Client::attachColumnarInstanceWithOptions(const AttachColumnarInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AttachColumnarInstance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AttachColumnarInstanceResponse>();
}

/**
 * @summary Mounts a columnar instance to a specified primary database instance.
 *
 * @param request AttachColumnarInstanceRequest
 * @return AttachColumnarInstanceResponse
 */
AttachColumnarInstanceResponse Client::attachColumnarInstance(const AttachColumnarInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return attachColumnarInstanceWithOptions(request, runtime);
}

/**
 * @summary Cancels active O&M event tasks.
 *
 * @param request CancelActiveOperationTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelActiveOperationTasksResponse
 */
CancelActiveOperationTasksResponse Client::cancelActiveOperationTasksWithOptions(const CancelActiveOperationTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelActiveOperationTasks"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelActiveOperationTasksResponse>();
}

/**
 * @summary Cancels active O&M event tasks.
 *
 * @param request CancelActiveOperationTasksRequest
 * @return CancelActiveOperationTasksResponse
 */
CancelActiveOperationTasksResponse Client::cancelActiveOperationTasks(const CancelActiveOperationTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelActiveOperationTasksWithOptions(request, runtime);
}

/**
 * @summary Modifies the resource group of an instance.
 *
 * @description Note: 
 * - The **endpoint** differs from other operations. Use **polardbx.aliyuncs.com** for Chinese regions and Singapore. For other regions, use **polardbx.{region id}.aliyunc.com**.
 * - When testing this API operation, if a service unavailable error is returned, verify that the **endpoint** is correct. You can switch the **service address** to **Dubai** or **India** to change the **endpoint** to **polardbx.aliyuncs.com**.
 *
 * @param request ChangeResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroupWithOptions(const ChangeResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"version" , "2020-02-02"},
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
 * @summary Modifies the resource group of an instance.
 *
 * @description Note: 
 * - The **endpoint** differs from other operations. Use **polardbx.aliyuncs.com** for Chinese regions and Singapore. For other regions, use **polardbx.{region id}.aliyunc.com**.
 * - When testing this API operation, if a service unavailable error is returned, verify that the **endpoint** is correct. You can switch the **service address** to **Dubai** or **India** to change the **endpoint** to **polardbx.aliyuncs.com**.
 *
 * @param request ChangeResourceGroupRequest
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroup(const ChangeResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return changeResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Queries whether a PolarDB-X instance is authorized to use Key Management Service (KMS).
 *
 * @param request CheckCloudResourceAuthorizedRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckCloudResourceAuthorizedResponse
 */
CheckCloudResourceAuthorizedResponse Client::checkCloudResourceAuthorizedWithOptions(const CheckCloudResourceAuthorizedRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleArn()) {
    query["RoleArn"] = request.getRoleArn();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckCloudResourceAuthorized"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckCloudResourceAuthorizedResponse>();
}

/**
 * @summary Queries whether a PolarDB-X instance is authorized to use Key Management Service (KMS).
 *
 * @param request CheckCloudResourceAuthorizedRequest
 * @return CheckCloudResourceAuthorizedResponse
 */
CheckCloudResourceAuthorizedResponse Client::checkCloudResourceAuthorized(const CheckCloudResourceAuthorizedRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkCloudResourceAuthorizedWithOptions(request, runtime);
}

/**
 * @summary Checks the health of the service.
 *
 * @param request CheckHealthRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckHealthResponse
 */
CheckHealthResponse Client::checkHealthWithOptions(const CheckHealthRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "CheckHealth"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckHealthResponse>();
}

/**
 * @summary Checks the health of the service.
 *
 * @param request CheckHealthRequest
 * @return CheckHealthResponse
 */
CheckHealthResponse Client::checkHealth(const CheckHealthRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkHealthWithOptions(request, runtime);
}

/**
 * @summary Checks whether SQL audit logs of a specified database instance have been successfully connected to Simple Log Service (SLS).
 * After the call, the system returns the connection status between the SQL audit feature and SLS for the current instance, the project and Logstore configuration information, and whether synchronization is normal.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data delivery. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request CheckSqlAuditSlsStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckSqlAuditSlsStatusResponse
 */
CheckSqlAuditSlsStatusResponse Client::checkSqlAuditSlsStatusWithOptions(const CheckSqlAuditSlsStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckSqlAuditSlsStatus"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckSqlAuditSlsStatusResponse>();
}

/**
 * @summary Checks whether SQL audit logs of a specified database instance have been successfully connected to Simple Log Service (SLS).
 * After the call, the system returns the connection status between the SQL audit feature and SLS for the current instance, the project and Logstore configuration information, and whether synchronization is normal.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data delivery. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request CheckSqlAuditSlsStatusRequest
 * @return CheckSqlAuditSlsStatusResponse
 */
CheckSqlAuditSlsStatusResponse Client::checkSqlAuditSlsStatus(const CheckSqlAuditSlsStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkSqlAuditSlsStatusWithOptions(request, runtime);
}

/**
 * @summary Closes the database engine migration process for a specified instance. After a user starts a data migration task from another database (such as a self-managed MySQL or ApsaraDB RDS instance) to PolarDB-X, this operation can be called to safely stop the migration process if the migration needs to be terminated or the migration state needs to be cleaned up.
 *
 * @param request CloseEngineMigrationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CloseEngineMigrationResponse
 */
CloseEngineMigrationResponse Client::closeEngineMigrationWithOptions(const CloseEngineMigrationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContinueEnableBinlog()) {
    query["ContinueEnableBinlog"] = request.getContinueEnableBinlog();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CloseEngineMigration"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CloseEngineMigrationResponse>();
}

/**
 * @summary Closes the database engine migration process for a specified instance. After a user starts a data migration task from another database (such as a self-managed MySQL or ApsaraDB RDS instance) to PolarDB-X, this operation can be called to safely stop the migration process if the migration needs to be terminated or the migration state needs to be cleaned up.
 *
 * @param request CloseEngineMigrationRequest
 * @return CloseEngineMigrationResponse
 */
CloseEngineMigrationResponse Client::closeEngineMigration(const CloseEngineMigrationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return closeEngineMigrationWithOptions(request, runtime);
}

/**
 * @summary Confirms that no active connections exist before performing a rollback switchover.
 *
 * @description Confirms that no active connections exist before a rollback task to ensure operation safety.
 *
 * @param request ConfirmNoConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfirmNoConnectionResponse
 */
ConfirmNoConnectionResponse Client::confirmNoConnectionWithOptions(const ConfirmNoConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConfirmNoConnection"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfirmNoConnectionResponse>();
}

/**
 * @summary Confirms that no active connections exist before performing a rollback switchover.
 *
 * @description Confirms that no active connections exist before a rollback task to ensure operation safety.
 *
 * @param request ConfirmNoConnectionRequest
 * @return ConfirmNoConnectionResponse
 */
ConfirmNoConnectionResponse Client::confirmNoConnection(const ConfirmNoConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return confirmNoConnectionWithOptions(request, runtime);
}

/**
 * @summary Creates an account by calling the CreateAccount operation.
 *
 * @param request CreateAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAccountResponse
 */
CreateAccountResponse Client::createAccountWithOptions(const CreateAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountDescription()) {
    query["AccountDescription"] = request.getAccountDescription();
  }

  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountPassword()) {
    query["AccountPassword"] = request.getAccountPassword();
  }

  if (!!request.hasAccountPrivilege()) {
    query["AccountPrivilege"] = request.getAccountPrivilege();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDBName()) {
    query["DBName"] = request.getDBName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityAccountName()) {
    query["SecurityAccountName"] = request.getSecurityAccountName();
  }

  if (!!request.hasSecurityAccountPassword()) {
    query["SecurityAccountPassword"] = request.getSecurityAccountPassword();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAccount"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAccountResponse>();
}

/**
 * @summary Creates an account by calling the CreateAccount operation.
 *
 * @param request CreateAccountRequest
 * @return CreateAccountResponse
 */
CreateAccountResponse Client::createAccount(const CreateAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAccountWithOptions(request, runtime);
}

/**
 * @summary Creates a backup.
 *
 * @param request CreateBackupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateBackupResponse
 */
CreateBackupResponse Client::createBackupWithOptions(const CreateBackupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupType()) {
    query["BackupType"] = request.getBackupType();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateBackup"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateBackupResponse>();
}

/**
 * @summary Creates a backup.
 *
 * @param request CreateBackupRequest
 * @return CreateBackupResponse
 */
CreateBackupResponse Client::createBackup(const CreateBackupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createBackupWithOptions(request, runtime);
}

/**
 * @summary Creates a context service.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateContext0Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateContext0Response
 */
CreateContext0Response Client::createContext0WithOptions(const CreateContext0Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasOpenSearchInstanceName()) {
    query["OpenSearchInstanceName"] = request.getOpenSearchInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateContext0"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateContext0Response>();
}

/**
 * @summary Creates a context service.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateContext0Request
 * @return CreateContext0Response
 */
CreateContext0Response Client::createContext0(const CreateContext0Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createContext0WithOptions(request, runtime);
}

/**
 * @summary Creates a ContextDB-X instance.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateContextDBRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateContextDBResponse
 */
CreateContextDBResponse Client::createContextDBWithOptions(const CreateContextDBRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasOpenSearchInstanceName()) {
    query["OpenSearchInstanceName"] = request.getOpenSearchInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateContextDB"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateContextDBResponse>();
}

/**
 * @summary Creates a ContextDB-X instance.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateContextDBRequest
 * @return CreateContextDBResponse
 */
CreateContextDBResponse Client::createContextDB(const CreateContextDBRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createContextDBWithOptions(request, runtime);
}

/**
 * @summary Creates a custom endpoint for a database instance.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateCustomEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCustomEndpointResponse
 */
CreateCustomEndpointResponse Client::createCustomEndpointWithOptions(const CreateCustomEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNodeAutoEnter()) {
    query["NodeAutoEnter"] = request.getNodeAutoEnter();
  }

  if (!!request.hasNodeIds()) {
    query["NodeIds"] = request.getNodeIds();
  }

  if (!!request.hasNodeRole()) {
    query["NodeRole"] = request.getNodeRole();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCustomEndpoint"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCustomEndpointResponse>();
}

/**
 * @summary Creates a custom endpoint for a database instance.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateCustomEndpointRequest
 * @return CreateCustomEndpointResponse
 */
CreateCustomEndpointResponse Client::createCustomEndpoint(const CreateCustomEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCustomEndpointWithOptions(request, runtime);
}

/**
 * @summary Creates a database.
 *
 * @param request CreateDBRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDBResponse
 */
CreateDBResponse Client::createDBWithOptions(const CreateDBRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountPrivilege()) {
    query["AccountPrivilege"] = request.getAccountPrivilege();
  }

  if (!!request.hasCharset()) {
    query["Charset"] = request.getCharset();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDbDescription()) {
    query["DbDescription"] = request.getDbDescription();
  }

  if (!!request.hasDbName()) {
    query["DbName"] = request.getDbName();
  }

  if (!!request.hasMode()) {
    query["Mode"] = request.getMode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityAccountName()) {
    query["SecurityAccountName"] = request.getSecurityAccountName();
  }

  if (!!request.hasSecurityAccountPassword()) {
    query["SecurityAccountPassword"] = request.getSecurityAccountPassword();
  }

  if (!!request.hasStoragePoolName()) {
    query["StoragePoolName"] = request.getStoragePoolName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDB"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDBResponse>();
}

/**
 * @summary Creates a database.
 *
 * @param request CreateDBRequest
 * @return CreateDBResponse
 */
CreateDBResponse Client::createDB(const CreateDBRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDBWithOptions(request, runtime);
}

/**
 * @summary Creates a PolarDB-X instance.
 *
 * @description ****
 *
 * @param tmpReq CreateDBInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDBInstanceResponse
 */
CreateDBInstanceResponse Client::createDBInstanceWithOptions(const CreateDBInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateDBInstanceShrinkRequest request = CreateDBInstanceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasExtraParams()) {
    request.setExtraParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getExtraParams(), "ExtraParams", "json"));
  }

  if (!!tmpReq.hasServerlessConfiguration()) {
    request.setServerlessConfigurationShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getServerlessConfiguration(), "ServerlessConfiguration", "json"));
  }

  json query = {};
  if (!!request.hasAutoRenew()) {
    query["AutoRenew"] = request.getAutoRenew();
  }

  if (!!request.hasCNNodeCount()) {
    query["CNNodeCount"] = request.getCNNodeCount();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCnClass()) {
    query["CnClass"] = request.getCnClass();
  }

  if (!!request.hasCpuType()) {
    query["CpuType"] = request.getCpuType();
  }

  if (!!request.hasDBNodeClass()) {
    query["DBNodeClass"] = request.getDBNodeClass();
  }

  if (!!request.hasDBNodeCount()) {
    query["DBNodeCount"] = request.getDBNodeCount();
  }

  if (!!request.hasDNNodeCount()) {
    query["DNNodeCount"] = request.getDNNodeCount();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDnClass()) {
    query["DnClass"] = request.getDnClass();
  }

  if (!!request.hasDnStorageSpace()) {
    query["DnStorageSpace"] = request.getDnStorageSpace();
  }

  if (!!request.hasEngineVersion()) {
    query["EngineVersion"] = request.getEngineVersion();
  }

  if (!!request.hasExtraParamsShrink()) {
    query["ExtraParams"] = request.getExtraParamsShrink();
  }

  if (!!request.hasIsColumnarReadDBInstance()) {
    query["IsColumnarReadDBInstance"] = request.getIsColumnarReadDBInstance();
  }

  if (!!request.hasIsReadDBInstance()) {
    query["IsReadDBInstance"] = request.getIsReadDBInstance();
  }

  if (!!request.hasNetworkType()) {
    query["NetworkType"] = request.getNetworkType();
  }

  if (!!request.hasOriginMinorVersion()) {
    query["OriginMinorVersion"] = request.getOriginMinorVersion();
  }

  if (!!request.hasPayType()) {
    query["PayType"] = request.getPayType();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
  }

  if (!!request.hasPrimaryDBInstanceName()) {
    query["PrimaryDBInstanceName"] = request.getPrimaryDBInstanceName();
  }

  if (!!request.hasPrimaryZone()) {
    query["PrimaryZone"] = request.getPrimaryZone();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSecondaryZone()) {
    query["SecondaryZone"] = request.getSecondaryZone();
  }

  if (!!request.hasSeries()) {
    query["Series"] = request.getSeries();
  }

  if (!!request.hasServerlessConfigurationShrink()) {
    query["ServerlessConfiguration"] = request.getServerlessConfigurationShrink();
  }

  if (!!request.hasSpecCategory()) {
    query["SpecCategory"] = request.getSpecCategory();
  }

  if (!!request.hasSpecificationComplete()) {
    query["SpecificationComplete"] = request.getSpecificationComplete();
  }

  if (!!request.hasStorageType()) {
    query["StorageType"] = request.getStorageType();
  }

  if (!!request.hasTertiaryZone()) {
    query["TertiaryZone"] = request.getTertiaryZone();
  }

  if (!!request.hasTopologyType()) {
    query["TopologyType"] = request.getTopologyType();
  }

  if (!!request.hasUsedTime()) {
    query["UsedTime"] = request.getUsedTime();
  }

  if (!!request.hasVPCId()) {
    query["VPCId"] = request.getVPCId();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDBInstance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDBInstanceResponse>();
}

/**
 * @summary Creates a PolarDB-X instance.
 *
 * @description ****
 *
 * @param request CreateDBInstanceRequest
 * @return CreateDBInstanceResponse
 */
CreateDBInstanceResponse Client::createDBInstance(const CreateDBInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDBInstanceWithOptions(request, runtime);
}

/**
 * @summary Creates a data import task to import external data files, such as SQL scripts and CSV files, into a destination database instance.
 *
 * @description The CreateDataImportTask operation creates a data import task. It supports importing SQL or CSV files stored in OSS or ECS, or directly passed files, into a destination database instance. By specifying the instance ID, database name, engine type, data source such as the OSS path, and import type, the system asynchronously or synchronously performs data write operations. This operation is applicable to scenarios such as data migration, initialization, and data backfilling. It returns a task ID for subsequent status query and management.
 *
 * @param request CreateDataImportTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDataImportTaskResponse
 */
CreateDataImportTaskResponse Client::createDataImportTaskWithOptions(const CreateDataImportTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDstDb()) {
    query["DstDb"] = request.getDstDb();
  }

  if (!!request.hasDstPassword()) {
    query["DstPassword"] = request.getDstPassword();
  }

  if (!!request.hasDstResId()) {
    query["DstResId"] = request.getDstResId();
  }

  if (!!request.hasDstUserName()) {
    query["DstUserName"] = request.getDstUserName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  if (!!request.hasSrcDb()) {
    query["SrcDb"] = request.getSrcDb();
  }

  if (!!request.hasSrcPassword()) {
    query["SrcPassword"] = request.getSrcPassword();
  }

  if (!!request.hasSrcResId()) {
    query["SrcResId"] = request.getSrcResId();
  }

  if (!!request.hasSrcUserName()) {
    query["SrcUserName"] = request.getSrcUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDataImportTask"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDataImportTaskResponse>();
}

/**
 * @summary Creates a data import task to import external data files, such as SQL scripts and CSV files, into a destination database instance.
 *
 * @description The CreateDataImportTask operation creates a data import task. It supports importing SQL or CSV files stored in OSS or ECS, or directly passed files, into a destination database instance. By specifying the instance ID, database name, engine type, data source such as the OSS path, and import type, the system asynchronously or synchronously performs data write operations. This operation is applicable to scenarios such as data migration, initialization, and data backfilling. It returns a task ID for subsequent status query and management.
 *
 * @param request CreateDataImportTaskRequest
 * @return CreateDataImportTaskResponse
 */
CreateDataImportTaskResponse Client::createDataImportTask(const CreateDataImportTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDataImportTaskWithOptions(request, runtime);
}

/**
 * @summary Creates an AI gateway consumer for a PolarDB-X instance.
 *
 * @description ****
 *
 * @param request CreateGatewayConsumerForPolarDBXRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGatewayConsumerForPolarDBXResponse
 */
CreateGatewayConsumerForPolarDBXResponse Client::createGatewayConsumerForPolarDBXWithOptions(const CreateGatewayConsumerForPolarDBXRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateGatewayConsumerForPolarDBX"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewayConsumerForPolarDBXResponse>();
}

/**
 * @summary Creates an AI gateway consumer for a PolarDB-X instance.
 *
 * @description ****
 *
 * @param request CreateGatewayConsumerForPolarDBXRequest
 * @return CreateGatewayConsumerForPolarDBXResponse
 */
CreateGatewayConsumerForPolarDBXResponse Client::createGatewayConsumerForPolarDBX(const CreateGatewayConsumerForPolarDBXRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createGatewayConsumerForPolarDBXWithOptions(request, runtime);
}

/**
 * @summary Creates a GDN instance.
 *
 * @param request CreateGdnInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGdnInstanceResponse
 */
CreateGdnInstanceResponse Client::createGdnInstanceWithOptions(const CreateGdnInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasGdnMode()) {
    query["GdnMode"] = request.getGdnMode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRplConflictStrategy()) {
    query["RplConflictStrategy"] = request.getRplConflictStrategy();
  }

  if (!!request.hasRplDmlStrategy()) {
    query["RplDmlStrategy"] = request.getRplDmlStrategy();
  }

  if (!!request.hasRplSyncDdl()) {
    query["RplSyncDdl"] = request.getRplSyncDdl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateGdnInstance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGdnInstanceResponse>();
}

/**
 * @summary Creates a GDN instance.
 *
 * @param request CreateGdnInstanceRequest
 * @return CreateGdnInstanceResponse
 */
CreateGdnInstanceResponse Client::createGdnInstance(const CreateGdnInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createGdnInstanceWithOptions(request, runtime);
}

/**
 * @summary Adds a secondary instance to a global database network (GDN).
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateGdnStandbyMemberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGdnStandbyMemberResponse
 */
CreateGdnStandbyMemberResponse Client::createGdnStandbyMemberWithOptions(const CreateGdnStandbyMemberRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoRenew()) {
    query["AutoRenew"] = request.getAutoRenew();
  }

  if (!!request.hasCNNodeCount()) {
    query["CNNodeCount"] = request.getCNNodeCount();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCloneInstanceName()) {
    query["CloneInstanceName"] = request.getCloneInstanceName();
  }

  if (!!request.hasCnClass()) {
    query["CnClass"] = request.getCnClass();
  }

  if (!!request.hasDNNodeCount()) {
    query["DNNodeCount"] = request.getDNNodeCount();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDnClass()) {
    query["DnClass"] = request.getDnClass();
  }

  if (!!request.hasEngineVersion()) {
    query["EngineVersion"] = request.getEngineVersion();
  }

  if (!!request.hasNetworkType()) {
    query["NetworkType"] = request.getNetworkType();
  }

  if (!!request.hasPayType()) {
    query["PayType"] = request.getPayType();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
  }

  if (!!request.hasPrimaryZone()) {
    query["PrimaryZone"] = request.getPrimaryZone();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSecondaryZone()) {
    query["SecondaryZone"] = request.getSecondaryZone();
  }

  if (!!request.hasSeries()) {
    query["Series"] = request.getSeries();
  }

  if (!!request.hasSourceInstanceRegion()) {
    query["SourceInstanceRegion"] = request.getSourceInstanceRegion();
  }

  if (!!request.hasStorageType()) {
    query["StorageType"] = request.getStorageType();
  }

  if (!!request.hasTertiaryZone()) {
    query["TertiaryZone"] = request.getTertiaryZone();
  }

  if (!!request.hasTopologyType()) {
    query["TopologyType"] = request.getTopologyType();
  }

  if (!!request.hasUsedTime()) {
    query["UsedTime"] = request.getUsedTime();
  }

  if (!!request.hasVPCId()) {
    query["VPCId"] = request.getVPCId();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateGdnStandbyMember"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGdnStandbyMemberResponse>();
}

/**
 * @summary Adds a secondary instance to a global database network (GDN).
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateGdnStandbyMemberRequest
 * @return CreateGdnStandbyMemberResponse
 */
CreateGdnStandbyMemberResponse Client::createGdnStandbyMember(const CreateGdnStandbyMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createGdnStandbyMemberWithOptions(request, runtime);
}

/**
 * @summary Enables the memory engine.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateMem0Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMem0Response
 */
CreateMem0Response Client::createMem0WithOptions(const CreateMem0Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateMem0"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMem0Response>();
}

/**
 * @summary Enables the memory engine.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateMem0Request
 * @return CreateMem0Response
 */
CreateMem0Response Client::createMem0(const CreateMem0Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createMem0WithOptions(request, runtime);
}

/**
 * @summary Creates a PolarDBX Search instance.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateOpenSearchRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOpenSearchResponse
 */
CreateOpenSearchResponse Client::createOpenSearchWithOptions(const CreateOpenSearchRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoRenew()) {
    query["AutoRenew"] = request.getAutoRenew();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDBInstanceDescription()) {
    query["DBInstanceDescription"] = request.getDBInstanceDescription();
  }

  if (!!request.hasDBNodeClass()) {
    query["DBNodeClass"] = request.getDBNodeClass();
  }

  if (!!request.hasEngineVersion()) {
    query["EngineVersion"] = request.getEngineVersion();
  }

  if (!!request.hasInstanceSpec()) {
    query["InstanceSpec"] = request.getInstanceSpec();
  }

  if (!!request.hasNodeCount()) {
    query["NodeCount"] = request.getNodeCount();
  }

  if (!!request.hasPayType()) {
    query["PayType"] = request.getPayType();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasStorageSpace()) {
    query["StorageSpace"] = request.getStorageSpace();
  }

  if (!!request.hasStorageType()) {
    query["StorageType"] = request.getStorageType();
  }

  if (!!request.hasTopologyType()) {
    query["TopologyType"] = request.getTopologyType();
  }

  if (!!request.hasUsedTime()) {
    query["UsedTime"] = request.getUsedTime();
  }

  if (!!request.hasVPCId()) {
    query["VPCId"] = request.getVPCId();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasZone2()) {
    query["Zone2"] = request.getZone2();
  }

  if (!!request.hasZone3()) {
    query["Zone3"] = request.getZone3();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateOpenSearch"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOpenSearchResponse>();
}

/**
 * @summary Creates a PolarDBX Search instance.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateOpenSearchRequest
 * @return CreateOpenSearchResponse
 */
CreateOpenSearchResponse Client::createOpenSearch(const CreateOpenSearchRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createOpenSearchWithOptions(request, runtime);
}

/**
 * @summary Creates a PolarDB-X Search instance account.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateOpenSearchAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOpenSearchAccountResponse
 */
CreateOpenSearchAccountResponse Client::createOpenSearchAccountWithOptions(const CreateOpenSearchAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountPassword()) {
    query["AccountPassword"] = request.getAccountPassword();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateOpenSearchAccount"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOpenSearchAccountResponse>();
}

/**
 * @summary Creates a PolarDB-X Search instance account.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateOpenSearchAccountRequest
 * @return CreateOpenSearchAccountResponse
 */
CreateOpenSearchAccountResponse Client::createOpenSearchAccount(const CreateOpenSearchAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createOpenSearchAccountWithOptions(request, runtime);
}

/**
 * @summary Creates a whitelist group for PolarDB-X Search.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateOpenSearchWhitelistGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOpenSearchWhitelistGroupResponse
 */
CreateOpenSearchWhitelistGroupResponse Client::createOpenSearchWhitelistGroupWithOptions(const CreateOpenSearchWhitelistGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasIPs()) {
    query["IPs"] = request.getIPs();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateOpenSearchWhitelistGroup"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOpenSearchWhitelistGroupResponse>();
}

/**
 * @summary Creates a whitelist group for PolarDB-X Search.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateOpenSearchWhitelistGroupRequest
 * @return CreateOpenSearchWhitelistGroupResponse
 */
CreateOpenSearchWhitelistGroupResponse Client::createOpenSearchWhitelistGroup(const CreateOpenSearchWhitelistGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createOpenSearchWhitelistGroupWithOptions(request, runtime);
}

/**
 * @summary Creates a Supabase instance.
 *
 * @description ****
 *
 * @param request CreatePolardbxSupabaseInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePolardbxSupabaseInstanceResponse
 */
CreatePolardbxSupabaseInstanceResponse Client::createPolardbxSupabaseInstanceWithOptions(const CreatePolardbxSupabaseInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoRenew()) {
    query["AutoRenew"] = request.getAutoRenew();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDashboardPassword()) {
    query["DashboardPassword"] = request.getDashboardPassword();
  }

  if (!!request.hasDbInstanceDescription()) {
    query["DbInstanceDescription"] = request.getDbInstanceDescription();
  }

  if (!!request.hasDbPassword()) {
    query["DbPassword"] = request.getDbPassword();
  }

  if (!!request.hasNodeSpec()) {
    query["NodeSpec"] = request.getNodeSpec();
  }

  if (!!request.hasPayType()) {
    query["PayType"] = request.getPayType();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTenantMode()) {
    query["TenantMode"] = request.getTenantMode();
  }

  if (!!request.hasUsedTime()) {
    query["UsedTime"] = request.getUsedTime();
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
    {"action" , "CreatePolardbxSupabaseInstance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePolardbxSupabaseInstanceResponse>();
}

/**
 * @summary Creates a Supabase instance.
 *
 * @description ****
 *
 * @param request CreatePolardbxSupabaseInstanceRequest
 * @return CreatePolardbxSupabaseInstanceResponse
 */
CreatePolardbxSupabaseInstanceResponse Client::createPolardbxSupabaseInstance(const CreatePolardbxSupabaseInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPolardbxSupabaseInstanceWithOptions(request, runtime);
}

/**
 * @summary Creates an Agent file service instance.
 *
 * @description Creates an Agent file service instance.
 *
 * @param request CreatePxfsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePxfsResponse
 */
CreatePxfsResponse Client::createPxfsWithOptions(const CreatePxfsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClassCode()) {
    query["ClassCode"] = request.getClassCode();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasNodeCount()) {
    query["NodeCount"] = request.getNodeCount();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityIPList()) {
    query["SecurityIPList"] = request.getSecurityIPList();
  }

  if (!!request.hasStorageSize()) {
    query["StorageSize"] = request.getStorageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreatePxfs"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePxfsResponse>();
}

/**
 * @summary Creates an Agent file service instance.
 *
 * @description Creates an Agent file service instance.
 *
 * @param request CreatePxfsRequest
 * @return CreatePxfsResponse
 */
CreatePxfsResponse Client::createPxfs(const CreatePxfsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPxfsWithOptions(request, runtime);
}

/**
 * @summary Issues an access token for the Agent file service.
 *
 * @description Issues an access token for the Agent file service.
 *
 * @param request CreatePxfsAccessTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePxfsAccessTokenResponse
 */
CreatePxfsAccessTokenResponse Client::createPxfsAccessTokenWithOptions(const CreatePxfsAccessTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasIdentityName()) {
    query["IdentityName"] = request.getIdentityName();
  }

  if (!!request.hasLabel()) {
    query["Label"] = request.getLabel();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantId()) {
    query["TenantId"] = request.getTenantId();
  }

  if (!!request.hasTtlSeconds()) {
    query["TtlSeconds"] = request.getTtlSeconds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreatePxfsAccessToken"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePxfsAccessTokenResponse>();
}

/**
 * @summary Issues an access token for the Agent file service.
 *
 * @description Issues an access token for the Agent file service.
 *
 * @param request CreatePxfsAccessTokenRequest
 * @return CreatePxfsAccessTokenResponse
 */
CreatePxfsAccessTokenResponse Client::createPxfsAccessToken(const CreatePxfsAccessTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPxfsAccessTokenWithOptions(request, runtime);
}

/**
 * @summary Creates an Agent file service tenant.
 *
 * @description Creates an Agent file service tenant.
 *
 * @param request CreatePxfsTenantRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePxfsTenantResponse
 */
CreatePxfsTenantResponse Client::createPxfsTenantWithOptions(const CreatePxfsTenantRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasQuotaBytes()) {
    query["QuotaBytes"] = request.getQuotaBytes();
  }

  if (!!request.hasQuotaFiles()) {
    query["QuotaFiles"] = request.getQuotaFiles();
  }

  if (!!request.hasRateLimitRps()) {
    query["RateLimitRps"] = request.getRateLimitRps();
  }

  if (!!request.hasRateLimitWbps()) {
    query["RateLimitWbps"] = request.getRateLimitWbps();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantId()) {
    query["TenantId"] = request.getTenantId();
  }

  if (!!request.hasTenantName()) {
    query["TenantName"] = request.getTenantName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreatePxfsTenant"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePxfsTenantResponse>();
}

/**
 * @summary Creates an Agent file service tenant.
 *
 * @description Creates an Agent file service tenant.
 *
 * @param request CreatePxfsTenantRequest
 * @return CreatePxfsTenantResponse
 */
CreatePxfsTenantResponse Client::createPxfsTenant(const CreatePxfsTenantRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPxfsTenantWithOptions(request, runtime);
}

/**
 * @summary Creates a tenant identity for the Agent file service.
 *
 * @description Creates a tenant identity for the Agent file service.
 *
 * @param request CreatePxfsUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePxfsUserResponse
 */
CreatePxfsUserResponse Client::createPxfsUserWithOptions(const CreatePxfsUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasIdentityName()) {
    query["IdentityName"] = request.getIdentityName();
  }

  if (!!request.hasPosixGid()) {
    query["PosixGid"] = request.getPosixGid();
  }

  if (!!request.hasPosixUid()) {
    query["PosixUid"] = request.getPosixUid();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRole()) {
    query["Role"] = request.getRole();
  }

  if (!!request.hasTenantId()) {
    query["TenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreatePxfsUser"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePxfsUserResponse>();
}

/**
 * @summary Creates a tenant identity for the Agent file service.
 *
 * @description Creates a tenant identity for the Agent file service.
 *
 * @param request CreatePxfsUserRequest
 * @return CreatePxfsUserResponse
 */
CreatePxfsUserResponse Client::createPxfsUser(const CreatePxfsUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPxfsUserWithOptions(request, runtime);
}

/**
 * @summary Creates a PXFuse node.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreatePxfuseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePxfuseResponse
 */
CreatePxfuseResponse Client::createPxfuseWithOptions(const CreatePxfuseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreatePxfuse"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePxfuseResponse>();
}

/**
 * @summary Creates a PXFuse node.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreatePxfuseRequest
 * @return CreatePxfuseResponse
 */
CreatePxfuseResponse Client::createPxfuse(const CreatePxfuseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPxfuseWithOptions(request, runtime);
}

/**
 * @summary Performs a health check on the replication link during data migration.
 *
 * @description Initiates a diagnostic task for the replication link during the data synchronization phase to check for anomalies such as latency, interruption, and data inconsistency.
 *
 * @param request CreateRplInspectionTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRplInspectionTaskResponse
 */
CreateRplInspectionTaskResponse Client::createRplInspectionTaskWithOptions(const CreateRplInspectionTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDstDb()) {
    query["DstDb"] = request.getDstDb();
  }

  if (!!request.hasDstPassword()) {
    query["DstPassword"] = request.getDstPassword();
  }

  if (!!request.hasDstResId()) {
    query["DstResId"] = request.getDstResId();
  }

  if (!!request.hasDstUserName()) {
    query["DstUserName"] = request.getDstUserName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  if (!!request.hasSrcPassword()) {
    query["SrcPassword"] = request.getSrcPassword();
  }

  if (!!request.hasSrcUserName()) {
    query["SrcUserName"] = request.getSrcUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRplInspectionTask"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRplInspectionTaskResponse>();
}

/**
 * @summary Performs a health check on the replication link during data migration.
 *
 * @description Initiates a diagnostic task for the replication link during the data synchronization phase to check for anomalies such as latency, interruption, and data inconsistency.
 *
 * @param request CreateRplInspectionTaskRequest
 * @return CreateRplInspectionTaskResponse
 */
CreateRplInspectionTaskResponse Client::createRplInspectionTask(const CreateRplInspectionTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRplInspectionTaskWithOptions(request, runtime);
}

/**
 * @summary Creates an SQL statement evaluation task. This operation submits SQL statements for static analysis and risk assessment, and outputs execution risks and compatibility issues on the target database instance.
 *
 * @param request CreateSQLEvaluateTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSQLEvaluateTaskResponse
 */
CreateSQLEvaluateTaskResponse Client::createSQLEvaluateTaskWithOptions(const CreateSQLEvaluateTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDstDb()) {
    query["DstDb"] = request.getDstDb();
  }

  if (!!request.hasDstPassword()) {
    query["DstPassword"] = request.getDstPassword();
  }

  if (!!request.hasDstResId()) {
    query["DstResId"] = request.getDstResId();
  }

  if (!!request.hasDstUserName()) {
    query["DstUserName"] = request.getDstUserName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskDesc()) {
    query["SlinkTaskDesc"] = request.getSlinkTaskDesc();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  if (!!request.hasSrcDb()) {
    query["SrcDb"] = request.getSrcDb();
  }

  if (!!request.hasSrcPassword()) {
    query["SrcPassword"] = request.getSrcPassword();
  }

  if (!!request.hasSrcResId()) {
    query["SrcResId"] = request.getSrcResId();
  }

  if (!!request.hasSrcResType()) {
    query["SrcResType"] = request.getSrcResType();
  }

  if (!!request.hasSrcUserName()) {
    query["SrcUserName"] = request.getSrcUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSQLEvaluateTask"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSQLEvaluateTaskResponse>();
}

/**
 * @summary Creates an SQL statement evaluation task. This operation submits SQL statements for static analysis and risk assessment, and outputs execution risks and compatibility issues on the target database instance.
 *
 * @param request CreateSQLEvaluateTaskRequest
 * @return CreateSQLEvaluateTaskResponse
 */
CreateSQLEvaluateTaskResponse Client::createSQLEvaluateTask(const CreateSQLEvaluateTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSQLEvaluateTaskWithOptions(request, runtime);
}

/**
 * @summary Creates a service account.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateServiceAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceAccountResponse
 */
CreateServiceAccountResponse Client::createServiceAccountWithOptions(const CreateServiceAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceAccountType()) {
    query["ServiceAccountType"] = request.getServiceAccountType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateServiceAccount"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceAccountResponse>();
}

/**
 * @summary Creates a service account.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request CreateServiceAccountRequest
 * @return CreateServiceAccountResponse
 */
CreateServiceAccountResponse Client::createServiceAccount(const CreateServiceAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createServiceAccountWithOptions(request, runtime);
}

/**
 * @summary Creates a resource storage pool.
 *
 * @param request CreateStoragePoolRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateStoragePoolResponse
 */
CreateStoragePoolResponse Client::createStoragePoolWithOptions(const CreateStoragePoolRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasStoragePoolDNList()) {
    query["StoragePoolDNList"] = request.getStoragePoolDNList();
  }

  if (!!request.hasStoragePoolName()) {
    query["StoragePoolName"] = request.getStoragePoolName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateStoragePool"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateStoragePoolResponse>();
}

/**
 * @summary Creates a resource storage pool.
 *
 * @param request CreateStoragePoolRequest
 * @return CreateStoragePoolResponse
 */
CreateStoragePoolResponse Client::createStoragePool(const CreateStoragePoolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createStoragePoolWithOptions(request, runtime);
}

/**
 * @summary Creates a database schema import task. This operation imports SQL script files or text content that contains DDL statements into a target database instance and automatically executes structured operations such as creating tables, indexes, views, and stored procedures.
 *
 * @param request CreateStructureImportTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateStructureImportTaskResponse
 */
CreateStructureImportTaskResponse Client::createStructureImportTaskWithOptions(const CreateStructureImportTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  json body = {};
  if (!!request.hasConfig()) {
    body["Config"] = request.getConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateStructureImportTask"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateStructureImportTaskResponse>();
}

/**
 * @summary Creates a database schema import task. This operation imports SQL script files or text content that contains DDL statements into a target database instance and automatically executes structured operations such as creating tables, indexes, views, and stored procedures.
 *
 * @param request CreateStructureImportTaskRequest
 * @return CreateStructureImportTaskResponse
 */
CreateStructureImportTaskResponse Client::createStructureImportTask(const CreateStructureImportTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createStructureImportTaskWithOptions(request, runtime);
}

/**
 * @summary Creates a custom endpoint.
 *
 * @description ****
 *
 * @param request CreateSubCNInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSubCNInstanceResponse
 */
CreateSubCNInstanceResponse Client::createSubCNInstanceWithOptions(const CreateSubCNInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasIsAutoCreate()) {
    query["IsAutoCreate"] = request.getIsAutoCreate();
  }

  if (!!request.hasReadType()) {
    query["ReadType"] = request.getReadType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSubCNInstance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSubCNInstanceResponse>();
}

/**
 * @summary Creates a custom endpoint.
 *
 * @description ****
 *
 * @param request CreateSubCNInstanceRequest
 * @return CreateSubCNInstanceResponse
 */
CreateSubCNInstanceResponse Client::createSubCNInstance(const CreateSubCNInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSubCNInstanceWithOptions(request, runtime);
}

/**
 * @summary Enables the public endpoint for Supabase.
 *
 * @description ****
 *
 * @param request CreateSupabaseNetTypeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSupabaseNetTypeResponse
 */
CreateSupabaseNetTypeResponse Client::createSupabaseNetTypeWithOptions(const CreateSupabaseNetTypeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionString()) {
    query["ConnectionString"] = request.getConnectionString();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSupabaseNetType"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSupabaseNetTypeResponse>();
}

/**
 * @summary Enables the public endpoint for Supabase.
 *
 * @description ****
 *
 * @param request CreateSupabaseNetTypeRequest
 * @return CreateSupabaseNetTypeResponse
 */
CreateSupabaseNetTypeResponse Client::createSupabaseNetType(const CreateSupabaseNetTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSupabaseNetTypeWithOptions(request, runtime);
}

/**
 * @summary Creates a privileged user. Each instance can have only one privileged user.
 *
 * @param request CreateSuperAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSuperAccountResponse
 */
CreateSuperAccountResponse Client::createSuperAccountWithOptions(const CreateSuperAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountDescription()) {
    query["AccountDescription"] = request.getAccountDescription();
  }

  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountPassword()) {
    query["AccountPassword"] = request.getAccountPassword();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSuperAccount"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSuperAccountResponse>();
}

/**
 * @summary Creates a privileged user. Each instance can have only one privileged user.
 *
 * @param request CreateSuperAccountRequest
 * @return CreateSuperAccountResponse
 */
CreateSuperAccountResponse Client::createSuperAccount(const CreateSuperAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSuperAccountWithOptions(request, runtime);
}

/**
 * @summary Creates a conversion task to change a specific status or configuration of an instance.
 *
 * @param request CreateTransformOperationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTransformOperationResponse
 */
CreateTransformOperationResponse Client::createTransformOperationWithOptions(const CreateTransformOperationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasOperation()) {
    query["Operation"] = request.getOperation();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateTransformOperation"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTransformOperationResponse>();
}

/**
 * @summary Creates a conversion task to change a specific status or configuration of an instance.
 *
 * @param request CreateTransformOperationRequest
 * @return CreateTransformOperationResponse
 */
CreateTransformOperationResponse Client::createTransformOperation(const CreateTransformOperationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createTransformOperationWithOptions(request, runtime);
}

/**
 * @summary Calls the DeleteAccount operation to delete an account.
 *
 * @param request DeleteAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAccountResponse
 */
DeleteAccountResponse Client::deleteAccountWithOptions(const DeleteAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityAccountName()) {
    query["SecurityAccountName"] = request.getSecurityAccountName();
  }

  if (!!request.hasSecurityAccountPassword()) {
    query["SecurityAccountPassword"] = request.getSecurityAccountPassword();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAccount"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAccountResponse>();
}

/**
 * @summary Calls the DeleteAccount operation to delete an account.
 *
 * @param request DeleteAccountRequest
 * @return DeleteAccountResponse
 */
DeleteAccountResponse Client::deleteAccount(const DeleteAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAccountWithOptions(request, runtime);
}

/**
 * @summary Deletes the context service.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access to the domain name.
 *
 * @param request DeleteContext0Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteContext0Response
 */
DeleteContext0Response Client::deleteContext0WithOptions(const DeleteContext0Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteContext0"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteContext0Response>();
}

/**
 * @summary Deletes the context service.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access to the domain name.
 *
 * @param request DeleteContext0Request
 * @return DeleteContext0Response
 */
DeleteContext0Response Client::deleteContext0(const DeleteContext0Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteContext0WithOptions(request, runtime);
}

/**
 * @summary Deletes ContextDB-X.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access to the domain name.
 *
 * @param request DeleteContextDBRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteContextDBResponse
 */
DeleteContextDBResponse Client::deleteContextDBWithOptions(const DeleteContextDBRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteContextDB"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteContextDBResponse>();
}

/**
 * @summary Deletes ContextDB-X.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access to the domain name.
 *
 * @param request DeleteContextDBRequest
 * @return DeleteContextDBResponse
 */
DeleteContextDBResponse Client::deleteContextDB(const DeleteContextDBRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteContextDBWithOptions(request, runtime);
}

/**
 * @summary Deletes a custom endpoint domain name.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access through the domain name.
 *
 * @param request DeleteCustomEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCustomEndpointResponse
 */
DeleteCustomEndpointResponse Client::deleteCustomEndpointWithOptions(const DeleteCustomEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCustomEndpointId()) {
    query["CustomEndpointId"] = request.getCustomEndpointId();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCustomEndpoint"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCustomEndpointResponse>();
}

/**
 * @summary Deletes a custom endpoint domain name.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access through the domain name.
 *
 * @param request DeleteCustomEndpointRequest
 * @return DeleteCustomEndpointResponse
 */
DeleteCustomEndpointResponse Client::deleteCustomEndpoint(const DeleteCustomEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCustomEndpointWithOptions(request, runtime);
}

/**
 * @summary Calls the DeleteDB operation to delete a database.
 *
 * @param request DeleteDBRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDBResponse
 */
DeleteDBResponse Client::deleteDBWithOptions(const DeleteDBRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDbName()) {
    query["DbName"] = request.getDbName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDB"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDBResponse>();
}

/**
 * @summary Calls the DeleteDB operation to delete a database.
 *
 * @param request DeleteDBRequest
 * @return DeleteDBResponse
 */
DeleteDBResponse Client::deleteDB(const DeleteDBRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDBWithOptions(request, runtime);
}

/**
 * @summary Deletes an instance.
 *
 * @param request DeleteDBInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDBInstanceResponse
 */
DeleteDBInstanceResponse Client::deleteDBInstanceWithOptions(const DeleteDBInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDBInstance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDBInstanceResponse>();
}

/**
 * @summary Deletes an instance.
 *
 * @param request DeleteDBInstanceRequest
 * @return DeleteDBInstanceResponse
 */
DeleteDBInstanceResponse Client::deleteDBInstance(const DeleteDBInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDBInstanceWithOptions(request, runtime);
}

/**
 * @summary Deletes an assessment import task.
 *
 * @description Deletes a created assessment task and performs subsequent data import operations.
 *
 * @param request DeleteEvaluateAndImportTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEvaluateAndImportTaskResponse
 */
DeleteEvaluateAndImportTaskResponse Client::deleteEvaluateAndImportTaskWithOptions(const DeleteEvaluateAndImportTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEvaluateAndImportTask"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEvaluateAndImportTaskResponse>();
}

/**
 * @summary Deletes an assessment import task.
 *
 * @description Deletes a created assessment task and performs subsequent data import operations.
 *
 * @param request DeleteEvaluateAndImportTaskRequest
 * @return DeleteEvaluateAndImportTaskResponse
 */
DeleteEvaluateAndImportTaskResponse Client::deleteEvaluateAndImportTask(const DeleteEvaluateAndImportTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteEvaluateAndImportTaskWithOptions(request, runtime);
}

/**
 * @summary Deletes a global database network (GDN) instance.
 *
 * @param request DeleteGdnInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGdnInstanceResponse
 */
DeleteGdnInstanceResponse Client::deleteGdnInstanceWithOptions(const DeleteGdnInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGdnInstanceName()) {
    query["GdnInstanceName"] = request.getGdnInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGdnInstance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGdnInstanceResponse>();
}

/**
 * @summary Deletes a global database network (GDN) instance.
 *
 * @param request DeleteGdnInstanceRequest
 * @return DeleteGdnInstanceResponse
 */
DeleteGdnInstanceResponse Client::deleteGdnInstance(const DeleteGdnInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteGdnInstanceWithOptions(request, runtime);
}

/**
 * @summary Disables the memory engine.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access to the domain name.
 *
 * @param request DeleteMem0Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMem0Response
 */
DeleteMem0Response Client::deleteMem0WithOptions(const DeleteMem0Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMem0"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMem0Response>();
}

/**
 * @summary Disables the memory engine.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access to the domain name.
 *
 * @param request DeleteMem0Request
 * @return DeleteMem0Response
 */
DeleteMem0Response Client::deleteMem0(const DeleteMem0Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteMem0WithOptions(request, runtime);
}

/**
 * @summary Releases a PolarDB-X Search instance.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access to the domain name.
 *
 * @param request DeleteOpenSearchRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteOpenSearchResponse
 */
DeleteOpenSearchResponse Client::deleteOpenSearchWithOptions(const DeleteOpenSearchRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteOpenSearch"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteOpenSearchResponse>();
}

/**
 * @summary Releases a PolarDB-X Search instance.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access to the domain name.
 *
 * @param request DeleteOpenSearchRequest
 * @return DeleteOpenSearchResponse
 */
DeleteOpenSearchResponse Client::deleteOpenSearch(const DeleteOpenSearchRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteOpenSearchWithOptions(request, runtime);
}

/**
 * @summary Deletes a PolarDB-X Search instance account.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request DeleteOpenSearchAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteOpenSearchAccountResponse
 */
DeleteOpenSearchAccountResponse Client::deleteOpenSearchAccountWithOptions(const DeleteOpenSearchAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteOpenSearchAccount"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteOpenSearchAccountResponse>();
}

/**
 * @summary Deletes a PolarDB-X Search instance account.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request DeleteOpenSearchAccountRequest
 * @return DeleteOpenSearchAccountResponse
 */
DeleteOpenSearchAccountResponse Client::deleteOpenSearchAccount(const DeleteOpenSearchAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteOpenSearchAccountWithOptions(request, runtime);
}

/**
 * @summary Deletes a PolarDB-X Search whitelist group.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose end time is later than the query start time and whose start time is earlier than the query end time.
 * - If DownloadLink is not NULL, you can use this URL to download the backup file. The URL is valid for two days after it is generated. Download the file before it expires.
 *
 * @param request DeleteOpenSearchWhitelistGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteOpenSearchWhitelistGroupResponse
 */
DeleteOpenSearchWhitelistGroupResponse Client::deleteOpenSearchWhitelistGroupWithOptions(const DeleteOpenSearchWhitelistGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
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
    {"action" , "DeleteOpenSearchWhitelistGroup"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteOpenSearchWhitelistGroupResponse>();
}

/**
 * @summary Deletes a PolarDB-X Search whitelist group.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose end time is later than the query start time and whose start time is earlier than the query end time.
 * - If DownloadLink is not NULL, you can use this URL to download the backup file. The URL is valid for two days after it is generated. Download the file before it expires.
 *
 * @param request DeleteOpenSearchWhitelistGroupRequest
 * @return DeleteOpenSearchWhitelistGroupResponse
 */
DeleteOpenSearchWhitelistGroupResponse Client::deleteOpenSearchWhitelistGroup(const DeleteOpenSearchWhitelistGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteOpenSearchWhitelistGroupWithOptions(request, runtime);
}

/**
 * @summary Deletes a Supabase instance.
 *
 * @description ****
 *
 * @param request DeletePolardbxSupabaseInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePolardbxSupabaseInstanceResponse
 */
DeletePolardbxSupabaseInstanceResponse Client::deletePolardbxSupabaseInstanceWithOptions(const DeletePolardbxSupabaseInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePolardbxSupabaseInstance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePolardbxSupabaseInstanceResponse>();
}

/**
 * @summary Deletes a Supabase instance.
 *
 * @description ****
 *
 * @param request DeletePolardbxSupabaseInstanceRequest
 * @return DeletePolardbxSupabaseInstanceResponse
 */
DeletePolardbxSupabaseInstanceResponse Client::deletePolardbxSupabaseInstance(const DeletePolardbxSupabaseInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deletePolardbxSupabaseInstanceWithOptions(request, runtime);
}

/**
 * @summary Deletes an Agent file service instance.
 *
 * @description Deletes an Agent file service instance.
 *
 * @param request DeletePxfsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePxfsResponse
 */
DeletePxfsResponse Client::deletePxfsWithOptions(const DeletePxfsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePxfs"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePxfsResponse>();
}

/**
 * @summary Deletes an Agent file service instance.
 *
 * @description Deletes an Agent file service instance.
 *
 * @param request DeletePxfsRequest
 * @return DeletePxfsResponse
 */
DeletePxfsResponse Client::deletePxfs(const DeletePxfsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deletePxfsWithOptions(request, runtime);
}

/**
 * @summary Deletes the tenant identity for the Agent file service.
 *
 * @description Deletes the tenant identity for the Agent file service.
 *
 * @param request DeletePxfsUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePxfsUserResponse
 */
DeletePxfsUserResponse Client::deletePxfsUserWithOptions(const DeletePxfsUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasIdentityName()) {
    query["IdentityName"] = request.getIdentityName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantId()) {
    query["TenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePxfsUser"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePxfsUserResponse>();
}

/**
 * @summary Deletes the tenant identity for the Agent file service.
 *
 * @description Deletes the tenant identity for the Agent file service.
 *
 * @param request DeletePxfsUserRequest
 * @return DeletePxfsUserResponse
 */
DeletePxfsUserResponse Client::deletePxfsUser(const DeletePxfsUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deletePxfsUserWithOptions(request, runtime);
}

/**
 * @summary Deletes a PXFuse node.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access to the domain name.
 *
 * @param request DeletePxfuseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePxfuseResponse
 */
DeletePxfuseResponse Client::deletePxfuseWithOptions(const DeletePxfuseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePxfuse"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePxfuseResponse>();
}

/**
 * @summary Deletes a PXFuse node.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access to the domain name.
 *
 * @param request DeletePxfuseRequest
 * @return DeletePxfuseResponse
 */
DeletePxfuseResponse Client::deletePxfuse(const DeletePxfuseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deletePxfuseWithOptions(request, runtime);
}

/**
 * @summary Deletes a service account.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request DeleteServiceAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceAccountResponse
 */
DeleteServiceAccountResponse Client::deleteServiceAccountWithOptions(const DeleteServiceAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceAccountType()) {
    query["ServiceAccountType"] = request.getServiceAccountType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteServiceAccount"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceAccountResponse>();
}

/**
 * @summary Deletes a service account.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request DeleteServiceAccountRequest
 * @return DeleteServiceAccountResponse
 */
DeleteServiceAccountResponse Client::deleteServiceAccount(const DeleteServiceAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteServiceAccountWithOptions(request, runtime);
}

/**
 * @summary Deletes a custom address.
 *
 * @description ****
 *
 * @param request DeleteSubCNInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSubCNInstanceResponse
 */
DeleteSubCNInstanceResponse Client::deleteSubCNInstanceWithOptions(const DeleteSubCNInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasInstanceClusterName()) {
    query["InstanceClusterName"] = request.getInstanceClusterName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSubCNInstance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSubCNInstanceResponse>();
}

/**
 * @summary Deletes a custom address.
 *
 * @description ****
 *
 * @param request DeleteSubCNInstanceRequest
 * @return DeleteSubCNInstanceResponse
 */
DeleteSubCNInstanceResponse Client::deleteSubCNInstance(const DeleteSubCNInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSubCNInstanceWithOptions(request, runtime);
}

/**
 * @summary Releases the public endpoint of a Supabase instance.
 *
 * @description ****
 *
 * @param request DeleteSupabaseNetTypeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSupabaseNetTypeResponse
 */
DeleteSupabaseNetTypeResponse Client::deleteSupabaseNetTypeWithOptions(const DeleteSupabaseNetTypeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSupabaseNetType"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSupabaseNetTypeResponse>();
}

/**
 * @summary Releases the public endpoint of a Supabase instance.
 *
 * @description ****
 *
 * @param request DeleteSupabaseNetTypeRequest
 * @return DeleteSupabaseNetTypeResponse
 */
DeleteSupabaseNetTypeResponse Client::deleteSupabaseNetType(const DeleteSupabaseNetTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSupabaseNetTypeWithOptions(request, runtime);
}

/**
 * @summary Queries the list of accounts.
 *
 * @param request DescribeAccountListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAccountListResponse
 */
DescribeAccountListResponse Client::describeAccountListWithOptions(const DescribeAccountListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountType()) {
    query["AccountType"] = request.getAccountType();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAccountList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAccountListResponse>();
}

/**
 * @summary Queries the list of accounts.
 *
 * @param request DescribeAccountListRequest
 * @return DescribeAccountListResponse
 */
DescribeAccountListResponse Client::describeAccountList(const DescribeAccountListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAccountListWithOptions(request, runtime);
}

/**
 * @summary Queries the O&M window configuration.
 *
 * @param request DescribeActiveOperationMaintainConfRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeActiveOperationMaintainConfResponse
 */
DescribeActiveOperationMaintainConfResponse Client::describeActiveOperationMaintainConfWithOptions(const DescribeActiveOperationMaintainConfRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeActiveOperationMaintainConf"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeActiveOperationMaintainConfResponse>();
}

/**
 * @summary Queries the O&M window configuration.
 *
 * @param request DescribeActiveOperationMaintainConfRequest
 * @return DescribeActiveOperationMaintainConfResponse
 */
DescribeActiveOperationMaintainConfResponse Client::describeActiveOperationMaintainConf(const DescribeActiveOperationMaintainConfRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeActiveOperationMaintainConfWithOptions(request, runtime);
}

/**
 * @summary Retrieves the total number of O&M events.
 *
 * @param request DescribeActiveOperationTaskCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeActiveOperationTaskCountResponse
 */
DescribeActiveOperationTaskCountResponse Client::describeActiveOperationTaskCountWithOptions(const DescribeActiveOperationTaskCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeActiveOperationTaskCount"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeActiveOperationTaskCountResponse>();
}

/**
 * @summary Retrieves the total number of O&M events.
 *
 * @param request DescribeActiveOperationTaskCountRequest
 * @return DescribeActiveOperationTaskCountResponse
 */
DescribeActiveOperationTaskCountResponse Client::describeActiveOperationTaskCount(const DescribeActiveOperationTaskCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeActiveOperationTaskCountWithOptions(request, runtime);
}

/**
 * @summary Queries O&M events.
 *
 * @param request DescribeActiveOperationTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeActiveOperationTasksResponse
 */
DescribeActiveOperationTasksResponse Client::describeActiveOperationTasksWithOptions(const DescribeActiveOperationTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeActiveOperationTasks"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeActiveOperationTasksResponse>();
}

/**
 * @summary Queries O&M events.
 *
 * @param request DescribeActiveOperationTasksRequest
 * @return DescribeActiveOperationTasksResponse
 */
DescribeActiveOperationTasksResponse Client::describeActiveOperationTasks(const DescribeActiveOperationTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeActiveOperationTasksWithOptions(request, runtime);
}

/**
 * @summary Lists cold storage tables.
 *
 * @param request DescribeArchiveTableListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeArchiveTableListResponse
 */
DescribeArchiveTableListResponse Client::describeArchiveTableListWithOptions(const DescribeArchiveTableListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasPageIndex()) {
    query["PageIndex"] = request.getPageIndex();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSchemaName()) {
    query["SchemaName"] = request.getSchemaName();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeArchiveTableList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeArchiveTableListResponse>();
}

/**
 * @summary Lists cold storage tables.
 *
 * @param request DescribeArchiveTableListRequest
 * @return DescribeArchiveTableListResponse
 */
DescribeArchiveTableListResponse Client::describeArchiveTableList(const DescribeArchiveTableListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeArchiveTableListWithOptions(request, runtime);
}

/**
 * @summary Queries the list of zones that support cross-region operations, typically used for multi-region deployment or data replication scenarios.
 *
 * @param request DescribeAvailableCrossRegionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeAvailableCrossRegionsResponse
 */
DescribeAvailableCrossRegionsResponse Client::describeAvailableCrossRegionsWithOptions(const DescribeAvailableCrossRegionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeAvailableCrossRegions"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeAvailableCrossRegionsResponse>();
}

/**
 * @summary Queries the list of zones that support cross-region operations, typically used for multi-region deployment or data replication scenarios.
 *
 * @param request DescribeAvailableCrossRegionsRequest
 * @return DescribeAvailableCrossRegionsResponse
 */
DescribeAvailableCrossRegionsResponse Client::describeAvailableCrossRegions(const DescribeAvailableCrossRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeAvailableCrossRegionsWithOptions(request, runtime);
}

/**
 * @summary Queries the backup settings of an instance.
 *
 * @param request DescribeBackupPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeBackupPolicyResponse
 */
DescribeBackupPolicyResponse Client::describeBackupPolicyWithOptions(const DescribeBackupPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeBackupPolicy"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeBackupPolicyResponse>();
}

/**
 * @summary Queries the backup settings of an instance.
 *
 * @param request DescribeBackupPolicyRequest
 * @return DescribeBackupPolicyResponse
 */
DescribeBackupPolicyResponse Client::describeBackupPolicy(const DescribeBackupPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeBackupPolicyWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a backup set.
 *
 * @param request DescribeBackupSetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeBackupSetResponse
 */
DescribeBackupSetResponse Client::describeBackupSetWithOptions(const DescribeBackupSetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupSetId()) {
    query["BackupSetId"] = request.getBackupSetId();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDestCrossRegion()) {
    query["DestCrossRegion"] = request.getDestCrossRegion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeBackupSet"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeBackupSetResponse>();
}

/**
 * @summary Queries the details of a backup set.
 *
 * @param request DescribeBackupSetRequest
 * @return DescribeBackupSetResponse
 */
DescribeBackupSetResponse Client::describeBackupSet(const DescribeBackupSetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeBackupSetWithOptions(request, runtime);
}

/**
 * @summary Queries the list of backup sets.
 *
 * @param request DescribeBackupSetListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeBackupSetListResponse
 */
DescribeBackupSetListResponse Client::describeBackupSetListWithOptions(const DescribeBackupSetListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeBackupSetList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeBackupSetListResponse>();
}

/**
 * @summary Queries the list of backup sets.
 *
 * @param request DescribeBackupSetListRequest
 * @return DescribeBackupSetListResponse
 */
DescribeBackupSetListResponse Client::describeBackupSetList(const DescribeBackupSetListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeBackupSetListWithOptions(request, runtime);
}

/**
 * @summary Queries binary logs.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose end time is later than the query start time and whose start time is earlier than the query end time.
 * - If DownloadLink is not NULL, you can download the backup file by using this URL. The URL is valid for two days after it is generated. Download the file before it expires.
 *
 * @param request DescribeBinaryLogListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeBinaryLogListResponse
 */
DescribeBinaryLogListResponse Client::describeBinaryLogListWithOptions(const DescribeBinaryLogListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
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

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeBinaryLogList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeBinaryLogListResponse>();
}

/**
 * @summary Queries binary logs.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose end time is later than the query start time and whose start time is earlier than the query end time.
 * - If DownloadLink is not NULL, you can download the backup file by using this URL. The URL is valid for two days after it is generated. Download the file before it expires.
 *
 * @param request DescribeBinaryLogListRequest
 * @return DescribeBinaryLogListResponse
 */
DescribeBinaryLogListResponse Client::describeBinaryLogList(const DescribeBinaryLogListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeBinaryLogListWithOptions(request, runtime);
}

/**
 * @summary Queries the list of instance specifications.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all logs log record end time is after the query start time and log record start time is before the query end time.
 * - When DownloadLink is not NULL, you can download the backup file from this URL. The URL is valid for 2 days after it is generated. Download the file before the expiration time.
 *
 * @param request DescribeCdcClassListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCdcClassListResponse
 */
DescribeCdcClassListResponse Client::describeCdcClassListWithOptions(const DescribeCdcClassListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCdcClassList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCdcClassListResponse>();
}

/**
 * @summary Queries the list of instance specifications.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all logs log record end time is after the query start time and log record start time is before the query end time.
 * - When DownloadLink is not NULL, you can download the backup file from this URL. The URL is valid for 2 days after it is generated. Download the file before the expiration time.
 *
 * @param request DescribeCdcClassListRequest
 * @return DescribeCdcClassListResponse
 */
DescribeCdcClassListResponse Client::describeCdcClassList(const DescribeCdcClassListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCdcClassListWithOptions(request, runtime);
}

/**
 * @summary Queries the CDC information.
 *
 * @param request DescribeCdcInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCdcInfoResponse
 */
DescribeCdcInfoResponse Client::describeCdcInfoWithOptions(const DescribeCdcInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCdcInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCdcInfoResponse>();
}

/**
 * @summary Queries the CDC information.
 *
 * @param request DescribeCdcInfoRequest
 * @return DescribeCdcInfoResponse
 */
DescribeCdcInfoResponse Client::describeCdcInfo(const DescribeCdcInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCdcInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the list of CDC versions.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose end time is later than the query start time and whose start time is earlier than the query end time.
 * - If DownloadLink is not NULL, you can download the backup file by using this URL. The URL is valid for two days after it is generated. Download the file before it expires.
 *
 * @param request DescribeCdcVersionListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCdcVersionListResponse
 */
DescribeCdcVersionListResponse Client::describeCdcVersionListWithOptions(const DescribeCdcVersionListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCdcVersionList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCdcVersionListResponse>();
}

/**
 * @summary Queries the list of CDC versions.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose end time is later than the query start time and whose start time is earlier than the query end time.
 * - If DownloadLink is not NULL, you can download the backup file by using this URL. The URL is valid for two days after it is generated. Download the file before it expires.
 *
 * @param request DescribeCdcVersionListRequest
 * @return DescribeCdcVersionListResponse
 */
DescribeCdcVersionListResponse Client::describeCdcVersionList(const DescribeCdcVersionListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCdcVersionListWithOptions(request, runtime);
}

/**
 * @summary Invokes the DescribeCharacterSet operation to query the character set types supported by the database on the target instance.
 *
 * @param request DescribeCharacterSetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCharacterSetResponse
 */
DescribeCharacterSetResponse Client::describeCharacterSetWithOptions(const DescribeCharacterSetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCharacterSet"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCharacterSetResponse>();
}

/**
 * @summary Invokes the DescribeCharacterSet operation to query the character set types supported by the database on the target instance.
 *
 * @param request DescribeCharacterSetRequest
 * @return DescribeCharacterSetResponse
 */
DescribeCharacterSetResponse Client::describeCharacterSet(const DescribeCharacterSetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCharacterSetWithOptions(request, runtime);
}

/**
 * @summary Queries the basic information of cold storage.
 *
 * @param request DescribeColdDataBasicInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeColdDataBasicInfoResponse
 */
DescribeColdDataBasicInfoResponse Client::describeColdDataBasicInfoWithOptions(const DescribeColdDataBasicInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeColdDataBasicInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeColdDataBasicInfoResponse>();
}

/**
 * @summary Queries the basic information of cold storage.
 *
 * @param request DescribeColdDataBasicInfoRequest
 * @return DescribeColdDataBasicInfoResponse
 */
DescribeColdDataBasicInfoResponse Client::describeColdDataBasicInfo(const DescribeColdDataBasicInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeColdDataBasicInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the column store specifications of an instance.
 *
 * @param request DescribeColumnarClassListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeColumnarClassListResponse
 */
DescribeColumnarClassListResponse Client::describeColumnarClassListWithOptions(const DescribeColumnarClassListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeColumnarClassList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeColumnarClassListResponse>();
}

/**
 * @summary Queries the column store specifications of an instance.
 *
 * @param request DescribeColumnarClassListRequest
 * @return DescribeColumnarClassListResponse
 */
DescribeColumnarClassListResponse Client::describeColumnarClassList(const DescribeColumnarClassListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeColumnarClassListWithOptions(request, runtime);
}

/**
 * @summary Queries column store information.
 *
 * @param request DescribeColumnarInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeColumnarInfoResponse
 */
DescribeColumnarInfoResponse Client::describeColumnarInfoWithOptions(const DescribeColumnarInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeColumnarInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeColumnarInfoResponse>();
}

/**
 * @summary Queries column store information.
 *
 * @param request DescribeColumnarInfoRequest
 * @return DescribeColumnarInfoResponse
 */
DescribeColumnarInfoResponse Client::describeColumnarInfo(const DescribeColumnarInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeColumnarInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the column store version information.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose end time is later than the query start time and whose start time is earlier than the query end time.
 * - If DownloadLink is not NULL, you can download the backup file by using this URL. The URL is valid for 2 days after it is generated. Download the file before it expires.
 *
 * @param request DescribeColumnarVersionListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeColumnarVersionListResponse
 */
DescribeColumnarVersionListResponse Client::describeColumnarVersionListWithOptions(const DescribeColumnarVersionListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeColumnarVersionList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeColumnarVersionListResponse>();
}

/**
 * @summary Queries the column store version information.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose end time is later than the query start time and whose start time is earlier than the query end time.
 * - If DownloadLink is not NULL, you can download the backup file by using this URL. The URL is valid for 2 days after it is generated. Download the file before it expires.
 *
 * @param request DescribeColumnarVersionListRequest
 * @return DescribeColumnarVersionListResponse
 */
DescribeColumnarVersionListResponse Client::describeColumnarVersionList(const DescribeColumnarVersionListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeColumnarVersionListWithOptions(request, runtime);
}

/**
 * @summary Retrieves the property information of a specified component, including the property name and type.
 *
 * @param request DescribeComponentPropetiesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeComponentPropetiesResponse
 */
DescribeComponentPropetiesResponse Client::describeComponentPropetiesWithOptions(const DescribeComponentPropetiesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCommodityCode()) {
    query["CommodityCode"] = request.getCommodityCode();
  }

  if (!!request.hasComponentName()) {
    query["ComponentName"] = request.getComponentName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStorageType()) {
    query["StorageType"] = request.getStorageType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeComponentPropeties"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeComponentPropetiesResponse>();
}

/**
 * @summary Retrieves the property information of a specified component, including the property name and type.
 *
 * @param request DescribeComponentPropetiesRequest
 * @return DescribeComponentPropetiesResponse
 */
DescribeComponentPropetiesResponse Client::describeComponentPropeties(const DescribeComponentPropetiesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeComponentPropetiesWithOptions(request, runtime);
}

/**
 * @summary Queries the management credentials of the context service.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeContext0ConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeContext0ConfigResponse
 */
DescribeContext0ConfigResponse Client::describeContext0ConfigWithOptions(const DescribeContext0ConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeContext0Config"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeContext0ConfigResponse>();
}

/**
 * @summary Queries the management credentials of the context service.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeContext0ConfigRequest
 * @return DescribeContext0ConfigResponse
 */
DescribeContext0ConfigResponse Client::describeContext0Config(const DescribeContext0ConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeContext0ConfigWithOptions(request, runtime);
}

/**
 * @summary Queries the details of context service instances.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data delivery. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeContext0InfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeContext0InfoResponse
 */
DescribeContext0InfoResponse Client::describeContext0InfoWithOptions(const DescribeContext0InfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeContext0Info"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeContext0InfoResponse>();
}

/**
 * @summary Queries the details of context service instances.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data delivery. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeContext0InfoRequest
 * @return DescribeContext0InfoResponse
 */
DescribeContext0InfoResponse Client::describeContext0Info(const DescribeContext0InfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeContext0InfoWithOptions(request, runtime);
}

/**
 * @summary Queries the context service whitelist.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data processing, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeContext0SecurityIpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeContext0SecurityIpsResponse
 */
DescribeContext0SecurityIpsResponse Client::describeContext0SecurityIpsWithOptions(const DescribeContext0SecurityIpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeContext0SecurityIps"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeContext0SecurityIpsResponse>();
}

/**
 * @summary Queries the context service whitelist.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data processing, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeContext0SecurityIpsRequest
 * @return DescribeContext0SecurityIpsResponse
 */
DescribeContext0SecurityIpsResponse Client::describeContext0SecurityIps(const DescribeContext0SecurityIpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeContext0SecurityIpsWithOptions(request, runtime);
}

/**
 * @summary Queries the management credentials of ContextDB-X.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeContextDBConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeContextDBConfigResponse
 */
DescribeContextDBConfigResponse Client::describeContextDBConfigWithOptions(const DescribeContextDBConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeContextDBConfig"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeContextDBConfigResponse>();
}

/**
 * @summary Queries the management credentials of ContextDB-X.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeContextDBConfigRequest
 * @return DescribeContextDBConfigResponse
 */
DescribeContextDBConfigResponse Client::describeContextDBConfig(const DescribeContextDBConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeContextDBConfigWithOptions(request, runtime);
}

/**
 * @summary Queries the information of ContextDB-X instances.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeContextDBInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeContextDBInfoResponse
 */
DescribeContextDBInfoResponse Client::describeContextDBInfoWithOptions(const DescribeContextDBInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeContextDBInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeContextDBInfoResponse>();
}

/**
 * @summary Queries the information of ContextDB-X instances.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeContextDBInfoRequest
 * @return DescribeContextDBInfoResponse
 */
DescribeContextDBInfoResponse Client::describeContextDBInfo(const DescribeContextDBInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeContextDBInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the ContextDB-X whitelist.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data delivery. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeContextDBSecurityIpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeContextDBSecurityIpsResponse
 */
DescribeContextDBSecurityIpsResponse Client::describeContextDBSecurityIpsWithOptions(const DescribeContextDBSecurityIpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeContextDBSecurityIps"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeContextDBSecurityIpsResponse>();
}

/**
 * @summary Queries the ContextDB-X whitelist.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data delivery. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeContextDBSecurityIpsRequest
 * @return DescribeContextDBSecurityIpsResponse
 */
DescribeContextDBSecurityIpsResponse Client::describeContextDBSecurityIps(const DescribeContextDBSecurityIpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeContextDBSecurityIpsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of custom endpoints.
 *
 * @description Retrieves the list of custom endpoints configured by users to facilitate the management and viewing of private connections or VPC endpoint service settings.
 *
 * @param request DescribeCustomEndpointListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCustomEndpointListResponse
 */
DescribeCustomEndpointListResponse Client::describeCustomEndpointListWithOptions(const DescribeCustomEndpointListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCheckDeleteCN()) {
    query["CheckDeleteCN"] = request.getCheckDeleteCN();
  }

  if (!!request.hasCustomEndpointIds()) {
    query["CustomEndpointIds"] = request.getCustomEndpointIds();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCustomEndpointList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCustomEndpointListResponse>();
}

/**
 * @summary Queries the list of custom endpoints.
 *
 * @description Retrieves the list of custom endpoints configured by users to facilitate the management and viewing of private connections or VPC endpoint service settings.
 *
 * @param request DescribeCustomEndpointListRequest
 * @return DescribeCustomEndpointListResponse
 */
DescribeCustomEndpointListResponse Client::describeCustomEndpointList(const DescribeCustomEndpointListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCustomEndpointListWithOptions(request, runtime);
}

/**
 * @summary Queries the attributes of an instance.
 *
 * @description This operation retrieves the list of custom endpoints configured by the user to facilitate the management and viewing of PrivateLink or VPC endpoint service settings.
 *
 * @param request DescribeDBInstanceAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBInstanceAttributeResponse
 */
DescribeDBInstanceAttributeResponse Client::describeDBInstanceAttributeWithOptions(const DescribeDBInstanceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBInstanceAttribute"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBInstanceAttributeResponse>();
}

/**
 * @summary Queries the attributes of an instance.
 *
 * @description This operation retrieves the list of custom endpoints configured by the user to facilitate the management and viewing of PrivateLink or VPC endpoint service settings.
 *
 * @param request DescribeDBInstanceAttributeRequest
 * @return DescribeDBInstanceAttributeResponse
 */
DescribeDBInstanceAttributeResponse Client::describeDBInstanceAttribute(const DescribeDBInstanceAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBInstanceAttributeWithOptions(request, runtime);
}

/**
 * @summary Queries the configuration parameters of an instance.
 *
 * @param request DescribeDBInstanceConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBInstanceConfigResponse
 */
DescribeDBInstanceConfigResponse Client::describeDBInstanceConfigWithOptions(const DescribeDBInstanceConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfigName()) {
    query["ConfigName"] = request.getConfigName();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBInstanceConfig"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBInstanceConfigResponse>();
}

/**
 * @summary Queries the configuration parameters of an instance.
 *
 * @param request DescribeDBInstanceConfigRequest
 * @return DescribeDBInstanceConfigResponse
 */
DescribeDBInstanceConfigResponse Client::describeDBInstanceConfig(const DescribeDBInstanceConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBInstanceConfigWithOptions(request, runtime);
}

/**
 * @summary Queries custom endpoints.
 *
 * @description Retrieves a list of custom endpoints configured by the user to facilitate the management and viewing of private connections or VPC endpoint services.
 *
 * @param request DescribeDBInstanceEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBInstanceEndpointResponse
 */
DescribeDBInstanceEndpointResponse Client::describeDBInstanceEndpointWithOptions(const DescribeDBInstanceEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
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
    {"action" , "DescribeDBInstanceEndpoint"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBInstanceEndpointResponse>();
}

/**
 * @summary Queries custom endpoints.
 *
 * @description Retrieves a list of custom endpoints configured by the user to facilitate the management and viewing of private connections or VPC endpoint services.
 *
 * @param request DescribeDBInstanceEndpointRequest
 * @return DescribeDBInstanceEndpointResponse
 */
DescribeDBInstanceEndpointResponse Client::describeDBInstanceEndpoint(const DescribeDBInstanceEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBInstanceEndpointWithOptions(request, runtime);
}

/**
 * @summary Queries the high availability (HA) information of an instance.
 *
 * @param request DescribeDBInstanceHARequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBInstanceHAResponse
 */
DescribeDBInstanceHAResponse Client::describeDBInstanceHAWithOptions(const DescribeDBInstanceHARequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBInstanceHA"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBInstanceHAResponse>();
}

/**
 * @summary Queries the high availability (HA) information of an instance.
 *
 * @param request DescribeDBInstanceHARequest
 * @return DescribeDBInstanceHAResponse
 */
DescribeDBInstanceHAResponse Client::describeDBInstanceHA(const DescribeDBInstanceHARequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBInstanceHAWithOptions(request, runtime);
}

/**
 * @summary Retrieves SSL information.
 *
 * @param request DescribeDBInstanceSSLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBInstanceSSLResponse
 */
DescribeDBInstanceSSLResponse Client::describeDBInstanceSSLWithOptions(const DescribeDBInstanceSSLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBInstanceSSL"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBInstanceSSLResponse>();
}

/**
 * @summary Retrieves SSL information.
 *
 * @param request DescribeDBInstanceSSLRequest
 * @return DescribeDBInstanceSSLResponse
 */
DescribeDBInstanceSSLResponse Client::describeDBInstanceSSL(const DescribeDBInstanceSSLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBInstanceSSLWithOptions(request, runtime);
}

/**
 * @summary Retrieves the TDE details of an instance.
 *
 * @param request DescribeDBInstanceTDERequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBInstanceTDEResponse
 */
DescribeDBInstanceTDEResponse Client::describeDBInstanceTDEWithOptions(const DescribeDBInstanceTDERequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBInstanceTDE"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBInstanceTDEResponse>();
}

/**
 * @summary Retrieves the TDE details of an instance.
 *
 * @param request DescribeDBInstanceTDERequest
 * @return DescribeDBInstanceTDEResponse
 */
DescribeDBInstanceTDEResponse Client::describeDBInstanceTDE(const DescribeDBInstanceTDERequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBInstanceTDEWithOptions(request, runtime);
}

/**
 * @summary Queries the topology information of an instance.
 *
 * @param request DescribeDBInstanceTopologyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBInstanceTopologyResponse
 */
DescribeDBInstanceTopologyResponse Client::describeDBInstanceTopologyWithOptions(const DescribeDBInstanceTopologyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasMinuteSimple()) {
    query["MinuteSimple"] = request.getMinuteSimple();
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
    {"action" , "DescribeDBInstanceTopology"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBInstanceTopologyResponse>();
}

/**
 * @summary Queries the topology information of an instance.
 *
 * @param request DescribeDBInstanceTopologyRequest
 * @return DescribeDBInstanceTopologyResponse
 */
DescribeDBInstanceTopologyResponse Client::describeDBInstanceTopology(const DescribeDBInstanceTopologyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBInstanceTopologyWithOptions(request, runtime);
}

/**
 * @summary Queries the basic information of an instance based on its endpoint.
 *
 * @param request DescribeDBInstanceViaEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBInstanceViaEndpointResponse
 */
DescribeDBInstanceViaEndpointResponse Client::describeDBInstanceViaEndpointWithOptions(const DescribeDBInstanceViaEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndpoint()) {
    query["Endpoint"] = request.getEndpoint();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBInstanceViaEndpoint"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBInstanceViaEndpointResponse>();
}

/**
 * @summary Queries the basic information of an instance based on its endpoint.
 *
 * @param request DescribeDBInstanceViaEndpointRequest
 * @return DescribeDBInstanceViaEndpointResponse
 */
DescribeDBInstanceViaEndpointResponse Client::describeDBInstanceViaEndpoint(const DescribeDBInstanceViaEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBInstanceViaEndpointWithOptions(request, runtime);
}

/**
 * @summary Queries a list of instances.
 *
 * @param request DescribeDBInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBInstancesResponse
 */
DescribeDBInstancesResponse Client::describeDBInstancesWithOptions(const DescribeDBInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDbVersion()) {
    query["DbVersion"] = request.getDbVersion();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMustHasCdc()) {
    query["MustHasCdc"] = request.getMustHasCdc();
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

  if (!!request.hasSeries()) {
    query["Series"] = request.getSeries();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDBInstances"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBInstancesResponse>();
}

/**
 * @summary Queries a list of instances.
 *
 * @param request DescribeDBInstancesRequest
 * @return DescribeDBInstancesResponse
 */
DescribeDBInstancesResponse Client::describeDBInstances(const DescribeDBInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBInstancesWithOptions(request, runtime);
}

/**
 * @summary Queries the performance data of an instance.
 *
 * @description Note: 
 * - The **endpoint** for this operation is different from other operations. Use **polardbx.aliyuncs.com** for the Chinese mainland and Singapore regions, and use **polardbx.{region id}.aliyunc.com** for other regions.
 * - If a "service unavailable" error occurs when debugging this API operation, check whether the **endpoint** is correct. You can switch the **service address** to **Dubai** or **India** to change the **endpoint** to **polardbx.aliyuncs.com**.
 *
 * @param request DescribeDBNodePerformanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDBNodePerformanceResponse
 */
DescribeDBNodePerformanceResponse Client::describeDBNodePerformanceWithOptions(const DescribeDBNodePerformanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCharacterType()) {
    query["CharacterType"] = request.getCharacterType();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDBNodeIds()) {
    query["DBNodeIds"] = request.getDBNodeIds();
  }

  if (!!request.hasDBNodeRole()) {
    query["DBNodeRole"] = request.getDBNodeRole();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasKey()) {
    query["Key"] = request.getKey();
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
    {"action" , "DescribeDBNodePerformance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDBNodePerformanceResponse>();
}

/**
 * @summary Queries the performance data of an instance.
 *
 * @description Note: 
 * - The **endpoint** for this operation is different from other operations. Use **polardbx.aliyuncs.com** for the Chinese mainland and Singapore regions, and use **polardbx.{region id}.aliyunc.com** for other regions.
 * - If a "service unavailable" error occurs when debugging this API operation, check whether the **endpoint** is correct. You can switch the **service address** to **Dubai** or **India** to change the **endpoint** to **polardbx.aliyuncs.com**.
 *
 * @param request DescribeDBNodePerformanceRequest
 * @return DescribeDBNodePerformanceResponse
 */
DescribeDBNodePerformanceResponse Client::describeDBNodePerformance(const DescribeDBNodePerformanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDBNodePerformanceWithOptions(request, runtime);
}

/**
 * @summary Queries the execution details of a data import task.
 *
 * @param request DescribeDataImportTaskInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDataImportTaskInfoResponse
 */
DescribeDataImportTaskInfoResponse Client::describeDataImportTaskInfoWithOptions(const DescribeDataImportTaskInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFailPageNumber()) {
    query["FailPageNumber"] = request.getFailPageNumber();
  }

  if (!!request.hasFailPageSize()) {
    query["FailPageSize"] = request.getFailPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  if (!!request.hasSuccessPageNumber()) {
    query["SuccessPageNumber"] = request.getSuccessPageNumber();
  }

  if (!!request.hasSuccessPageSize()) {
    query["SuccessPageSize"] = request.getSuccessPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDataImportTaskInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDataImportTaskInfoResponse>();
}

/**
 * @summary Queries the execution details of a data import task.
 *
 * @param request DescribeDataImportTaskInfoRequest
 * @return DescribeDataImportTaskInfoResponse
 */
DescribeDataImportTaskInfoResponse Client::describeDataImportTaskInfo(const DescribeDataImportTaskInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDataImportTaskInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the list of databases by calling the DescribeDbList operation.
 *
 * @param request DescribeDbListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDbListResponse
 */
DescribeDbListResponse Client::describeDbListWithOptions(const DescribeDbListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDBName()) {
    query["DBName"] = request.getDBName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDbList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDbListResponse>();
}

/**
 * @summary Queries the list of databases by calling the DescribeDbList operation.
 *
 * @param request DescribeDbListRequest
 * @return DescribeDbListResponse
 */
DescribeDbListResponse Client::describeDbList(const DescribeDbListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDbListWithOptions(request, runtime);
}

/**
 * @summary Queries the list of database tables by calling the DescribeDistributeTableList operation.
 *
 * @param request DescribeDistributeTableListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDistributeTableListResponse
 */
DescribeDistributeTableListResponse Client::describeDistributeTableListWithOptions(const DescribeDistributeTableListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDbName()) {
    query["DbName"] = request.getDbName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDistributeTableList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDistributeTableListResponse>();
}

/**
 * @summary Queries the list of database tables by calling the DescribeDistributeTableList operation.
 *
 * @param request DescribeDistributeTableListRequest
 * @return DescribeDistributeTableListResponse
 */
DescribeDistributeTableListResponse Client::describeDistributeTableList(const DescribeDistributeTableListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDistributeTableListWithOptions(request, runtime);
}

/**
 * @summary Queries the currently enabled cross-zone configurations.
 *
 * @param request DescribeEnabledCrossRegionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEnabledCrossRegionsResponse
 */
DescribeEnabledCrossRegionsResponse Client::describeEnabledCrossRegionsWithOptions(const DescribeEnabledCrossRegionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeEnabledCrossRegions"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEnabledCrossRegionsResponse>();
}

/**
 * @summary Queries the currently enabled cross-zone configurations.
 *
 * @param request DescribeEnabledCrossRegionsRequest
 * @return DescribeEnabledCrossRegionsResponse
 */
DescribeEnabledCrossRegionsResponse Client::describeEnabledCrossRegions(const DescribeEnabledCrossRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEnabledCrossRegionsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of PolarDB-X assessment import tasks.
 *
 * @param request DescribeEvaluateAndImportTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEvaluateAndImportTaskResponse
 */
DescribeEvaluateAndImportTaskResponse Client::describeEvaluateAndImportTaskWithOptions(const DescribeEvaluateAndImportTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeEvaluateAndImportTask"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEvaluateAndImportTaskResponse>();
}

/**
 * @summary Queries the list of PolarDB-X assessment import tasks.
 *
 * @param request DescribeEvaluateAndImportTaskRequest
 * @return DescribeEvaluateAndImportTaskResponse
 */
DescribeEvaluateAndImportTaskResponse Client::describeEvaluateAndImportTask(const DescribeEvaluateAndImportTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEvaluateAndImportTaskWithOptions(request, runtime);
}

/**
 * @summary Queries the list of PolarDB-X assessment import tasks.
 *
 * @description The CreateDataImportTask operation creates a data import task. It supports importing SQL or CSV files stored in OSS, on ECS instances, or directly passed in the request into a target database instance. By specifying the instance ID, database name, engine type, data source (such as the OSS path), and import type, the system asynchronously or synchronously writes data. This operation is suitable for scenarios such as data migration, initialization, and data backfilling. It returns a task ID for subsequent status query and management.
 *
 * @param request DescribeEvaluateAndImportTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEvaluateAndImportTasksResponse
 */
DescribeEvaluateAndImportTasksResponse Client::describeEvaluateAndImportTasksWithOptions(const DescribeEvaluateAndImportTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"action" , "DescribeEvaluateAndImportTasks"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEvaluateAndImportTasksResponse>();
}

/**
 * @summary Queries the list of PolarDB-X assessment import tasks.
 *
 * @description The CreateDataImportTask operation creates a data import task. It supports importing SQL or CSV files stored in OSS, on ECS instances, or directly passed in the request into a target database instance. By specifying the instance ID, database name, engine type, data source (such as the OSS path), and import type, the system asynchronously or synchronously writes data. This operation is suitable for scenarios such as data migration, initialization, and data backfilling. It returns a task ID for subsequent status query and management.
 *
 * @param request DescribeEvaluateAndImportTasksRequest
 * @return DescribeEvaluateAndImportTasksResponse
 */
DescribeEvaluateAndImportTasksResponse Client::describeEvaluateAndImportTasks(const DescribeEvaluateAndImportTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEvaluateAndImportTasksWithOptions(request, runtime);
}

/**
 * @summary Retrieves historical events.
 *
 * @param request DescribeEventsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeEventsResponse
 */
DescribeEventsResponse Client::describeEventsWithOptions(const DescribeEventsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeEvents"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeEventsResponse>();
}

/**
 * @summary Retrieves historical events.
 *
 * @param request DescribeEventsRequest
 * @return DescribeEventsResponse
 */
DescribeEventsResponse Client::describeEvents(const DescribeEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeEventsWithOptions(request, runtime);
}

/**
 * @summary Queries a list of global database network (GDN) instances.
 *
 * @param request DescribeGdnInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeGdnInstancesResponse
 */
DescribeGdnInstancesResponse Client::describeGdnInstancesWithOptions(const DescribeGdnInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFilterType()) {
    query["FilterType"] = request.getFilterType();
  }

  if (!!request.hasFilterValue()) {
    query["FilterValue"] = request.getFilterValue();
  }

  if (!!request.hasGDNId()) {
    query["GDNId"] = request.getGDNId();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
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
    {"action" , "DescribeGdnInstances"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeGdnInstancesResponse>();
}

/**
 * @summary Queries a list of global database network (GDN) instances.
 *
 * @param request DescribeGdnInstancesRequest
 * @return DescribeGdnInstancesResponse
 */
DescribeGdnInstancesResponse Client::describeGdnInstances(const DescribeGdnInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeGdnInstancesWithOptions(request, runtime);
}

/**
 * @summary Queries the memory engine information.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data processing, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeMem0InfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeMem0InfoResponse
 */
DescribeMem0InfoResponse Client::describeMem0InfoWithOptions(const DescribeMem0InfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeMem0Info"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeMem0InfoResponse>();
}

/**
 * @summary Queries the memory engine information.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data processing, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeMem0InfoRequest
 * @return DescribeMem0InfoResponse
 */
DescribeMem0InfoResponse Client::describeMem0Info(const DescribeMem0InfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeMem0InfoWithOptions(request, runtime);
}

/**
 * @summary Queries the whitelist of a memory engine.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Log Service charges fees for storage space, read traffic, number of requests, data processing, and data shipping. For more information about the SQL audit feature, see [Enable SQL Audit and Analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeMem0SecurityIpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeMem0SecurityIpsResponse
 */
DescribeMem0SecurityIpsResponse Client::describeMem0SecurityIpsWithOptions(const DescribeMem0SecurityIpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeMem0SecurityIps"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeMem0SecurityIpsResponse>();
}

/**
 * @summary Queries the whitelist of a memory engine.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Log Service charges fees for storage space, read traffic, number of requests, data processing, and data shipping. For more information about the SQL audit feature, see [Enable SQL Audit and Analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeMem0SecurityIpsRequest
 * @return DescribeMem0SecurityIpsResponse
 */
DescribeMem0SecurityIpsResponse Client::describeMem0SecurityIps(const DescribeMem0SecurityIpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeMem0SecurityIpsWithOptions(request, runtime);
}

/**
 * @summary Exposes instance topology information and download links for commercial backup sets to support offline restoration of cloud instances.
 *
 * @param request DescribeOpenBackupSetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOpenBackupSetResponse
 */
DescribeOpenBackupSetResponse Client::describeOpenBackupSetWithOptions(const DescribeOpenBackupSetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRestoreTime()) {
    query["RestoreTime"] = request.getRestoreTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOpenBackupSet"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOpenBackupSetResponse>();
}

/**
 * @summary Exposes instance topology information and download links for commercial backup sets to support offline restoration of cloud instances.
 *
 * @param request DescribeOpenBackupSetRequest
 * @return DescribeOpenBackupSetResponse
 */
DescribeOpenBackupSetResponse Client::describeOpenBackupSet(const DescribeOpenBackupSetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOpenBackupSetWithOptions(request, runtime);
}

/**
 * @summary Queries the account information of PolarDBX Search.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request DescribeOpenSearchAccountInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOpenSearchAccountInfoResponse
 */
DescribeOpenSearchAccountInfoResponse Client::describeOpenSearchAccountInfoWithOptions(const DescribeOpenSearchAccountInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOpenSearchAccountInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOpenSearchAccountInfoResponse>();
}

/**
 * @summary Queries the account information of PolarDBX Search.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request DescribeOpenSearchAccountInfoRequest
 * @return DescribeOpenSearchAccountInfoResponse
 */
DescribeOpenSearchAccountInfoResponse Client::describeOpenSearchAccountInfo(const DescribeOpenSearchAccountInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOpenSearchAccountInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the connection information of PolarDB-X Search, including internal, public, and dashboard endpoints and protocols.
 *
 * @description During the data synchronization phase, initiates a diagnostic task for the replication task to check for anomalies such as latency, interruptions, and data inconsistency.
 *
 * @param request DescribeOpenSearchConnectionInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOpenSearchConnectionInfoResponse
 */
DescribeOpenSearchConnectionInfoResponse Client::describeOpenSearchConnectionInfoWithOptions(const DescribeOpenSearchConnectionInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOpenSearchConnectionInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOpenSearchConnectionInfoResponse>();
}

/**
 * @summary Queries the connection information of PolarDB-X Search, including internal, public, and dashboard endpoints and protocols.
 *
 * @description During the data synchronization phase, initiates a diagnostic task for the replication task to check for anomalies such as latency, interruptions, and data inconsistency.
 *
 * @param request DescribeOpenSearchConnectionInfoRequest
 * @return DescribeOpenSearchConnectionInfoResponse
 */
DescribeOpenSearchConnectionInfoResponse Client::describeOpenSearchConnectionInfo(const DescribeOpenSearchConnectionInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOpenSearchConnectionInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the details of PolarDB-X Search instances.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeOpenSearchInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOpenSearchInfoResponse
 */
DescribeOpenSearchInfoResponse Client::describeOpenSearchInfoWithOptions(const DescribeOpenSearchInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOpenSearchInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOpenSearchInfoResponse>();
}

/**
 * @summary Queries the details of PolarDB-X Search instances.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeOpenSearchInfoRequest
 * @return DescribeOpenSearchInfoResponse
 */
DescribeOpenSearchInfoResponse Client::describeOpenSearchInfo(const DescribeOpenSearchInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOpenSearchInfoWithOptions(request, runtime);
}

/**
 * @summary Queries PolarDB-X Search instances.
 *
 * @description Retrieves a list of custom endpoints configured by the user to facilitate the management and viewing of private connection or VPC endpoint service settings.
 *
 * @param request DescribeOpenSearchInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOpenSearchInstancesResponse
 */
DescribeOpenSearchInstancesResponse Client::describeOpenSearchInstancesWithOptions(const DescribeOpenSearchInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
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
    {"action" , "DescribeOpenSearchInstances"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOpenSearchInstancesResponse>();
}

/**
 * @summary Queries PolarDB-X Search instances.
 *
 * @description Retrieves a list of custom endpoints configured by the user to facilitate the management and viewing of private connection or VPC endpoint service settings.
 *
 * @param request DescribeOpenSearchInstancesRequest
 * @return DescribeOpenSearchInstancesResponse
 */
DescribeOpenSearchInstancesResponse Client::describeOpenSearchInstances(const DescribeOpenSearchInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOpenSearchInstancesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of PolarDB-X Search nodes.
 *
 * @description This operation retrieves the list of virtual private clouds (VPCs) available under your account for instances, allowing you to select an appropriate network environment when creating or managing database instances.
 *
 * @param request DescribeOpenSearchNodesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOpenSearchNodesResponse
 */
DescribeOpenSearchNodesResponse Client::describeOpenSearchNodesWithOptions(const DescribeOpenSearchNodesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOpenSearchNodes"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOpenSearchNodesResponse>();
}

/**
 * @summary Queries the list of PolarDB-X Search nodes.
 *
 * @description This operation retrieves the list of virtual private clouds (VPCs) available under your account for instances, allowing you to select an appropriate network environment when creating or managing database instances.
 *
 * @param request DescribeOpenSearchNodesRequest
 * @return DescribeOpenSearchNodesResponse
 */
DescribeOpenSearchNodesResponse Client::describeOpenSearchNodes(const DescribeOpenSearchNodesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOpenSearchNodesWithOptions(request, runtime);
}

/**
 * @summary Queries the resource usage of a PolarDB-X Search cluster.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request DescribeOpenSearchResourceUsageRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOpenSearchResourceUsageResponse
 */
DescribeOpenSearchResourceUsageResponse Client::describeOpenSearchResourceUsageWithOptions(const DescribeOpenSearchResourceUsageRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOpenSearchResourceUsage"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOpenSearchResourceUsageResponse>();
}

/**
 * @summary Queries the resource usage of a PolarDB-X Search cluster.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request DescribeOpenSearchResourceUsageRequest
 * @return DescribeOpenSearchResourceUsageResponse
 */
DescribeOpenSearchResourceUsageResponse Client::describeOpenSearchResourceUsage(const DescribeOpenSearchResourceUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOpenSearchResourceUsageWithOptions(request, runtime);
}

/**
 * @summary Queries the node topology of a PolarDB-X Search cluster.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose end time is later than the query start time and whose start time is earlier than the query end time.
 * - If DownloadLink is not NULL, you can use this URL to download the backup file. The URL is valid for two days after it is generated. Download the file before it expires.
 *
 * @param request DescribeOpenSearchTopologyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOpenSearchTopologyResponse
 */
DescribeOpenSearchTopologyResponse Client::describeOpenSearchTopologyWithOptions(const DescribeOpenSearchTopologyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOpenSearchTopology"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOpenSearchTopologyResponse>();
}

/**
 * @summary Queries the node topology of a PolarDB-X Search cluster.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose end time is later than the query start time and whose start time is earlier than the query end time.
 * - If DownloadLink is not NULL, you can use this URL to download the backup file. The URL is valid for two days after it is generated. Download the file before it expires.
 *
 * @param request DescribeOpenSearchTopologyRequest
 * @return DescribeOpenSearchTopologyResponse
 */
DescribeOpenSearchTopologyResponse Client::describeOpenSearchTopology(const DescribeOpenSearchTopologyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOpenSearchTopologyWithOptions(request, runtime);
}

/**
 * @summary Queries the PolarDB-X Search whitelists. You can filter the whitelists by network type.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose end time is later than the query start time and whose start time is earlier than the query end time.
 * - If DownloadLink is not NULL, you can download the backup file by using this URL. The URL is valid for two days after it is generated. Download the file before it expires.
 *
 * @param request DescribeOpenSearchWhitelistsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOpenSearchWhitelistsResponse
 */
DescribeOpenSearchWhitelistsResponse Client::describeOpenSearchWhitelistsWithOptions(const DescribeOpenSearchWhitelistsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeOpenSearchWhitelists"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOpenSearchWhitelistsResponse>();
}

/**
 * @summary Queries the PolarDB-X Search whitelists. You can filter the whitelists by network type.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose end time is later than the query start time and whose start time is earlier than the query end time.
 * - If DownloadLink is not NULL, you can download the backup file by using this URL. The URL is valid for two days after it is generated. Download the file before it expires.
 *
 * @param request DescribeOpenSearchWhitelistsRequest
 * @return DescribeOpenSearchWhitelistsResponse
 */
DescribeOpenSearchWhitelistsResponse Client::describeOpenSearchWhitelists(const DescribeOpenSearchWhitelistsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOpenSearchWhitelistsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of database parameter groups created by users or supported by the system, including the basic information, associated engine types, and modification time of each parameter group.
 *
 * @param request DescribeParameterGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeParameterGroupsResponse
 */
DescribeParameterGroupsResponse Client::describeParameterGroupsWithOptions(const DescribeParameterGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeParameterGroups"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeParameterGroupsResponse>();
}

/**
 * @summary Queries the list of database parameter groups created by users or supported by the system, including the basic information, associated engine types, and modification time of each parameter group.
 *
 * @param request DescribeParameterGroupsRequest
 * @return DescribeParameterGroupsResponse
 */
DescribeParameterGroupsResponse Client::describeParameterGroups(const DescribeParameterGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeParameterGroupsWithOptions(request, runtime);
}

/**
 * @summary Queries the parameter templates of an instance.
 *
 * @param request DescribeParameterTemplatesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeParameterTemplatesResponse
 */
DescribeParameterTemplatesResponse Client::describeParameterTemplatesWithOptions(const DescribeParameterTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceId()) {
    query["DBInstanceId"] = request.getDBInstanceId();
  }

  if (!!request.hasEngineVersion()) {
    query["EngineVersion"] = request.getEngineVersion();
  }

  if (!!request.hasParamLevel()) {
    query["ParamLevel"] = request.getParamLevel();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeParameterTemplates"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeParameterTemplatesResponse>();
}

/**
 * @summary Queries the parameter templates of an instance.
 *
 * @param request DescribeParameterTemplatesRequest
 * @return DescribeParameterTemplatesResponse
 */
DescribeParameterTemplatesResponse Client::describeParameterTemplates(const DescribeParameterTemplatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeParameterTemplatesWithOptions(request, runtime);
}

/**
 * @summary Queries the parameters of an instance.
 *
 * @param request DescribeParametersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeParametersResponse
 */
DescribeParametersResponse Client::describeParametersWithOptions(const DescribeParametersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceId()) {
    query["DBInstanceId"] = request.getDBInstanceId();
  }

  if (!!request.hasParamLevel()) {
    query["ParamLevel"] = request.getParamLevel();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeParameters"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeParametersResponse>();
}

/**
 * @summary Queries the parameters of an instance.
 *
 * @param request DescribeParametersRequest
 * @return DescribeParametersResponse
 */
DescribeParametersResponse Client::describeParameters(const DescribeParametersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeParametersWithOptions(request, runtime);
}

/**
 * @summary Queries the details of all data nodes in a PolarDB-X instance, including node status, storage usage, and network addresses, to facilitate operations management and monitoring.
 *
 * @param request DescribePolarxDataNodesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePolarxDataNodesResponse
 */
DescribePolarxDataNodesResponse Client::describePolarxDataNodesWithOptions(const DescribePolarxDataNodesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNodeType()) {
    query["NodeType"] = request.getNodeType();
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

  if (!!request.hasSearchKey()) {
    query["SearchKey"] = request.getSearchKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePolarxDataNodes"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePolarxDataNodesResponse>();
}

/**
 * @summary Queries the details of all data nodes in a PolarDB-X instance, including node status, storage usage, and network addresses, to facilitate operations management and monitoring.
 *
 * @param request DescribePolarxDataNodesRequest
 * @return DescribePolarxDataNodesResponse
 */
DescribePolarxDataNodesResponse Client::describePolarxDataNodes(const DescribePolarxDataNodesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePolarxDataNodesWithOptions(request, runtime);
}

/**
 * @summary Queries the access token for the agent file service.
 *
 * @description Queries the access token for the agent file service.
 *
 * @param request DescribePxfsAccessTokensRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePxfsAccessTokensResponse
 */
DescribePxfsAccessTokensResponse Client::describePxfsAccessTokensWithOptions(const DescribePxfsAccessTokensRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasIdentityName()) {
    query["IdentityName"] = request.getIdentityName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantId()) {
    query["TenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePxfsAccessTokens"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePxfsAccessTokensResponse>();
}

/**
 * @summary Queries the access token for the agent file service.
 *
 * @description Queries the access token for the agent file service.
 *
 * @param request DescribePxfsAccessTokensRequest
 * @return DescribePxfsAccessTokensResponse
 */
DescribePxfsAccessTokensResponse Client::describePxfsAccessTokens(const DescribePxfsAccessTokensRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePxfsAccessTokensWithOptions(request, runtime);
}

/**
 * @summary Queries the information of an Agent file service instance.
 *
 * @description Queries the information of an Agent file service instance.
 *
 * @param request DescribePxfsInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePxfsInfoResponse
 */
DescribePxfsInfoResponse Client::describePxfsInfoWithOptions(const DescribePxfsInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePxfsInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePxfsInfoResponse>();
}

/**
 * @summary Queries the information of an Agent file service instance.
 *
 * @description Queries the information of an Agent file service instance.
 *
 * @param request DescribePxfsInfoRequest
 * @return DescribePxfsInfoResponse
 */
DescribePxfsInfoResponse Client::describePxfsInfo(const DescribePxfsInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePxfsInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the whitelist for the agent file service.
 *
 * @description Queries the whitelist for the agent file service.
 *
 * @param request DescribePxfsSecurityIpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePxfsSecurityIpsResponse
 */
DescribePxfsSecurityIpsResponse Client::describePxfsSecurityIpsWithOptions(const DescribePxfsSecurityIpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePxfsSecurityIps"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePxfsSecurityIpsResponse>();
}

/**
 * @summary Queries the whitelist for the agent file service.
 *
 * @description Queries the whitelist for the agent file service.
 *
 * @param request DescribePxfsSecurityIpsRequest
 * @return DescribePxfsSecurityIpsResponse
 */
DescribePxfsSecurityIpsResponse Client::describePxfsSecurityIps(const DescribePxfsSecurityIpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePxfsSecurityIpsWithOptions(request, runtime);
}

/**
 * @summary Queries the Agent file service tenant.
 *
 * @description Queries the Agent file service tenant.
 *
 * @param request DescribePxfsTenantRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePxfsTenantResponse
 */
DescribePxfsTenantResponse Client::describePxfsTenantWithOptions(const DescribePxfsTenantRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantId()) {
    query["TenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePxfsTenant"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePxfsTenantResponse>();
}

/**
 * @summary Queries the Agent file service tenant.
 *
 * @description Queries the Agent file service tenant.
 *
 * @param request DescribePxfsTenantRequest
 * @return DescribePxfsTenantResponse
 */
DescribePxfsTenantResponse Client::describePxfsTenant(const DescribePxfsTenantRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePxfsTenantWithOptions(request, runtime);
}

/**
 * @summary Queries the tenant identity of the Agent file service.
 *
 * @description Queries the tenant identity of the Agent file service.
 *
 * @param request DescribePxfsUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePxfsUsersResponse
 */
DescribePxfsUsersResponse Client::describePxfsUsersWithOptions(const DescribePxfsUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantId()) {
    query["TenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePxfsUsers"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePxfsUsersResponse>();
}

/**
 * @summary Queries the tenant identity of the Agent file service.
 *
 * @description Queries the tenant identity of the Agent file service.
 *
 * @param request DescribePxfsUsersRequest
 * @return DescribePxfsUsersResponse
 */
DescribePxfsUsersResponse Client::describePxfsUsers(const DescribePxfsUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePxfsUsersWithOptions(request, runtime);
}

/**
 * @summary Queries PXFuse instance information.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribePxfuseInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePxfuseInfoResponse
 */
DescribePxfuseInfoResponse Client::describePxfuseInfoWithOptions(const DescribePxfuseInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePxfuseInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePxfuseInfoResponse>();
}

/**
 * @summary Queries PXFuse instance information.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribePxfuseInfoRequest
 * @return DescribePxfuseInfoResponse
 */
DescribePxfuseInfoResponse Client::describePxfuseInfo(const DescribePxfuseInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePxfuseInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the whitelist of a PXFuse instance.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribePxfuseSecurityIpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePxfuseSecurityIpsResponse
 */
DescribePxfuseSecurityIpsResponse Client::describePxfuseSecurityIpsWithOptions(const DescribePxfuseSecurityIpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePxfuseSecurityIps"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePxfuseSecurityIpsResponse>();
}

/**
 * @summary Queries the whitelist of a PXFuse instance.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribePxfuseSecurityIpsRequest
 * @return DescribePxfuseSecurityIpsResponse
 */
DescribePxfuseSecurityIpsResponse Client::describePxfuseSecurityIps(const DescribePxfuseSecurityIpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePxfuseSecurityIpsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of virtual private clouds (VPCs) available for PolarDB-X.
 *
 * @description Retrieves the list of virtual private clouds (VPCs) available in your account for instances, so that you can select an appropriate network environment when creating or managing database instances.
 *
 * @param request DescribeRdsVpcsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRdsVpcsResponse
 */
DescribeRdsVpcsResponse Client::describeRdsVpcsWithOptions(const DescribeRdsVpcsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRdsVpcs"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRdsVpcsResponse>();
}

/**
 * @summary Queries the list of virtual private clouds (VPCs) available for PolarDB-X.
 *
 * @description Retrieves the list of virtual private clouds (VPCs) available in your account for instances, so that you can select an appropriate network environment when creating or managing database instances.
 *
 * @param request DescribeRdsVpcsRequest
 * @return DescribeRdsVpcsResponse
 */
DescribeRdsVpcsResponse Client::describeRdsVpcs(const DescribeRdsVpcsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRdsVpcsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of vSwitches available for an ApsaraDB RDS instance in a virtual private cloud (VPC).
 *
 * @description Retrieves the list of virtual private clouds (VPCs) available in your account to help you select an appropriate network environment when you create or manage database instances.
 *
 * @param request DescribeRdsVswitchesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRdsVswitchesResponse
 */
DescribeRdsVswitchesResponse Client::describeRdsVswitchesWithOptions(const DescribeRdsVswitchesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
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
    {"action" , "DescribeRdsVswitches"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRdsVswitchesResponse>();
}

/**
 * @summary Queries the list of vSwitches available for an ApsaraDB RDS instance in a virtual private cloud (VPC).
 *
 * @description Retrieves the list of virtual private clouds (VPCs) available in your account to help you select an appropriate network environment when you create or manage database instances.
 *
 * @param request DescribeRdsVswitchesRequest
 * @return DescribeRdsVswitchesResponse
 */
DescribeRdsVswitchesResponse Client::describeRdsVswitches(const DescribeRdsVswitchesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRdsVswitchesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of regions.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2020-02-02"},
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
 * @summary Queries the list of regions.
 *
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegions() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRegionsWithOptions(runtime);
}

/**
 * @summary Queries the details of the replication latency inspection task for an instance.
 *
 * @description During the data synchronization phase, proactively initiates a diagnostic task for the replication task to check for anomalies such as latency, interruption, and data inconsistency.
 *
 * @param request DescribeRplInspectionTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRplInspectionTaskResponse
 */
DescribeRplInspectionTaskResponse Client::describeRplInspectionTaskWithOptions(const DescribeRplInspectionTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFailPageNumber()) {
    query["FailPageNumber"] = request.getFailPageNumber();
  }

  if (!!request.hasFailPageSize()) {
    query["FailPageSize"] = request.getFailPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  if (!!request.hasSuccessPageNumber()) {
    query["SuccessPageNumber"] = request.getSuccessPageNumber();
  }

  if (!!request.hasSuccessPageSize()) {
    query["SuccessPageSize"] = request.getSuccessPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRplInspectionTask"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRplInspectionTaskResponse>();
}

/**
 * @summary Queries the details of the replication latency inspection task for an instance.
 *
 * @description During the data synchronization phase, proactively initiates a diagnostic task for the replication task to check for anomalies such as latency, interruption, and data inconsistency.
 *
 * @param request DescribeRplInspectionTaskRequest
 * @return DescribeRplInspectionTaskResponse
 */
DescribeRplInspectionTaskResponse Client::describeRplInspectionTask(const DescribeRplInspectionTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRplInspectionTaskWithOptions(request, runtime);
}

/**
 * @summary Displays the progress of a scale-out migration task.
 *
 * @param request DescribeScaleOutMigrateTaskListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeScaleOutMigrateTaskListResponse
 */
DescribeScaleOutMigrateTaskListResponse Client::describeScaleOutMigrateTaskListWithOptions(const DescribeScaleOutMigrateTaskListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
  }

  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeScaleOutMigrateTaskList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeScaleOutMigrateTaskListResponse>();
}

/**
 * @summary Displays the progress of a scale-out migration task.
 *
 * @param request DescribeScaleOutMigrateTaskListRequest
 * @return DescribeScaleOutMigrateTaskListResponse
 */
DescribeScaleOutMigrateTaskListResponse Client::describeScaleOutMigrateTaskList(const DescribeScaleOutMigrateTaskListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeScaleOutMigrateTaskListWithOptions(request, runtime);
}

/**
 * @summary Queries the IP address whitelists of an instance.
 *
 * @param request DescribeSecurityIpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSecurityIpsResponse
 */
DescribeSecurityIpsResponse Client::describeSecurityIpsWithOptions(const DescribeSecurityIpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSecurityIps"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSecurityIpsResponse>();
}

/**
 * @summary Queries the IP address whitelists of an instance.
 *
 * @param request DescribeSecurityIpsRequest
 * @return DescribeSecurityIpsResponse
 */
DescribeSecurityIpsResponse Client::describeSecurityIps(const DescribeSecurityIpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSecurityIpsWithOptions(request, runtime);
}

/**
 * @summary Queries the status of a service account.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request DescribeServiceAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeServiceAccountResponse
 */
DescribeServiceAccountResponse Client::describeServiceAccountWithOptions(const DescribeServiceAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeServiceAccount"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeServiceAccountResponse>();
}

/**
 * @summary Queries the status of a service account.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request DescribeServiceAccountRequest
 * @return DescribeServiceAccountResponse
 */
DescribeServiceAccountResponse Client::describeServiceAccount(const DescribeServiceAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeServiceAccountWithOptions(request, runtime);
}

/**
 * @summary Queries the storage space usage details of an instance, including the total capacity, used space, and remaining space.
 *
 * @param request DescribeShowStorageInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeShowStorageInfoResponse
 */
DescribeShowStorageInfoResponse Client::describeShowStorageInfoWithOptions(const DescribeShowStorageInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeShowStorageInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeShowStorageInfoResponse>();
}

/**
 * @summary Queries the storage space usage details of an instance, including the total capacity, used space, and remaining space.
 *
 * @param request DescribeShowStorageInfoRequest
 * @return DescribeShowStorageInfoResponse
 */
DescribeShowStorageInfoResponse Client::describeShowStorageInfo(const DescribeShowStorageInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeShowStorageInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the details of slow SQL queries on compute nodes and storage nodes of PolarDB-X.
 *
 * @param request DescribeSlowLogRecordsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSlowLogRecordsResponse
 */
DescribeSlowLogRecordsResponse Client::describeSlowLogRecordsWithOptions(const DescribeSlowLogRecordsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCharacterType()) {
    query["CharacterType"] = request.getCharacterType();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDBName()) {
    query["DBName"] = request.getDBName();
  }

  if (!!request.hasDBNodeIds()) {
    query["DBNodeIds"] = request.getDBNodeIds();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasPage()) {
    query["Page"] = request.getPage();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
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
    {"action" , "DescribeSlowLogRecords"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSlowLogRecordsResponse>();
}

/**
 * @summary Queries the details of slow SQL queries on compute nodes and storage nodes of PolarDB-X.
 *
 * @param request DescribeSlowLogRecordsRequest
 * @return DescribeSlowLogRecordsResponse
 */
DescribeSlowLogRecordsResponse Client::describeSlowLogRecords(const DescribeSlowLogRecordsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSlowLogRecordsWithOptions(request, runtime);
}

/**
 * @summary Retrieves SQL audit information.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeSqlAuditInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSqlAuditInfoResponse
 */
DescribeSqlAuditInfoResponse Client::describeSqlAuditInfoWithOptions(const DescribeSqlAuditInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuditAccountName()) {
    query["AuditAccountName"] = request.getAuditAccountName();
  }

  if (!!request.hasAuditAccountPassword()) {
    query["AuditAccountPassword"] = request.getAuditAccountPassword();
  }

  if (!!request.hasDBInstanceId()) {
    query["DBInstanceId"] = request.getDBInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSqlAuditInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSqlAuditInfoResponse>();
}

/**
 * @summary Retrieves SQL audit information.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request DescribeSqlAuditInfoRequest
 * @return DescribeSqlAuditInfoResponse
 */
DescribeSqlAuditInfoResponse Client::describeSqlAuditInfo(const DescribeSqlAuditInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSqlAuditInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the list of SQL flashback tasks by calling the DescribeSqlFlashbackTaskList operation.
 *
 * @param request DescribeSqlFlashbackTaskListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSqlFlashbackTaskListResponse
 */
DescribeSqlFlashbackTaskListResponse Client::describeSqlFlashbackTaskListWithOptions(const DescribeSqlFlashbackTaskListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPolardbxInstanceId()) {
    query["PolardbxInstanceId"] = request.getPolardbxInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSqlFlashbackTaskList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSqlFlashbackTaskListResponse>();
}

/**
 * @summary Queries the list of SQL flashback tasks by calling the DescribeSqlFlashbackTaskList operation.
 *
 * @param request DescribeSqlFlashbackTaskListRequest
 * @return DescribeSqlFlashbackTaskListResponse
 */
DescribeSqlFlashbackTaskListResponse Client::describeSqlFlashbackTaskList(const DescribeSqlFlashbackTaskListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSqlFlashbackTaskListWithOptions(request, runtime);
}

/**
 * @summary Queries the details of storage pools, including capacity, usage, and status.
 *
 * @param request DescribeStoragePoolInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeStoragePoolInfoResponse
 */
DescribeStoragePoolInfoResponse Client::describeStoragePoolInfoWithOptions(const DescribeStoragePoolInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeStoragePoolInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeStoragePoolInfoResponse>();
}

/**
 * @summary Queries the details of storage pools, including capacity, usage, and status.
 *
 * @param request DescribeStoragePoolInfoRequest
 * @return DescribeStoragePoolInfoResponse
 */
DescribeStoragePoolInfoResponse Client::describeStoragePoolInfo(const DescribeStoragePoolInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeStoragePoolInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a database structure import task.
 *
 * @description The CreateDataImportTask operation creates a data import task. It supports importing SQL or CSV files stored in OSS, on ECS instances, or directly passed in the request into a target database instance. By specifying the instance ID, database name, engine type, data source (such as the OSS path), and import type, the system asynchronously or synchronously performs data write operations. This operation is applicable to scenarios such as data migration, initialization, and data backfilling. It returns a task ID for subsequent status query and management.
 *
 * @param request DescribeStructureImportTaskInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeStructureImportTaskInfoResponse
 */
DescribeStructureImportTaskInfoResponse Client::describeStructureImportTaskInfoWithOptions(const DescribeStructureImportTaskInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeStructureImportTaskInfo"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeStructureImportTaskInfoResponse>();
}

/**
 * @summary Queries the details of a database structure import task.
 *
 * @description The CreateDataImportTask operation creates a data import task. It supports importing SQL or CSV files stored in OSS, on ECS instances, or directly passed in the request into a target database instance. By specifying the instance ID, database name, engine type, data source (such as the OSS path), and import type, the system asynchronously or synchronously performs data write operations. This operation is applicable to scenarios such as data migration, initialization, and data backfilling. It returns a task ID for subsequent status query and management.
 *
 * @param request DescribeStructureImportTaskInfoRequest
 * @return DescribeStructureImportTaskInfoResponse
 */
DescribeStructureImportTaskInfoResponse Client::describeStructureImportTaskInfo(const DescribeStructureImportTaskInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeStructureImportTaskInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the Supabase API key.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all logs whose log record end time is after the query start time and whose log record start time is before the query end time.
 * - If DownloadLink is not NULL, you can use this URL to download the backup file. The URL is valid for 2 days after it is generated. Download the file before it expires.
 *
 * @param request DescribeSupabaseApiKeyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSupabaseApiKeyResponse
 */
DescribeSupabaseApiKeyResponse Client::describeSupabaseApiKeyWithOptions(const DescribeSupabaseApiKeyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSupabaseApiKey"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSupabaseApiKeyResponse>();
}

/**
 * @summary Queries the Supabase API key.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all logs whose log record end time is after the query start time and whose log record start time is before the query end time.
 * - If DownloadLink is not NULL, you can use this URL to download the backup file. The URL is valid for 2 days after it is generated. Download the file before it expires.
 *
 * @param request DescribeSupabaseApiKeyRequest
 * @return DescribeSupabaseApiKeyResponse
 */
DescribeSupabaseApiKeyResponse Client::describeSupabaseApiKey(const DescribeSupabaseApiKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSupabaseApiKeyWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a Supabase instance.
 *
 * @description ****
 *
 * @param request DescribeSupabaseInstanceAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSupabaseInstanceAttributeResponse
 */
DescribeSupabaseInstanceAttributeResponse Client::describeSupabaseInstanceAttributeWithOptions(const DescribeSupabaseInstanceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSupabaseInstanceAttribute"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSupabaseInstanceAttributeResponse>();
}

/**
 * @summary Queries the details of a Supabase instance.
 *
 * @description ****
 *
 * @param request DescribeSupabaseInstanceAttributeRequest
 * @return DescribeSupabaseInstanceAttributeResponse
 */
DescribeSupabaseInstanceAttributeResponse Client::describeSupabaseInstanceAttribute(const DescribeSupabaseInstanceAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSupabaseInstanceAttributeWithOptions(request, runtime);
}

/**
 * @summary Queries a list of Supabase instances.
 *
 * @description Retrieves the list of custom endpoints configured by the user to facilitate the management and viewing of private connections or VPC endpoint service settings.
 *
 * @param request DescribeSupabaseInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSupabaseInstancesResponse
 */
DescribeSupabaseInstancesResponse Client::describeSupabaseInstancesWithOptions(const DescribeSupabaseInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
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
    {"action" , "DescribeSupabaseInstances"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSupabaseInstancesResponse>();
}

/**
 * @summary Queries a list of Supabase instances.
 *
 * @description Retrieves the list of custom endpoints configured by the user to facilitate the management and viewing of private connections or VPC endpoint service settings.
 *
 * @param request DescribeSupabaseInstancesRequest
 * @return DescribeSupabaseInstancesResponse
 */
DescribeSupabaseInstancesResponse Client::describeSupabaseInstances(const DescribeSupabaseInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSupabaseInstancesWithOptions(request, runtime);
}

/**
 * @summary Queries the Supabase IP whitelist.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose log record end time is after the query start time and whose log record start time is before the query end time.
 * - If DownloadLink is not NULL, you can download the backup file by using this URL. The URL is valid for 2 days after it is generated. Download the file before it expires.
 *
 * @param request DescribeSupabaseIpWhitelistRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeSupabaseIpWhitelistResponse
 */
DescribeSupabaseIpWhitelistResponse Client::describeSupabaseIpWhitelistWithOptions(const DescribeSupabaseIpWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeSupabaseIpWhitelist"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeSupabaseIpWhitelistResponse>();
}

/**
 * @summary Queries the Supabase IP whitelist.
 *
 * @description - Binary log files are retained for 15 days by default.
 * - The returned log list includes all log records whose log record end time is after the query start time and whose log record start time is before the query end time.
 * - If DownloadLink is not NULL, you can download the backup file by using this URL. The URL is valid for 2 days after it is generated. Download the file before it expires.
 *
 * @param request DescribeSupabaseIpWhitelistRequest
 * @return DescribeSupabaseIpWhitelistResponse
 */
DescribeSupabaseIpWhitelistResponse Client::describeSupabaseIpWhitelist(const DescribeSupabaseIpWhitelistRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeSupabaseIpWhitelistWithOptions(request, runtime);
}

/**
 * @summary Retrieves tag information.
 *
 * @param request DescribeTagsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTagsResponse
 */
DescribeTagsResponse Client::describeTagsWithOptions(const DescribeTagsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTagKey()) {
    query["TagKey"] = request.getTagKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTags"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTagsResponse>();
}

/**
 * @summary Retrieves tag information.
 *
 * @param request DescribeTagsRequest
 * @return DescribeTagsResponse
 */
DescribeTagsResponse Client::describeTags(const DescribeTagsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeTagsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of tasks for an instance.
 *
 * @param request DescribeTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTasksResponse
 */
DescribeTasksResponse Client::describeTasksWithOptions(const DescribeTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceId()) {
    query["DBInstanceId"] = request.getDBInstanceId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasOwnerAccount()) {
    query["OwnerAccount"] = request.getOwnerAccount();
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

  if (!!request.hasResourceOwnerAccount()) {
    query["ResourceOwnerAccount"] = request.getResourceOwnerAccount();
  }

  if (!!request.hasResourceOwnerId()) {
    query["ResourceOwnerId"] = request.getResourceOwnerId();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTasks"},
    {"version" , "2020-02-02"},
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
 * @summary Retrieves the list of tasks for an instance.
 *
 * @param request DescribeTasksRequest
 * @return DescribeTasksResponse
 */
DescribeTasksResponse Client::describeTasks(const DescribeTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeTasksWithOptions(request, runtime);
}

/**
 * @summary Queries the current status of a task that upgrades or converts a standard instance to an Enterprise instance.
 *
 * @param request DescribeTransformStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTransformStatusResponse
 */
DescribeTransformStatusResponse Client::describeTransformStatusWithOptions(const DescribeTransformStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasQueryReport()) {
    query["QueryReport"] = request.getQueryReport();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTransformStatus"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTransformStatusResponse>();
}

/**
 * @summary Queries the current status of a task that upgrades or converts a standard instance to an Enterprise instance.
 *
 * @param request DescribeTransformStatusRequest
 * @return DescribeTransformStatusResponse
 */
DescribeTransformStatusResponse Client::describeTransformStatus(const DescribeTransformStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeTransformStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of user TDE keys.
 *
 * @param request DescribeUserEncryptionKeyListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeUserEncryptionKeyListResponse
 */
DescribeUserEncryptionKeyListResponse Client::describeUserEncryptionKeyListWithOptions(const DescribeUserEncryptionKeyListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeUserEncryptionKeyList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeUserEncryptionKeyListResponse>();
}

/**
 * @summary Retrieves the list of user TDE keys.
 *
 * @param request DescribeUserEncryptionKeyListRequest
 * @return DescribeUserEncryptionKeyListResponse
 */
DescribeUserEncryptionKeyListResponse Client::describeUserEncryptionKeyList(const DescribeUserEncryptionKeyListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeUserEncryptionKeyListWithOptions(request, runtime);
}

/**
 * @summary Disables public network access to PolarDB-X Search.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request DisableOpenSearchPublicEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableOpenSearchPublicEndpointResponse
 */
DisableOpenSearchPublicEndpointResponse Client::disableOpenSearchPublicEndpointWithOptions(const DisableOpenSearchPublicEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasNodeType()) {
    query["NodeType"] = request.getNodeType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableOpenSearchPublicEndpoint"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableOpenSearchPublicEndpointResponse>();
}

/**
 * @summary Disables public network access to PolarDB-X Search.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request DisableOpenSearchPublicEndpointRequest
 * @return DisableOpenSearchPublicEndpointResponse
 */
DisableOpenSearchPublicEndpointResponse Client::disableOpenSearchPublicEndpoint(const DisableOpenSearchPublicEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableOpenSearchPublicEndpointWithOptions(request, runtime);
}

/**
 * @summary Disables the three-role mode.
 *
 * @param request DisableRightsSeparationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableRightsSeparationResponse
 */
DisableRightsSeparationResponse Client::disableRightsSeparationWithOptions(const DisableRightsSeparationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDbaAccountName()) {
    query["DbaAccountName"] = request.getDbaAccountName();
  }

  if (!!request.hasDbaAccountPassword()) {
    query["DbaAccountPassword"] = request.getDbaAccountPassword();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableRightsSeparation"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableRightsSeparationResponse>();
}

/**
 * @summary Disables the three-role mode.
 *
 * @param request DisableRightsSeparationRequest
 * @return DisableRightsSeparationResponse
 */
DisableRightsSeparationResponse Client::disableRightsSeparation(const DisableRightsSeparationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableRightsSeparationWithOptions(request, runtime);
}

/**
 * @summary Disables the SQL audit feature.
 *
 * @description > After the SQL audit and analysis feature is disabled, data is no longer written to Simple Log Service. However, you can still view historical data, which incurs storage and indexing fees. You can delete all data to deactivate Simple Log Service. After Simple Log Service is deactivated, no further fees are incurred. For more information about deactivating Simple Log Service, see [Deactivate Simple Log Service](https://help.aliyun.com/document_detail/90650.html).
 *
 * @param request DisableSqlAuditRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableSqlAuditResponse
 */
DisableSqlAuditResponse Client::disableSqlAuditWithOptions(const DisableSqlAuditRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuditAccountName()) {
    query["AuditAccountName"] = request.getAuditAccountName();
  }

  if (!!request.hasAuditAccountPassword()) {
    query["AuditAccountPassword"] = request.getAuditAccountPassword();
  }

  if (!!request.hasDBInstanceId()) {
    query["DBInstanceId"] = request.getDBInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableSqlAudit"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableSqlAuditResponse>();
}

/**
 * @summary Disables the SQL audit feature.
 *
 * @description > After the SQL audit and analysis feature is disabled, data is no longer written to Simple Log Service. However, you can still view historical data, which incurs storage and indexing fees. You can delete all data to deactivate Simple Log Service. After Simple Log Service is deactivated, no further fees are incurred. For more information about deactivating Simple Log Service, see [Deactivate Simple Log Service](https://help.aliyun.com/document_detail/90650.html).
 *
 * @param request DisableSqlAuditRequest
 * @return DisableSqlAuditResponse
 */
DisableSqlAuditResponse Client::disableSqlAudit(const DisableSqlAuditRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableSqlAuditWithOptions(request, runtime);
}

/**
 * @summary Enables public network access for PolarDB-X Search.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request EnableOpenSearchPublicEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableOpenSearchPublicEndpointResponse
 */
EnableOpenSearchPublicEndpointResponse Client::enableOpenSearchPublicEndpointWithOptions(const EnableOpenSearchPublicEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasNodeType()) {
    query["NodeType"] = request.getNodeType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableOpenSearchPublicEndpoint"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableOpenSearchPublicEndpointResponse>();
}

/**
 * @summary Enables public network access for PolarDB-X Search.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request EnableOpenSearchPublicEndpointRequest
 * @return EnableOpenSearchPublicEndpointResponse
 */
EnableOpenSearchPublicEndpointResponse Client::enableOpenSearchPublicEndpoint(const EnableOpenSearchPublicEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableOpenSearchPublicEndpointWithOptions(request, runtime);
}

/**
 * @summary Enables the three-role mode.
 *
 * @param request EnableRightsSeparationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableRightsSeparationResponse
 */
EnableRightsSeparationResponse Client::enableRightsSeparationWithOptions(const EnableRightsSeparationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuditAccountDescription()) {
    query["AuditAccountDescription"] = request.getAuditAccountDescription();
  }

  if (!!request.hasAuditAccountName()) {
    query["AuditAccountName"] = request.getAuditAccountName();
  }

  if (!!request.hasAuditAccountPassword()) {
    query["AuditAccountPassword"] = request.getAuditAccountPassword();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityAccountDescription()) {
    query["SecurityAccountDescription"] = request.getSecurityAccountDescription();
  }

  if (!!request.hasSecurityAccountName()) {
    query["SecurityAccountName"] = request.getSecurityAccountName();
  }

  if (!!request.hasSecurityAccountPassword()) {
    query["SecurityAccountPassword"] = request.getSecurityAccountPassword();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableRightsSeparation"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableRightsSeparationResponse>();
}

/**
 * @summary Enables the three-role mode.
 *
 * @param request EnableRightsSeparationRequest
 * @return EnableRightsSeparationResponse
 */
EnableRightsSeparationResponse Client::enableRightsSeparation(const EnableRightsSeparationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableRightsSeparationWithOptions(request, runtime);
}

/**
 * @summary Enables the SQL audit feature.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request EnableSqlAuditRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableSqlAuditResponse
 */
EnableSqlAuditResponse Client::enableSqlAuditWithOptions(const EnableSqlAuditRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuditAccountName()) {
    query["AuditAccountName"] = request.getAuditAccountName();
  }

  if (!!request.hasAuditAccountPassword()) {
    query["AuditAccountPassword"] = request.getAuditAccountPassword();
  }

  if (!!request.hasDBInstanceId()) {
    query["DBInstanceId"] = request.getDBInstanceId();
  }

  if (!!request.hasExpireAfterDays()) {
    query["ExpireAfterDays"] = request.getExpireAfterDays();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableSqlAudit"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableSqlAuditResponse>();
}

/**
 * @summary Enables the SQL audit feature.
 *
 * @description > * The SQL audit and analysis feature of PolarDB-X 2.0 is free of charge. However, Simple Log Service charges fees for storage space, read traffic, number of requests, data transformation, and data shipping. For more information about the SQL audit feature, see [Enable SQL audit and analysis](https://help.aliyun.com/document_detail/184619.html).
 *
 * @param request EnableSqlAuditRequest
 * @return EnableSqlAuditResponse
 */
EnableSqlAuditResponse Client::enableSqlAudit(const EnableSqlAuditRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableSqlAuditWithOptions(request, runtime);
}

/**
 * @summary Executes a metadata query.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access to the domain name.
 *
 * @param request ExecuteMetaQueryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExecuteMetaQueryResponse
 */
ExecuteMetaQueryResponse Client::executeMetaQueryWithOptions(const ExecuteMetaQueryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasMaxResultRows()) {
    query["MaxResultRows"] = request.getMaxResultRows();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSql()) {
    query["Sql"] = request.getSql();
  }

  if (!!request.hasStorageInstId()) {
    query["StorageInstId"] = request.getStorageInstId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ExecuteMetaQuery"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExecuteMetaQueryResponse>();
}

/**
 * @summary Executes a metadata query.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access to the domain name.
 *
 * @param request ExecuteMetaQueryRequest
 * @return ExecuteMetaQueryResponse
 */
ExecuteMetaQueryResponse Client::executeMetaQuery(const ExecuteMetaQueryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return executeMetaQueryWithOptions(request, runtime);
}

/**
 * @summary Queries the list of PXFS tenants.
 *
 * @description Queries the list of PXFS tenants under a specified PolarDB-X instance and returns the tenant quota, throttling, and usage information.
 *
 * @param request ListPxfsTenantsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPxfsTenantsResponse
 */
ListPxfsTenantsResponse Client::listPxfsTenantsWithOptions(const ListPxfsTenantsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPxfsTenants"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPxfsTenantsResponse>();
}

/**
 * @summary Queries the list of PXFS tenants.
 *
 * @description Queries the list of PXFS tenants under a specified PolarDB-X instance and returns the tenant quota, throttling, and usage information.
 *
 * @param request ListPxfsTenantsRequest
 * @return ListPxfsTenantsResponse
 */
ListPxfsTenantsResponse Client::listPxfsTenants(const ListPxfsTenantsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listPxfsTenantsWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of tags.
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
    {"version" , "2020-02-02"},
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
 * @summary Retrieves a list of tags.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Migrates an instance from one zone to another.
 *
 * @param request MigrateDBInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return MigrateDBInstanceResponse
 */
MigrateDBInstanceResponse Client::migrateDBInstanceWithOptions(const MigrateDBInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasPrimaryZoneId()) {
    query["PrimaryZoneId"] = request.getPrimaryZoneId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecondaryZoneId()) {
    query["SecondaryZoneId"] = request.getSecondaryZoneId();
  }

  if (!!request.hasSwitchMode()) {
    query["SwitchMode"] = request.getSwitchMode();
  }

  if (!!request.hasTertiaryZoneId()) {
    query["TertiaryZoneId"] = request.getTertiaryZoneId();
  }

  if (!!request.hasTopologyType()) {
    query["TopologyType"] = request.getTopologyType();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  if (!!request.hasVswitchId()) {
    query["VswitchId"] = request.getVswitchId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "MigrateDBInstance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MigrateDBInstanceResponse>();
}

/**
 * @summary Migrates an instance from one zone to another.
 *
 * @param request MigrateDBInstanceRequest
 * @return MigrateDBInstanceResponse
 */
MigrateDBInstanceResponse Client::migrateDBInstance(const MigrateDBInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return migrateDBInstanceWithOptions(request, runtime);
}

/**
 * @summary Modifies the description of an account by calling the ModifyAccountDescription operation.
 *
 * @param request ModifyAccountDescriptionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAccountDescriptionResponse
 */
ModifyAccountDescriptionResponse Client::modifyAccountDescriptionWithOptions(const ModifyAccountDescriptionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountDescription()) {
    query["AccountDescription"] = request.getAccountDescription();
  }

  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyAccountDescription"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAccountDescriptionResponse>();
}

/**
 * @summary Modifies the description of an account by calling the ModifyAccountDescription operation.
 *
 * @param request ModifyAccountDescriptionRequest
 * @return ModifyAccountDescriptionResponse
 */
ModifyAccountDescriptionResponse Client::modifyAccountDescription(const ModifyAccountDescriptionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAccountDescriptionWithOptions(request, runtime);
}

/**
 * @summary Modifies the permissions of a standard account.
 *
 * @param request ModifyAccountPrivilegeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyAccountPrivilegeResponse
 */
ModifyAccountPrivilegeResponse Client::modifyAccountPrivilegeWithOptions(const ModifyAccountPrivilegeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountPrivilege()) {
    query["AccountPrivilege"] = request.getAccountPrivilege();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDbName()) {
    query["DbName"] = request.getDbName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityAccountName()) {
    query["SecurityAccountName"] = request.getSecurityAccountName();
  }

  if (!!request.hasSecurityAccountPassword()) {
    query["SecurityAccountPassword"] = request.getSecurityAccountPassword();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyAccountPrivilege"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyAccountPrivilegeResponse>();
}

/**
 * @summary Modifies the permissions of a standard account.
 *
 * @param request ModifyAccountPrivilegeRequest
 * @return ModifyAccountPrivilegeResponse
 */
ModifyAccountPrivilegeResponse Client::modifyAccountPrivilege(const ModifyAccountPrivilegeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyAccountPrivilegeWithOptions(request, runtime);
}

/**
 * @summary Modifies the time configuration for O&M events.
 *
 * @param request ModifyActiveOperationMaintainConfRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyActiveOperationMaintainConfResponse
 */
ModifyActiveOperationMaintainConfResponse Client::modifyActiveOperationMaintainConfWithOptions(const ModifyActiveOperationMaintainConfRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  map<string, string> query = Utils::Utils::query(request.toMap());
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyActiveOperationMaintainConf"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyActiveOperationMaintainConfResponse>();
}

/**
 * @summary Modifies the time configuration for O&M events.
 *
 * @param request ModifyActiveOperationMaintainConfRequest
 * @return ModifyActiveOperationMaintainConfResponse
 */
ModifyActiveOperationMaintainConfResponse Client::modifyActiveOperationMaintainConf(const ModifyActiveOperationMaintainConfRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyActiveOperationMaintainConfWithOptions(request, runtime);
}

/**
 * @summary Modifies the execution time of O&M events.
 *
 * @param request ModifyActiveOperationTasksRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyActiveOperationTasksResponse
 */
ModifyActiveOperationTasksResponse Client::modifyActiveOperationTasksWithOptions(const ModifyActiveOperationTasksRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIds()) {
    query["Ids"] = request.getIds();
  }

  if (!!request.hasImmediateStart()) {
    query["ImmediateStart"] = request.getImmediateStart();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSwitchTime()) {
    query["SwitchTime"] = request.getSwitchTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyActiveOperationTasks"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyActiveOperationTasksResponse>();
}

/**
 * @summary Modifies the execution time of O&M events.
 *
 * @param request ModifyActiveOperationTasksRequest
 * @return ModifyActiveOperationTasksResponse
 */
ModifyActiveOperationTasksResponse Client::modifyActiveOperationTasks(const ModifyActiveOperationTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyActiveOperationTasksWithOptions(request, runtime);
}

/**
 * @summary Modifies the CDC configuration.
 *
 * @description ****
 *
 * @param request ModifyCdcClassRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyCdcClassResponse
 */
ModifyCdcClassResponse Client::modifyCdcClassWithOptions(const ModifyCdcClassRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCDCNodeCount()) {
    query["CDCNodeCount"] = request.getCDCNodeCount();
  }

  if (!!request.hasCdcClass()) {
    query["CdcClass"] = request.getCdcClass();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSwitchMode()) {
    query["SwitchMode"] = request.getSwitchMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyCdcClass"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyCdcClassResponse>();
}

/**
 * @summary Modifies the CDC configuration.
 *
 * @description ****
 *
 * @param request ModifyCdcClassRequest
 * @return ModifyCdcClassResponse
 */
ModifyCdcClassResponse Client::modifyCdcClass(const ModifyCdcClassRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyCdcClassWithOptions(request, runtime);
}

/**
 * @summary Modifies the column store specifications.
 *
 * @description ****
 *
 * @param request ModifyColumnarClassRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyColumnarClassResponse
 */
ModifyColumnarClassResponse Client::modifyColumnarClassWithOptions(const ModifyColumnarClassRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasColumnarClass()) {
    query["ColumnarClass"] = request.getColumnarClass();
  }

  if (!!request.hasColumnarNodeCount()) {
    query["ColumnarNodeCount"] = request.getColumnarNodeCount();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSwitchMode()) {
    query["SwitchMode"] = request.getSwitchMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyColumnarClass"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyColumnarClassResponse>();
}

/**
 * @summary Modifies the column store specifications.
 *
 * @description ****
 *
 * @param request ModifyColumnarClassRequest
 * @return ModifyColumnarClassResponse
 */
ModifyColumnarClassResponse Client::modifyColumnarClass(const ModifyColumnarClassRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyColumnarClassWithOptions(request, runtime);
}

/**
 * @summary Synchronously modifies the whitelists for the context service and dashboard.
 *
 * @description ****
 *
 * @param request ModifyContext0SecurityIpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyContext0SecurityIpsResponse
 */
ModifyContext0SecurityIpsResponse Client::modifyContext0SecurityIpsWithOptions(const ModifyContext0SecurityIpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasModifyMode()) {
    query["ModifyMode"] = request.getModifyMode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityIPList()) {
    query["SecurityIPList"] = request.getSecurityIPList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyContext0SecurityIps"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyContext0SecurityIpsResponse>();
}

/**
 * @summary Synchronously modifies the whitelists for the context service and dashboard.
 *
 * @description ****
 *
 * @param request ModifyContext0SecurityIpsRequest
 * @return ModifyContext0SecurityIpsResponse
 */
ModifyContext0SecurityIpsResponse Client::modifyContext0SecurityIps(const ModifyContext0SecurityIpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyContext0SecurityIpsWithOptions(request, runtime);
}

/**
 * @summary Modifies the whitelist for a ContextDB-X service ReplicaSet.
 *
 * @description ****
 *
 * @param request ModifyContextDBSecurityIpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyContextDBSecurityIpsResponse
 */
ModifyContextDBSecurityIpsResponse Client::modifyContextDBSecurityIpsWithOptions(const ModifyContextDBSecurityIpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasModifyMode()) {
    query["ModifyMode"] = request.getModifyMode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityIPList()) {
    query["SecurityIPList"] = request.getSecurityIPList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyContextDBSecurityIps"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyContextDBSecurityIpsResponse>();
}

/**
 * @summary Modifies the whitelist for a ContextDB-X service ReplicaSet.
 *
 * @description ****
 *
 * @param request ModifyContextDBSecurityIpsRequest
 * @return ModifyContextDBSecurityIpsResponse
 */
ModifyContextDBSecurityIpsResponse Client::modifyContextDBSecurityIps(const ModifyContextDBSecurityIpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyContextDBSecurityIpsWithOptions(request, runtime);
}

/**
 * @summary Modifies the configuration of a custom endpoint.
 *
 * @description In PolarDB-X, in addition to the default primary endpoint and read-only endpoint, you can create custom endpoints to implement more flexible read/write splitting, load balancing, or business isolation strategies. The ModifyCustomEndpoint operation allows you to dynamically adjust the attributes of these custom endpoints without restarting the instance.
 *
 * @param request ModifyCustomEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyCustomEndpointResponse
 */
ModifyCustomEndpointResponse Client::modifyCustomEndpointWithOptions(const ModifyCustomEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCustomEndpointId()) {
    query["CustomEndpointId"] = request.getCustomEndpointId();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNodeAutoEnter()) {
    query["NodeAutoEnter"] = request.getNodeAutoEnter();
  }

  if (!!request.hasNodeIds()) {
    query["NodeIds"] = request.getNodeIds();
  }

  if (!!request.hasNodeRole()) {
    query["NodeRole"] = request.getNodeRole();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyCustomEndpoint"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyCustomEndpointResponse>();
}

/**
 * @summary Modifies the configuration of a custom endpoint.
 *
 * @description In PolarDB-X, in addition to the default primary endpoint and read-only endpoint, you can create custom endpoints to implement more flexible read/write splitting, load balancing, or business isolation strategies. The ModifyCustomEndpoint operation allows you to dynamically adjust the attributes of these custom endpoints without restarting the instance.
 *
 * @param request ModifyCustomEndpointRequest
 * @return ModifyCustomEndpointResponse
 */
ModifyCustomEndpointResponse Client::modifyCustomEndpoint(const ModifyCustomEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyCustomEndpointWithOptions(request, runtime);
}

/**
 * @summary Modifies the network configurations of a custom network endpoint, such as the subnet, security group, and public network access settings.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access through the domain name.
 *
 * @param request ModifyCustomEndpointNetRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyCustomEndpointNetResponse
 */
ModifyCustomEndpointNetResponse Client::modifyCustomEndpointNetWithOptions(const ModifyCustomEndpointNetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnPrefix()) {
    query["ConnPrefix"] = request.getConnPrefix();
  }

  if (!!request.hasCustomEndpointId()) {
    query["CustomEndpointId"] = request.getCustomEndpointId();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasPort()) {
    query["Port"] = request.getPort();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyCustomEndpointNet"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyCustomEndpointNetResponse>();
}

/**
 * @summary Modifies the network configurations of a custom network endpoint, such as the subnet, security group, and public network access settings.
 *
 * @description Deletes the custom endpoint of a specified database instance and disables access through the domain name.
 *
 * @param request ModifyCustomEndpointNetRequest
 * @return ModifyCustomEndpointNetResponse
 */
ModifyCustomEndpointNetResponse Client::modifyCustomEndpointNet(const ModifyCustomEndpointNetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyCustomEndpointNetWithOptions(request, runtime);
}

/**
 * @summary Modifies the specifications of an instance.
 *
 * @param request ModifyDBInstanceClassRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDBInstanceClassResponse
 */
ModifyDBInstanceClassResponse Client::modifyDBInstanceClassWithOptions(const ModifyDBInstanceClassRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlignStoragePrimaryAzone()) {
    query["AlignStoragePrimaryAzone"] = request.getAlignStoragePrimaryAzone();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCnClass()) {
    query["CnClass"] = request.getCnClass();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDnClass()) {
    query["DnClass"] = request.getDnClass();
  }

  if (!!request.hasDnStorageSpace()) {
    query["DnStorageSpace"] = request.getDnStorageSpace();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSpecifiedDNScale()) {
    query["SpecifiedDNScale"] = request.getSpecifiedDNScale();
  }

  if (!!request.hasSpecifiedDNSpecMapJson()) {
    query["SpecifiedDNSpecMapJson"] = request.getSpecifiedDNSpecMapJson();
  }

  if (!!request.hasStorageType()) {
    query["StorageType"] = request.getStorageType();
  }

  if (!!request.hasSwitchTime()) {
    query["SwitchTime"] = request.getSwitchTime();
  }

  if (!!request.hasSwitchTimeMode()) {
    query["SwitchTimeMode"] = request.getSwitchTimeMode();
  }

  if (!!request.hasTargetDBInstanceClass()) {
    query["TargetDBInstanceClass"] = request.getTargetDBInstanceClass();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDBInstanceClass"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDBInstanceClassResponse>();
}

/**
 * @summary Modifies the specifications of an instance.
 *
 * @param request ModifyDBInstanceClassRequest
 * @return ModifyDBInstanceClassResponse
 */
ModifyDBInstanceClassResponse Client::modifyDBInstanceClass(const ModifyDBInstanceClassRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDBInstanceClassWithOptions(request, runtime);
}

/**
 * @summary Calls the ModifyDBInstanceConfig operation to modify an instance configuration item.
 *
 * @param request ModifyDBInstanceConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDBInstanceConfigResponse
 */
ModifyDBInstanceConfigResponse Client::modifyDBInstanceConfigWithOptions(const ModifyDBInstanceConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfigName()) {
    query["ConfigName"] = request.getConfigName();
  }

  if (!!request.hasConfigValue()) {
    query["ConfigValue"] = request.getConfigValue();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDBInstanceConfig"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDBInstanceConfigResponse>();
}

/**
 * @summary Calls the ModifyDBInstanceConfig operation to modify an instance configuration item.
 *
 * @param request ModifyDBInstanceConfigRequest
 * @return ModifyDBInstanceConfigResponse
 */
ModifyDBInstanceConfigResponse Client::modifyDBInstanceConfig(const ModifyDBInstanceConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDBInstanceConfigWithOptions(request, runtime);
}

/**
 * @summary Modifies the connection string of an instance endpoint.
 *
 * @param request ModifyDBInstanceConnectionStringRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDBInstanceConnectionStringResponse
 */
ModifyDBInstanceConnectionStringResponse Client::modifyDBInstanceConnectionStringWithOptions(const ModifyDBInstanceConnectionStringRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionString()) {
    query["ConnectionString"] = request.getConnectionString();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasNewPort()) {
    query["NewPort"] = request.getNewPort();
  }

  if (!!request.hasNewPrefix()) {
    query["NewPrefix"] = request.getNewPrefix();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDBInstanceConnectionString"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDBInstanceConnectionStringResponse>();
}

/**
 * @summary Modifies the connection string of an instance endpoint.
 *
 * @param request ModifyDBInstanceConnectionStringRequest
 * @return ModifyDBInstanceConnectionStringResponse
 */
ModifyDBInstanceConnectionStringResponse Client::modifyDBInstanceConnectionString(const ModifyDBInstanceConnectionStringRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDBInstanceConnectionStringWithOptions(request, runtime);
}

/**
 * @summary Calls the ModifyDBInstanceDescription operation to modify the description of an instance.
 *
 * @param request ModifyDBInstanceDescriptionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDBInstanceDescriptionResponse
 */
ModifyDBInstanceDescriptionResponse Client::modifyDBInstanceDescriptionWithOptions(const ModifyDBInstanceDescriptionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceDescription()) {
    query["DBInstanceDescription"] = request.getDBInstanceDescription();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDBInstanceDescription"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDBInstanceDescriptionResponse>();
}

/**
 * @summary Calls the ModifyDBInstanceDescription operation to modify the description of an instance.
 *
 * @param request ModifyDBInstanceDescriptionRequest
 * @return ModifyDBInstanceDescriptionResponse
 */
ModifyDBInstanceDescriptionResponse Client::modifyDBInstanceDescription(const ModifyDBInstanceDescriptionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDBInstanceDescriptionWithOptions(request, runtime);
}

/**
 * @summary Modifies the maintenance window of an instance.
 *
 * @description ****
 *
 * @param request ModifyDBInstanceMaintainTimeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDBInstanceMaintainTimeResponse
 */
ModifyDBInstanceMaintainTimeResponse Client::modifyDBInstanceMaintainTimeWithOptions(const ModifyDBInstanceMaintainTimeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasMaintainTime()) {
    query["MaintainTime"] = request.getMaintainTime();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDBInstanceMaintainTime"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDBInstanceMaintainTimeResponse>();
}

/**
 * @summary Modifies the maintenance window of an instance.
 *
 * @description ****
 *
 * @param request ModifyDBInstanceMaintainTimeRequest
 * @return ModifyDBInstanceMaintainTimeResponse
 */
ModifyDBInstanceMaintainTimeResponse Client::modifyDBInstanceMaintainTime(const ModifyDBInstanceMaintainTimeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDBInstanceMaintainTimeWithOptions(request, runtime);
}

/**
 * @summary Modifies the virtual IP address or network properties of a database instance. This operation supports changing the internal IP address, adjusting the subnet, and migrating across zones.
 *
 * @description ****
 *
 * @param request ModifyDBInstanceVipRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDBInstanceVipResponse
 */
ModifyDBInstanceVipResponse Client::modifyDBInstanceVipWithOptions(const ModifyDBInstanceVipRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasInstanceClusterName()) {
    query["InstanceClusterName"] = request.getInstanceClusterName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDBInstanceVip"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDBInstanceVipResponse>();
}

/**
 * @summary Modifies the virtual IP address or network properties of a database instance. This operation supports changing the internal IP address, adjusting the subnet, and migrating across zones.
 *
 * @description ****
 *
 * @param request ModifyDBInstanceVipRequest
 * @return ModifyDBInstanceVipResponse
 */
ModifyDBInstanceVipResponse Client::modifyDBInstanceVip(const ModifyDBInstanceVipRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDBInstanceVipWithOptions(request, runtime);
}

/**
 * @summary Modifies the description of a database.
 *
 * @param request ModifyDatabaseDescriptionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDatabaseDescriptionResponse
 */
ModifyDatabaseDescriptionResponse Client::modifyDatabaseDescriptionWithOptions(const ModifyDatabaseDescriptionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDbDescription()) {
    query["DbDescription"] = request.getDbDescription();
  }

  if (!!request.hasDbName()) {
    query["DbName"] = request.getDbName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDatabaseDescription"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDatabaseDescriptionResponse>();
}

/**
 * @summary Modifies the description of a database.
 *
 * @param request ModifyDatabaseDescriptionRequest
 * @return ModifyDatabaseDescriptionResponse
 */
ModifyDatabaseDescriptionResponse Client::modifyDatabaseDescription(const ModifyDatabaseDescriptionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDatabaseDescriptionWithOptions(request, runtime);
}

/**
 * @summary Modifies the configuration or migration parameters of a database engine migration task, such as the source database, destination database, migration objects, or migration mode.
 *
 * @description ****
 *
 * @param request ModifyEngineMigrationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyEngineMigrationResponse
 */
ModifyEngineMigrationResponse Client::modifyEngineMigrationWithOptions(const ModifyEngineMigrationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionStrings()) {
    query["ConnectionStrings"] = request.getConnectionStrings();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasNewMasterDBInstanceName()) {
    query["NewMasterDBInstanceName"] = request.getNewMasterDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSourceDBInstanceName()) {
    query["SourceDBInstanceName"] = request.getSourceDBInstanceName();
  }

  if (!!request.hasSwapConnectionString()) {
    query["SwapConnectionString"] = request.getSwapConnectionString();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyEngineMigration"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyEngineMigrationResponse>();
}

/**
 * @summary Modifies the configuration or migration parameters of a database engine migration task, such as the source database, destination database, migration objects, or migration mode.
 *
 * @description ****
 *
 * @param request ModifyEngineMigrationRequest
 * @return ModifyEngineMigrationResponse
 */
ModifyEngineMigrationResponse Client::modifyEngineMigration(const ModifyEngineMigrationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyEngineMigrationWithOptions(request, runtime);
}

/**
 * @summary Modifies the memory engine whitelist.
 *
 * @description ****
 *
 * @param request ModifyMem0SecurityIpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyMem0SecurityIpsResponse
 */
ModifyMem0SecurityIpsResponse Client::modifyMem0SecurityIpsWithOptions(const ModifyMem0SecurityIpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasModifyMode()) {
    query["ModifyMode"] = request.getModifyMode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityIPList()) {
    query["SecurityIPList"] = request.getSecurityIPList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyMem0SecurityIps"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyMem0SecurityIpsResponse>();
}

/**
 * @summary Modifies the memory engine whitelist.
 *
 * @description ****
 *
 * @param request ModifyMem0SecurityIpsRequest
 * @return ModifyMem0SecurityIpsResponse
 */
ModifyMem0SecurityIpsResponse Client::modifyMem0SecurityIps(const ModifyMem0SecurityIpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyMem0SecurityIpsWithOptions(request, runtime);
}

/**
 * @summary Switches the access protocol (HTTP/HTTPS) for PolarDB-X Search.
 *
 * @description ****
 *
 * @param request ModifyOpenSearchAccessProtocolRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyOpenSearchAccessProtocolResponse
 */
ModifyOpenSearchAccessProtocolResponse Client::modifyOpenSearchAccessProtocolWithOptions(const ModifyOpenSearchAccessProtocolRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasProtocol()) {
    query["Protocol"] = request.getProtocol();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyOpenSearchAccessProtocol"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyOpenSearchAccessProtocolResponse>();
}

/**
 * @summary Switches the access protocol (HTTP/HTTPS) for PolarDB-X Search.
 *
 * @description ****
 *
 * @param request ModifyOpenSearchAccessProtocolRequest
 * @return ModifyOpenSearchAccessProtocolResponse
 */
ModifyOpenSearchAccessProtocolResponse Client::modifyOpenSearchAccessProtocol(const ModifyOpenSearchAccessProtocolRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyOpenSearchAccessProtocolWithOptions(request, runtime);
}

/**
 * @summary Modifies the specifications of a PolarDB-X Search instance.
 *
 * @description ****
 *
 * @param request ModifyOpenSearchClassRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyOpenSearchClassResponse
 */
ModifyOpenSearchClassResponse Client::modifyOpenSearchClassWithOptions(const ModifyOpenSearchClassRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceDiskSize()) {
    query["DBInstanceDiskSize"] = request.getDBInstanceDiskSize();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSearchClassCode()) {
    query["SearchClassCode"] = request.getSearchClassCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyOpenSearchClass"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyOpenSearchClassResponse>();
}

/**
 * @summary Modifies the specifications of a PolarDB-X Search instance.
 *
 * @description ****
 *
 * @param request ModifyOpenSearchClassRequest
 * @return ModifyOpenSearchClassResponse
 */
ModifyOpenSearchClassResponse Client::modifyOpenSearchClass(const ModifyOpenSearchClassRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyOpenSearchClassWithOptions(request, runtime);
}

/**
 * @summary Modifies a PolarDB-X Search whitelist group.
 *
 * @description ****
 *
 * @param request ModifyOpenSearchWhitelistGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyOpenSearchWhitelistGroupResponse
 */
ModifyOpenSearchWhitelistGroupResponse Client::modifyOpenSearchWhitelistGroupWithOptions(const ModifyOpenSearchWhitelistGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasGroupId()) {
    query["GroupId"] = request.getGroupId();
  }

  if (!!request.hasIPs()) {
    query["IPs"] = request.getIPs();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRemark()) {
    query["Remark"] = request.getRemark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyOpenSearchWhitelistGroup"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyOpenSearchWhitelistGroupResponse>();
}

/**
 * @summary Modifies a PolarDB-X Search whitelist group.
 *
 * @description ****
 *
 * @param request ModifyOpenSearchWhitelistGroupRequest
 * @return ModifyOpenSearchWhitelistGroupResponse
 */
ModifyOpenSearchWhitelistGroupResponse Client::modifyOpenSearchWhitelistGroup(const ModifyOpenSearchWhitelistGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyOpenSearchWhitelistGroupWithOptions(request, runtime);
}

/**
 * @summary Modifies the parameters of an instance, including the compute and storage layer parameters.
 *
 * @param request ModifyParameterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyParameterResponse
 */
ModifyParameterResponse Client::modifyParameterWithOptions(const ModifyParameterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDBInstanceId()) {
    query["DBInstanceId"] = request.getDBInstanceId();
  }

  if (!!request.hasParamLevel()) {
    query["ParamLevel"] = request.getParamLevel();
  }

  if (!!request.hasParameterGroupId()) {
    query["ParameterGroupId"] = request.getParameterGroupId();
  }

  if (!!request.hasParameters()) {
    query["Parameters"] = request.getParameters();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyParameter"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyParameterResponse>();
}

/**
 * @summary Modifies the parameters of an instance, including the compute and storage layer parameters.
 *
 * @param request ModifyParameterRequest
 * @return ModifyParameterResponse
 */
ModifyParameterResponse Client::modifyParameter(const ModifyParameterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyParameterWithOptions(request, runtime);
}

/**
 * @summary Modifies the whitelist for the Agent file service.
 *
 * @description Modifies the whitelist for the Agent file service.
 *
 * @param request ModifyPxfsSecurityIpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyPxfsSecurityIpsResponse
 */
ModifyPxfsSecurityIpsResponse Client::modifyPxfsSecurityIpsWithOptions(const ModifyPxfsSecurityIpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasModifyMode()) {
    query["ModifyMode"] = request.getModifyMode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityIPList()) {
    query["SecurityIPList"] = request.getSecurityIPList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyPxfsSecurityIps"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyPxfsSecurityIpsResponse>();
}

/**
 * @summary Modifies the whitelist for the Agent file service.
 *
 * @description Modifies the whitelist for the Agent file service.
 *
 * @param request ModifyPxfsSecurityIpsRequest
 * @return ModifyPxfsSecurityIpsResponse
 */
ModifyPxfsSecurityIpsResponse Client::modifyPxfsSecurityIps(const ModifyPxfsSecurityIpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyPxfsSecurityIpsWithOptions(request, runtime);
}

/**
 * @summary Adjusts the quotas of a PXFS tenant.
 *
 * @description Adjusts the storage capacity quota, file count quota, maximum request rate, and maximum write bandwidth of a specified PXFS tenant. Parameters that are not passed remain unchanged.
 *
 * @param request ModifyPxfsTenantQuotaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyPxfsTenantQuotaResponse
 */
ModifyPxfsTenantQuotaResponse Client::modifyPxfsTenantQuotaWithOptions(const ModifyPxfsTenantQuotaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasQuotaBytes()) {
    query["QuotaBytes"] = request.getQuotaBytes();
  }

  if (!!request.hasQuotaFiles()) {
    query["QuotaFiles"] = request.getQuotaFiles();
  }

  if (!!request.hasRateLimitRps()) {
    query["RateLimitRps"] = request.getRateLimitRps();
  }

  if (!!request.hasRateLimitWbps()) {
    query["RateLimitWbps"] = request.getRateLimitWbps();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantId()) {
    query["TenantId"] = request.getTenantId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyPxfsTenantQuota"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyPxfsTenantQuotaResponse>();
}

/**
 * @summary Adjusts the quotas of a PXFS tenant.
 *
 * @description Adjusts the storage capacity quota, file count quota, maximum request rate, and maximum write bandwidth of a specified PXFS tenant. Parameters that are not passed remain unchanged.
 *
 * @param request ModifyPxfsTenantQuotaRequest
 * @return ModifyPxfsTenantQuotaResponse
 */
ModifyPxfsTenantQuotaResponse Client::modifyPxfsTenantQuota(const ModifyPxfsTenantQuotaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyPxfsTenantQuotaWithOptions(request, runtime);
}

/**
 * @summary Modifies the whitelist of a PXFuse node.
 *
 * @description ****
 *
 * @param request ModifyPxfuseSecurityIpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyPxfuseSecurityIpsResponse
 */
ModifyPxfuseSecurityIpsResponse Client::modifyPxfuseSecurityIpsWithOptions(const ModifyPxfuseSecurityIpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasModifyMode()) {
    query["ModifyMode"] = request.getModifyMode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityIPList()) {
    query["SecurityIPList"] = request.getSecurityIPList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyPxfuseSecurityIps"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyPxfuseSecurityIpsResponse>();
}

/**
 * @summary Modifies the whitelist of a PXFuse node.
 *
 * @description ****
 *
 * @param request ModifyPxfuseSecurityIpsRequest
 * @return ModifyPxfuseSecurityIpsResponse
 */
ModifyPxfuseSecurityIpsResponse Client::modifyPxfuseSecurityIps(const ModifyPxfuseSecurityIpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyPxfuseSecurityIpsWithOptions(request, runtime);
}

/**
 * @summary Calls the ModifySecurityIps operation to modify the whitelist of an instance.
 *
 * @param request ModifySecurityIpsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifySecurityIpsResponse
 */
ModifySecurityIpsResponse Client::modifySecurityIpsWithOptions(const ModifySecurityIpsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasModifyMode()) {
    query["ModifyMode"] = request.getModifyMode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityIPList()) {
    query["SecurityIPList"] = request.getSecurityIPList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifySecurityIps"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifySecurityIpsResponse>();
}

/**
 * @summary Calls the ModifySecurityIps operation to modify the whitelist of an instance.
 *
 * @param request ModifySecurityIpsRequest
 * @return ModifySecurityIpsResponse
 */
ModifySecurityIpsResponse Client::modifySecurityIps(const ModifySecurityIpsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifySecurityIpsWithOptions(request, runtime);
}

/**
 * @summary Modifies the password for the Supabase dashboard.
 *
 * @description ****
 *
 * @param request ModifySupabaseDashboardPasswordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifySupabaseDashboardPasswordResponse
 */
ModifySupabaseDashboardPasswordResponse Client::modifySupabaseDashboardPasswordWithOptions(const ModifySupabaseDashboardPasswordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasNewPassword()) {
    query["NewPassword"] = request.getNewPassword();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifySupabaseDashboardPassword"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifySupabaseDashboardPasswordResponse>();
}

/**
 * @summary Modifies the password for the Supabase dashboard.
 *
 * @description ****
 *
 * @param request ModifySupabaseDashboardPasswordRequest
 * @return ModifySupabaseDashboardPasswordResponse
 */
ModifySupabaseDashboardPasswordResponse Client::modifySupabaseDashboardPassword(const ModifySupabaseDashboardPasswordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifySupabaseDashboardPasswordWithOptions(request, runtime);
}

/**
 * @summary Modifies the Supabase IP whitelist.
 *
 * @description ****
 *
 * @param request ModifySupabaseSecurityIPListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifySupabaseSecurityIPListResponse
 */
ModifySupabaseSecurityIPListResponse Client::modifySupabaseSecurityIPListWithOptions(const ModifySupabaseSecurityIPListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasModifyMode()) {
    query["ModifyMode"] = request.getModifyMode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityIPList()) {
    query["SecurityIPList"] = request.getSecurityIPList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifySupabaseSecurityIPList"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifySupabaseSecurityIPListResponse>();
}

/**
 * @summary Modifies the Supabase IP whitelist.
 *
 * @description ****
 *
 * @param request ModifySupabaseSecurityIPListRequest
 * @return ModifySupabaseSecurityIPListResponse
 */
ModifySupabaseSecurityIPListResponse Client::modifySupabaseSecurityIPList(const ModifySupabaseSecurityIPListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifySupabaseSecurityIPListWithOptions(request, runtime);
}

/**
 * @summary Performs a pre-check and feasibility assessment on a recovery task before executing SQL flashback recovery.
 *
 * @param request PreCheckSqlFlashbackTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PreCheckSqlFlashbackTaskResponse
 */
PreCheckSqlFlashbackTaskResponse Client::preCheckSqlFlashbackTaskWithOptions(const PreCheckSqlFlashbackTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDbName()) {
    query["DbName"] = request.getDbName();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasPolardbxInstanceId()) {
    query["PolardbxInstanceId"] = request.getPolardbxInstanceId();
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
    {"action" , "PreCheckSqlFlashbackTask"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PreCheckSqlFlashbackTaskResponse>();
}

/**
 * @summary Performs a pre-check and feasibility assessment on a recovery task before executing SQL flashback recovery.
 *
 * @param request PreCheckSqlFlashbackTaskRequest
 * @return PreCheckSqlFlashbackTaskResponse
 */
PreCheckSqlFlashbackTaskResponse Client::preCheckSqlFlashbackTask(const PreCheckSqlFlashbackTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return preCheckSqlFlashbackTaskWithOptions(request, runtime);
}

/**
 * @summary Queries column store audit logs.
 *
 * @description ****
 *
 * @param request QueryColumnarLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryColumnarLogResponse
 */
QueryColumnarLogResponse Client::queryColumnarLogWithOptions(const QueryColumnarLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasMaxResultRows()) {
    query["MaxResultRows"] = request.getMaxResultRows();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSQL()) {
    query["SQL"] = request.getSQL();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryColumnarLog"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryColumnarLogResponse>();
}

/**
 * @summary Queries column store audit logs.
 *
 * @description ****
 *
 * @param request QueryColumnarLogRequest
 * @return QueryColumnarLogResponse
 */
QueryColumnarLogResponse Client::queryColumnarLog(const QueryColumnarLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryColumnarLogWithOptions(request, runtime);
}

/**
 * @summary Streams the complete column store audit logs.
 *
 * @description ****
 *
 * @param request QueryColumnarLogSSERequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryColumnarLogSSEResponse
 */
FutureGenerator<QueryColumnarLogSSEResponse> Client::queryColumnarLogSSEWithSSE(const QueryColumnarLogSSERequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasMaxResultRows()) {
    query["MaxResultRows"] = request.getMaxResultRows();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSQL()) {
    query["SQL"] = request.getSQL();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryColumnarLogSSE"},
    {"version" , "2020-02-02"},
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
      })).get<QueryColumnarLogSSEResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Streams the complete column store audit logs.
 *
 * @description ****
 *
 * @param request QueryColumnarLogSSERequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryColumnarLogSSEResponse
 */
QueryColumnarLogSSEResponse Client::queryColumnarLogSSEWithOptions(const QueryColumnarLogSSERequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasMaxResultRows()) {
    query["MaxResultRows"] = request.getMaxResultRows();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSQL()) {
    query["SQL"] = request.getSQL();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryColumnarLogSSE"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryColumnarLogSSEResponse>();
}

/**
 * @summary Streams the complete column store audit logs.
 *
 * @description ****
 *
 * @param request QueryColumnarLogSSERequest
 * @return QueryColumnarLogSSEResponse
 */
QueryColumnarLogSSEResponse Client::queryColumnarLogSSE(const QueryColumnarLogSSERequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryColumnarLogSSEWithOptions(request, runtime);
}

/**
 * @summary Retrieves the database and table definitions, sessions, transactions, locks, and running status of a PolarDB-X instance based on the query type, and returns the results for the specified page.
 *
 * @description Specify the target instance and `Key`. The API operation executes the corresponding read-only SHOW query based on the `Key`. To specify a database or table, pass the original name, and the API operation constructs the query. If you call this operation as a RAM user, you must have the `polardbx:QueryShow` permission on the target instance.
 * For Enterprise Edition, compute nodes are queried. For Standard Edition, the primary storage node is queried. Available query types, `Full` parameter support, and returned columns vary based on the version and kernel capabilities. If the target instance cannot execute the selected query, the API operation may return `UnsupportedCapability`.
 * Each pagination request triggers a new query. Real-time data such as sessions, locks, and transactions may change between calls. If a single query returns more than 5,000 rows or a single page exceeds 60 KiB, `MetaQueryResultExceeded` is returned. If a single page is too large, reduce `PageSize`.
 * The following table lists the default SQL statements executed. `{db}` and `{table}` are derived from `DatabaseName` and `TableName`, respectively. Queries that require a database name but do not specify it in the SQL statement are executed in the specified database. If `Full=true` is specified, the API operation uses `SHOW FULL`, and support is determined by the target kernel. `?` represents the bound variable name.
 * | Key | Query content | Name parameters | Corresponding SQL |
 * | --- | --- | --- | --- |
 * | `DATABASES` | Database list | None | `SHOW DATABASES` |
 * | `CREATE_DATABASE` | Database definition | Database name | `` SHOW CREATE DATABASE `{db}` `` |
 * | `CREATE_TABLE` | Table definition | Database name, table name | `` SHOW CREATE TABLE `{db}`.`{table}` `` |
 * | `TABLES` | List of tables and views in the database | Database name | `` SHOW TABLES FROM `{db}` `` |
 * | `BROADCASTS` | Broadcast table list | Database name | `SHOW BROADCASTS` |
 * | `TABLEGROUP` | Table group information | Database name | `SHOW TABLEGROUP` |
 * | `TOPOLOGY` | Physical topology of the table | Database name, table name | `` SHOW TOPOLOGY FROM `{db}`.`{table}` `` |
 * | `TABLE_INFO` | Detailed information of the table | Database name, table name | `` SHOW TABLE INFO `{db}`.`{table}` `` |
 * | `STORAGE` | Storage node information | None | `SHOW STORAGE` |
 * | `DS` | Data source information | None | `SHOW DS` |
 * | `PROCESSLIST` | Sessions and executing statements | None | `SHOW PROCESSLIST` |
 * | `PHYSICAL_PROCESSLIST` | Sessions on physical storage nodes | None | `SHOW PHYSICAL_PROCESSLIST` |
 * | `TRANS` | Active transactions | Database name | `SHOW TRANS` |
 * | `COLUMNAR_TRANS` | Column store transactions | Database name | `SHOW COLUMNAR TRANS` |
 * | `LOCAL_DEADLOCKS` | Local deadlocks | None | `SHOW LOCAL DEADLOCKS` |
 * | `GLOBAL_DEADLOCKS` | Global deadlocks | None | `SHOW GLOBAL DEADLOCKS` |
 * | `METADATA_LOCK` | Metadata locks of the table | Database name, table name | `` SHOW METADATA LOCK `{db}`.`{table}` `` |
 * | `VARIABLES` | Global variables | Variable name | `SHOW GLOBAL VARIABLES`. If `VariableName` is specified, `SHOW GLOBAL VARIABLES WHERE Variable_name = ?` is executed. |
 * | `STATS` | Instance running statistics | None | `SHOW STATS` |
 * | `DDL` | DDL job list | Database name | `SHOW DDL` |
 * | `DDL_RESULT` | DDL job execution results | Database name | `SHOW DDL RESULT` |
 * | `DDL_STATUS` | DDL job execution status | Database name | `SHOW DDL STATUS` |
 * | `CCL_RULES` | Concurrency control rules | None | `SHOW CCL_RULES` |
 * | `SEQUENCES` | Sequence list | Database name | `SHOW SEQUENCES` |
 *
 * @param request QueryShowRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryShowResponse
 */
QueryShowResponse Client::queryShowWithOptions(const QueryShowRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceId()) {
    query["DBInstanceId"] = request.getDBInstanceId();
  }

  if (!!request.hasDatabaseName()) {
    query["DatabaseName"] = request.getDatabaseName();
  }

  if (!!request.hasFull()) {
    query["Full"] = request.getFull();
  }

  if (!!request.hasKey()) {
    query["Key"] = request.getKey();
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

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  if (!!request.hasVariableName()) {
    query["VariableName"] = request.getVariableName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryShow"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryShowResponse>();
}

/**
 * @summary Retrieves the database and table definitions, sessions, transactions, locks, and running status of a PolarDB-X instance based on the query type, and returns the results for the specified page.
 *
 * @description Specify the target instance and `Key`. The API operation executes the corresponding read-only SHOW query based on the `Key`. To specify a database or table, pass the original name, and the API operation constructs the query. If you call this operation as a RAM user, you must have the `polardbx:QueryShow` permission on the target instance.
 * For Enterprise Edition, compute nodes are queried. For Standard Edition, the primary storage node is queried. Available query types, `Full` parameter support, and returned columns vary based on the version and kernel capabilities. If the target instance cannot execute the selected query, the API operation may return `UnsupportedCapability`.
 * Each pagination request triggers a new query. Real-time data such as sessions, locks, and transactions may change between calls. If a single query returns more than 5,000 rows or a single page exceeds 60 KiB, `MetaQueryResultExceeded` is returned. If a single page is too large, reduce `PageSize`.
 * The following table lists the default SQL statements executed. `{db}` and `{table}` are derived from `DatabaseName` and `TableName`, respectively. Queries that require a database name but do not specify it in the SQL statement are executed in the specified database. If `Full=true` is specified, the API operation uses `SHOW FULL`, and support is determined by the target kernel. `?` represents the bound variable name.
 * | Key | Query content | Name parameters | Corresponding SQL |
 * | --- | --- | --- | --- |
 * | `DATABASES` | Database list | None | `SHOW DATABASES` |
 * | `CREATE_DATABASE` | Database definition | Database name | `` SHOW CREATE DATABASE `{db}` `` |
 * | `CREATE_TABLE` | Table definition | Database name, table name | `` SHOW CREATE TABLE `{db}`.`{table}` `` |
 * | `TABLES` | List of tables and views in the database | Database name | `` SHOW TABLES FROM `{db}` `` |
 * | `BROADCASTS` | Broadcast table list | Database name | `SHOW BROADCASTS` |
 * | `TABLEGROUP` | Table group information | Database name | `SHOW TABLEGROUP` |
 * | `TOPOLOGY` | Physical topology of the table | Database name, table name | `` SHOW TOPOLOGY FROM `{db}`.`{table}` `` |
 * | `TABLE_INFO` | Detailed information of the table | Database name, table name | `` SHOW TABLE INFO `{db}`.`{table}` `` |
 * | `STORAGE` | Storage node information | None | `SHOW STORAGE` |
 * | `DS` | Data source information | None | `SHOW DS` |
 * | `PROCESSLIST` | Sessions and executing statements | None | `SHOW PROCESSLIST` |
 * | `PHYSICAL_PROCESSLIST` | Sessions on physical storage nodes | None | `SHOW PHYSICAL_PROCESSLIST` |
 * | `TRANS` | Active transactions | Database name | `SHOW TRANS` |
 * | `COLUMNAR_TRANS` | Column store transactions | Database name | `SHOW COLUMNAR TRANS` |
 * | `LOCAL_DEADLOCKS` | Local deadlocks | None | `SHOW LOCAL DEADLOCKS` |
 * | `GLOBAL_DEADLOCKS` | Global deadlocks | None | `SHOW GLOBAL DEADLOCKS` |
 * | `METADATA_LOCK` | Metadata locks of the table | Database name, table name | `` SHOW METADATA LOCK `{db}`.`{table}` `` |
 * | `VARIABLES` | Global variables | Variable name | `SHOW GLOBAL VARIABLES`. If `VariableName` is specified, `SHOW GLOBAL VARIABLES WHERE Variable_name = ?` is executed. |
 * | `STATS` | Instance running statistics | None | `SHOW STATS` |
 * | `DDL` | DDL job list | Database name | `SHOW DDL` |
 * | `DDL_RESULT` | DDL job execution results | Database name | `SHOW DDL RESULT` |
 * | `DDL_STATUS` | DDL job execution status | Database name | `SHOW DDL STATUS` |
 * | `CCL_RULES` | Concurrency control rules | None | `SHOW CCL_RULES` |
 * | `SEQUENCES` | Sequence list | Database name | `SHOW SEQUENCES` |
 *
 * @param request QueryShowRequest
 * @return QueryShowResponse
 */
QueryShowResponse Client::queryShow(const QueryShowRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return queryShowWithOptions(request, runtime);
}

/**
 * @summary Refreshes the metadata of an import task.
 *
 * @param request RefreshImportMetaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RefreshImportMetaResponse
 */
RefreshImportMetaResponse Client::refreshImportMetaWithOptions(const RefreshImportMetaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RefreshImportMeta"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RefreshImportMetaResponse>();
}

/**
 * @summary Refreshes the metadata of an import task.
 *
 * @param request RefreshImportMetaRequest
 * @return RefreshImportMetaResponse
 */
RefreshImportMetaResponse Client::refreshImportMeta(const RefreshImportMetaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return refreshImportMetaWithOptions(request, runtime);
}

/**
 * @summary Calls the ReleaseColdDataVolume operation.
 *
 * @param request ReleaseColdDataVolumeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReleaseColdDataVolumeResponse
 */
ReleaseColdDataVolumeResponse Client::releaseColdDataVolumeWithOptions(const ReleaseColdDataVolumeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReleaseColdDataVolume"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReleaseColdDataVolumeResponse>();
}

/**
 * @summary Calls the ReleaseColdDataVolume operation.
 *
 * @param request ReleaseColdDataVolumeRequest
 * @return ReleaseColdDataVolumeResponse
 */
ReleaseColdDataVolumeResponse Client::releaseColdDataVolume(const ReleaseColdDataVolumeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return releaseColdDataVolumeWithOptions(request, runtime);
}

/**
 * @summary Closes the public network connection of a specified physical ReplicaSet for the context service.
 *
 * @description This operation verifies that no active connections exist before a rollback task to ensure operational security.
 *
 * @param request ReleaseContext0PublicConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReleaseContext0PublicConnectionResponse
 */
ReleaseContext0PublicConnectionResponse Client::releaseContext0PublicConnectionWithOptions(const ReleaseContext0PublicConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentConnectionString()) {
    query["CurrentConnectionString"] = request.getCurrentConnectionString();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasNodeType()) {
    query["NodeType"] = request.getNodeType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReleaseContext0PublicConnection"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReleaseContext0PublicConnectionResponse>();
}

/**
 * @summary Closes the public network connection of a specified physical ReplicaSet for the context service.
 *
 * @description This operation verifies that no active connections exist before a rollback task to ensure operational security.
 *
 * @param request ReleaseContext0PublicConnectionRequest
 * @return ReleaseContext0PublicConnectionResponse
 */
ReleaseContext0PublicConnectionResponse Client::releaseContext0PublicConnection(const ReleaseContext0PublicConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return releaseContext0PublicConnectionWithOptions(request, runtime);
}

/**
 * @summary Closes the public network connection for the ContextDB-X service ReplicaSet.
 *
 * @description This API operation verifies that no active connections exist before a rollback task to ensure operational security.
 *
 * @param request ReleaseContextDBPublicConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReleaseContextDBPublicConnectionResponse
 */
ReleaseContextDBPublicConnectionResponse Client::releaseContextDBPublicConnectionWithOptions(const ReleaseContextDBPublicConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentConnectionString()) {
    query["CurrentConnectionString"] = request.getCurrentConnectionString();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasNodeType()) {
    query["NodeType"] = request.getNodeType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReleaseContextDBPublicConnection"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReleaseContextDBPublicConnectionResponse>();
}

/**
 * @summary Closes the public network connection for the ContextDB-X service ReplicaSet.
 *
 * @description This API operation verifies that no active connections exist before a rollback task to ensure operational security.
 *
 * @param request ReleaseContextDBPublicConnectionRequest
 * @return ReleaseContextDBPublicConnectionResponse
 */
ReleaseContextDBPublicConnectionResponse Client::releaseContextDBPublicConnection(const ReleaseContextDBPublicConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return releaseContextDBPublicConnectionWithOptions(request, runtime);
}

/**
 * @summary Releases the public network connection of an instance.
 *
 * @param request ReleaseInstancePublicConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReleaseInstancePublicConnectionResponse
 */
ReleaseInstancePublicConnectionResponse Client::releaseInstancePublicConnectionWithOptions(const ReleaseInstancePublicConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentConnectionString()) {
    query["CurrentConnectionString"] = request.getCurrentConnectionString();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReleaseInstancePublicConnection"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReleaseInstancePublicConnectionResponse>();
}

/**
 * @summary Releases the public network connection of an instance.
 *
 * @param request ReleaseInstancePublicConnectionRequest
 * @return ReleaseInstancePublicConnectionResponse
 */
ReleaseInstancePublicConnectionResponse Client::releaseInstancePublicConnection(const ReleaseInstancePublicConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return releaseInstancePublicConnectionWithOptions(request, runtime);
}

/**
 * @summary Releases the public domain name for a Mem0 instance.
 *
 * @description This operation verifies that no active connections exist before a rollback task to ensure operational security.
 *
 * @param request ReleaseMem0PublicConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReleaseMem0PublicConnectionResponse
 */
ReleaseMem0PublicConnectionResponse Client::releaseMem0PublicConnectionWithOptions(const ReleaseMem0PublicConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentConnectionString()) {
    query["CurrentConnectionString"] = request.getCurrentConnectionString();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReleaseMem0PublicConnection"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReleaseMem0PublicConnectionResponse>();
}

/**
 * @summary Releases the public domain name for a Mem0 instance.
 *
 * @description This operation verifies that no active connections exist before a rollback task to ensure operational security.
 *
 * @param request ReleaseMem0PublicConnectionRequest
 * @return ReleaseMem0PublicConnectionResponse
 */
ReleaseMem0PublicConnectionResponse Client::releaseMem0PublicConnection(const ReleaseMem0PublicConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return releaseMem0PublicConnectionWithOptions(request, runtime);
}

/**
 * @summary Disables the public network connection for the Agent file service.
 *
 * @description Disables the public network connection for the Agent file service.
 *
 * @param request ReleasePxfsPublicConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ReleasePxfsPublicConnectionResponse
 */
ReleasePxfsPublicConnectionResponse Client::releasePxfsPublicConnectionWithOptions(const ReleasePxfsPublicConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ReleasePxfsPublicConnection"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReleasePxfsPublicConnectionResponse>();
}

/**
 * @summary Disables the public network connection for the Agent file service.
 *
 * @description Disables the public network connection for the Agent file service.
 *
 * @param request ReleasePxfsPublicConnectionRequest
 * @return ReleasePxfsPublicConnectionResponse
 */
ReleasePxfsPublicConnectionResponse Client::releasePxfsPublicConnection(const ReleasePxfsPublicConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return releasePxfsPublicConnectionWithOptions(request, runtime);
}

/**
 * @summary Resets the password of an account.
 *
 * @param request ResetAccountPasswordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResetAccountPasswordResponse
 */
ResetAccountPasswordResponse Client::resetAccountPasswordWithOptions(const ResetAccountPasswordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountPassword()) {
    query["AccountPassword"] = request.getAccountPassword();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityAccountName()) {
    query["SecurityAccountName"] = request.getSecurityAccountName();
  }

  if (!!request.hasSecurityAccountPassword()) {
    query["SecurityAccountPassword"] = request.getSecurityAccountPassword();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ResetAccountPassword"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResetAccountPasswordResponse>();
}

/**
 * @summary Resets the password of an account.
 *
 * @param request ResetAccountPasswordRequest
 * @return ResetAccountPasswordResponse
 */
ResetAccountPasswordResponse Client::resetAccountPassword(const ResetAccountPasswordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return resetAccountPasswordWithOptions(request, runtime);
}

/**
 * @summary Resets the password of an account.
 *
 * @description ****
 *
 * @param request ResetAccountPasswordRestrictRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResetAccountPasswordRestrictResponse
 */
ResetAccountPasswordRestrictResponse Client::resetAccountPasswordRestrictWithOptions(const ResetAccountPasswordRestrictRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountPassword()) {
    query["AccountPassword"] = request.getAccountPassword();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityAccountName()) {
    query["SecurityAccountName"] = request.getSecurityAccountName();
  }

  if (!!request.hasSecurityAccountPassword()) {
    query["SecurityAccountPassword"] = request.getSecurityAccountPassword();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ResetAccountPasswordRestrict"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResetAccountPasswordRestrictResponse>();
}

/**
 * @summary Resets the password of an account.
 *
 * @description ****
 *
 * @param request ResetAccountPasswordRestrictRequest
 * @return ResetAccountPasswordRestrictResponse
 */
ResetAccountPasswordRestrictResponse Client::resetAccountPasswordRestrict(const ResetAccountPasswordRestrictRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return resetAccountPasswordRestrictWithOptions(request, runtime);
}

/**
 * @summary Resets the API key of the memory engine.
 *
 * @description ****
 *
 * @param request ResetMem0AccountPasswordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResetMem0AccountPasswordResponse
 */
ResetMem0AccountPasswordResponse Client::resetMem0AccountPasswordWithOptions(const ResetMem0AccountPasswordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasMem0ApiKey()) {
    query["Mem0ApiKey"] = request.getMem0ApiKey();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ResetMem0AccountPassword"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResetMem0AccountPasswordResponse>();
}

/**
 * @summary Resets the API key of the memory engine.
 *
 * @description ****
 *
 * @param request ResetMem0AccountPasswordRequest
 * @return ResetMem0AccountPasswordResponse
 */
ResetMem0AccountPasswordResponse Client::resetMem0AccountPassword(const ResetMem0AccountPasswordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return resetMem0AccountPasswordWithOptions(request, runtime);
}

/**
 * @summary Resets the password of a PolarDB-X Search instance without requiring the old password. RAM permission verification is required.
 *
 * @description ****
 *
 * @param request ResetOpenSearchPasswordRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResetOpenSearchPasswordResponse
 */
ResetOpenSearchPasswordResponse Client::resetOpenSearchPasswordWithOptions(const ResetOpenSearchPasswordRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasAccountPassword()) {
    query["AccountPassword"] = request.getAccountPassword();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ResetOpenSearchPassword"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResetOpenSearchPasswordResponse>();
}

/**
 * @summary Resets the password of a PolarDB-X Search instance without requiring the old password. RAM permission verification is required.
 *
 * @description ****
 *
 * @param request ResetOpenSearchPasswordRequest
 * @return ResetOpenSearchPasswordResponse
 */
ResetOpenSearchPasswordResponse Client::resetOpenSearchPassword(const ResetOpenSearchPasswordRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return resetOpenSearchPasswordWithOptions(request, runtime);
}

/**
 * @summary Restarts an instance by calling the RestartDBInstance operation.
 *
 * @param request RestartDBInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RestartDBInstanceResponse
 */
RestartDBInstanceResponse Client::restartDBInstanceWithOptions(const RestartDBInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RestartDBInstance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RestartDBInstanceResponse>();
}

/**
 * @summary Restarts an instance by calling the RestartDBInstance operation.
 *
 * @param request RestartDBInstanceRequest
 * @return RestartDBInstanceResponse
 */
RestartDBInstanceResponse Client::restartDBInstance(const RestartDBInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return restartDBInstanceWithOptions(request, runtime);
}

/**
 * @summary Restarts a data import task.
 *
 * @param request RestartDataImportTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RestartDataImportTaskResponse
 */
RestartDataImportTaskResponse Client::restartDataImportTaskWithOptions(const RestartDataImportTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RestartDataImportTask"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RestartDataImportTaskResponse>();
}

/**
 * @summary Restarts a data import task.
 *
 * @param request RestartDataImportTaskRequest
 * @return RestartDataImportTaskResponse
 */
RestartDataImportTaskResponse Client::restartDataImportTask(const RestartDataImportTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return restartDataImportTaskWithOptions(request, runtime);
}

/**
 * @summary Restarts a PolarDB-X Search instance.
 *
 * @description ****
 *
 * @param request RestartOpenSearchRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RestartOpenSearchResponse
 */
RestartOpenSearchResponse Client::restartOpenSearchWithOptions(const RestartOpenSearchRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RestartOpenSearch"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RestartOpenSearchResponse>();
}

/**
 * @summary Restarts a PolarDB-X Search instance.
 *
 * @description ****
 *
 * @param request RestartOpenSearchRequest
 * @return RestartOpenSearchResponse
 */
RestartOpenSearchResponse Client::restartOpenSearch(const RestartOpenSearchRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return restartOpenSearchWithOptions(request, runtime);
}

/**
 * @summary Restarts an Agent file service instance.
 *
 * @description Restarts an Agent file service instance.
 *
 * @param request RestartPxfsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RestartPxfsResponse
 */
RestartPxfsResponse Client::restartPxfsWithOptions(const RestartPxfsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RestartPxfs"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RestartPxfsResponse>();
}

/**
 * @summary Restarts an Agent file service instance.
 *
 * @description Restarts an Agent file service instance.
 *
 * @param request RestartPxfsRequest
 * @return RestartPxfsResponse
 */
RestartPxfsResponse Client::restartPxfs(const RestartPxfsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return restartPxfsWithOptions(request, runtime);
}

/**
 * @summary Restarts a Supabase instance.
 *
 * @description ****
 *
 * @param request RestartSupabaseInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RestartSupabaseInstanceResponse
 */
RestartSupabaseInstanceResponse Client::restartSupabaseInstanceWithOptions(const RestartSupabaseInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RestartSupabaseInstance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RestartSupabaseInstanceResponse>();
}

/**
 * @summary Restarts a Supabase instance.
 *
 * @description ****
 *
 * @param request RestartSupabaseInstanceRequest
 * @return RestartSupabaseInstanceResponse
 */
RestartSupabaseInstanceResponse Client::restartSupabaseInstance(const RestartSupabaseInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return restartSupabaseInstanceWithOptions(request, runtime);
}

/**
 * @summary Clones a PolarDB-X instance.
 *
 * @description ****
 *
 * @param request RestoreDBInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RestoreDBInstanceResponse
 */
RestoreDBInstanceResponse Client::restoreDBInstanceWithOptions(const RestoreDBInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoRenew()) {
    query["AutoRenew"] = request.getAutoRenew();
  }

  if (!!request.hasBackupSetId()) {
    query["BackupSetId"] = request.getBackupSetId();
  }

  if (!!request.hasBackupSetRegion()) {
    query["BackupSetRegion"] = request.getBackupSetRegion();
  }

  if (!!request.hasCNNodeCount()) {
    query["CNNodeCount"] = request.getCNNodeCount();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCloneInstanceName()) {
    query["CloneInstanceName"] = request.getCloneInstanceName();
  }

  if (!!request.hasCnClass()) {
    query["CnClass"] = request.getCnClass();
  }

  if (!!request.hasDBNodeClass()) {
    query["DBNodeClass"] = request.getDBNodeClass();
  }

  if (!!request.hasDBNodeCount()) {
    query["DBNodeCount"] = request.getDBNodeCount();
  }

  if (!!request.hasDNNodeCount()) {
    query["DNNodeCount"] = request.getDNNodeCount();
  }

  if (!!request.hasDnClass()) {
    query["DnClass"] = request.getDnClass();
  }

  if (!!request.hasEngineVersion()) {
    query["EngineVersion"] = request.getEngineVersion();
  }

  if (!!request.hasGdnRole()) {
    query["GdnRole"] = request.getGdnRole();
  }

  if (!!request.hasNetworkType()) {
    query["NetworkType"] = request.getNetworkType();
  }

  if (!!request.hasPayType()) {
    query["PayType"] = request.getPayType();
  }

  if (!!request.hasPeriod()) {
    query["Period"] = request.getPeriod();
  }

  if (!!request.hasPrimaryZone()) {
    query["PrimaryZone"] = request.getPrimaryZone();
  }

  if (!!request.hasRecoveryTypeCode()) {
    query["RecoveryTypeCode"] = request.getRecoveryTypeCode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRestoreTime()) {
    query["RestoreTime"] = request.getRestoreTime();
  }

  if (!!request.hasSecondaryZone()) {
    query["SecondaryZone"] = request.getSecondaryZone();
  }

  if (!!request.hasSeries()) {
    query["Series"] = request.getSeries();
  }

  if (!!request.hasServerlessConfiguration()) {
    query["ServerlessConfiguration"] = request.getServerlessConfiguration();
  }

  if (!!request.hasSourceInstanceRegion()) {
    query["SourceInstanceRegion"] = request.getSourceInstanceRegion();
  }

  if (!!request.hasStorageType()) {
    query["StorageType"] = request.getStorageType();
  }

  if (!!request.hasTargetMode()) {
    query["TargetMode"] = request.getTargetMode();
  }

  if (!!request.hasTertiaryZone()) {
    query["TertiaryZone"] = request.getTertiaryZone();
  }

  if (!!request.hasTopologyType()) {
    query["TopologyType"] = request.getTopologyType();
  }

  if (!!request.hasUsedTime()) {
    query["UsedTime"] = request.getUsedTime();
  }

  if (!!request.hasVPCId()) {
    query["VPCId"] = request.getVPCId();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RestoreDBInstance"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RestoreDBInstanceResponse>();
}

/**
 * @summary Clones a PolarDB-X instance.
 *
 * @description ****
 *
 * @param request RestoreDBInstanceRequest
 * @return RestoreDBInstanceResponse
 */
RestoreDBInstanceResponse Client::restoreDBInstance(const RestoreDBInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return restoreDBInstanceWithOptions(request, runtime);
}

/**
 * @summary Revokes an access token for the Agent file service.
 *
 * @description Revokes an access token for the Agent file service.
 *
 * @param request RevokePxfsAccessTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevokePxfsAccessTokenResponse
 */
RevokePxfsAccessTokenResponse Client::revokePxfsAccessTokenWithOptions(const RevokePxfsAccessTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasTenantId()) {
    query["TenantId"] = request.getTenantId();
  }

  if (!!request.hasTokenId()) {
    query["TokenId"] = request.getTokenId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RevokePxfsAccessToken"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RevokePxfsAccessTokenResponse>();
}

/**
 * @summary Revokes an access token for the Agent file service.
 *
 * @description Revokes an access token for the Agent file service.
 *
 * @param request RevokePxfsAccessTokenRequest
 * @return RevokePxfsAccessTokenResponse
 */
RevokePxfsAccessTokenResponse Client::revokePxfsAccessToken(const RevokePxfsAccessTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return revokePxfsAccessTokenWithOptions(request, runtime);
}

/**
 * @summary Scales down nodes in a PolarDB-X Search cluster.
 *
 * @description ****
 *
 * @param request ScaleInOpenSearchRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ScaleInOpenSearchResponse
 */
ScaleInOpenSearchResponse Client::scaleInOpenSearchWithOptions(const ScaleInOpenSearchRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSearchNodeCount()) {
    query["SearchNodeCount"] = request.getSearchNodeCount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ScaleInOpenSearch"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ScaleInOpenSearchResponse>();
}

/**
 * @summary Scales down nodes in a PolarDB-X Search cluster.
 *
 * @description ****
 *
 * @param request ScaleInOpenSearchRequest
 * @return ScaleInOpenSearchResponse
 */
ScaleInOpenSearchResponse Client::scaleInOpenSearch(const ScaleInOpenSearchRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return scaleInOpenSearchWithOptions(request, runtime);
}

/**
 * @summary Scales out nodes in a PolarDB-X Search cluster.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request ScaleOutOpenSearchRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ScaleOutOpenSearchResponse
 */
ScaleOutOpenSearchResponse Client::scaleOutOpenSearchWithOptions(const ScaleOutOpenSearchRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSearchNodeCount()) {
    query["SearchNodeCount"] = request.getSearchNodeCount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ScaleOutOpenSearch"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ScaleOutOpenSearchResponse>();
}

/**
 * @summary Scales out nodes in a PolarDB-X Search cluster.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request ScaleOutOpenSearchRequest
 * @return ScaleOutOpenSearchResponse
 */
ScaleOutOpenSearchResponse Client::scaleOutOpenSearch(const ScaleOutOpenSearchRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return scaleOutOpenSearchWithOptions(request, runtime);
}

/**
 * @summary Skips the current step.
 *
 * @param request SkipCurrentStepRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SkipCurrentStepResponse
 */
SkipCurrentStepResponse Client::skipCurrentStepWithOptions(const SkipCurrentStepRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentStep()) {
    query["CurrentStep"] = request.getCurrentStep();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SkipCurrentStep"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SkipCurrentStepResponse>();
}

/**
 * @summary Skips the current step.
 *
 * @param request SkipCurrentStepRequest
 * @return SkipCurrentStepResponse
 */
SkipCurrentStepResponse Client::skipCurrentStep(const SkipCurrentStepRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return skipCurrentStepWithOptions(request, runtime);
}

/**
 * @summary Starts a database cutover for a database migration or synchronization task.
 *
 * @param request StartSwitchDatabaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartSwitchDatabaseResponse
 */
StartSwitchDatabaseResponse Client::startSwitchDatabaseWithOptions(const StartSwitchDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDstMainConnectString()) {
    query["DstMainConnectString"] = request.getDstMainConnectString();
  }

  if (!!request.hasDstMainPort()) {
    query["DstMainPort"] = request.getDstMainPort();
  }

  if (!!request.hasIsModifyEndpoint()) {
    query["IsModifyEndpoint"] = request.getIsModifyEndpoint();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  if (!!request.hasSrcMainConnectString()) {
    query["SrcMainConnectString"] = request.getSrcMainConnectString();
  }

  if (!!request.hasSrcMainPort()) {
    query["SrcMainPort"] = request.getSrcMainPort();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartSwitchDatabase"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartSwitchDatabaseResponse>();
}

/**
 * @summary Starts a database cutover for a database migration or synchronization task.
 *
 * @param request StartSwitchDatabaseRequest
 * @return StartSwitchDatabaseResponse
 */
StartSwitchDatabaseResponse Client::startSwitchDatabase(const StartSwitchDatabaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startSwitchDatabaseWithOptions(request, runtime);
}

/**
 * @summary Stops a data import task.
 *
 * @param request StopDataImportTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopDataImportTaskResponse
 */
StopDataImportTaskResponse Client::stopDataImportTaskWithOptions(const StopDataImportTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSlinkTaskId()) {
    query["SlinkTaskId"] = request.getSlinkTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopDataImportTask"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopDataImportTaskResponse>();
}

/**
 * @summary Stops a data import task.
 *
 * @param request StopDataImportTaskRequest
 * @return StopDataImportTaskResponse
 */
StopDataImportTaskResponse Client::stopDataImportTask(const StopDataImportTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopDataImportTaskWithOptions(request, runtime);
}

/**
 * @summary Creates a SQL flashback task by calling the SubmitSqlFlashbackTask operation.
 *
 * @param request SubmitSqlFlashbackTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitSqlFlashbackTaskResponse
 */
SubmitSqlFlashbackTaskResponse Client::submitSqlFlashbackTaskWithOptions(const SubmitSqlFlashbackTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDbName()) {
    query["DbName"] = request.getDbName();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasPolardbxInstanceId()) {
    query["PolardbxInstanceId"] = request.getPolardbxInstanceId();
  }

  if (!!request.hasRecallRestoreType()) {
    query["RecallRestoreType"] = request.getRecallRestoreType();
  }

  if (!!request.hasRecallType()) {
    query["RecallType"] = request.getRecallType();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSqlPk()) {
    query["SqlPk"] = request.getSqlPk();
  }

  if (!!request.hasSqlType()) {
    query["SqlType"] = request.getSqlType();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasTableName()) {
    query["TableName"] = request.getTableName();
  }

  if (!!request.hasTraceId()) {
    query["TraceId"] = request.getTraceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitSqlFlashbackTask"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitSqlFlashbackTaskResponse>();
}

/**
 * @summary Creates a SQL flashback task by calling the SubmitSqlFlashbackTask operation.
 *
 * @param request SubmitSqlFlashbackTaskRequest
 * @return SubmitSqlFlashbackTaskResponse
 */
SubmitSqlFlashbackTaskResponse Client::submitSqlFlashbackTask(const SubmitSqlFlashbackTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitSqlFlashbackTaskWithOptions(request, runtime);
}

/**
 * @summary Switches the zone of the primary node for a PolarDB-X instance.
 *
 * @param request SwitchDBInstanceHARequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SwitchDBInstanceHAResponse
 */
SwitchDBInstanceHAResponse Client::switchDBInstanceHAWithOptions(const SwitchDBInstanceHARequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSwitchTime()) {
    query["SwitchTime"] = request.getSwitchTime();
  }

  if (!!request.hasSwitchTimeMode()) {
    query["SwitchTimeMode"] = request.getSwitchTimeMode();
  }

  if (!!request.hasTargetPrimaryAzoneId()) {
    query["TargetPrimaryAzoneId"] = request.getTargetPrimaryAzoneId();
  }

  if (!!request.hasTargetPrimaryRegionId()) {
    query["TargetPrimaryRegionId"] = request.getTargetPrimaryRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SwitchDBInstanceHA"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SwitchDBInstanceHAResponse>();
}

/**
 * @summary Switches the zone of the primary node for a PolarDB-X instance.
 *
 * @param request SwitchDBInstanceHARequest
 * @return SwitchDBInstanceHAResponse
 */
SwitchDBInstanceHAResponse Client::switchDBInstanceHA(const SwitchDBInstanceHARequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return switchDBInstanceHAWithOptions(request, runtime);
}

/**
 * @summary Performs a primary/secondary switchover for a global database network (GDN).
 *
 * @param request SwitchGdnMemberRoleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SwitchGdnMemberRoleResponse
 */
SwitchGdnMemberRoleResponse Client::switchGdnMemberRoleWithOptions(const SwitchGdnMemberRoleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDstMainConnectString()) {
    query["DstMainConnectString"] = request.getDstMainConnectString();
  }

  if (!!request.hasDstMainPort()) {
    query["DstMainPort"] = request.getDstMainPort();
  }

  if (!!request.hasIsModifyEndpoint()) {
    query["IsModifyEndpoint"] = request.getIsModifyEndpoint();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSrcMainConnectString()) {
    query["SrcMainConnectString"] = request.getSrcMainConnectString();
  }

  if (!!request.hasSrcMainPort()) {
    query["SrcMainPort"] = request.getSrcMainPort();
  }

  if (!!request.hasSwitchMode()) {
    query["SwitchMode"] = request.getSwitchMode();
  }

  if (!!request.hasTaskTimeout()) {
    query["TaskTimeout"] = request.getTaskTimeout();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SwitchGdnMemberRole"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SwitchGdnMemberRoleResponse>();
}

/**
 * @summary Performs a primary/secondary switchover for a global database network (GDN).
 *
 * @param request SwitchGdnMemberRoleRequest
 * @return SwitchGdnMemberRoleResponse
 */
SwitchGdnMemberRoleResponse Client::switchGdnMemberRole(const SwitchGdnMemberRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return switchGdnMemberRoleWithOptions(request, runtime);
}

/**
 * @summary Calls the TagResources operation to add tags to resources.
 *
 * @param request TagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"version" , "2020-02-02"},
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
 * @summary Calls the TagResources operation to add tags to resources.
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagResourcesWithOptions(request, runtime);
}

/**
 * @summary Removes tags from resources.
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
    {"version" , "2020-02-02"},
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
 * @summary Removes tags from resources.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return untagResourcesWithOptions(request, runtime);
}

/**
 * @summary Modifies the backup policy of an instance.
 *
 * @param request UpdateBackupPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateBackupPolicyResponse
 */
UpdateBackupPolicyResponse Client::updateBackupPolicyWithOptions(const UpdateBackupPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupPeriod()) {
    query["BackupPeriod"] = request.getBackupPeriod();
  }

  if (!!request.hasBackupPlanBegin()) {
    query["BackupPlanBegin"] = request.getBackupPlanBegin();
  }

  if (!!request.hasBackupSetRetention()) {
    query["BackupSetRetention"] = request.getBackupSetRetention();
  }

  if (!!request.hasBackupType()) {
    query["BackupType"] = request.getBackupType();
  }

  if (!!request.hasBackupWay()) {
    query["BackupWay"] = request.getBackupWay();
  }

  if (!!request.hasColdDataBackupInterval()) {
    query["ColdDataBackupInterval"] = request.getColdDataBackupInterval();
  }

  if (!!request.hasColdDataBackupRetention()) {
    query["ColdDataBackupRetention"] = request.getColdDataBackupRetention();
  }

  if (!!request.hasCrossRegionDataBackupRetention()) {
    query["CrossRegionDataBackupRetention"] = request.getCrossRegionDataBackupRetention();
  }

  if (!!request.hasCrossRegionFilterValue()) {
    query["CrossRegionFilterValue"] = request.getCrossRegionFilterValue();
  }

  if (!!request.hasCrossRegionLogBackupRetention()) {
    query["CrossRegionLogBackupRetention"] = request.getCrossRegionLogBackupRetention();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDestCrossRegion()) {
    query["DestCrossRegion"] = request.getDestCrossRegion();
  }

  if (!!request.hasEnableImmutableBackup()) {
    query["EnableImmutableBackup"] = request.getEnableImmutableBackup();
  }

  if (!!request.hasForceCleanOnHighSpaceUsage()) {
    query["ForceCleanOnHighSpaceUsage"] = request.getForceCleanOnHighSpaceUsage();
  }

  if (!!request.hasIsCrossRegionDataBackupEnabled()) {
    query["IsCrossRegionDataBackupEnabled"] = request.getIsCrossRegionDataBackupEnabled();
  }

  if (!!request.hasIsCrossRegionLogBackupEnabled()) {
    query["IsCrossRegionLogBackupEnabled"] = request.getIsCrossRegionLogBackupEnabled();
  }

  if (!!request.hasIsEnabled()) {
    query["IsEnabled"] = request.getIsEnabled();
  }

  if (!!request.hasLocalLogRetention()) {
    query["LocalLogRetention"] = request.getLocalLogRetention();
  }

  if (!!request.hasLocalLogRetentionNumber()) {
    query["LocalLogRetentionNumber"] = request.getLocalLogRetentionNumber();
  }

  if (!!request.hasLogLocalRetentionSpace()) {
    query["LogLocalRetentionSpace"] = request.getLogLocalRetentionSpace();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRemoveLogRetention()) {
    query["RemoveLogRetention"] = request.getRemoveLogRetention();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateBackupPolicy"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateBackupPolicyResponse>();
}

/**
 * @summary Modifies the backup policy of an instance.
 *
 * @param request UpdateBackupPolicyRequest
 * @return UpdateBackupPolicyResponse
 */
UpdateBackupPolicyResponse Client::updateBackupPolicy(const UpdateBackupPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateBackupPolicyWithOptions(request, runtime);
}

/**
 * @summary Modifies instance labels.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request UpdateCustinsParamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateCustinsParamResponse
 */
UpdateCustinsParamResponse Client::updateCustinsParamWithOptions(const UpdateCustinsParamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasValue()) {
    query["Value"] = request.getValue();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateCustinsParam"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateCustinsParamResponse>();
}

/**
 * @summary Modifies instance labels.
 *
 * @description <props="china">For more information about instance accounts, see [Account management](https://help.aliyun.com/document_detail/172163.html).
 *
 * @param request UpdateCustinsParamRequest
 * @return UpdateCustinsParamResponse
 */
UpdateCustinsParamResponse Client::updateCustinsParam(const UpdateCustinsParamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateCustinsParamWithOptions(request, runtime);
}

/**
 * @summary Updates the SSL configuration of an instance.
 *
 * @param request UpdateDBInstanceSSLRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDBInstanceSSLResponse
 */
UpdateDBInstanceSSLResponse Client::updateDBInstanceSSLWithOptions(const UpdateDBInstanceSSLRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertCommonName()) {
    query["CertCommonName"] = request.getCertCommonName();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasEnableSSL()) {
    query["EnableSSL"] = request.getEnableSSL();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDBInstanceSSL"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDBInstanceSSLResponse>();
}

/**
 * @summary Updates the SSL configuration of an instance.
 *
 * @param request UpdateDBInstanceSSLRequest
 * @return UpdateDBInstanceSSLResponse
 */
UpdateDBInstanceSSLResponse Client::updateDBInstanceSSL(const UpdateDBInstanceSSLRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDBInstanceSSLWithOptions(request, runtime);
}

/**
 * @summary Enables Transparent Data Encryption (TDE) for an instance.
 *
 * @param request UpdateDBInstanceTDERequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDBInstanceTDEResponse
 */
UpdateDBInstanceTDEResponse Client::updateDBInstanceTDEWithOptions(const UpdateDBInstanceTDERequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasEncryptionKey()) {
    query["EncryptionKey"] = request.getEncryptionKey();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRoleArn()) {
    query["RoleArn"] = request.getRoleArn();
  }

  if (!!request.hasTDEStatus()) {
    query["TDEStatus"] = request.getTDEStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDBInstanceTDE"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDBInstanceTDEResponse>();
}

/**
 * @summary Enables Transparent Data Encryption (TDE) for an instance.
 *
 * @param request UpdateDBInstanceTDERequest
 * @return UpdateDBInstanceTDEResponse
 */
UpdateDBInstanceTDEResponse Client::updateDBInstanceTDE(const UpdateDBInstanceTDERequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDBInstanceTDEWithOptions(request, runtime);
}

/**
 * @summary Changes the number of nodes for a PolarDB-X instance, including scaling out and scaling in. This request generates an order.
 *
 * @param request UpdatePolarDBXInstanceNodeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePolarDBXInstanceNodeResponse
 */
UpdatePolarDBXInstanceNodeResponse Client::updatePolarDBXInstanceNodeWithOptions(const UpdatePolarDBXInstanceNodeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddDNSpec()) {
    query["AddDNSpec"] = request.getAddDNSpec();
  }

  if (!!request.hasCNNodeCount()) {
    query["CNNodeCount"] = request.getCNNodeCount();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasDNNodeCount()) {
    query["DNNodeCount"] = request.getDNNodeCount();
  }

  if (!!request.hasDbInstanceNodeCount()) {
    query["DbInstanceNodeCount"] = request.getDbInstanceNodeCount();
  }

  if (!!request.hasDeleteDNIds()) {
    query["DeleteDNIds"] = request.getDeleteDNIds();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasStoragePoolName()) {
    query["StoragePoolName"] = request.getStoragePoolName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdatePolarDBXInstanceNode"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePolarDBXInstanceNodeResponse>();
}

/**
 * @summary Changes the number of nodes for a PolarDB-X instance, including scaling out and scaling in. This request generates an order.
 *
 * @param request UpdatePolarDBXInstanceNodeRequest
 * @return UpdatePolarDBXInstanceNodeResponse
 */
UpdatePolarDBXInstanceNodeResponse Client::updatePolarDBXInstanceNode(const UpdatePolarDBXInstanceNodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updatePolarDBXInstanceNodeWithOptions(request, runtime);
}

/**
 * @summary Upgrades the version of a PolarDB-X CDC node.
 *
 * @param request UpgradeCDCVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradeCDCVersionResponse
 */
UpgradeCDCVersionResponse Client::upgradeCDCVersionWithOptions(const UpgradeCDCVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCdcDbVersion()) {
    query["CdcDbVersion"] = request.getCdcDbVersion();
  }

  if (!!request.hasCdcMinorVersion()) {
    query["CdcMinorVersion"] = request.getCdcMinorVersion();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSwitchMode()) {
    query["SwitchMode"] = request.getSwitchMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpgradeCDCVersion"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeCDCVersionResponse>();
}

/**
 * @summary Upgrades the version of a PolarDB-X CDC node.
 *
 * @param request UpgradeCDCVersionRequest
 * @return UpgradeCDCVersionResponse
 */
UpgradeCDCVersionResponse Client::upgradeCDCVersion(const UpgradeCDCVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return upgradeCDCVersionWithOptions(request, runtime);
}

/**
 * @summary Updates the column store version.
 *
 * @param request UpgradeColumnarVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradeColumnarVersionResponse
 */
UpgradeColumnarVersionResponse Client::upgradeColumnarVersionWithOptions(const UpgradeColumnarVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasColumnarVersion()) {
    query["ColumnarVersion"] = request.getColumnarVersion();
  }

  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasInstanceName()) {
    query["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSwitchMode()) {
    query["SwitchMode"] = request.getSwitchMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpgradeColumnarVersion"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeColumnarVersionResponse>();
}

/**
 * @summary Updates the column store version.
 *
 * @param request UpgradeColumnarVersionRequest
 * @return UpgradeColumnarVersionResponse
 */
UpgradeColumnarVersionResponse Client::upgradeColumnarVersion(const UpgradeColumnarVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return upgradeColumnarVersionWithOptions(request, runtime);
}

/**
 * @summary Invokes the UpgradeDBInstanceKernelVersion operation to update the kernel version of an instance.
 *
 * @param request UpgradeDBInstanceKernelVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradeDBInstanceKernelVersionResponse
 */
UpgradeDBInstanceKernelVersionResponse Client::upgradeDBInstanceKernelVersionWithOptions(const UpgradeDBInstanceKernelVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasMinorVersion()) {
    query["MinorVersion"] = request.getMinorVersion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSwitchMode()) {
    query["SwitchMode"] = request.getSwitchMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpgradeDBInstanceKernelVersion"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeDBInstanceKernelVersionResponse>();
}

/**
 * @summary Invokes the UpgradeDBInstanceKernelVersion operation to update the kernel version of an instance.
 *
 * @param request UpgradeDBInstanceKernelVersionRequest
 * @return UpgradeDBInstanceKernelVersionResponse
 */
UpgradeDBInstanceKernelVersionResponse Client::upgradeDBInstanceKernelVersion(const UpgradeDBInstanceKernelVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return upgradeDBInstanceKernelVersionWithOptions(request, runtime);
}

/**
 * @summary Upgrades the minor version of the Agent file service.
 *
 * @description Upgrades the minor version of the Agent file service.
 *
 * @param request UpgradePxfsVersionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradePxfsVersionResponse
 */
UpgradePxfsVersionResponse Client::upgradePxfsVersionWithOptions(const UpgradePxfsVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDBInstanceName()) {
    query["DBInstanceName"] = request.getDBInstanceName();
  }

  if (!!request.hasMinorVersion()) {
    query["MinorVersion"] = request.getMinorVersion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpgradePxfsVersion"},
    {"version" , "2020-02-02"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradePxfsVersionResponse>();
}

/**
 * @summary Upgrades the minor version of the Agent file service.
 *
 * @description Upgrades the minor version of the Agent file service.
 *
 * @param request UpgradePxfsVersionRequest
 * @return UpgradePxfsVersionResponse
 */
UpgradePxfsVersionResponse Client::upgradePxfsVersion(const UpgradePxfsVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return upgradePxfsVersionWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Polardbx20200202