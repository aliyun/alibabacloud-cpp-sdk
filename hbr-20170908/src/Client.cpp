#include <darabonba/Core.hpp>
#include <alibabacloud/Hbr20170908.hpp>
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
using namespace AlibabaCloud::Hbr20170908::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Hbr20170908
{

AlibabaCloud::Hbr20170908::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "hbr";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"ap-northeast-2-pop" , "hbr.aliyuncs.com"},
    {"cn-beijing-finance-pop" , "hbr.aliyuncs.com"},
    {"cn-beijing-gov-1" , "hbr.aliyuncs.com"},
    {"cn-beijing-nu16-b01" , "hbr.aliyuncs.com"},
    {"cn-edge-1" , "hbr.aliyuncs.com"},
    {"cn-fujian" , "hbr.aliyuncs.com"},
    {"cn-haidian-cm12-c01" , "hbr.aliyuncs.com"},
    {"cn-hangzhou-bj-b01" , "hbr.aliyuncs.com"},
    {"cn-hangzhou-internal-prod-1" , "hbr.aliyuncs.com"},
    {"cn-hangzhou-internal-test-1" , "hbr.aliyuncs.com"},
    {"cn-hangzhou-internal-test-2" , "hbr.aliyuncs.com"},
    {"cn-hangzhou-internal-test-3" , "hbr.aliyuncs.com"},
    {"cn-hangzhou-test-306" , "hbr.aliyuncs.com"},
    {"cn-hongkong-finance-pop" , "hbr.aliyuncs.com"},
    {"cn-huhehaote-nebula-1" , "hbr.aliyuncs.com"},
    {"cn-qingdao-nebula" , "hbr.aliyuncs.com"},
    {"cn-shanghai-et15-b01" , "hbr.aliyuncs.com"},
    {"cn-shanghai-et2-b01" , "hbr.aliyuncs.com"},
    {"cn-shanghai-inner" , "hbr.aliyuncs.com"},
    {"cn-shanghai-internal-test-1" , "hbr.aliyuncs.com"},
    {"cn-shenzhen-inner" , "hbr.aliyuncs.com"},
    {"cn-shenzhen-st4-d01" , "hbr.aliyuncs.com"},
    {"cn-shenzhen-su18-b01" , "hbr.aliyuncs.com"},
    {"cn-wuhan" , "hbr.aliyuncs.com"},
    {"cn-yushanfang" , "hbr.aliyuncs.com"},
    {"cn-zhangbei" , "hbr.aliyuncs.com"},
    {"cn-zhangbei-na61-b01" , "hbr.aliyuncs.com"},
    {"cn-zhangjiakou-na62-a01" , "hbr.aliyuncs.com"},
    {"cn-zhengzhou-nebula-1" , "hbr.aliyuncs.com"},
    {"eu-west-1-oxs" , "hbr.aliyuncs.com"},
    {"rus-west-1-pop" , "hbr.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("hbr", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Registers a container cluster.
 *
 * @param request AddContainerClusterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddContainerClusterResponse
 */
AddContainerClusterResponse Client::addContainerClusterWithOptions(const AddContainerClusterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterType()) {
    query["ClusterType"] = request.getClusterType();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNetworkType()) {
    query["NetworkType"] = request.getNetworkType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddContainerCluster"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddContainerClusterResponse>();
}

/**
 * @summary Registers a container cluster.
 *
 * @param request AddContainerClusterRequest
 * @return AddContainerClusterResponse
 */
AddContainerClusterResponse Client::addContainerCluster(const AddContainerClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addContainerClusterWithOptions(request, runtime);
}

/**
 * @summary Adds a cross-account management relationship.
 *
 * @param request AddCrossAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddCrossAccountResponse
 */
AddCrossAccountResponse Client::addCrossAccountWithOptions(const AddCrossAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlias()) {
    query["Alias"] = request.getAlias();
  }

  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddCrossAccount"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddCrossAccountResponse>();
}

/**
 * @summary Adds a cross-account management relationship.
 *
 * @param request AddCrossAccountRequest
 * @return AddCrossAccountResponse
 */
AddCrossAccountResponse Client::addCrossAccount(const AddCrossAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addCrossAccountWithOptions(request, runtime);
}

/**
 * @summary Creates a data source.
 *
 * @description - For the on-premises NAS backup feature, the supported data source type is on-premises NAS (COMMON_NAS).
 * - For the CPFS backup feature, the supported data source types are Cloud Parallel File Storage (CPFS), CPFS for AI (BMCPFS), and other large-scale file systems (COMMON_FILE_SYSTEM).
 * - For the archiving feature, the supported data source types are on-premises NAS (COMMON_NAS), HDFS (HDFS), and S3 (S3).
 *
 * @param request AddDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddDataSourceResponse
 */
AddDataSourceResponse Client::addDataSourceWithOptions(const AddDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasConnectionInfo()) {
    query["ConnectionInfo"] = request.getConnectionInfo();
  }

  if (!!request.hasCredential()) {
    query["Credential"] = request.getCredential();
  }

  if (!!request.hasDataSourceName()) {
    query["DataSourceName"] = request.getDataSourceName();
  }

  if (!!request.hasDataSourceType()) {
    query["DataSourceType"] = request.getDataSourceType();
  }

  if (!!request.hasExclude()) {
    query["Exclude"] = request.getExclude();
  }

  if (!!request.hasInclude()) {
    query["Include"] = request.getInclude();
  }

  if (!!request.hasIndexLevel()) {
    query["IndexLevel"] = request.getIndexLevel();
  }

  if (!!request.hasOptions()) {
    query["Options"] = request.getOptions();
  }

  if (!!request.hasPath()) {
    query["Path"] = request.getPath();
  }

  if (!!request.hasSchedule()) {
    query["Schedule"] = request.getSchedule();
  }

  if (!!request.hasSpeedLimit()) {
    query["SpeedLimit"] = request.getSpeedLimit();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddDataSource"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddDataSourceResponse>();
}

/**
 * @summary Creates a data source.
 *
 * @description - For the on-premises NAS backup feature, the supported data source type is on-premises NAS (COMMON_NAS).
 * - For the CPFS backup feature, the supported data source types are Cloud Parallel File Storage (CPFS), CPFS for AI (BMCPFS), and other large-scale file systems (COMMON_FILE_SYSTEM).
 * - For the archiving feature, the supported data source types are on-premises NAS (COMMON_NAS), HDFS (HDFS), and S3 (S3).
 *
 * @param request AddDataSourceRequest
 * @return AddDataSourceResponse
 */
AddDataSourceResponse Client::addDataSource(const AddDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addDataSourceWithOptions(request, runtime);
}

/**
 * @summary Browses the backup file list.
 *
 * @param request BrowseFilesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BrowseFilesResponse
 */
BrowseFilesResponse Client::browseFilesWithOptions(const BrowseFilesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAbsolutePath()) {
    query["AbsolutePath"] = request.getAbsolutePath();
  }

  if (!!request.hasClientId()) {
    query["ClientId"] = request.getClientId();
  }

  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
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

  if (!!request.hasPath()) {
    query["Path"] = request.getPath();
  }

  if (!!request.hasRestoreId()) {
    query["RestoreId"] = request.getRestoreId();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  if (!!request.hasSnapshotHash()) {
    query["SnapshotHash"] = request.getSnapshotHash();
  }

  if (!!request.hasStorageClass()) {
    query["StorageClass"] = request.getStorageClass();
  }

  if (!!request.hasToken()) {
    query["Token"] = request.getToken();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BrowseFiles"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BrowseFilesResponse>();
}

/**
 * @summary Browses the backup file list.
 *
 * @param request BrowseFilesRequest
 * @return BrowseFilesResponse
 */
BrowseFilesResponse Client::browseFiles(const BrowseFilesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return browseFilesWithOptions(request, runtime);
}

/**
 * @summary Cancels a backup job.
 *
 * @param request CancelBackupJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelBackupJobResponse
 */
CancelBackupJobResponse Client::cancelBackupJobWithOptions(const CancelBackupJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelBackupJob"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelBackupJobResponse>();
}

/**
 * @summary Cancels a backup job.
 *
 * @param request CancelBackupJobRequest
 * @return CancelBackupJobResponse
 */
CancelBackupJobResponse Client::cancelBackupJob(const CancelBackupJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelBackupJobWithOptions(request, runtime);
}

/**
 * @summary Cancels a restore job.
 *
 * @param request CancelRestoreJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelRestoreJobResponse
 */
CancelRestoreJobResponse Client::cancelRestoreJobWithOptions(const CancelRestoreJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasRestoreId()) {
    query["RestoreId"] = request.getRestoreId();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelRestoreJob"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelRestoreJobResponse>();
}

/**
 * @summary Cancels a restore job.
 *
 * @param request CancelRestoreJobRequest
 * @return CancelRestoreJobResponse
 */
CancelRestoreJobResponse Client::cancelRestoreJob(const CancelRestoreJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelRestoreJobWithOptions(request, runtime);
}

/**
 * @summary Modifies the resource group of an instance.
 *
 * @description - In Cloud Backup, you can use resource groups to conveniently manage resources such as backup vaults, backup clients, and SAP HANA instances.
 * - A resource is a cloud service entity that you create in Alibaba Cloud, such as an ECS instance, a backup vault, or an SAP HANA instance.
 * - A resource group is a mechanism for grouping and managing resources within an Alibaba Cloud account. Resource groups help you resolve the complexities of grouping resources for multiple projects or applications and managing user authorizations within a single cloud account.
 *
 * @param request ChangeResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroupWithOptions(const ChangeResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasNewResourceGroupId()) {
    body["NewResourceGroupId"] = request.getNewResourceGroupId();
  }

  if (!!request.hasResourceId()) {
    body["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "ChangeResourceGroup"},
    {"version" , "2017-09-08"},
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
 * @description - In Cloud Backup, you can use resource groups to conveniently manage resources such as backup vaults, backup clients, and SAP HANA instances.
 * - A resource is a cloud service entity that you create in Alibaba Cloud, such as an ECS instance, a backup vault, or an SAP HANA instance.
 * - A resource group is a mechanism for grouping and managing resources within an Alibaba Cloud account. Resource groups help you resolve the complexities of grouping resources for multiple projects or applications and managing user authorizations within a single cloud account.
 *
 * @param request ChangeResourceGroupRequest
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroup(const ChangeResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return changeResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Checks whether the user has permissions to access the current resource or page.
 *
 * @param request CheckRoleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckRoleResponse
 */
CheckRoleResponse Client::checkRoleWithOptions(const CheckRoleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCheckRoleType()) {
    query["CheckRoleType"] = request.getCheckRoleType();
  }

  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckRole"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckRoleResponse>();
}

/**
 * @summary Checks whether the user has permissions to access the current resource or page.
 *
 * @param request CheckRoleRequest
 * @return CheckRoleResponse
 */
CheckRoleResponse Client::checkRole(const CheckRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkRoleWithOptions(request, runtime);
}

/**
 * @summary Creates a manual backup job.
 *
 * @param tmpReq CreateBackupJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateBackupJobResponse
 */
CreateBackupJobResponse Client::createBackupJobWithOptions(const CreateBackupJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateBackupJobShrinkRequest request = CreateBackupJobShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDetail()) {
    request.setDetailShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDetail(), "Detail", "json"));
  }

  json query = {};
  if (!!request.hasBackupType()) {
    query["BackupType"] = request.getBackupType();
  }

  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasContainerClusterId()) {
    query["ContainerClusterId"] = request.getContainerClusterId();
  }

  if (!!request.hasContainerResources()) {
    query["ContainerResources"] = request.getContainerResources();
  }

  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  if (!!request.hasDetailShrink()) {
    query["Detail"] = request.getDetailShrink();
  }

  if (!!request.hasExclude()) {
    query["Exclude"] = request.getExclude();
  }

  if (!!request.hasInclude()) {
    query["Include"] = request.getInclude();
  }

  if (!!request.hasInitiatedByAck()) {
    query["InitiatedByAck"] = request.getInitiatedByAck();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasJobName()) {
    query["JobName"] = request.getJobName();
  }

  if (!!request.hasOptions()) {
    query["Options"] = request.getOptions();
  }

  if (!!request.hasRetention()) {
    query["Retention"] = request.getRetention();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasSpeedLimit()) {
    query["SpeedLimit"] = request.getSpeedLimit();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateBackupJob"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateBackupJobResponse>();
}

/**
 * @summary Creates a manual backup job.
 *
 * @param request CreateBackupJobRequest
 * @return CreateBackupJobResponse
 */
CreateBackupJobResponse Client::createBackupJob(const CreateBackupJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createBackupJobWithOptions(request, runtime);
}

/**
 * @summary Creates a backup plan.
 *
 * @description >Notice: 
 * - To use features such as ECS File Backup Essential Edition, cloud disk backup, container backup, Tablestore backup free trial, archiving, or data synchronization, call this operation.
 * - To use the 30-day free trial of NAS backup or OSS backup, call the CreateTrialBackupPlan operation.
 * - To use standard capabilities of ECS File Backup Standard Edition, local file backup, ECS full-copy backup, NAS backup, OSS backup, or CPFS backup, call the CreatePolicyV2 and CreatePolicyBindings operations.
 * - A backup plan associates a data source with a backup policy and other information required for backup. After a backup plan is executed, a backup job is generated to record the backup progress and result. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job.
 * - A backup plan supports only one data source.
 * - A backup plan supports only a single backup cycle policy with a fixed interval.
 * - A backup plan can back up data to only one vault.
 *
 * @param tmpReq CreateBackupPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateBackupPlanResponse
 */
CreateBackupPlanResponse Client::createBackupPlanWithOptions(const CreateBackupPlanRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateBackupPlanShrinkRequest request = CreateBackupPlanShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDestDataSourceDetail()) {
    request.setDestDataSourceDetailShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDestDataSourceDetail(), "DestDataSourceDetail", "json"));
  }

  if (!!tmpReq.hasDetail()) {
    request.setDetailShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDetail(), "Detail", "json"));
  }

  if (!!tmpReq.hasOtsDetail()) {
    request.setOtsDetailShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOtsDetail(), "OtsDetail", "json"));
  }

  json query = {};
  if (!!request.hasBackupType()) {
    query["BackupType"] = request.getBackupType();
  }

  if (!!request.hasBucket()) {
    query["Bucket"] = request.getBucket();
  }

  if (!!request.hasChangeListPath()) {
    query["ChangeListPath"] = request.getChangeListPath();
  }

  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasCreateTime()) {
    query["CreateTime"] = request.getCreateTime();
  }

  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  if (!!request.hasDestDataSourceDetailShrink()) {
    query["DestDataSourceDetail"] = request.getDestDataSourceDetailShrink();
  }

  if (!!request.hasDestDataSourceId()) {
    query["DestDataSourceId"] = request.getDestDataSourceId();
  }

  if (!!request.hasDestSourceType()) {
    query["DestSourceType"] = request.getDestSourceType();
  }

  if (!!request.hasDetailShrink()) {
    query["Detail"] = request.getDetailShrink();
  }

  if (!!request.hasDisabled()) {
    query["Disabled"] = request.getDisabled();
  }

  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasFileSystemId()) {
    query["FileSystemId"] = request.getFileSystemId();
  }

  if (!!request.hasKeepLatestSnapshots()) {
    query["KeepLatestSnapshots"] = request.getKeepLatestSnapshots();
  }

  if (!!request.hasPlanName()) {
    query["PlanName"] = request.getPlanName();
  }

  if (!!request.hasPrefix()) {
    query["Prefix"] = request.getPrefix();
  }

  if (!!request.hasRetention()) {
    query["Retention"] = request.getRetention();
  }

  if (!!request.hasSchedule()) {
    query["Schedule"] = request.getSchedule();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasUdmRegionId()) {
    query["UdmRegionId"] = request.getUdmRegionId();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  json body = {};
  if (!!request.hasDataSourceId()) {
    body["DataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasExclude()) {
    body["Exclude"] = request.getExclude();
  }

  if (!!request.hasInclude()) {
    body["Include"] = request.getInclude();
  }

  if (!!request.hasInstanceId()) {
    body["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasInstanceName()) {
    body["InstanceName"] = request.getInstanceName();
  }

  if (!!request.hasOptions()) {
    body["Options"] = request.getOptions();
  }

  if (!!request.hasOtsDetailShrink()) {
    body["OtsDetail"] = request.getOtsDetailShrink();
  }

  if (!!request.hasPath()) {
    body["Path"] = request.getPath();
  }

  if (!!request.hasRule()) {
    body["Rule"] = request.getRule();
  }

  if (!!request.hasSpeedLimit()) {
    body["SpeedLimit"] = request.getSpeedLimit();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateBackupPlan"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateBackupPlanResponse>();
}

/**
 * @summary Creates a backup plan.
 *
 * @description >Notice: 
 * - To use features such as ECS File Backup Essential Edition, cloud disk backup, container backup, Tablestore backup free trial, archiving, or data synchronization, call this operation.
 * - To use the 30-day free trial of NAS backup or OSS backup, call the CreateTrialBackupPlan operation.
 * - To use standard capabilities of ECS File Backup Standard Edition, local file backup, ECS full-copy backup, NAS backup, OSS backup, or CPFS backup, call the CreatePolicyV2 and CreatePolicyBindings operations.
 * - A backup plan associates a data source with a backup policy and other information required for backup. After a backup plan is executed, a backup job is generated to record the backup progress and result. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job.
 * - A backup plan supports only one data source.
 * - A backup plan supports only a single backup cycle policy with a fixed interval.
 * - A backup plan can back up data to only one vault.
 *
 * @param request CreateBackupPlanRequest
 * @return CreateBackupPlanResponse
 */
CreateBackupPlanResponse Client::createBackupPlan(const CreateBackupPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createBackupPlanWithOptions(request, runtime);
}

/**
 * @summary Installs one or more Cloud Backup clients on a specified instance.
 *
 * @description Before calling this operation, make sure that you fully understand the Billable methods and pricing of Cloud Backup. For more information, see [Billable methods and billable items](https://help.aliyun.com/document_detail/89062.html).
 *
 * @param request CreateClientsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateClientsResponse
 */
CreateClientsResponse Client::createClientsWithOptions(const CreateClientsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlertSetting()) {
    query["AlertSetting"] = request.getAlertSetting();
  }

  if (!!request.hasClientInfo()) {
    query["ClientInfo"] = request.getClientInfo();
  }

  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasUseHttps()) {
    query["UseHttps"] = request.getUseHttps();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateClients"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateClientsResponse>();
}

/**
 * @summary Installs one or more Cloud Backup clients on a specified instance.
 *
 * @description Before calling this operation, make sure that you fully understand the Billable methods and pricing of Cloud Backup. For more information, see [Billable methods and billable items](https://help.aliyun.com/document_detail/89062.html).
 *
 * @param request CreateClientsRequest
 * @return CreateClientsResponse
 */
CreateClientsResponse Client::createClients(const CreateClientsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createClientsWithOptions(request, runtime);
}

/**
 * @summary Creates an SAP HANA backup plan.
 *
 * @description - A backup plan associates a data source with a backup policy and other information required for backups. After a backup plan is executed, a backup job is generated to record the backup progress and results. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job.
 * - A backup plan supports only one data source.
 * - A backup plan supports only a single backup cycle policy with a fixed time interval.
 * - A backup plan can back up data to only one backup vault.
 *
 * @param request CreateHanaBackupPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateHanaBackupPlanResponse
 */
CreateHanaBackupPlanResponse Client::createHanaBackupPlanWithOptions(const CreateHanaBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupPrefix()) {
    query["BackupPrefix"] = request.getBackupPrefix();
  }

  if (!!request.hasBackupType()) {
    query["BackupType"] = request.getBackupType();
  }

  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasDatabaseName()) {
    query["DatabaseName"] = request.getDatabaseName();
  }

  if (!!request.hasPlanName()) {
    query["PlanName"] = request.getPlanName();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSchedule()) {
    query["Schedule"] = request.getSchedule();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateHanaBackupPlan"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateHanaBackupPlanResponse>();
}

/**
 * @summary Creates an SAP HANA backup plan.
 *
 * @description - A backup plan associates a data source with a backup policy and other information required for backups. After a backup plan is executed, a backup job is generated to record the backup progress and results. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job.
 * - A backup plan supports only one data source.
 * - A backup plan supports only a single backup cycle policy with a fixed time interval.
 * - A backup plan can back up data to only one backup vault.
 *
 * @param request CreateHanaBackupPlanRequest
 * @return CreateHanaBackupPlanResponse
 */
CreateHanaBackupPlanResponse Client::createHanaBackupPlan(const CreateHanaBackupPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createHanaBackupPlanWithOptions(request, runtime);
}

/**
 * @summary Registers an SAP HANA instance.
 *
 * @description Registering an SAP HANA instance requires configuring the SAP HANA connection information. After the instance is registered, Cloud Backup installs a backup client on the nodes of the SAP HANA instance.
 *
 * @param request CreateHanaInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateHanaInstanceResponse
 */
CreateHanaInstanceResponse Client::createHanaInstanceWithOptions(const CreateHanaInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlertSetting()) {
    query["AlertSetting"] = request.getAlertSetting();
  }

  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  if (!!request.hasEcsInstanceId()) {
    query["EcsInstanceId"] = request.getEcsInstanceId();
  }

  if (!!request.hasHanaName()) {
    query["HanaName"] = request.getHanaName();
  }

  if (!!request.hasHost()) {
    query["Host"] = request.getHost();
  }

  if (!!request.hasInstanceNumber()) {
    query["InstanceNumber"] = request.getInstanceNumber();
  }

  if (!!request.hasPassword()) {
    query["Password"] = request.getPassword();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSid()) {
    query["Sid"] = request.getSid();
  }

  if (!!request.hasUseSsl()) {
    query["UseSsl"] = request.getUseSsl();
  }

  if (!!request.hasUserName()) {
    query["UserName"] = request.getUserName();
  }

  if (!!request.hasValidateCertificate()) {
    query["ValidateCertificate"] = request.getValidateCertificate();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateHanaInstance"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateHanaInstanceResponse>();
}

/**
 * @summary Registers an SAP HANA instance.
 *
 * @description Registering an SAP HANA instance requires configuring the SAP HANA connection information. After the instance is registered, Cloud Backup installs a backup client on the nodes of the SAP HANA instance.
 *
 * @param request CreateHanaInstanceRequest
 * @return CreateHanaInstanceResponse
 */
CreateHanaInstanceResponse Client::createHanaInstance(const CreateHanaInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createHanaInstanceWithOptions(request, runtime);
}

/**
 * @summary Creates a restore job for an SAP HANA database.
 *
 * @description Calls CreateHanaRestore to restore a specified database to a specified state. Proceed with caution. For more information, see [Restore SAP HANA](https://help.aliyun.com/document_detail/101178.html).
 *
 * @param request CreateHanaRestoreRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateHanaRestoreResponse
 */
CreateHanaRestoreResponse Client::createHanaRestoreWithOptions(const CreateHanaRestoreRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupId()) {
    query["BackupId"] = request.getBackupId();
  }

  if (!!request.hasBackupPrefix()) {
    query["BackupPrefix"] = request.getBackupPrefix();
  }

  if (!!request.hasCheckAccess()) {
    query["CheckAccess"] = request.getCheckAccess();
  }

  if (!!request.hasClearLog()) {
    query["ClearLog"] = request.getClearLog();
  }

  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasDatabaseName()) {
    query["DatabaseName"] = request.getDatabaseName();
  }

  if (!!request.hasLogPosition()) {
    query["LogPosition"] = request.getLogPosition();
  }

  if (!!request.hasMasterClientId()) {
    query["MasterClientId"] = request.getMasterClientId();
  }

  if (!!request.hasMode()) {
    query["Mode"] = request.getMode();
  }

  if (!!request.hasRecoveryPointInTime()) {
    query["RecoveryPointInTime"] = request.getRecoveryPointInTime();
  }

  if (!!request.hasSidAdmin()) {
    query["SidAdmin"] = request.getSidAdmin();
  }

  if (!!request.hasSource()) {
    query["Source"] = request.getSource();
  }

  if (!!request.hasSourceClusterId()) {
    query["SourceClusterId"] = request.getSourceClusterId();
  }

  if (!!request.hasSystemCopy()) {
    query["SystemCopy"] = request.getSystemCopy();
  }

  if (!!request.hasUseCatalog()) {
    query["UseCatalog"] = request.getUseCatalog();
  }

  if (!!request.hasUseDelta()) {
    query["UseDelta"] = request.getUseDelta();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  if (!!request.hasVolumeId()) {
    query["VolumeId"] = request.getVolumeId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateHanaRestore"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateHanaRestoreResponse>();
}

/**
 * @summary Creates a restore job for an SAP HANA database.
 *
 * @description Calls CreateHanaRestore to restore a specified database to a specified state. Proceed with caution. For more information, see [Restore SAP HANA](https://help.aliyun.com/document_detail/101178.html).
 *
 * @param request CreateHanaRestoreRequest
 * @return CreateHanaRestoreResponse
 */
CreateHanaRestoreResponse Client::createHanaRestore(const CreateHanaRestoreRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createHanaRestoreWithOptions(request, runtime);
}

/**
 * @summary Binds one or more data sources to a policy.
 *
 * @description - Each call supports binding only data sources of the same type to the same policy.
 * - An ECS instance can be bound to only one policy.
 *
 * @param tmpReq CreatePolicyBindingsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePolicyBindingsResponse
 */
CreatePolicyBindingsResponse Client::createPolicyBindingsWithOptions(const CreatePolicyBindingsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreatePolicyBindingsShrinkRequest request = CreatePolicyBindingsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasPolicyBindingList()) {
    request.setPolicyBindingListShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getPolicyBindingList(), "PolicyBindingList", "json"));
  }

  json query = {};
  if (!!request.hasPolicyBindingListShrink()) {
    query["PolicyBindingList"] = request.getPolicyBindingListShrink();
  }

  json body = {};
  if (!!request.hasPolicyId()) {
    body["PolicyId"] = request.getPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePolicyBindings"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePolicyBindingsResponse>();
}

/**
 * @summary Binds one or more data sources to a policy.
 *
 * @description - Each call supports binding only data sources of the same type to the same policy.
 * - An ECS instance can be bound to only one policy.
 *
 * @param request CreatePolicyBindingsRequest
 * @return CreatePolicyBindingsResponse
 */
CreatePolicyBindingsResponse Client::createPolicyBindings(const CreatePolicyBindingsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPolicyBindingsWithOptions(request, runtime);
}

/**
 * @summary Creates a policy.
 *
 * @description A backup policy records the information required for backups. After a backup policy is executed, a backup job is generated to record the backup progress and results. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job.
 * - A backup policy supports multiple data sources, including NAS backup, OSS backup, ECS instance backup, ECS File Backup Standard Edition, local file backup, Tablestore backup, and CPFS backup.
 * - A backup policy supports only a single backup cycle policy with a fixed interval.
 * - A backup policy can back up data to only one backup vault.
 *
 * @param tmpReq CreatePolicyV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePolicyV2Response
 */
CreatePolicyV2Response Client::createPolicyV2WithOptions(const CreatePolicyV2Request &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreatePolicyV2ShrinkRequest request = CreatePolicyV2ShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasRules()) {
    request.setRulesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRules(), "Rules", "json"));
  }

  json body = {};
  if (!!request.hasPolicyDescription()) {
    body["PolicyDescription"] = request.getPolicyDescription();
  }

  if (!!request.hasPolicyName()) {
    body["PolicyName"] = request.getPolicyName();
  }

  if (!!request.hasPolicyType()) {
    body["PolicyType"] = request.getPolicyType();
  }

  if (!!request.hasRulesShrink()) {
    body["Rules"] = request.getRulesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "CreatePolicyV2"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePolicyV2Response>();
}

/**
 * @summary Creates a policy.
 *
 * @description A backup policy records the information required for backups. After a backup policy is executed, a backup job is generated to record the backup progress and results. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job.
 * - A backup policy supports multiple data sources, including NAS backup, OSS backup, ECS instance backup, ECS File Backup Standard Edition, local file backup, Tablestore backup, and CPFS backup.
 * - A backup policy supports only a single backup cycle policy with a fixed interval.
 * - A backup policy can back up data to only one backup vault.
 *
 * @param request CreatePolicyV2Request
 * @return CreatePolicyV2Response
 */
CreatePolicyV2Response Client::createPolicyV2(const CreatePolicyV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createPolicyV2WithOptions(request, runtime);
}

/**
 * @summary **[Deprecated]** Creates a replication target vault and configures cross-region replication. This API operation does not support cross-account replication and is deprecated. Use CreateVault and CreateVaultReplication to access full capabilities.
 *
 * @description After the backup vault is created, its status is INITIALIZING, and an initialization task is automatically initiated. After the task succeeds, the vault status changes to CREATED.
 * Call this operation in the region where the replication target vault is located (VaultRegionId).
 *
 * @param request CreateReplicationVaultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateReplicationVaultResponse
 */
CreateReplicationVaultResponse Client::createReplicationVaultWithOptions(const CreateReplicationVaultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEncryptType()) {
    query["EncryptType"] = request.getEncryptType();
  }

  if (!!request.hasKmsKeyId()) {
    query["KmsKeyId"] = request.getKmsKeyId();
  }

  if (!!request.hasRedundancyType()) {
    query["RedundancyType"] = request.getRedundancyType();
  }

  if (!!request.hasReplicationSourceRegionId()) {
    query["ReplicationSourceRegionId"] = request.getReplicationSourceRegionId();
  }

  if (!!request.hasReplicationSourceVaultId()) {
    query["ReplicationSourceVaultId"] = request.getReplicationSourceVaultId();
  }

  if (!!request.hasVaultName()) {
    query["VaultName"] = request.getVaultName();
  }

  if (!!request.hasVaultRegionId()) {
    query["VaultRegionId"] = request.getVaultRegionId();
  }

  if (!!request.hasVaultStorageClass()) {
    query["VaultStorageClass"] = request.getVaultStorageClass();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateReplicationVault"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateReplicationVaultResponse>();
}

/**
 * @summary **[Deprecated]** Creates a replication target vault and configures cross-region replication. This API operation does not support cross-account replication and is deprecated. Use CreateVault and CreateVaultReplication to access full capabilities.
 *
 * @description After the backup vault is created, its status is INITIALIZING, and an initialization task is automatically initiated. After the task succeeds, the vault status changes to CREATED.
 * Call this operation in the region where the replication target vault is located (VaultRegionId).
 *
 * @param request CreateReplicationVaultRequest
 * @return CreateReplicationVaultResponse
 */
CreateReplicationVaultResponse Client::createReplicationVault(const CreateReplicationVaultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createReplicationVaultWithOptions(request, runtime);
}

/**
 * @summary Creates a restore job.
 *
 * @description - Creates a restore job based on the selected snapshot and restore destination.
 * - The data source type must match the data source type of the restore destination.
 *
 * @param tmpReq CreateRestoreJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRestoreJobResponse
 */
CreateRestoreJobResponse Client::createRestoreJobWithOptions(const CreateRestoreJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateRestoreJobShrinkRequest request = CreateRestoreJobShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFailbackDetail()) {
    request.setFailbackDetailShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFailbackDetail(), "FailbackDetail", "json"));
  }

  if (!!tmpReq.hasOtsDetail()) {
    request.setOtsDetailShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOtsDetail(), "OtsDetail", "json"));
  }

  if (!!tmpReq.hasUdmDetail()) {
    request.setUdmDetailShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getUdmDetail(), "UdmDetail", "json"));
  }

  json query = {};
  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasFailbackDetailShrink()) {
    query["FailbackDetail"] = request.getFailbackDetailShrink();
  }

  if (!!request.hasInitiatedByAck()) {
    query["InitiatedByAck"] = request.getInitiatedByAck();
  }

  if (!!request.hasOptions()) {
    query["Options"] = request.getOptions();
  }

  if (!!request.hasRestoreType()) {
    query["RestoreType"] = request.getRestoreType();
  }

  if (!!request.hasSnapshotHash()) {
    query["SnapshotHash"] = request.getSnapshotHash();
  }

  if (!!request.hasSnapshotId()) {
    query["SnapshotId"] = request.getSnapshotId();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasTargetBucket()) {
    query["TargetBucket"] = request.getTargetBucket();
  }

  if (!!request.hasTargetContainer()) {
    query["TargetContainer"] = request.getTargetContainer();
  }

  if (!!request.hasTargetContainerClusterId()) {
    query["TargetContainerClusterId"] = request.getTargetContainerClusterId();
  }

  if (!!request.hasTargetCreateTime()) {
    query["TargetCreateTime"] = request.getTargetCreateTime();
  }

  if (!!request.hasTargetFileSystemId()) {
    query["TargetFileSystemId"] = request.getTargetFileSystemId();
  }

  if (!!request.hasTargetInstanceName()) {
    query["TargetInstanceName"] = request.getTargetInstanceName();
  }

  if (!!request.hasTargetPrefix()) {
    query["TargetPrefix"] = request.getTargetPrefix();
  }

  if (!!request.hasTargetTableName()) {
    query["TargetTableName"] = request.getTargetTableName();
  }

  if (!!request.hasTargetTime()) {
    query["TargetTime"] = request.getTargetTime();
  }

  if (!!request.hasUdmDetailShrink()) {
    query["UdmDetail"] = request.getUdmDetailShrink();
  }

  if (!!request.hasUdmRegionId()) {
    query["UdmRegionId"] = request.getUdmRegionId();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  json body = {};
  if (!!request.hasExclude()) {
    body["Exclude"] = request.getExclude();
  }

  if (!!request.hasInclude()) {
    body["Include"] = request.getInclude();
  }

  if (!!request.hasOtsDetailShrink()) {
    body["OtsDetail"] = request.getOtsDetailShrink();
  }

  if (!!request.hasTargetInstanceId()) {
    body["TargetInstanceId"] = request.getTargetInstanceId();
  }

  if (!!request.hasTargetPath()) {
    body["TargetPath"] = request.getTargetPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateRestoreJob"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRestoreJobResponse>();
}

/**
 * @summary Creates a restore job.
 *
 * @description - Creates a restore job based on the selected snapshot and restore destination.
 * - The data source type must match the data source type of the restore destination.
 *
 * @param request CreateRestoreJobRequest
 * @return CreateRestoreJobResponse
 */
CreateRestoreJobResponse Client::createRestoreJob(const CreateRestoreJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRestoreJobWithOptions(request, runtime);
}

/**
 * @summary Generates the parameters and signature required for a file upload URL.
 *
 * @description 1. You can use the return values of this operation to upload files directly to the Object Storage Service (OSS) bucket of the service by using a form. 
 * 2. For more information about how to upload files to OSS by using a form, refer to the OSS documentation.
 * 3. The service periodically purges files uploaded to OSS.
 *
 * @param request CreateTempFileUploadUrlRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTempFileUploadUrlResponse
 */
CreateTempFileUploadUrlResponse Client::createTempFileUploadUrlWithOptions(const CreateTempFileUploadUrlRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileName()) {
    query["FileName"] = request.getFileName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateTempFileUploadUrl"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTempFileUploadUrlResponse>();
}

/**
 * @summary Generates the parameters and signature required for a file upload URL.
 *
 * @description 1. You can use the return values of this operation to upload files directly to the Object Storage Service (OSS) bucket of the service by using a form. 
 * 2. For more information about how to upload files to OSS by using a form, refer to the OSS documentation.
 * 3. The service periodically purges files uploaded to OSS.
 *
 * @param request CreateTempFileUploadUrlRequest
 * @return CreateTempFileUploadUrlResponse
 */
CreateTempFileUploadUrlResponse Client::createTempFileUploadUrl(const CreateTempFileUploadUrlRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createTempFileUploadUrlWithOptions(request, runtime);
}

/**
 * @summary Creates a backup vault.
 *
 * @description - Each Alibaba Cloud account can create up to 100 backup vaults.
 * - After a backup vault is created, its status is INITIALIZING, and an initialization task is automatically initiated. After the task succeeds, the status of the backup vault changes to CREATED. Only then can the vault be used for backup jobs.
 * >Notice: Before you call this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/detail/hbr?)<props="intl">[pricing](https://www.alibabacloud.com/zh/product/hybrid-backup-recovery/pricing?) of Cloud Backup.</notice>
 *
 * @param request CreateVaultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateVaultResponse
 */
CreateVaultResponse Client::createVaultWithOptions(const CreateVaultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasEncryptType()) {
    query["EncryptType"] = request.getEncryptType();
  }

  if (!!request.hasKmsKeyId()) {
    query["KmsKeyId"] = request.getKmsKeyId();
  }

  if (!!request.hasReplication()) {
    query["Replication"] = request.getReplication();
  }

  if (!!request.hasVaultName()) {
    query["VaultName"] = request.getVaultName();
  }

  if (!!request.hasVaultRegionId()) {
    query["VaultRegionId"] = request.getVaultRegionId();
  }

  if (!!request.hasVaultStorageClass()) {
    query["VaultStorageClass"] = request.getVaultStorageClass();
  }

  if (!!request.hasVaultType()) {
    query["VaultType"] = request.getVaultType();
  }

  if (!!request.hasWormEnabled()) {
    query["WormEnabled"] = request.getWormEnabled();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateVault"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateVaultResponse>();
}

/**
 * @summary Creates a backup vault.
 *
 * @description - Each Alibaba Cloud account can create up to 100 backup vaults.
 * - After a backup vault is created, its status is INITIALIZING, and an initialization task is automatically initiated. After the task succeeds, the status of the backup vault changes to CREATED. Only then can the vault be used for backup jobs.
 * >Notice: Before you call this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/detail/hbr?)<props="intl">[pricing](https://www.alibabacloud.com/zh/product/hybrid-backup-recovery/pricing?) of Cloud Backup.</notice>
 *
 * @param request CreateVaultRequest
 * @return CreateVaultResponse
 */
CreateVaultResponse Client::createVault(const CreateVaultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createVaultWithOptions(request, runtime);
}

/**
 * @summary Configures backup vault replication.
 *
 * @description Call this operation in the region where the replication target vault is located.
 * Make sure that you fully understand the billing methods and pricing of Cloud Backup before you call this operation.
 *
 * @param request CreateVaultReplicationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateVaultReplicationResponse
 */
CreateVaultReplicationResponse Client::createVaultReplicationWithOptions(const CreateVaultReplicationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasReplicationSourceRegionId()) {
    query["ReplicationSourceRegionId"] = request.getReplicationSourceRegionId();
  }

  if (!!request.hasReplicationSourceVaultId()) {
    query["ReplicationSourceVaultId"] = request.getReplicationSourceVaultId();
  }

  if (!!request.hasReplicationTargetVaultId()) {
    query["ReplicationTargetVaultId"] = request.getReplicationTargetVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateVaultReplication"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateVaultReplicationResponse>();
}

/**
 * @summary Configures backup vault replication.
 *
 * @description Call this operation in the region where the replication target vault is located.
 * Make sure that you fully understand the billing methods and pricing of Cloud Backup before you call this operation.
 *
 * @param request CreateVaultReplicationRequest
 * @return CreateVaultReplicationResponse
 */
CreateVaultReplicationResponse Client::createVaultReplication(const CreateVaultReplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createVaultReplicationWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI DeleteAirEcsInstance is deprecated
 *
 * @summary Removes a restore-only ECS instance from ECS Backup Essential Edition.
 *
 * @param tmpReq DeleteAirEcsInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAirEcsInstanceResponse
 */
DeleteAirEcsInstanceResponse Client::deleteAirEcsInstanceWithOptions(const DeleteAirEcsInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteAirEcsInstanceShrinkRequest request = DeleteAirEcsInstanceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasUninstallClientSourceTypes()) {
    request.setUninstallClientSourceTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getUninstallClientSourceTypes(), "UninstallClientSourceTypes", "json"));
  }

  json query = {};
  if (!!request.hasEcsInstanceId()) {
    query["EcsInstanceId"] = request.getEcsInstanceId();
  }

  if (!!request.hasUninstallClientSourceTypesShrink()) {
    query["UninstallClientSourceTypes"] = request.getUninstallClientSourceTypesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAirEcsInstance"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAirEcsInstanceResponse>();
}

/**
 * @deprecated OpenAPI DeleteAirEcsInstance is deprecated
 *
 * @summary Removes a restore-only ECS instance from ECS Backup Essential Edition.
 *
 * @param request DeleteAirEcsInstanceRequest
 * @return DeleteAirEcsInstanceResponse
 */
DeleteAirEcsInstanceResponse Client::deleteAirEcsInstance(const DeleteAirEcsInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAirEcsInstanceWithOptions(request, runtime);
}

/**
 * @summary Deletes a backup client.
 *
 * @description - You cannot delete an active client that has received a heartbeat within the past hour. Use UninstallBackupClients to uninstall the client and change its state to inactive.
 * - This operation cascade deletes resources associated with the client, including:
 *     - Backup plans
 *     - Backup jobs
 *     - Snapshots
 *
 * @param request DeleteBackupClientRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteBackupClientResponse
 */
DeleteBackupClientResponse Client::deleteBackupClientWithOptions(const DeleteBackupClientRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientId()) {
    query["ClientId"] = request.getClientId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteBackupClient"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteBackupClientResponse>();
}

/**
 * @summary Deletes a backup client.
 *
 * @description - You cannot delete an active client that has received a heartbeat within the past hour. Use UninstallBackupClients to uninstall the client and change its state to inactive.
 * - This operation cascade deletes resources associated with the client, including:
 *     - Backup plans
 *     - Backup jobs
 *     - Snapshots
 *
 * @param request DeleteBackupClientRequest
 * @return DeleteBackupClientResponse
 */
DeleteBackupClientResponse Client::deleteBackupClient(const DeleteBackupClientRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteBackupClientWithOptions(request, runtime);
}

/**
 * @summary Deletes the resources associated with a backup client.
 *
 * @description Deletes only the resources associated with a backup client, including backup plans, backup jobs, and snapshots, without deleting the backup client itself.
 *
 * @param tmpReq DeleteBackupClientResourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteBackupClientResourceResponse
 */
DeleteBackupClientResourceResponse Client::deleteBackupClientResourceWithOptions(const DeleteBackupClientResourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeleteBackupClientResourceShrinkRequest request = DeleteBackupClientResourceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasClientIds()) {
    request.setClientIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getClientIds(), "ClientIds", "json"));
  }

  json query = {};
  if (!!request.hasClientIdsShrink()) {
    query["ClientIds"] = request.getClientIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteBackupClientResource"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteBackupClientResourceResponse>();
}

/**
 * @summary Deletes the resources associated with a backup client.
 *
 * @description Deletes only the resources associated with a backup client, including backup plans, backup jobs, and snapshots, without deleting the backup client itself.
 *
 * @param request DeleteBackupClientResourceRequest
 * @return DeleteBackupClientResourceResponse
 */
DeleteBackupClientResourceResponse Client::deleteBackupClientResource(const DeleteBackupClientResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteBackupClientResourceWithOptions(request, runtime);
}

/**
 * @summary Deletes a backup plan.
 *
 * @description - Deleting a backup plan performs a cascade delete on the associated backup jobs.
 * - Deleting a backup plan does not delete existing snapshot files.
 *
 * @param request DeleteBackupPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteBackupPlanResponse
 */
DeleteBackupPlanResponse Client::deleteBackupPlanWithOptions(const DeleteBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasPlanId()) {
    query["PlanId"] = request.getPlanId();
  }

  if (!!request.hasRequireNoRunningJobs()) {
    query["RequireNoRunningJobs"] = request.getRequireNoRunningJobs();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteBackupPlan"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteBackupPlanResponse>();
}

/**
 * @summary Deletes a backup plan.
 *
 * @description - Deleting a backup plan performs a cascade delete on the associated backup jobs.
 * - Deleting a backup plan does not delete existing snapshot files.
 *
 * @param request DeleteBackupPlanRequest
 * @return DeleteBackupPlanResponse
 */
DeleteBackupPlanResponse Client::deleteBackupPlan(const DeleteBackupPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteBackupPlanWithOptions(request, runtime);
}

/**
 * @summary Deletes a client.
 *
 * @param request DeleteClientRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteClientResponse
 */
DeleteClientResponse Client::deleteClientWithOptions(const DeleteClientRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientId()) {
    query["ClientId"] = request.getClientId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteClient"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteClientResponse>();
}

/**
 * @summary Deletes a client.
 *
 * @param request DeleteClientRequest
 * @return DeleteClientResponse
 */
DeleteClientResponse Client::deleteClient(const DeleteClientRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteClientWithOptions(request, runtime);
}

/**
 * @summary Unregisters a container cluster record in Cloud Backup container backup. After the cluster is unregistered, backups under this container cluster cannot be restored.
 *
 * @param request DeleteContainerClusterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteContainerClusterResponse
 */
DeleteContainerClusterResponse Client::deleteContainerClusterWithOptions(const DeleteContainerClusterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasForce()) {
    query["Force"] = request.getForce();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteContainerCluster"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteContainerClusterResponse>();
}

/**
 * @summary Unregisters a container cluster record in Cloud Backup container backup. After the cluster is unregistered, backups under this container cluster cannot be restored.
 *
 * @param request DeleteContainerClusterRequest
 * @return DeleteContainerClusterResponse
 */
DeleteContainerClusterResponse Client::deleteContainerCluster(const DeleteContainerClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteContainerClusterWithOptions(request, runtime);
}

/**
 * @summary Deletes a cross-account management relationship.
 *
 * @param request DeleteCrossAccountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCrossAccountResponse
 */
DeleteCrossAccountResponse Client::deleteCrossAccountWithOptions(const DeleteCrossAccountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCrossAccount"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCrossAccountResponse>();
}

/**
 * @summary Deletes a cross-account management relationship.
 *
 * @param request DeleteCrossAccountRequest
 * @return DeleteCrossAccountResponse
 */
DeleteCrossAccountResponse Client::deleteCrossAccount(const DeleteCrossAccountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCrossAccountWithOptions(request, runtime);
}

/**
 * @summary Deletes an SAP HANA backup plan.
 *
 * @description 备份计划关联了数据源与备份策略以及其他备份所需的信息。备份计划执行后会产生备份任务，记载备份进度与备份结果。如果备份任务成功，会产生一个备份快照。可以使用备份快照创建恢复任务。 一个备份计划仅支持一种数据源。 一个备份计划仅支持单个固定时间间隔的备份周期策略。 一个备份计划仅能向一个备份仓库进行备份。
 *
 * @param request DeleteHanaBackupPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteHanaBackupPlanResponse
 */
DeleteHanaBackupPlanResponse Client::deleteHanaBackupPlanWithOptions(const DeleteHanaBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasPlanId()) {
    query["PlanId"] = request.getPlanId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteHanaBackupPlan"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteHanaBackupPlanResponse>();
}

/**
 * @summary Deletes an SAP HANA backup plan.
 *
 * @description 备份计划关联了数据源与备份策略以及其他备份所需的信息。备份计划执行后会产生备份任务，记载备份进度与备份结果。如果备份任务成功，会产生一个备份快照。可以使用备份快照创建恢复任务。 一个备份计划仅支持一种数据源。 一个备份计划仅支持单个固定时间间隔的备份周期策略。 一个备份计划仅能向一个备份仓库进行备份。
 *
 * @param request DeleteHanaBackupPlanRequest
 * @return DeleteHanaBackupPlanResponse
 */
DeleteHanaBackupPlanResponse Client::deleteHanaBackupPlan(const DeleteHanaBackupPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteHanaBackupPlanWithOptions(request, runtime);
}

/**
 * @summary Deletes an SAP HANA instance.
 *
 * @description Deleting an instance deletes existing backup data and causes running backup and restore jobs to fail. Before you delete an instance, make sure that you no longer need the backup data of the instance and that no backup or restore jobs are running on the instance. In addition, you must enter the SID to confirm the deletion. The SID must match the HANA instance, start with a letter, and be exactly 3 characters in length. For more information, see [How to find SID](https://answers.sap.com/questions/555192/how-to-find-sid-user-and-instance-number-of-hana-d.html?).
 *
 * @param request DeleteHanaInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteHanaInstanceResponse
 */
DeleteHanaInstanceResponse Client::deleteHanaInstanceWithOptions(const DeleteHanaInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSid()) {
    query["Sid"] = request.getSid();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteHanaInstance"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteHanaInstanceResponse>();
}

/**
 * @summary Deletes an SAP HANA instance.
 *
 * @description Deleting an instance deletes existing backup data and causes running backup and restore jobs to fail. Before you delete an instance, make sure that you no longer need the backup data of the instance and that no backup or restore jobs are running on the instance. In addition, you must enter the SID to confirm the deletion. The SID must match the HANA instance, start with a letter, and be exactly 3 characters in length. For more information, see [How to find SID](https://answers.sap.com/questions/555192/how-to-find-sid-user-and-instance-number-of-hana-d.html?).
 *
 * @param request DeleteHanaInstanceRequest
 * @return DeleteHanaInstanceResponse
 */
DeleteHanaInstanceResponse Client::deleteHanaInstance(const DeleteHanaInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteHanaInstanceWithOptions(request, runtime);
}

/**
 * @summary Dissociates a data source from a policy. After the dissociation, the policy can no longer protect the data source. Proceed with caution.
 *
 * @param tmpReq DeletePolicyBindingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePolicyBindingResponse
 */
DeletePolicyBindingResponse Client::deletePolicyBindingWithOptions(const DeletePolicyBindingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DeletePolicyBindingShrinkRequest request = DeletePolicyBindingShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDataSourceIds()) {
    request.setDataSourceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataSourceIds(), "DataSourceIds", "json"));
  }

  json query = {};
  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  json body = {};
  if (!!request.hasDataSourceIdsShrink()) {
    body["DataSourceIds"] = request.getDataSourceIdsShrink();
  }

  if (!!request.hasPolicyId()) {
    body["PolicyId"] = request.getPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeletePolicyBinding"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePolicyBindingResponse>();
}

/**
 * @summary Dissociates a data source from a policy. After the dissociation, the policy can no longer protect the data source. Proceed with caution.
 *
 * @param request DeletePolicyBindingRequest
 * @return DeletePolicyBindingResponse
 */
DeletePolicyBindingResponse Client::deletePolicyBinding(const DeletePolicyBindingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deletePolicyBindingWithOptions(request, runtime);
}

/**
 * @summary Deletes a policy.
 *
 * @description Deletes a policy and disassociates it from all data sources bound to the policy. Proceed with caution.
 *
 * @param request DeletePolicyV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePolicyV2Response
 */
DeletePolicyV2Response Client::deletePolicyV2WithOptions(const DeletePolicyV2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPolicyId()) {
    body["PolicyId"] = request.getPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DeletePolicyV2"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePolicyV2Response>();
}

/**
 * @summary Deletes a policy.
 *
 * @description Deletes a policy and disassociates it from all data sources bound to the policy. Proceed with caution.
 *
 * @param request DeletePolicyV2Request
 * @return DeletePolicyV2Response
 */
DeletePolicyV2Response Client::deletePolicyV2(const DeletePolicyV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deletePolicyV2WithOptions(request, runtime);
}

/**
 * @summary Deletes a backup snapshot.
 *
 * @param request DeleteSnapshotRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSnapshotResponse
 */
DeleteSnapshotResponse Client::deleteSnapshotWithOptions(const DeleteSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientId()) {
    query["ClientId"] = request.getClientId();
  }

  if (!!request.hasForce()) {
    query["Force"] = request.getForce();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasSnapshotId()) {
    query["SnapshotId"] = request.getSnapshotId();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasToken()) {
    query["Token"] = request.getToken();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSnapshot"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSnapshotResponse>();
}

/**
 * @summary Deletes a backup snapshot.
 *
 * @param request DeleteSnapshotRequest
 * @return DeleteSnapshotResponse
 */
DeleteSnapshotResponse Client::deleteSnapshot(const DeleteSnapshotRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSnapshotWithOptions(request, runtime);
}

/**
 * @summary Cancels a protected disk.
 *
 * @param request DeleteUdmDiskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUdmDiskResponse
 */
DeleteUdmDiskResponse Client::deleteUdmDiskWithOptions(const DeleteUdmDiskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDiskId()) {
    query["DiskId"] = request.getDiskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUdmDisk"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUdmDiskResponse>();
}

/**
 * @summary Cancels a protected disk.
 *
 * @param request DeleteUdmDiskRequest
 * @return DeleteUdmDiskResponse
 */
DeleteUdmDiskResponse Client::deleteUdmDisk(const DeleteUdmDiskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteUdmDiskWithOptions(request, runtime);
}

/**
 * @summary Cancels protection for an ECS instance backup.
 *
 * @param request DeleteUdmEcsInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUdmEcsInstanceResponse
 */
DeleteUdmEcsInstanceResponse Client::deleteUdmEcsInstanceWithOptions(const DeleteUdmEcsInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUdmEcsInstance"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUdmEcsInstanceResponse>();
}

/**
 * @summary Cancels protection for an ECS instance backup.
 *
 * @param request DeleteUdmEcsInstanceRequest
 * @return DeleteUdmEcsInstanceResponse
 */
DeleteUdmEcsInstanceResponse Client::deleteUdmEcsInstance(const DeleteUdmEcsInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteUdmEcsInstanceWithOptions(request, runtime);
}

/**
 * @summary Deletes a backup vault.
 *
 * @description - You cannot delete a vault that was created within the last 2 hours and is in the INITIALIZING state.
 * - Resources associated with the backup vault are also deleted, including legacy file clients, backup plans, backup jobs, snapshots, and restore jobs.
 *
 * @param request DeleteVaultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteVaultResponse
 */
DeleteVaultResponse Client::deleteVaultWithOptions(const DeleteVaultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasToken()) {
    query["Token"] = request.getToken();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteVault"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteVaultResponse>();
}

/**
 * @summary Deletes a backup vault.
 *
 * @description - You cannot delete a vault that was created within the last 2 hours and is in the INITIALIZING state.
 * - Resources associated with the backup vault are also deleted, including legacy file clients, backup plans, backup jobs, snapshots, and restore jobs.
 *
 * @param request DeleteVaultRequest
 * @return DeleteVaultResponse
 */
DeleteVaultResponse Client::deleteVault(const DeleteVaultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteVaultWithOptions(request, runtime);
}

/**
 * @summary Stops backup vault replication.
 *
 * @description Call this operation in the region where the replication target vault is located.
 *
 * @param request DeleteVaultReplicationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteVaultReplicationResponse
 */
DeleteVaultReplicationResponse Client::deleteVaultReplicationWithOptions(const DeleteVaultReplicationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasReplicationSourceRegionId()) {
    query["ReplicationSourceRegionId"] = request.getReplicationSourceRegionId();
  }

  if (!!request.hasReplicationSourceVaultId()) {
    query["ReplicationSourceVaultId"] = request.getReplicationSourceVaultId();
  }

  if (!!request.hasReplicationTargetVaultId()) {
    query["ReplicationTargetVaultId"] = request.getReplicationTargetVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteVaultReplication"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteVaultReplicationResponse>();
}

/**
 * @summary Stops backup vault replication.
 *
 * @description Call this operation in the region where the replication target vault is located.
 *
 * @param request DeleteVaultReplicationRequest
 * @return DeleteVaultReplicationResponse
 */
DeleteVaultReplicationResponse Client::deleteVaultReplication(const DeleteVaultReplicationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteVaultReplicationWithOptions(request, runtime);
}

/**
 * @summary Queries the details of one or more backup clients that meet the specified conditions.
 *
 * @param tmpReq DescribeBackupClientsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeBackupClientsResponse
 */
DescribeBackupClientsResponse Client::describeBackupClientsWithOptions(const DescribeBackupClientsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeBackupClientsShrinkRequest request = DescribeBackupClientsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasClientIds()) {
    request.setClientIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getClientIds(), "ClientIds", "json"));
  }

  if (!!tmpReq.hasInstanceIds()) {
    request.setInstanceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInstanceIds(), "InstanceIds", "json"));
  }

  json query = {};
  if (!!request.hasClientType()) {
    query["ClientType"] = request.getClientType();
  }

  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  if (!!request.hasFilters()) {
    query["Filters"] = request.getFilters();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  json body = {};
  if (!!request.hasClientIdsShrink()) {
    body["ClientIds"] = request.getClientIdsShrink();
  }

  if (!!request.hasInstanceIdsShrink()) {
    body["InstanceIds"] = request.getInstanceIdsShrink();
  }

  if (!!request.hasTag()) {
    body["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeBackupClients"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeBackupClientsResponse>();
}

/**
 * @summary Queries the details of one or more backup clients that meet the specified conditions.
 *
 * @param request DescribeBackupClientsRequest
 * @return DescribeBackupClientsResponse
 */
DescribeBackupClientsResponse Client::describeBackupClients(const DescribeBackupClientsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeBackupClientsWithOptions(request, runtime);
}

/**
 * @summary Queries one or more backup jobs that meet the specified conditions.
 *
 * @param request DescribeBackupJobs2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeBackupJobs2Response
 */
DescribeBackupJobs2Response Client::describeBackupJobs2WithOptions(const DescribeBackupJobs2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasFilters()) {
    query["Filters"] = request.getFilters();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSortDirection()) {
    query["SortDirection"] = request.getSortDirection();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeBackupJobs2"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeBackupJobs2Response>();
}

/**
 * @summary Queries one or more backup jobs that meet the specified conditions.
 *
 * @param request DescribeBackupJobs2Request
 * @return DescribeBackupJobs2Response
 */
DescribeBackupJobs2Response Client::describeBackupJobs2(const DescribeBackupJobs2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeBackupJobs2WithOptions(request, runtime);
}

/**
 * @summary Queries one or more backup plans that meet the specified conditions.
 *
 * @param request DescribeBackupPlansRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeBackupPlansResponse
 */
DescribeBackupPlansResponse Client::describeBackupPlansWithOptions(const DescribeBackupPlansRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasFilters()) {
    query["Filters"] = request.getFilters();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeBackupPlans"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeBackupPlansResponse>();
}

/**
 * @summary Queries one or more backup plans that meet the specified conditions.
 *
 * @param request DescribeBackupPlansRequest
 * @return DescribeBackupPlansResponse
 */
DescribeBackupPlansResponse Client::describeBackupPlans(const DescribeBackupPlansRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeBackupPlansWithOptions(request, runtime);
}

/**
 * @summary Queries one or more Cloud Backup clients that meet the specified conditions.
 *
 * @description This operation is applicable only to SAP HANA backup. For Cloud Backup clients of other data sources, call the DescribeBackupClients operation.
 *
 * @param request DescribeClientsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeClientsResponse
 */
DescribeClientsResponse Client::describeClientsWithOptions(const DescribeClientsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientId()) {
    query["ClientId"] = request.getClientId();
  }

  if (!!request.hasClientType()) {
    query["ClientType"] = request.getClientType();
  }

  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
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

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeClients"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeClientsResponse>();
}

/**
 * @summary Queries one or more Cloud Backup clients that meet the specified conditions.
 *
 * @description This operation is applicable only to SAP HANA backup. For Cloud Backup clients of other data sources, call the DescribeBackupClients operation.
 *
 * @param request DescribeClientsRequest
 * @return DescribeClientsResponse
 */
DescribeClientsResponse Client::describeClients(const DescribeClientsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeClientsWithOptions(request, runtime);
}

/**
 * @summary Queries one or more container clusters that meet the specified conditions.
 *
 * @description Used only for integration with Container Service for Kubernetes (ACK).
 *
 * @param request DescribeContainerClusterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeContainerClusterResponse
 */
DescribeContainerClusterResponse Client::describeContainerClusterWithOptions(const DescribeContainerClusterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeContainerCluster"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeContainerClusterResponse>();
}

/**
 * @summary Queries one or more container clusters that meet the specified conditions.
 *
 * @description Used only for integration with Container Service for Kubernetes (ACK).
 *
 * @param request DescribeContainerClusterRequest
 * @return DescribeContainerClusterResponse
 */
DescribeContainerClusterResponse Client::describeContainerCluster(const DescribeContainerClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeContainerClusterWithOptions(request, runtime);
}

/**
 * @summary Queries the resources in a container cluster.
 *
 * @param request DescribeContainerResourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeContainerResourceResponse
 */
DescribeContainerResourceResponse Client::describeContainerResourceWithOptions(const DescribeContainerResourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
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
    {"action" , "DescribeContainerResource"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeContainerResourceResponse>();
}

/**
 * @summary Queries the resources in a container cluster.
 *
 * @param request DescribeContainerResourceRequest
 * @return DescribeContainerResourceResponse
 */
DescribeContainerResourceResponse Client::describeContainerResource(const DescribeContainerResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeContainerResourceWithOptions(request, runtime);
}

/**
 * @summary Queries cross-account management relationships.
 *
 * @param request DescribeCrossAccountsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCrossAccountsResponse
 */
DescribeCrossAccountsResponse Client::describeCrossAccountsWithOptions(const DescribeCrossAccountsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCrossAccounts"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCrossAccountsResponse>();
}

/**
 * @summary Queries cross-account management relationships.
 *
 * @param request DescribeCrossAccountsRequest
 * @return DescribeCrossAccountsResponse
 */
DescribeCrossAccountsResponse Client::describeCrossAccounts(const DescribeCrossAccountsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCrossAccountsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of data sources.
 *
 * @param request DescribeDataSourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDataSourcesResponse
 */
DescribeDataSourcesResponse Client::describeDataSourcesWithOptions(const DescribeDataSourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasDataSourceId()) {
    query["DataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasDataSourceName()) {
    query["DataSourceName"] = request.getDataSourceName();
  }

  if (!!request.hasDataSourceType()) {
    query["DataSourceType"] = request.getDataSourceType();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDataSources"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDataSourcesResponse>();
}

/**
 * @summary Queries the list of data sources.
 *
 * @param request DescribeDataSourcesRequest
 * @return DescribeDataSourcesResponse
 */
DescribeDataSourcesResponse Client::describeDataSources(const DescribeDataSourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDataSourcesWithOptions(request, runtime);
}

/**
 * @summary Queries the free trial activation status and expiration time of a specified feature. Currently, only free trial information for Tablestore backup is supported.
 *
 * @param request DescribeFeatureTrialInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeFeatureTrialInfoResponse
 */
DescribeFeatureTrialInfoResponse Client::describeFeatureTrialInfoWithOptions(const DescribeFeatureTrialInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFeatureType()) {
    query["FeatureType"] = request.getFeatureType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeFeatureTrialInfo"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeFeatureTrialInfoResponse>();
}

/**
 * @summary Queries the free trial activation status and expiration time of a specified feature. Currently, only free trial information for Tablestore backup is supported.
 *
 * @param request DescribeFeatureTrialInfoRequest
 * @return DescribeFeatureTrialInfoResponse
 */
DescribeFeatureTrialInfoResponse Client::describeFeatureTrialInfo(const DescribeFeatureTrialInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeFeatureTrialInfoWithOptions(request, runtime);
}

/**
 * @summary Queries for one or more SAP HANA backup plans that match specified criteria.
 *
 * @param request DescribeHanaBackupPlansRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeHanaBackupPlansResponse
 */
DescribeHanaBackupPlansResponse Client::describeHanaBackupPlansWithOptions(const DescribeHanaBackupPlansRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasDatabaseName()) {
    query["DatabaseName"] = request.getDatabaseName();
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

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeHanaBackupPlans"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeHanaBackupPlansResponse>();
}

/**
 * @summary Queries for one or more SAP HANA backup plans that match specified criteria.
 *
 * @param request DescribeHanaBackupPlansRequest
 * @return DescribeHanaBackupPlansResponse
 */
DescribeHanaBackupPlansResponse Client::describeHanaBackupPlans(const DescribeHanaBackupPlansRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeHanaBackupPlansWithOptions(request, runtime);
}

/**
 * @summary Queries the backup parameters of an SAP HANA database.
 *
 * @description To query the backup retention period of a database, call DescribeHanaRetentionSetting.
 *
 * @param request DescribeHanaBackupSettingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeHanaBackupSettingResponse
 */
DescribeHanaBackupSettingResponse Client::describeHanaBackupSettingWithOptions(const DescribeHanaBackupSettingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasDatabaseName()) {
    query["DatabaseName"] = request.getDatabaseName();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeHanaBackupSetting"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeHanaBackupSettingResponse>();
}

/**
 * @summary Queries the backup parameters of an SAP HANA database.
 *
 * @description To query the backup retention period of a database, call DescribeHanaRetentionSetting.
 *
 * @param request DescribeHanaBackupSettingRequest
 * @return DescribeHanaBackupSettingResponse
 */
DescribeHanaBackupSettingResponse Client::describeHanaBackupSetting(const DescribeHanaBackupSettingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeHanaBackupSettingWithOptions(request, runtime);
}

/**
 * @summary Queries one or more SAP HANA backups that meet the specified conditions.
 *
 * @description After you call DescribeHanaBackupsAsync to query SAP HANA backups that meet the specified conditions, call the DescribeTask operation to query the final result.
 *
 * @param request DescribeHanaBackupsAsyncRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeHanaBackupsAsyncResponse
 */
DescribeHanaBackupsAsyncResponse Client::describeHanaBackupsAsyncWithOptions(const DescribeHanaBackupsAsyncRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasDatabaseName()) {
    query["DatabaseName"] = request.getDatabaseName();
  }

  if (!!request.hasIncludeDifferential()) {
    query["IncludeDifferential"] = request.getIncludeDifferential();
  }

  if (!!request.hasIncludeIncremental()) {
    query["IncludeIncremental"] = request.getIncludeIncremental();
  }

  if (!!request.hasIncludeLog()) {
    query["IncludeLog"] = request.getIncludeLog();
  }

  if (!!request.hasLogPosition()) {
    query["LogPosition"] = request.getLogPosition();
  }

  if (!!request.hasMode()) {
    query["Mode"] = request.getMode();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRecoveryPointInTime()) {
    query["RecoveryPointInTime"] = request.getRecoveryPointInTime();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSource()) {
    query["Source"] = request.getSource();
  }

  if (!!request.hasSourceClusterId()) {
    query["SourceClusterId"] = request.getSourceClusterId();
  }

  if (!!request.hasSystemCopy()) {
    query["SystemCopy"] = request.getSystemCopy();
  }

  if (!!request.hasUseBackint()) {
    query["UseBackint"] = request.getUseBackint();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  if (!!request.hasVolumeId()) {
    query["VolumeId"] = request.getVolumeId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeHanaBackupsAsync"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeHanaBackupsAsyncResponse>();
}

/**
 * @summary Queries one or more SAP HANA backups that meet the specified conditions.
 *
 * @description After you call DescribeHanaBackupsAsync to query SAP HANA backups that meet the specified conditions, call the DescribeTask operation to query the final result.
 *
 * @param request DescribeHanaBackupsAsyncRequest
 * @return DescribeHanaBackupsAsyncResponse
 */
DescribeHanaBackupsAsyncResponse Client::describeHanaBackupsAsync(const DescribeHanaBackupsAsyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeHanaBackupsAsyncWithOptions(request, runtime);
}

/**
 * @summary Queries SAP HANA database information.
 *
 * @description After you register an SAP HANA instance and install a backup client, you can call this operation to query SAP HANA database information. To start or stop a database, call the StartHanaDatabaseAsync or StopHanaDatabaseAsync operation.
 *
 * @param request DescribeHanaDatabasesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeHanaDatabasesResponse
 */
DescribeHanaDatabasesResponse Client::describeHanaDatabasesWithOptions(const DescribeHanaDatabasesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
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

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeHanaDatabases"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeHanaDatabasesResponse>();
}

/**
 * @summary Queries SAP HANA database information.
 *
 * @description After you register an SAP HANA instance and install a backup client, you can call this operation to query SAP HANA database information. To start or stop a database, call the StartHanaDatabaseAsync or StopHanaDatabaseAsync operation.
 *
 * @param request DescribeHanaDatabasesRequest
 * @return DescribeHanaDatabasesResponse
 */
DescribeHanaDatabasesResponse Client::describeHanaDatabases(const DescribeHanaDatabasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeHanaDatabasesWithOptions(request, runtime);
}

/**
 * @summary Queries one or more SAP HANA instances that meet the specified conditions.
 *
 * @param request DescribeHanaInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeHanaInstancesResponse
 */
DescribeHanaInstancesResponse Client::describeHanaInstancesWithOptions(const DescribeHanaInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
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

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  json body = {};
  if (!!request.hasTag()) {
    body["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeHanaInstances"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeHanaInstancesResponse>();
}

/**
 * @summary Queries one or more SAP HANA instances that meet the specified conditions.
 *
 * @param request DescribeHanaInstancesRequest
 * @return DescribeHanaInstancesResponse
 */
DescribeHanaInstancesResponse Client::describeHanaInstances(const DescribeHanaInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeHanaInstancesWithOptions(request, runtime);
}

/**
 * @summary Queries SAP HANA restore jobs that meet the specified conditions.
 *
 * @param request DescribeHanaRestoresRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeHanaRestoresResponse
 */
DescribeHanaRestoresResponse Client::describeHanaRestoresWithOptions(const DescribeHanaRestoresRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupId()) {
    query["BackupId"] = request.getBackupId();
  }

  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasDatabaseName()) {
    query["DatabaseName"] = request.getDatabaseName();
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

  if (!!request.hasRestoreId()) {
    query["RestoreId"] = request.getRestoreId();
  }

  if (!!request.hasRestoreStatus()) {
    query["RestoreStatus"] = request.getRestoreStatus();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeHanaRestores"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeHanaRestoresResponse>();
}

/**
 * @summary Queries SAP HANA restore jobs that meet the specified conditions.
 *
 * @param request DescribeHanaRestoresRequest
 * @return DescribeHanaRestoresResponse
 */
DescribeHanaRestoresResponse Client::describeHanaRestores(const DescribeHanaRestoresRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeHanaRestoresWithOptions(request, runtime);
}

/**
 * @summary Queries the retention period of a database.
 *
 * @description - To query the backup parameters of a database, call DescribeHanaBackupSetting.
 * - After the backup retention period of SAP HANA expires, Cloud Backup automatically clears expired BACKINT backups, catalog records related to file backups, and data. The cleared data cannot be recovered. Configure the backup retention period based on your business requirements.
 *
 * @param request DescribeHanaRetentionSettingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeHanaRetentionSettingResponse
 */
DescribeHanaRetentionSettingResponse Client::describeHanaRetentionSettingWithOptions(const DescribeHanaRetentionSettingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasDatabaseName()) {
    query["DatabaseName"] = request.getDatabaseName();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeHanaRetentionSetting"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeHanaRetentionSettingResponse>();
}

/**
 * @summary Queries the retention period of a database.
 *
 * @description - To query the backup parameters of a database, call DescribeHanaBackupSetting.
 * - After the backup retention period of SAP HANA expires, Cloud Backup automatically clears expired BACKINT backups, catalog records related to file backups, and data. The cleared data cannot be recovered. Configure the backup retention period based on your business requirements.
 *
 * @param request DescribeHanaRetentionSettingRequest
 * @return DescribeHanaRetentionSettingResponse
 */
DescribeHanaRetentionSettingResponse Client::describeHanaRetentionSetting(const DescribeHanaRetentionSettingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeHanaRetentionSettingWithOptions(request, runtime);
}

/**
 * @summary Queries the details about Tablestore instances that are backed up.
 *
 * @param request DescribeOtsTableSnapshotsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeOtsTableSnapshotsResponse
 */
DescribeOtsTableSnapshotsResponse Client::describeOtsTableSnapshotsWithOptions(const DescribeOtsTableSnapshotsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  json body = {};
  if (!!request.hasEndTime()) {
    body["EndTime"] = request.getEndTime();
  }

  if (!!request.hasLimit()) {
    body["Limit"] = request.getLimit();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  json bodyFlat = {};
  if (!!request.hasOtsInstances()) {
    bodyFlat["OtsInstances"] = request.getOtsInstances();
  }

  if (!!request.hasSnapshotIds()) {
    bodyFlat["SnapshotIds"] = request.getSnapshotIds();
  }

  if (!!request.hasStartTime()) {
    body["StartTime"] = request.getStartTime();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeOtsTableSnapshots"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeOtsTableSnapshotsResponse>();
}

/**
 * @summary Queries the details about Tablestore instances that are backed up.
 *
 * @param request DescribeOtsTableSnapshotsRequest
 * @return DescribeOtsTableSnapshotsResponse
 */
DescribeOtsTableSnapshotsResponse Client::describeOtsTableSnapshots(const DescribeOtsTableSnapshotsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeOtsTableSnapshotsWithOptions(request, runtime);
}

/**
 * @summary Queries one or more policies.
 *
 * @param tmpReq DescribePoliciesV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePoliciesV2Response
 */
DescribePoliciesV2Response Client::describePoliciesV2WithOptions(const DescribePoliciesV2Request &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribePoliciesV2ShrinkRequest request = DescribePoliciesV2ShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAccounts()) {
    request.setAccountsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAccounts(), "Accounts", "json"));
  }

  json body = {};
  if (!!request.hasAccountScope()) {
    body["AccountScope"] = request.getAccountScope();
  }

  if (!!request.hasAccountsShrink()) {
    body["Accounts"] = request.getAccountsShrink();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPolicyId()) {
    body["PolicyId"] = request.getPolicyId();
  }

  if (!!request.hasRuleScope()) {
    body["RuleScope"] = request.getRuleScope();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "DescribePoliciesV2"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePoliciesV2Response>();
}

/**
 * @summary Queries one or more policies.
 *
 * @param request DescribePoliciesV2Request
 * @return DescribePoliciesV2Response
 */
DescribePoliciesV2Response Client::describePoliciesV2(const DescribePoliciesV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePoliciesV2WithOptions(request, runtime);
}

/**
 * @summary Queries one or more data sources bound to a policy, or queries one or more policies bound to a data source.
 *
 * @param tmpReq DescribePolicyBindingsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePolicyBindingsResponse
 */
DescribePolicyBindingsResponse Client::describePolicyBindingsWithOptions(const DescribePolicyBindingsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribePolicyBindingsShrinkRequest request = DescribePolicyBindingsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDataSourceIds()) {
    request.setDataSourceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDataSourceIds(), "DataSourceIds", "json"));
  }

  json query = {};
  if (!!request.hasFilters()) {
    query["Filters"] = request.getFilters();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  json body = {};
  if (!!request.hasDataSourceIdsShrink()) {
    body["DataSourceIds"] = request.getDataSourceIdsShrink();
  }

  if (!!request.hasMaxResults()) {
    body["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    body["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPolicyId()) {
    body["PolicyId"] = request.getPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribePolicyBindings"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePolicyBindingsResponse>();
}

/**
 * @summary Queries one or more data sources bound to a policy, or queries one or more policies bound to a data source.
 *
 * @param request DescribePolicyBindingsRequest
 * @return DescribePolicyBindingsResponse
 */
DescribePolicyBindingsResponse Client::describePolicyBindings(const DescribePolicyBindingsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePolicyBindingsWithOptions(request, runtime);
}

/**
 * @summary Queries the tables of recoverable Tablestore instances.
 *
 * @param request DescribeRecoverableOtsInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRecoverableOtsInstancesResponse
 */
DescribeRecoverableOtsInstancesResponse Client::describeRecoverableOtsInstancesWithOptions(const DescribeRecoverableOtsInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRecoverableOtsInstances"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRecoverableOtsInstancesResponse>();
}

/**
 * @summary Queries the tables of recoverable Tablestore instances.
 *
 * @param request DescribeRecoverableOtsInstancesRequest
 * @return DescribeRecoverableOtsInstancesResponse
 */
DescribeRecoverableOtsInstancesResponse Client::describeRecoverableOtsInstances(const DescribeRecoverableOtsInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRecoverableOtsInstancesWithOptions(request, runtime);
}

/**
 * @summary Queries the available regions.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2017-09-08"},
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
 * @summary Queries the available regions.
 *
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegions() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRegionsWithOptions(runtime);
}

/**
 * @summary Queries one or more restore jobs that match the specified conditions.
 *
 * @param request DescribeRestoreJobs2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRestoreJobs2Response
 */
DescribeRestoreJobs2Response Client::describeRestoreJobs2WithOptions(const DescribeRestoreJobs2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasFilters()) {
    query["Filters"] = request.getFilters();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRestoreType()) {
    query["RestoreType"] = request.getRestoreType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRestoreJobs2"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRestoreJobs2Response>();
}

/**
 * @summary Queries one or more restore jobs that match the specified conditions.
 *
 * @param request DescribeRestoreJobs2Request
 * @return DescribeRestoreJobs2Response
 */
DescribeRestoreJobs2Response Client::describeRestoreJobs2(const DescribeRestoreJobs2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRestoreJobs2WithOptions(request, runtime);
}

/**
 * @summary Queries an asynchronous job.
 *
 * @param request DescribeTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTaskResponse
 */
DescribeTaskResponse Client::describeTaskWithOptions(const DescribeTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasToken()) {
    query["Token"] = request.getToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTask"},
    {"version" , "2017-09-08"},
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
 * @summary Queries an asynchronous job.
 *
 * @param request DescribeTaskRequest
 * @return DescribeTaskResponse
 */
DescribeTaskResponse Client::describeTask(const DescribeTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeTaskWithOptions(request, runtime);
}

/**
 * @summary Queries instance backup snapshots.
 *
 * @param tmpReq DescribeUdmSnapshotsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeUdmSnapshotsResponse
 */
DescribeUdmSnapshotsResponse Client::describeUdmSnapshotsWithOptions(const DescribeUdmSnapshotsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeUdmSnapshotsShrinkRequest request = DescribeUdmSnapshotsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasSnapshotIds()) {
    request.setSnapshotIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSnapshotIds(), "SnapshotIds", "json"));
  }

  json query = {};
  if (!!request.hasDiskId()) {
    query["DiskId"] = request.getDiskId();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasUdmRegionId()) {
    query["UdmRegionId"] = request.getUdmRegionId();
  }

  json body = {};
  if (!!request.hasSnapshotIdsShrink()) {
    body["SnapshotIds"] = request.getSnapshotIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeUdmSnapshots"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeUdmSnapshotsResponse>();
}

/**
 * @summary Queries instance backup snapshots.
 *
 * @param request DescribeUdmSnapshotsRequest
 * @return DescribeUdmSnapshotsResponse
 */
DescribeUdmSnapshotsResponse Client::describeUdmSnapshots(const DescribeUdmSnapshotsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeUdmSnapshotsWithOptions(request, runtime);
}

/**
 * @summary Queries the regions available for cross-region replication of a backup vault.
 *
 * @param request DescribeVaultReplicationRegionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeVaultReplicationRegionsResponse
 */
DescribeVaultReplicationRegionsResponse Client::describeVaultReplicationRegionsWithOptions(const DescribeVaultReplicationRegionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasToken()) {
    query["Token"] = request.getToken();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeVaultReplicationRegions"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeVaultReplicationRegionsResponse>();
}

/**
 * @summary Queries the regions available for cross-region replication of a backup vault.
 *
 * @param request DescribeVaultReplicationRegionsRequest
 * @return DescribeVaultReplicationRegionsResponse
 */
DescribeVaultReplicationRegionsResponse Client::describeVaultReplicationRegions(const DescribeVaultReplicationRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeVaultReplicationRegionsWithOptions(request, runtime);
}

/**
 * @summary Queries the details of one or more backup vaults that meet specific conditions.
 *
 * @param request DescribeVaultsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeVaultsResponse
 */
DescribeVaultsResponse Client::describeVaultsWithOptions(const DescribeVaultsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasReplication()) {
    query["Replication"] = request.getReplication();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  if (!!request.hasVaultName()) {
    query["VaultName"] = request.getVaultName();
  }

  if (!!request.hasVaultOwnerId()) {
    query["VaultOwnerId"] = request.getVaultOwnerId();
  }

  if (!!request.hasVaultRegionId()) {
    query["VaultRegionId"] = request.getVaultRegionId();
  }

  if (!!request.hasVaultType()) {
    query["VaultType"] = request.getVaultType();
  }

  json body = {};
  if (!!request.hasTag()) {
    body["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DescribeVaults"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeVaultsResponse>();
}

/**
 * @summary Queries the details of one or more backup vaults that meet specific conditions.
 *
 * @param request DescribeVaultsRequest
 * @return DescribeVaultsResponse
 */
DescribeVaultsResponse Client::describeVaults(const DescribeVaultsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeVaultsWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI DetachNasFileSystem is deprecated
 *
 * @summary Deletes an internal mount target of an Apsara File Storage NAS file system created by Cloud Backup.
 *
 * @description - A successful response indicates that the internal mount point has been deleted.
 * - After you create a backup plan for an Alibaba Cloud NAS file system, Cloud Backup automatically creates an internal mount point for the file system. You must call this operation to delete the mount point. In the NAS file system, the **Status** of this mount point is displayed as **This mount point is created by an internal Alibaba Cloud service and cannot be managed at this time. Service name: Cloud Backup**.
 *
 * @param request DetachNasFileSystemRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DetachNasFileSystemResponse
 */
DetachNasFileSystemResponse Client::detachNasFileSystemWithOptions(const DetachNasFileSystemRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreateTime()) {
    query["CreateTime"] = request.getCreateTime();
  }

  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  if (!!request.hasFileSystemId()) {
    query["FileSystemId"] = request.getFileSystemId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DetachNasFileSystem"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DetachNasFileSystemResponse>();
}

/**
 * @deprecated OpenAPI DetachNasFileSystem is deprecated
 *
 * @summary Deletes an internal mount target of an Apsara File Storage NAS file system created by Cloud Backup.
 *
 * @description - A successful response indicates that the internal mount point has been deleted.
 * - After you create a backup plan for an Alibaba Cloud NAS file system, Cloud Backup automatically creates an internal mount point for the file system. You must call this operation to delete the mount point. In the NAS file system, the **Status** of this mount point is displayed as **This mount point is created by an internal Alibaba Cloud service and cannot be managed at this time. Service name: Cloud Backup**.
 *
 * @param request DetachNasFileSystemRequest
 * @return DetachNasFileSystemResponse
 */
DetachNasFileSystemResponse Client::detachNasFileSystem(const DetachNasFileSystemRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return detachNasFileSystemWithOptions(request, runtime);
}

/**
 * @summary Disables a backup plan.
 *
 * @description If the call is successful, the backup plan is disabled. The value of the Disabled parameter is then returned as true in the response of the DescribeBackupPlans operation.
 *
 * @param request DisableBackupPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableBackupPlanResponse
 */
DisableBackupPlanResponse Client::disableBackupPlanWithOptions(const DisableBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasPlanId()) {
    query["PlanId"] = request.getPlanId();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableBackupPlan"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableBackupPlanResponse>();
}

/**
 * @summary Disables a backup plan.
 *
 * @description If the call is successful, the backup plan is disabled. The value of the Disabled parameter is then returned as true in the response of the DescribeBackupPlans operation.
 *
 * @param request DisableBackupPlanRequest
 * @return DisableBackupPlanResponse
 */
DisableBackupPlanResponse Client::disableBackupPlan(const DisableBackupPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableBackupPlanWithOptions(request, runtime);
}

/**
 * @summary Disables an SAP HANA backup plan.
 *
 * @description To enable the backup plan again, call the EnableHanaBackupPlan operation.
 *
 * @param request DisableHanaBackupPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableHanaBackupPlanResponse
 */
DisableHanaBackupPlanResponse Client::disableHanaBackupPlanWithOptions(const DisableHanaBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasPlanId()) {
    query["PlanId"] = request.getPlanId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableHanaBackupPlan"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableHanaBackupPlanResponse>();
}

/**
 * @summary Disables an SAP HANA backup plan.
 *
 * @description To enable the backup plan again, call the EnableHanaBackupPlan operation.
 *
 * @param request DisableHanaBackupPlanRequest
 * @return DisableHanaBackupPlanResponse
 */
DisableHanaBackupPlanResponse Client::disableHanaBackupPlan(const DisableHanaBackupPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableHanaBackupPlanWithOptions(request, runtime);
}

/**
 * @summary Resumes a backup plan.
 *
 * @description If the call is successful, the backup plan is enabled. The plan then executes backups according to its policy. In the response of the DescribeBackupPlans operation, the value of the Disabled parameter is false.
 *
 * @param request EnableBackupPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableBackupPlanResponse
 */
EnableBackupPlanResponse Client::enableBackupPlanWithOptions(const EnableBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasPlanId()) {
    query["PlanId"] = request.getPlanId();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableBackupPlan"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableBackupPlanResponse>();
}

/**
 * @summary Resumes a backup plan.
 *
 * @description If the call is successful, the backup plan is enabled. The plan then executes backups according to its policy. In the response of the DescribeBackupPlans operation, the value of the Disabled parameter is false.
 *
 * @param request EnableBackupPlanRequest
 * @return EnableBackupPlanResponse
 */
EnableBackupPlanResponse Client::enableBackupPlan(const EnableBackupPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableBackupPlanWithOptions(request, runtime);
}

/**
 * @summary Starts the specified SAP HANA backup plan.
 *
 * @description To pause a backup plan, call DisableHanaBackupPlan.
 *
 * @param request EnableHanaBackupPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableHanaBackupPlanResponse
 */
EnableHanaBackupPlanResponse Client::enableHanaBackupPlanWithOptions(const EnableHanaBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasPlanId()) {
    query["PlanId"] = request.getPlanId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableHanaBackupPlan"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableHanaBackupPlanResponse>();
}

/**
 * @summary Starts the specified SAP HANA backup plan.
 *
 * @description To pause a backup plan, call DisableHanaBackupPlan.
 *
 * @param request EnableHanaBackupPlanRequest
 * @return EnableHanaBackupPlanResponse
 */
EnableHanaBackupPlanResponse Client::enableHanaBackupPlan(const EnableHanaBackupPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableHanaBackupPlanWithOptions(request, runtime);
}

/**
 * @summary Executes a backup plan.
 *
 * @param request ExecuteBackupPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExecuteBackupPlanResponse
 */
ExecuteBackupPlanResponse Client::executeBackupPlanWithOptions(const ExecuteBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasPlanId()) {
    query["PlanId"] = request.getPlanId();
  }

  if (!!request.hasRuleId()) {
    query["RuleId"] = request.getRuleId();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ExecuteBackupPlan"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExecuteBackupPlanResponse>();
}

/**
 * @summary Executes a backup plan.
 *
 * @param request ExecuteBackupPlanRequest
 * @return ExecuteBackupPlanResponse
 */
ExecuteBackupPlanResponse Client::executeBackupPlan(const ExecuteBackupPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return executeBackupPlanWithOptions(request, runtime);
}

/**
 * @summary Executes a policy for one or all associated data sources.
 *
 * @param request ExecutePolicyV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExecutePolicyV2Response
 */
ExecutePolicyV2Response Client::executePolicyV2WithOptions(const ExecutePolicyV2Request &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAll()) {
    query["All"] = request.getAll();
  }

  if (!!request.hasRuleId()) {
    query["RuleId"] = request.getRuleId();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  json body = {};
  if (!!request.hasDataSourceId()) {
    body["DataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasPolicyId()) {
    body["PolicyId"] = request.getPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ExecutePolicyV2"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExecutePolicyV2Response>();
}

/**
 * @summary Executes a policy for one or all associated data sources.
 *
 * @param request ExecutePolicyV2Request
 * @return ExecutePolicyV2Response
 */
ExecutePolicyV2Response Client::executePolicyV2(const ExecutePolicyV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return executePolicyV2WithOptions(request, runtime);
}

/**
 * @summary Generates a RAM policy.
 *
 * @param request GenerateRamPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateRamPolicyResponse
 */
GenerateRamPolicyResponse Client::generateRamPolicyWithOptions(const GenerateRamPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasActionType()) {
    query["ActionType"] = request.getActionType();
  }

  if (!!request.hasRequireBasePolicy()) {
    query["RequireBasePolicy"] = request.getRequireBasePolicy();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GenerateRamPolicy"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GenerateRamPolicyResponse>();
}

/**
 * @summary Generates a RAM policy.
 *
 * @param request GenerateRamPolicyRequest
 * @return GenerateRamPolicyResponse
 */
GenerateRamPolicyResponse Client::generateRamPolicy(const GenerateRamPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return generateRamPolicyWithOptions(request, runtime);
}

/**
 * @summary Retrieves statistics for Backup Essential Edition.
 *
 * @param request GetBasicStatisticsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetBasicStatisticsResponse
 */
GetBasicStatisticsResponse Client::getBasicStatisticsWithOptions(const GetBasicStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetBasicStatistics"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetBasicStatisticsResponse>();
}

/**
 * @summary Retrieves statistics for Backup Essential Edition.
 *
 * @param request GetBasicStatisticsRequest
 * @return GetBasicStatisticsResponse
 */
GetBasicStatisticsResponse Client::getBasicStatistics(const GetBasicStatisticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getBasicStatisticsWithOptions(request, runtime);
}

/**
 * @summary Retrieves the download link for a backup point error file that records backup failure information.
 *
 * @param request GetSnapshotErrorFileDownloadLinkRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSnapshotErrorFileDownloadLinkResponse
 */
GetSnapshotErrorFileDownloadLinkResponse Client::getSnapshotErrorFileDownloadLinkWithOptions(const GetSnapshotErrorFileDownloadLinkRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientId()) {
    query["ClientId"] = request.getClientId();
  }

  if (!!request.hasErrorFile()) {
    query["ErrorFile"] = request.getErrorFile();
  }

  if (!!request.hasToken()) {
    query["Token"] = request.getToken();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSnapshotErrorFileDownloadLink"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSnapshotErrorFileDownloadLinkResponse>();
}

/**
 * @summary Retrieves the download link for a backup point error file that records backup failure information.
 *
 * @param request GetSnapshotErrorFileDownloadLinkRequest
 * @return GetSnapshotErrorFileDownloadLinkResponse
 */
GetSnapshotErrorFileDownloadLinkResponse Client::getSnapshotErrorFileDownloadLink(const GetSnapshotErrorFileDownloadLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSnapshotErrorFileDownloadLinkWithOptions(request, runtime);
}

/**
 * @summary Retrieves the download links for files such as task reports.
 *
 * @param request GetTempFileDownloadLinkRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTempFileDownloadLinkResponse
 */
GetTempFileDownloadLinkResponse Client::getTempFileDownloadLinkWithOptions(const GetTempFileDownloadLinkRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTempFileKey()) {
    query["TempFileKey"] = request.getTempFileKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTempFileDownloadLink"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTempFileDownloadLinkResponse>();
}

/**
 * @summary Retrieves the download links for files such as task reports.
 *
 * @param request GetTempFileDownloadLinkRequest
 * @return GetTempFileDownloadLinkResponse
 */
GetTempFileDownloadLinkResponse Client::getTempFileDownloadLink(const GetTempFileDownloadLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTempFileDownloadLinkWithOptions(request, runtime);
}

/**
 * @summary Queries the free trial information of a specified OSS bucket or NAS file system.
 *
 * @param request GetTrialInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTrialInfoResponse
 */
GetTrialInfoResponse Client::getTrialInfoWithOptions(const GetTrialInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBucket()) {
    query["Bucket"] = request.getBucket();
  }

  if (!!request.hasCreateTime()) {
    query["CreateTime"] = request.getCreateTime();
  }

  if (!!request.hasFileSystemId()) {
    query["FileSystemId"] = request.getFileSystemId();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTrialInfo"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTrialInfoResponse>();
}

/**
 * @summary Queries the free trial information of a specified OSS bucket or NAS file system.
 *
 * @param request GetTrialInfoRequest
 * @return GetTrialInfoResponse
 */
GetTrialInfoResponse Client::getTrialInfo(const GetTrialInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTrialInfoWithOptions(request, runtime);
}

/**
 * @summary Installs the backup client on one or more ECS instances.
 *
 * @description - This operation creates a background asynchronous task that calls Cloud Assistant to install the backup client on ECS instances.
 * - You can obtain the task result by calling [DescribeTask](https://help.aliyun.com/document_detail/431265.html).
 * - The task timeout period is 15 minutes. Query the task result for the first time 60 seconds after the task is created, and then query the result every 30 seconds.
 *
 * @param tmpReq InstallBackupClientsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return InstallBackupClientsResponse
 */
InstallBackupClientsResponse Client::installBackupClientsWithOptions(const InstallBackupClientsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  InstallBackupClientsShrinkRequest request = InstallBackupClientsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasInstanceIds()) {
    request.setInstanceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInstanceIds(), "InstanceIds", "json"));
  }

  json query = {};
  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  if (!!request.hasInstanceIdsShrink()) {
    query["InstanceIds"] = request.getInstanceIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InstallBackupClients"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InstallBackupClientsResponse>();
}

/**
 * @summary Installs the backup client on one or more ECS instances.
 *
 * @description - This operation creates a background asynchronous task that calls Cloud Assistant to install the backup client on ECS instances.
 * - You can obtain the task result by calling [DescribeTask](https://help.aliyun.com/document_detail/431265.html).
 * - The task timeout period is 15 minutes. Query the task result for the first time 60 seconds after the task is created, and then query the result every 30 seconds.
 *
 * @param request InstallBackupClientsRequest
 * @return InstallBackupClientsResponse
 */
InstallBackupClientsResponse Client::installBackupClients(const InstallBackupClientsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return installBackupClientsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of protected resources.
 *
 * @param request ListProtectedResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProtectedResourcesResponse
 */
ListProtectedResourcesResponse Client::listProtectedResourcesWithOptions(const ListProtectedResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreatedByProduct()) {
    query["CreatedByProduct"] = request.getCreatedByProduct();
  }

  if (!!request.hasHasSnapshot()) {
    query["HasSnapshot"] = request.getHasSnapshot();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasSkip()) {
    query["Skip"] = request.getSkip();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProtectedResources"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProtectedResourcesResponse>();
}

/**
 * @summary Queries the list of protected resources.
 *
 * @param request ListProtectedResourcesRequest
 * @return ListProtectedResourcesResponse
 */
ListProtectedResourcesResponse Client::listProtectedResources(const ListProtectedResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listProtectedResourcesWithOptions(request, runtime);
}

/**
 * @summary Queries backup points.
 *
 * @param request ListSnapshotsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSnapshotsResponse
 */
ListSnapshotsResponse Client::listSnapshotsWithOptions(const ListSnapshotsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCompleteTimeEnd()) {
    query["CompleteTimeEnd"] = request.getCompleteTimeEnd();
  }

  if (!!request.hasCompleteTimeStart()) {
    query["CompleteTimeStart"] = request.getCompleteTimeStart();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPlanId()) {
    query["PlanId"] = request.getPlanId();
  }

  if (!!request.hasProtectedResourceId()) {
    query["ProtectedResourceId"] = request.getProtectedResourceId();
  }

  if (!!request.hasSkip()) {
    query["Skip"] = request.getSkip();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSnapshots"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSnapshotsResponse>();
}

/**
 * @summary Queries backup points.
 *
 * @param request ListSnapshotsRequest
 * @return ListSnapshotsResponse
 */
ListSnapshotsResponse Client::listSnapshots(const ListSnapshotsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSnapshotsWithOptions(request, runtime);
}

/**
 * @summary Activates Cloud Backup.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenHbrServiceResponse
 */
OpenHbrServiceResponse Client::openHbrServiceWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "OpenHbrService"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenHbrServiceResponse>();
}

/**
 * @summary Activates Cloud Backup.
 *
 * @return OpenHbrServiceResponse
 */
OpenHbrServiceResponse Client::openHbrService() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return openHbrServiceWithOptions(runtime);
}

/**
 * @summary Deletes a data source.
 *
 * @description >Warning: Deleting a data source may result in data loss or make the data unqueryable. Make sure that all backup data and backup plans associated with the data source are completely cleaned up before you delete the data source.
 *
 * @param request RemoveDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveDataSourceResponse
 */
RemoveDataSourceResponse Client::removeDataSourceWithOptions(const RemoveDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDataSourceId()) {
    query["DataSourceId"] = request.getDataSourceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveDataSource"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveDataSourceResponse>();
}

/**
 * @summary Deletes a data source.
 *
 * @description >Warning: Deleting a data source may result in data loss or make the data unqueryable. Make sure that all backup data and backup plans associated with the data source are completely cleaned up before you delete the data source.
 *
 * @param request RemoveDataSourceRequest
 * @return RemoveDataSourceResponse
 */
RemoveDataSourceResponse Client::removeDataSource(const RemoveDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeDataSourceWithOptions(request, runtime);
}

/**
 * @summary Retrieves one or more historical backup snapshots that meet the specified conditions.
 *
 * @param tmpReq SearchHistoricalSnapshotsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchHistoricalSnapshotsResponse
 */
SearchHistoricalSnapshotsResponse Client::searchHistoricalSnapshotsWithOptions(const SearchHistoricalSnapshotsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SearchHistoricalSnapshotsShrinkRequest request = SearchHistoricalSnapshotsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasQuery()) {
    request.setQueryShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQuery(), "Query", "json"));
  }

  json query = {};
  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasLimit()) {
    query["Limit"] = request.getLimit();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasQueryShrink()) {
    query["Query"] = request.getQueryShrink();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SearchHistoricalSnapshots"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchHistoricalSnapshotsResponse>();
}

/**
 * @summary Retrieves one or more historical backup snapshots that meet the specified conditions.
 *
 * @param request SearchHistoricalSnapshotsRequest
 * @return SearchHistoricalSnapshotsResponse
 */
SearchHistoricalSnapshotsResponse Client::searchHistoricalSnapshots(const SearchHistoricalSnapshotsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return searchHistoricalSnapshotsWithOptions(request, runtime);
}

/**
 * @summary Starts the database.
 *
 * @description To stop the database, call StopHanaDatabaseAsync.
 *
 * @param request StartHanaDatabaseAsyncRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartHanaDatabaseAsyncResponse
 */
StartHanaDatabaseAsyncResponse Client::startHanaDatabaseAsyncWithOptions(const StartHanaDatabaseAsyncRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasDatabaseName()) {
    query["DatabaseName"] = request.getDatabaseName();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartHanaDatabaseAsync"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartHanaDatabaseAsyncResponse>();
}

/**
 * @summary Starts the database.
 *
 * @description To stop the database, call StopHanaDatabaseAsync.
 *
 * @param request StartHanaDatabaseAsyncRequest
 * @return StartHanaDatabaseAsyncResponse
 */
StartHanaDatabaseAsyncResponse Client::startHanaDatabaseAsync(const StartHanaDatabaseAsyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startHanaDatabaseAsyncWithOptions(request, runtime);
}

/**
 * @summary Stops an SAP HANA database.
 *
 * @description To start the database, call StartHanaDatabaseAsync.
 *
 * @param request StopHanaDatabaseAsyncRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopHanaDatabaseAsyncResponse
 */
StopHanaDatabaseAsyncResponse Client::stopHanaDatabaseAsyncWithOptions(const StopHanaDatabaseAsyncRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasDatabaseName()) {
    query["DatabaseName"] = request.getDatabaseName();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopHanaDatabaseAsync"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopHanaDatabaseAsyncResponse>();
}

/**
 * @summary Stops an SAP HANA database.
 *
 * @description To start the database, call StartHanaDatabaseAsync.
 *
 * @param request StopHanaDatabaseAsyncRequest
 * @return StopHanaDatabaseAsyncResponse
 */
StopHanaDatabaseAsyncResponse Client::stopHanaDatabaseAsync(const StopHanaDatabaseAsyncRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopHanaDatabaseAsyncWithOptions(request, runtime);
}

/**
 * @summary Uninstalls the backup client from one or more ECS instances.
 *
 * @description - This operation creates a background asynchronous task that calls Cloud Assistant to uninstall the backup client from the ECS instances.
 * - You can call the DescribeTask operation to query the task result.
 * - The task timeout period is 15 minutes. Wait 30 seconds after the task is created before you query the result for the first time, and then query the result every 30 seconds.
 *
 * @param tmpReq UninstallBackupClientsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UninstallBackupClientsResponse
 */
UninstallBackupClientsResponse Client::uninstallBackupClientsWithOptions(const UninstallBackupClientsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UninstallBackupClientsShrinkRequest request = UninstallBackupClientsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasClientIds()) {
    request.setClientIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getClientIds(), "ClientIds", "json"));
  }

  if (!!tmpReq.hasInstanceIds()) {
    request.setInstanceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInstanceIds(), "InstanceIds", "json"));
  }

  json query = {};
  if (!!request.hasClientIdsShrink()) {
    query["ClientIds"] = request.getClientIdsShrink();
  }

  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  if (!!request.hasInstanceIdsShrink()) {
    query["InstanceIds"] = request.getInstanceIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UninstallBackupClients"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UninstallBackupClientsResponse>();
}

/**
 * @summary Uninstalls the backup client from one or more ECS instances.
 *
 * @description - This operation creates a background asynchronous task that calls Cloud Assistant to uninstall the backup client from the ECS instances.
 * - You can call the DescribeTask operation to query the task result.
 * - The task timeout period is 15 minutes. Wait 30 seconds after the task is created before you query the result for the first time, and then query the result every 30 seconds.
 *
 * @param request UninstallBackupClientsRequest
 * @return UninstallBackupClientsResponse
 */
UninstallBackupClientsResponse Client::uninstallBackupClients(const UninstallBackupClientsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uninstallBackupClientsWithOptions(request, runtime);
}

/**
 * @summary Uninstalls an HBR backup client.
 *
 * @description Uninstalls a specified HBR backup client. To reinstall the client, call the CreateClients operation.
 *
 * @param request UninstallClientRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UninstallClientResponse
 */
UninstallClientResponse Client::uninstallClientWithOptions(const UninstallClientRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientId()) {
    query["ClientId"] = request.getClientId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UninstallClient"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UninstallClientResponse>();
}

/**
 * @summary Uninstalls an HBR backup client.
 *
 * @description Uninstalls a specified HBR backup client. To reinstall the client, call the CreateClients operation.
 *
 * @param request UninstallClientRequest
 * @return UninstallClientResponse
 */
UninstallClientResponse Client::uninstallClient(const UninstallClientRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uninstallClientWithOptions(request, runtime);
}

/**
 * @summary Updates a backup plan.
 *
 * @param tmpReq UpdateBackupPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateBackupPlanResponse
 */
UpdateBackupPlanResponse Client::updateBackupPlanWithOptions(const UpdateBackupPlanRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateBackupPlanShrinkRequest request = UpdateBackupPlanShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDetail()) {
    request.setDetailShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDetail(), "Detail", "json"));
  }

  if (!!tmpReq.hasOtsDetail()) {
    request.setOtsDetailShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOtsDetail(), "OtsDetail", "json"));
  }

  json query = {};
  if (!!request.hasChangeListPath()) {
    query["ChangeListPath"] = request.getChangeListPath();
  }

  if (!!request.hasDetailShrink()) {
    query["Detail"] = request.getDetailShrink();
  }

  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasKeepLatestSnapshots()) {
    query["KeepLatestSnapshots"] = request.getKeepLatestSnapshots();
  }

  if (!!request.hasPath()) {
    query["Path"] = request.getPath();
  }

  if (!!request.hasPlanId()) {
    query["PlanId"] = request.getPlanId();
  }

  if (!!request.hasPlanName()) {
    query["PlanName"] = request.getPlanName();
  }

  if (!!request.hasPrefix()) {
    query["Prefix"] = request.getPrefix();
  }

  if (!!request.hasRetention()) {
    query["Retention"] = request.getRetention();
  }

  if (!!request.hasSchedule()) {
    query["Schedule"] = request.getSchedule();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasSpeedLimit()) {
    query["SpeedLimit"] = request.getSpeedLimit();
  }

  if (!!request.hasUpdatePaths()) {
    query["UpdatePaths"] = request.getUpdatePaths();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  json body = {};
  if (!!request.hasExclude()) {
    body["Exclude"] = request.getExclude();
  }

  if (!!request.hasInclude()) {
    body["Include"] = request.getInclude();
  }

  if (!!request.hasOptions()) {
    body["Options"] = request.getOptions();
  }

  if (!!request.hasOtsDetailShrink()) {
    body["OtsDetail"] = request.getOtsDetailShrink();
  }

  if (!!request.hasRule()) {
    body["Rule"] = request.getRule();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateBackupPlan"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateBackupPlanResponse>();
}

/**
 * @summary Updates a backup plan.
 *
 * @param request UpdateBackupPlanRequest
 * @return UpdateBackupPlanResponse
 */
UpdateBackupPlanResponse Client::updateBackupPlan(const UpdateBackupPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateBackupPlanWithOptions(request, runtime);
}

/**
 * @summary Updates the configuration of a backup client.
 *
 * @description Applies to both legacy and new clients.
 *
 * @param request UpdateClientSettingsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateClientSettingsResponse
 */
UpdateClientSettingsResponse Client::updateClientSettingsWithOptions(const UpdateClientSettingsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlertOnPartialComplete()) {
    query["AlertOnPartialComplete"] = request.getAlertOnPartialComplete();
  }

  if (!!request.hasClientId()) {
    query["ClientId"] = request.getClientId();
  }

  if (!!request.hasDataNetworkType()) {
    query["DataNetworkType"] = request.getDataNetworkType();
  }

  if (!!request.hasDataProxySetting()) {
    query["DataProxySetting"] = request.getDataProxySetting();
  }

  if (!!request.hasMaxCpuCore()) {
    query["MaxCpuCore"] = request.getMaxCpuCore();
  }

  if (!!request.hasMaxMemory()) {
    query["MaxMemory"] = request.getMaxMemory();
  }

  if (!!request.hasMaxWorker()) {
    query["MaxWorker"] = request.getMaxWorker();
  }

  if (!!request.hasProxyHost()) {
    query["ProxyHost"] = request.getProxyHost();
  }

  if (!!request.hasProxyPassword()) {
    query["ProxyPassword"] = request.getProxyPassword();
  }

  if (!!request.hasProxyPort()) {
    query["ProxyPort"] = request.getProxyPort();
  }

  if (!!request.hasProxyUser()) {
    query["ProxyUser"] = request.getProxyUser();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasUseHttps()) {
    query["UseHttps"] = request.getUseHttps();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateClientSettings"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateClientSettingsResponse>();
}

/**
 * @summary Updates the configuration of a backup client.
 *
 * @description Applies to both legacy and new clients.
 *
 * @param request UpdateClientSettingsRequest
 * @return UpdateClientSettingsResponse
 */
UpdateClientSettingsResponse Client::updateClientSettings(const UpdateClientSettingsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateClientSettingsWithOptions(request, runtime);
}

/**
 * @summary Update container cluster information, including the container cluster name, network type, etc.
 *
 * @param request UpdateContainerClusterRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateContainerClusterResponse
 */
UpdateContainerClusterResponse Client::updateContainerClusterWithOptions(const UpdateContainerClusterRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasNetworkType()) {
    query["NetworkType"] = request.getNetworkType();
  }

  if (!!request.hasRenewToken()) {
    query["RenewToken"] = request.getRenewToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateContainerCluster"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateContainerClusterResponse>();
}

/**
 * @summary Update container cluster information, including the container cluster name, network type, etc.
 *
 * @param request UpdateContainerClusterRequest
 * @return UpdateContainerClusterResponse
 */
UpdateContainerClusterResponse Client::updateContainerCluster(const UpdateContainerClusterRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateContainerClusterWithOptions(request, runtime);
}

/**
 * @summary Updates the data source configuration.
 *
 * @param request UpdateDataSourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDataSourceResponse
 */
UpdateDataSourceResponse Client::updateDataSourceWithOptions(const UpdateDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasConnectionInfo()) {
    query["ConnectionInfo"] = request.getConnectionInfo();
  }

  if (!!request.hasCredential()) {
    query["Credential"] = request.getCredential();
  }

  if (!!request.hasDataSourceId()) {
    query["DataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasDataSourceName()) {
    query["DataSourceName"] = request.getDataSourceName();
  }

  if (!!request.hasExclude()) {
    query["Exclude"] = request.getExclude();
  }

  if (!!request.hasInclude()) {
    query["Include"] = request.getInclude();
  }

  if (!!request.hasIndexLevel()) {
    query["IndexLevel"] = request.getIndexLevel();
  }

  if (!!request.hasOptions()) {
    query["Options"] = request.getOptions();
  }

  if (!!request.hasPath()) {
    query["Path"] = request.getPath();
  }

  if (!!request.hasSchedule()) {
    query["Schedule"] = request.getSchedule();
  }

  if (!!request.hasSpeedLimit()) {
    query["SpeedLimit"] = request.getSpeedLimit();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDataSource"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDataSourceResponse>();
}

/**
 * @summary Updates the data source configuration.
 *
 * @param request UpdateDataSourceRequest
 * @return UpdateDataSourceResponse
 */
UpdateDataSourceResponse Client::updateDataSource(const UpdateDataSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDataSourceWithOptions(request, runtime);
}

/**
 * @summary Updates an SAP HANA backup plan.
 *
 * @description - A backup plan associates a data source with a backup policy and other information required for backups. After a backup plan is executed, a backup job is generated to record the backup progress and results. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job. 
 * - A backup plan supports only one data source. 
 * - A backup plan supports only a single backup cycle policy with a fixed interval.
 * - A backup plan can back up data to only one backup vault.
 *
 * @param request UpdateHanaBackupPlanRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateHanaBackupPlanResponse
 */
UpdateHanaBackupPlanResponse Client::updateHanaBackupPlanWithOptions(const UpdateHanaBackupPlanRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackupPrefix()) {
    query["BackupPrefix"] = request.getBackupPrefix();
  }

  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasPlanId()) {
    query["PlanId"] = request.getPlanId();
  }

  if (!!request.hasPlanName()) {
    query["PlanName"] = request.getPlanName();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSchedule()) {
    query["Schedule"] = request.getSchedule();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateHanaBackupPlan"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateHanaBackupPlanResponse>();
}

/**
 * @summary Updates an SAP HANA backup plan.
 *
 * @description - A backup plan associates a data source with a backup policy and other information required for backups. After a backup plan is executed, a backup job is generated to record the backup progress and results. If the backup job succeeds, a backup snapshot is generated. You can use the backup snapshot to create a restore job. 
 * - A backup plan supports only one data source. 
 * - A backup plan supports only a single backup cycle policy with a fixed interval.
 * - A backup plan can back up data to only one backup vault.
 *
 * @param request UpdateHanaBackupPlanRequest
 * @return UpdateHanaBackupPlanResponse
 */
UpdateHanaBackupPlanResponse Client::updateHanaBackupPlan(const UpdateHanaBackupPlanRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateHanaBackupPlanWithOptions(request, runtime);
}

/**
 * @summary Updates the backup parameters of an SAP HANA database.
 *
 * @description To update the retention period for database backups, call UpdateHanaRetentionSetting.
 *
 * @param request UpdateHanaBackupSettingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateHanaBackupSettingResponse
 */
UpdateHanaBackupSettingResponse Client::updateHanaBackupSettingWithOptions(const UpdateHanaBackupSettingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCatalogBackupParameterFile()) {
    query["CatalogBackupParameterFile"] = request.getCatalogBackupParameterFile();
  }

  if (!!request.hasCatalogBackupUsingBackint()) {
    query["CatalogBackupUsingBackint"] = request.getCatalogBackupUsingBackint();
  }

  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasDataBackupParameterFile()) {
    query["DataBackupParameterFile"] = request.getDataBackupParameterFile();
  }

  if (!!request.hasDatabaseName()) {
    query["DatabaseName"] = request.getDatabaseName();
  }

  if (!!request.hasEnableAutoLogBackup()) {
    query["EnableAutoLogBackup"] = request.getEnableAutoLogBackup();
  }

  if (!!request.hasLogBackupParameterFile()) {
    query["LogBackupParameterFile"] = request.getLogBackupParameterFile();
  }

  if (!!request.hasLogBackupTimeout()) {
    query["LogBackupTimeout"] = request.getLogBackupTimeout();
  }

  if (!!request.hasLogBackupUsingBackint()) {
    query["LogBackupUsingBackint"] = request.getLogBackupUsingBackint();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateHanaBackupSetting"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateHanaBackupSettingResponse>();
}

/**
 * @summary Updates the backup parameters of an SAP HANA database.
 *
 * @description To update the retention period for database backups, call UpdateHanaRetentionSetting.
 *
 * @param request UpdateHanaBackupSettingRequest
 * @return UpdateHanaBackupSettingResponse
 */
UpdateHanaBackupSettingResponse Client::updateHanaBackupSetting(const UpdateHanaBackupSettingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateHanaBackupSettingWithOptions(request, runtime);
}

/**
 * @summary Updates an SAP HANA instance.
 *
 * @param request UpdateHanaInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateHanaInstanceResponse
 */
UpdateHanaInstanceResponse Client::updateHanaInstanceWithOptions(const UpdateHanaInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlertSetting()) {
    query["AlertSetting"] = request.getAlertSetting();
  }

  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasHanaName()) {
    query["HanaName"] = request.getHanaName();
  }

  if (!!request.hasHost()) {
    query["Host"] = request.getHost();
  }

  if (!!request.hasInstanceNumber()) {
    query["InstanceNumber"] = request.getInstanceNumber();
  }

  if (!!request.hasPassword()) {
    query["Password"] = request.getPassword();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasUseSsl()) {
    query["UseSsl"] = request.getUseSsl();
  }

  if (!!request.hasUserName()) {
    query["UserName"] = request.getUserName();
  }

  if (!!request.hasValidateCertificate()) {
    query["ValidateCertificate"] = request.getValidateCertificate();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateHanaInstance"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateHanaInstanceResponse>();
}

/**
 * @summary Updates an SAP HANA instance.
 *
 * @param request UpdateHanaInstanceRequest
 * @return UpdateHanaInstanceResponse
 */
UpdateHanaInstanceResponse Client::updateHanaInstance(const UpdateHanaInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateHanaInstanceWithOptions(request, runtime);
}

/**
 * @summary Updates the backup retention period of an SAP HANA database.
 *
 * @description - To update the backup parameters of a database, call UpdateHanaBackupSetting.
 * - After the backup retention period of SAP HANA expires, Cloud Backup automatically clears expired BACKINT backups, catalog records related to file backups, and data. The cleared data cannot be recovered. Carefully configure the backup retention period based on your business requirements.
 *
 * @param request UpdateHanaRetentionSettingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateHanaRetentionSettingResponse
 */
UpdateHanaRetentionSettingResponse Client::updateHanaRetentionSettingWithOptions(const UpdateHanaRetentionSettingRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClusterId()) {
    query["ClusterId"] = request.getClusterId();
  }

  if (!!request.hasDatabaseName()) {
    query["DatabaseName"] = request.getDatabaseName();
  }

  if (!!request.hasDisabled()) {
    query["Disabled"] = request.getDisabled();
  }

  if (!!request.hasRetentionDays()) {
    query["RetentionDays"] = request.getRetentionDays();
  }

  if (!!request.hasSchedule()) {
    query["Schedule"] = request.getSchedule();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateHanaRetentionSetting"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateHanaRetentionSettingResponse>();
}

/**
 * @summary Updates the backup retention period of an SAP HANA database.
 *
 * @description - To update the backup parameters of a database, call UpdateHanaBackupSetting.
 * - After the backup retention period of SAP HANA expires, Cloud Backup automatically clears expired BACKINT backups, catalog records related to file backups, and data. The cleared data cannot be recovered. Carefully configure the backup retention period based on your business requirements.
 *
 * @param request UpdateHanaRetentionSettingRequest
 * @return UpdateHanaRetentionSettingResponse
 */
UpdateHanaRetentionSettingResponse Client::updateHanaRetentionSetting(const UpdateHanaRetentionSettingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateHanaRetentionSettingWithOptions(request, runtime);
}

/**
 * @summary Modifies the association between a policy and a data source.
 *
 * @param tmpReq UpdatePolicyBindingRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePolicyBindingResponse
 */
UpdatePolicyBindingResponse Client::updatePolicyBindingWithOptions(const UpdatePolicyBindingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdatePolicyBindingShrinkRequest request = UpdatePolicyBindingShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAdvancedOptions()) {
    request.setAdvancedOptionsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAdvancedOptions(), "AdvancedOptions", "json"));
  }

  json query = {};
  if (!!request.hasAdvancedOptionsShrink()) {
    query["AdvancedOptions"] = request.getAdvancedOptionsShrink();
  }

  if (!!request.hasDisabled()) {
    query["Disabled"] = request.getDisabled();
  }

  if (!!request.hasExclude()) {
    query["Exclude"] = request.getExclude();
  }

  if (!!request.hasInclude()) {
    query["Include"] = request.getInclude();
  }

  if (!!request.hasPolicyBindingDescription()) {
    query["PolicyBindingDescription"] = request.getPolicyBindingDescription();
  }

  if (!!request.hasSource()) {
    query["Source"] = request.getSource();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasSpeedLimit()) {
    query["SpeedLimit"] = request.getSpeedLimit();
  }

  json body = {};
  if (!!request.hasDataSourceId()) {
    body["DataSourceId"] = request.getDataSourceId();
  }

  if (!!request.hasPolicyId()) {
    body["PolicyId"] = request.getPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdatePolicyBinding"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePolicyBindingResponse>();
}

/**
 * @summary Modifies the association between a policy and a data source.
 *
 * @param request UpdatePolicyBindingRequest
 * @return UpdatePolicyBindingResponse
 */
UpdatePolicyBindingResponse Client::updatePolicyBinding(const UpdatePolicyBindingRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updatePolicyBindingWithOptions(request, runtime);
}

/**
 * @summary Modifies a policy.
 *
 * @description Modifications to a policy take effect on all associated data sources. Proceed with caution.
 *
 * @param tmpReq UpdatePolicyV2Request
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePolicyV2Response
 */
UpdatePolicyV2Response Client::updatePolicyV2WithOptions(const UpdatePolicyV2Request &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdatePolicyV2ShrinkRequest request = UpdatePolicyV2ShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasRules()) {
    request.setRulesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getRules(), "Rules", "json"));
  }

  json body = {};
  if (!!request.hasPolicyDescription()) {
    body["PolicyDescription"] = request.getPolicyDescription();
  }

  if (!!request.hasPolicyId()) {
    body["PolicyId"] = request.getPolicyId();
  }

  if (!!request.hasPolicyName()) {
    body["PolicyName"] = request.getPolicyName();
  }

  if (!!request.hasRulesShrink()) {
    body["Rules"] = request.getRulesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UpdatePolicyV2"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePolicyV2Response>();
}

/**
 * @summary Modifies a policy.
 *
 * @description Modifications to a policy take effect on all associated data sources. Proceed with caution.
 *
 * @param request UpdatePolicyV2Request
 * @return UpdatePolicyV2Response
 */
UpdatePolicyV2Response Client::updatePolicyV2(const UpdatePolicyV2Request &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updatePolicyV2WithOptions(request, runtime);
}

/**
 * @summary Updates the expiration time of a backup point.
 *
 * @param request UpdateSnapshotExpireTimeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSnapshotExpireTimeResponse
 */
UpdateSnapshotExpireTimeResponse Client::updateSnapshotExpireTimeWithOptions(const UpdateSnapshotExpireTimeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpireTime()) {
    query["ExpireTime"] = request.getExpireTime();
  }

  if (!!request.hasSnapshotId()) {
    query["SnapshotId"] = request.getSnapshotId();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateSnapshotExpireTime"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSnapshotExpireTimeResponse>();
}

/**
 * @summary Updates the expiration time of a backup point.
 *
 * @param request UpdateSnapshotExpireTimeRequest
 * @return UpdateSnapshotExpireTimeResponse
 */
UpdateSnapshotExpireTimeResponse Client::updateSnapshotExpireTime(const UpdateSnapshotExpireTimeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateSnapshotExpireTimeWithOptions(request, runtime);
}

/**
 * @summary Updates the configurations of a backup vault.
 *
 * @param request UpdateVaultRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateVaultResponse
 */
UpdateVaultResponse Client::updateVaultWithOptions(const UpdateVaultRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  if (!!request.hasVaultName()) {
    query["VaultName"] = request.getVaultName();
  }

  if (!!request.hasWormEnabled()) {
    query["WormEnabled"] = request.getWormEnabled();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateVault"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateVaultResponse>();
}

/**
 * @summary Updates the configurations of a backup vault.
 *
 * @param request UpdateVaultRequest
 * @return UpdateVaultResponse
 */
UpdateVaultResponse Client::updateVault(const UpdateVaultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateVaultWithOptions(request, runtime);
}

/**
 * @summary Upgrades the backup client for one or more ECS instances.
 *
 * @description - This operation creates a background asynchronous task that calls Cloud Assistant to upgrade the backup client on the ECS instances.
 * - You can call the DescribeTask operation to obtain the task result.
 * - The task timeout period is 15 minutes.
 *
 * @param tmpReq UpgradeBackupClientsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradeBackupClientsResponse
 */
UpgradeBackupClientsResponse Client::upgradeBackupClientsWithOptions(const UpgradeBackupClientsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpgradeBackupClientsShrinkRequest request = UpgradeBackupClientsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasClientIds()) {
    request.setClientIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getClientIds(), "ClientIds", "json"));
  }

  if (!!tmpReq.hasInstanceIds()) {
    request.setInstanceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInstanceIds(), "InstanceIds", "json"));
  }

  json query = {};
  if (!!request.hasClientIdsShrink()) {
    query["ClientIds"] = request.getClientIdsShrink();
  }

  if (!!request.hasCrossAccountRoleName()) {
    query["CrossAccountRoleName"] = request.getCrossAccountRoleName();
  }

  if (!!request.hasCrossAccountType()) {
    query["CrossAccountType"] = request.getCrossAccountType();
  }

  if (!!request.hasCrossAccountUserId()) {
    query["CrossAccountUserId"] = request.getCrossAccountUserId();
  }

  if (!!request.hasInstanceIdsShrink()) {
    query["InstanceIds"] = request.getInstanceIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpgradeBackupClients"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeBackupClientsResponse>();
}

/**
 * @summary Upgrades the backup client for one or more ECS instances.
 *
 * @description - This operation creates a background asynchronous task that calls Cloud Assistant to upgrade the backup client on the ECS instances.
 * - You can call the DescribeTask operation to obtain the task result.
 * - The task timeout period is 15 minutes.
 *
 * @param request UpgradeBackupClientsRequest
 * @return UpgradeBackupClientsResponse
 */
UpgradeBackupClientsResponse Client::upgradeBackupClients(const UpgradeBackupClientsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return upgradeBackupClientsWithOptions(request, runtime);
}

/**
 * @summary Upgrades an HBR backup client.
 *
 * @description This operation upgrades the backup client to the latest version. Once the upgrade succeeds, you cannot roll back the version of the backup client.
 *
 * @param request UpgradeClientRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradeClientResponse
 */
UpgradeClientResponse Client::upgradeClientWithOptions(const UpgradeClientRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientId()) {
    query["ClientId"] = request.getClientId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasVaultId()) {
    query["VaultId"] = request.getVaultId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpgradeClient"},
    {"version" , "2017-09-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeClientResponse>();
}

/**
 * @summary Upgrades an HBR backup client.
 *
 * @description This operation upgrades the backup client to the latest version. Once the upgrade succeeds, you cannot roll back the version of the backup client.
 *
 * @param request UpgradeClientRequest
 * @return UpgradeClientResponse
 */
UpgradeClientResponse Client::upgradeClient(const UpgradeClientRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return upgradeClientWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Hbr20170908