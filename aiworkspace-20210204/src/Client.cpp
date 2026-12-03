#include <darabonba/Core.hpp>
#include <alibabacloud/AIWorkSpace20210204.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/encode/Encoder.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::AIWorkSpace20210204::Models;
namespace AlibabaCloud
{
namespace AIWorkSpace20210204
{

AlibabaCloud::AIWorkSpace20210204::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "AIWorkSpace";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"ap-northeast-2-pop" , "aiworkspace.aliyuncs.com"},
    {"ap-southeast-2" , "aiworkspace.aliyuncs.com"},
    {"ap-southeast-5" , "aiworkspace-vpc.ap-southeast-5.aliyuncs.com"},
    {"cn-beijing-finance-1" , "aiworkspace.aliyuncs.com"},
    {"cn-beijing-finance-pop" , "aiworkspace.aliyuncs.com"},
    {"cn-beijing-gov-1" , "aiworkspace.aliyuncs.com"},
    {"cn-beijing-nu16-b01" , "aiworkspace.aliyuncs.com"},
    {"cn-edge-1" , "aiworkspace.aliyuncs.com"},
    {"cn-fujian" , "aiworkspace.aliyuncs.com"},
    {"cn-haidian-cm12-c01" , "aiworkspace.aliyuncs.com"},
    {"cn-hangzhou-bj-b01" , "aiworkspace.aliyuncs.com"},
    {"cn-hangzhou-finance" , "aiworkspace.aliyuncs.com"},
    {"cn-hangzhou-internal-prod-1" , "aiworkspace.aliyuncs.com"},
    {"cn-hangzhou-internal-test-1" , "aiworkspace.aliyuncs.com"},
    {"cn-hangzhou-internal-test-2" , "aiworkspace.aliyuncs.com"},
    {"cn-hangzhou-internal-test-3" , "aiworkspace.aliyuncs.com"},
    {"cn-hangzhou-test-306" , "aiworkspace.aliyuncs.com"},
    {"cn-hongkong-finance-pop" , "aiworkspace.aliyuncs.com"},
    {"cn-huhehaote" , "aiworkspace.aliyuncs.com"},
    {"cn-huhehaote-nebula-1" , "aiworkspace.aliyuncs.com"},
    {"cn-qingdao" , "aiworkspace.aliyuncs.com"},
    {"cn-qingdao-nebula" , "aiworkspace.aliyuncs.com"},
    {"cn-shanghai-et15-b01" , "aiworkspace.aliyuncs.com"},
    {"cn-shanghai-et2-b01" , "aiworkspace.aliyuncs.com"},
    {"cn-shanghai-inner" , "aiworkspace.aliyuncs.com"},
    {"cn-shanghai-internal-test-1" , "aiworkspace.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "aiworkspace.aliyuncs.com"},
    {"cn-shenzhen-inner" , "aiworkspace.aliyuncs.com"},
    {"cn-shenzhen-st4-d01" , "aiworkspace.aliyuncs.com"},
    {"cn-shenzhen-su18-b01" , "aiworkspace.aliyuncs.com"},
    {"cn-wuhan" , "aiworkspace.aliyuncs.com"},
    {"cn-yushanfang" , "aiworkspace.aliyuncs.com"},
    {"cn-zhangbei" , "aiworkspace.aliyuncs.com"},
    {"cn-zhangbei-na61-b01" , "aiworkspace.aliyuncs.com"},
    {"cn-zhangjiakou-na62-a01" , "aiworkspace.aliyuncs.com"},
    {"cn-zhengzhou-nebula-1" , "aiworkspace.aliyuncs.com"},
    {"eu-west-1" , "aiworkspace.aliyuncs.com"},
    {"eu-west-1-oxs" , "aiworkspace.aliyuncs.com"},
    {"me-east-1" , "aiworkspace.aliyuncs.com"},
    {"rus-west-1-pop" , "aiworkspace.aliyuncs.com"},
    {"cn-guangzhou" , "aiworkspace.cn-guangzhou.aliyuncs.com	"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("aiworkspace", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary PAI accepts and processes system event messages from DataWorks.
 *
 * @description This API is for internal system calls only.
 *
 * @param request AcceptDataworksEventRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AcceptDataworksEventResponse
 */
AcceptDataworksEventResponse Client::acceptDataworksEventWithOptions(const AcceptDataworksEventRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasData()) {
    body["Data"] = request.getData();
  }

  if (!!request.hasMessageId()) {
    body["MessageId"] = request.getMessageId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AcceptDataworksEvent"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/action/acceptdataworksevent")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AcceptDataworksEventResponse>();
}

/**
 * @summary PAI accepts and processes system event messages from DataWorks.
 *
 * @description This API is for internal system calls only.
 *
 * @param request AcceptDataworksEventRequest
 * @return AcceptDataworksEventResponse
 */
AcceptDataworksEventResponse Client::acceptDataworksEvent(const AcceptDataworksEventRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return acceptDataworksEventWithOptions(request, headers, runtime);
}

/**
 * @summary Adds a custom image to a workspace.
 *
 * @param request AddImageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddImageResponse
 */
AddImageResponse Client::addImageWithOptions(const AddImageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessibility()) {
    body["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasImageId()) {
    body["ImageId"] = request.getImageId();
  }

  if (!!request.hasImageUri()) {
    body["ImageUri"] = request.getImageUri();
  }

  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasSize()) {
    body["Size"] = request.getSize();
  }

  if (!!request.hasSourceId()) {
    body["SourceId"] = request.getSourceId();
  }

  if (!!request.hasSourceType()) {
    body["SourceType"] = request.getSourceType();
  }

  if (!!request.hasUserId()) {
    body["UserId"] = request.getUserId();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddImage"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/images")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddImageResponse>();
}

/**
 * @summary Adds a custom image to a workspace.
 *
 * @param request AddImageRequest
 * @return AddImageResponse
 */
AddImageResponse Client::addImage(const AddImageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addImageWithOptions(request, headers, runtime);
}

/**
 * @summary Adds labels to a specified image.
 *
 * @description 为自定义镜像添加标签。
 * 前置条件：仅支持为自定义镜像添加标签。请先调用 AddImage 将自定义镜像添加到工作空间，再使用其返回的 ImageId 调用本接口；传入官方镜像会返回错误码 201200010（Can\\"t update official images）。
 *
 * @param request AddImageLabelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddImageLabelsResponse
 */
AddImageLabelsResponse Client::addImageLabelsWithOptions(const string &ImageId, const AddImageLabelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddImageLabels"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/images/" , Darabonba::Encode::Encoder::percentEncode(ImageId) , "/labels")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddImageLabelsResponse>();
}

/**
 * @summary Adds labels to a specified image.
 *
 * @description 为自定义镜像添加标签。
 * 前置条件：仅支持为自定义镜像添加标签。请先调用 AddImage 将自定义镜像添加到工作空间，再使用其返回的 ImageId 调用本接口；传入官方镜像会返回错误码 201200010（Can\\"t update official images）。
 *
 * @param request AddImageLabelsRequest
 * @return AddImageLabelsResponse
 */
AddImageLabelsResponse Client::addImageLabels(const string &ImageId, const AddImageLabelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addImageLabelsWithOptions(ImageId, request, headers, runtime);
}

/**
 * @summary Assigns a role to a member in a workspace to grant the permissions associated with the role.
 *
 * @param request AddMemberRoleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddMemberRoleResponse
 */
AddMemberRoleResponse Client::addMemberRoleWithOptions(const string &WorkspaceId, const string &MemberId, const string &RoleName, const AddMemberRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddMemberRole"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/members/" , Darabonba::Encode::Encoder::percentEncode(MemberId) , "/roles/" , Darabonba::Encode::Encoder::percentEncode(RoleName))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddMemberRoleResponse>();
}

/**
 * @summary Assigns a role to a member in a workspace to grant the permissions associated with the role.
 *
 * @param request AddMemberRoleRequest
 * @return AddMemberRoleResponse
 */
AddMemberRoleResponse Client::addMemberRole(const string &WorkspaceId, const string &MemberId, const string &RoleName, const AddMemberRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addMemberRoleWithOptions(WorkspaceId, MemberId, RoleName, request, headers, runtime);
}

/**
 * @summary Changes the resource group of a specified resource.
 *
 * @param request ChangeResourceGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroupWithOptions(const ChangeResourceGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ChangeResourceGroup"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/resourcegroups/action/changeresourcegroup")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeResourceGroupResponse>();
}

/**
 * @summary Changes the resource group of a specified resource.
 *
 * @param request ChangeResourceGroupRequest
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroup(const ChangeResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return changeResourceGroupWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a code configuration in PAI. You can specify a Git branch and a commit ID. After the code configuration is created, you can reference it in DLC jobs.
 *
 * @param request CreateCodeSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCodeSourceResponse
 */
CreateCodeSourceResponse Client::createCodeSourceWithOptions(const CreateCodeSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessibility()) {
    body["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasCloneType()) {
    body["CloneType"] = request.getCloneType();
  }

  if (!!request.hasCodeBranch()) {
    body["CodeBranch"] = request.getCodeBranch();
  }

  if (!!request.hasCodeCommit()) {
    body["CodeCommit"] = request.getCodeCommit();
  }

  if (!!request.hasCodeRepo()) {
    body["CodeRepo"] = request.getCodeRepo();
  }

  if (!!request.hasCodeRepoAccessToken()) {
    body["CodeRepoAccessToken"] = request.getCodeRepoAccessToken();
  }

  if (!!request.hasCodeRepoUserName()) {
    body["CodeRepoUserName"] = request.getCodeRepoUserName();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasMountPath()) {
    body["MountPath"] = request.getMountPath();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateCodeSource"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/codesources")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCodeSourceResponse>();
}

/**
 * @summary Creates a code configuration in PAI. You can specify a Git branch and a commit ID. After the code configuration is created, you can reference it in DLC jobs.
 *
 * @param request CreateCodeSourceRequest
 * @return CreateCodeSourceResponse
 */
CreateCodeSourceResponse Client::createCodeSource(const CreateCodeSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createCodeSourceWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a connection to link PAI cloud services with your models, databases, and other services. This is useful for scenarios such as LangStudio and multimodal dataset retrieval.
 *
 * @param request CreateConnectionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateConnectionResponse
 */
CreateConnectionResponse Client::createConnectionWithOptions(const CreateConnectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessibility()) {
    body["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasConfigs()) {
    body["Configs"] = request.getConfigs();
  }

  if (!!request.hasConnectionName()) {
    body["ConnectionName"] = request.getConnectionName();
  }

  if (!!request.hasConnectionType()) {
    body["ConnectionType"] = request.getConnectionType();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasModels()) {
    body["Models"] = request.getModels();
  }

  if (!!request.hasResourceMeta()) {
    body["ResourceMeta"] = request.getResourceMeta();
  }

  if (!!request.hasSecrets()) {
    body["Secrets"] = request.getSecrets();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateConnection"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/connections")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateConnectionResponse>();
}

/**
 * @summary Creates a connection to link PAI cloud services with your models, databases, and other services. This is useful for scenarios such as LangStudio and multimodal dataset retrieval.
 *
 * @param request CreateConnectionRequest
 * @return CreateConnectionResponse
 */
CreateConnectionResponse Client::createConnection(const CreateConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createConnectionWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a dataset.
 *
 * @param request CreateDatasetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDatasetResponse
 */
CreateDatasetResponse Client::createDatasetWithOptions(const CreateDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessibility()) {
    body["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasAccessibleRoleIdList()) {
    body["AccessibleRoleIdList"] = request.getAccessibleRoleIdList();
  }

  if (!!request.hasDataCount()) {
    body["DataCount"] = request.getDataCount();
  }

  if (!!request.hasDataSize()) {
    body["DataSize"] = request.getDataSize();
  }

  if (!!request.hasDataSourceType()) {
    body["DataSourceType"] = request.getDataSourceType();
  }

  if (!!request.hasDataType()) {
    body["DataType"] = request.getDataType();
  }

  if (!!request.hasDatasetTaskRamRole()) {
    body["DatasetTaskRamRole"] = request.getDatasetTaskRamRole();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDryRun()) {
    body["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEdition()) {
    body["Edition"] = request.getEdition();
  }

  if (!!request.hasImportInfo()) {
    body["ImportInfo"] = request.getImportInfo();
  }

  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasMountAccessReadWriteRoleIdList()) {
    body["MountAccessReadWriteRoleIdList"] = request.getMountAccessReadWriteRoleIdList();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasOptions()) {
    body["Options"] = request.getOptions();
  }

  if (!!request.hasProperty()) {
    body["Property"] = request.getProperty();
  }

  if (!!request.hasProvider()) {
    body["Provider"] = request.getProvider();
  }

  if (!!request.hasProviderType()) {
    body["ProviderType"] = request.getProviderType();
  }

  if (!!request.hasSourceDatasetId()) {
    body["SourceDatasetId"] = request.getSourceDatasetId();
  }

  if (!!request.hasSourceDatasetVersion()) {
    body["SourceDatasetVersion"] = request.getSourceDatasetVersion();
  }

  if (!!request.hasSourceId()) {
    body["SourceId"] = request.getSourceId();
  }

  if (!!request.hasSourceType()) {
    body["SourceType"] = request.getSourceType();
  }

  if (!!request.hasUri()) {
    body["Uri"] = request.getUri();
  }

  if (!!request.hasUserId()) {
    body["UserId"] = request.getUserId();
  }

  if (!!request.hasUserMetricsEndpoints()) {
    body["UserMetricsEndpoints"] = request.getUserMetricsEndpoints();
  }

  if (!!request.hasVersionDescription()) {
    body["VersionDescription"] = request.getVersionDescription();
  }

  if (!!request.hasVersionLabels()) {
    body["VersionLabels"] = request.getVersionLabels();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDataset"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDatasetResponse>();
}

/**
 * @summary Creates a dataset.
 *
 * @param request CreateDatasetRequest
 * @return CreateDatasetResponse
 */
CreateDatasetResponse Client::createDataset(const CreateDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDatasetWithOptions(request, headers, runtime);
}

/**
 * @summary Creates file metadata records for a dataset in batches.
 *
 * @param request CreateDatasetFileMetasRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDatasetFileMetasResponse
 */
CreateDatasetFileMetasResponse Client::createDatasetFileMetasWithOptions(const string &DatasetId, const CreateDatasetFileMetasRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDatasetFileMetas()) {
    body["DatasetFileMetas"] = request.getDatasetFileMetas();
  }

  if (!!request.hasDatasetVersion()) {
    body["DatasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDatasetFileMetas"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetfilemetas")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDatasetFileMetasResponse>();
}

/**
 * @summary Creates file metadata records for a dataset in batches.
 *
 * @param request CreateDatasetFileMetasRequest
 * @return CreateDatasetFileMetasResponse
 */
CreateDatasetFileMetasResponse Client::createDatasetFileMetas(const string &DatasetId, const CreateDatasetFileMetasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDatasetFileMetasWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Creates a dataset job.
 *
 * @param request CreateDatasetJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDatasetJobResponse
 */
CreateDatasetJobResponse Client::createDatasetJobWithOptions(const string &DatasetId, const CreateDatasetJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDatasetVersion()) {
    body["DatasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasJobAction()) {
    body["JobAction"] = request.getJobAction();
  }

  if (!!request.hasJobMode()) {
    body["JobMode"] = request.getJobMode();
  }

  if (!!request.hasJobSpec()) {
    body["JobSpec"] = request.getJobSpec();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDatasetJob"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetjobs")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDatasetJobResponse>();
}

/**
 * @summary Creates a dataset job.
 *
 * @param request CreateDatasetJobRequest
 * @return CreateDatasetJobResponse
 */
CreateDatasetJobResponse Client::createDatasetJob(const string &DatasetId, const CreateDatasetJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDatasetJobWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Creates a dataset Job configuration.
 *
 * @param request CreateDatasetJobConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDatasetJobConfigResponse
 */
CreateDatasetJobConfigResponse Client::createDatasetJobConfigWithOptions(const string &DatasetId, const CreateDatasetJobConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfig()) {
    body["Config"] = request.getConfig();
  }

  if (!!request.hasConfigType()) {
    body["ConfigType"] = request.getConfigType();
  }

  if (!!request.hasDatasetVersion()) {
    body["DatasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDatasetJobConfig"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetjobconfigs")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDatasetJobConfigResponse>();
}

/**
 * @summary Creates a dataset Job configuration.
 *
 * @param request CreateDatasetJobConfigRequest
 * @return CreateDatasetJobConfigResponse
 */
CreateDatasetJobConfigResponse Client::createDatasetJobConfig(const string &DatasetId, const CreateDatasetJobConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDatasetJobConfigWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Adds labels to a dataset.
 *
 * @description When you call this operation, note the following:
 * - The key and value of a label must be a non-empty string with a maximum length of 128 characters.
 * - A label key cannot start with aliyun, acs, http\\://, or https\\://.
 *
 * @param request CreateDatasetLabelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDatasetLabelsResponse
 */
CreateDatasetLabelsResponse Client::createDatasetLabelsWithOptions(const string &DatasetId, const CreateDatasetLabelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDatasetLabels"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/labels")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDatasetLabelsResponse>();
}

/**
 * @summary Adds labels to a dataset.
 *
 * @description When you call this operation, note the following:
 * - The key and value of a label must be a non-empty string with a maximum length of 128 characters.
 * - A label key cannot start with aliyun, acs, http\\://, or https\\://.
 *
 * @param request CreateDatasetLabelsRequest
 * @return CreateDatasetLabelsResponse
 */
CreateDatasetLabelsResponse Client::createDatasetLabels(const string &DatasetId, const CreateDatasetLabelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDatasetLabelsWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Creates a dataset version.
 *
 * @description Creates a dataset version.
 *
 * @param request CreateDatasetVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDatasetVersionResponse
 */
CreateDatasetVersionResponse Client::createDatasetVersionWithOptions(const string &DatasetId, const CreateDatasetVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataCount()) {
    body["DataCount"] = request.getDataCount();
  }

  if (!!request.hasDataSize()) {
    body["DataSize"] = request.getDataSize();
  }

  if (!!request.hasDataSourceType()) {
    body["DataSourceType"] = request.getDataSourceType();
  }

  if (!!request.hasDatasetTaskRamRole()) {
    body["DatasetTaskRamRole"] = request.getDatasetTaskRamRole();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDryRun()) {
    body["DryRun"] = request.getDryRun();
  }

  if (!!request.hasImportInfo()) {
    body["ImportInfo"] = request.getImportInfo();
  }

  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasOptions()) {
    body["Options"] = request.getOptions();
  }

  if (!!request.hasProperty()) {
    body["Property"] = request.getProperty();
  }

  if (!!request.hasSourceId()) {
    body["SourceId"] = request.getSourceId();
  }

  if (!!request.hasSourceType()) {
    body["SourceType"] = request.getSourceType();
  }

  if (!!request.hasUri()) {
    body["Uri"] = request.getUri();
  }

  if (!!request.hasUserMetricsEndpoints()) {
    body["UserMetricsEndpoints"] = request.getUserMetricsEndpoints();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDatasetVersion"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/versions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDatasetVersionResponse>();
}

/**
 * @summary Creates a dataset version.
 *
 * @description Creates a dataset version.
 *
 * @param request CreateDatasetVersionRequest
 * @return CreateDatasetVersionResponse
 */
CreateDatasetVersionResponse Client::createDatasetVersion(const string &DatasetId, const CreateDatasetVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDatasetVersionWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Creates labels for a dataset version.
 *
 * @param request CreateDatasetVersionLabelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDatasetVersionLabelsResponse
 */
CreateDatasetVersionLabelsResponse Client::createDatasetVersionLabelsWithOptions(const string &DatasetId, const string &VersionName, const CreateDatasetVersionLabelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDatasetVersionLabels"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(VersionName) , "/labels")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDatasetVersionLabelsResponse>();
}

/**
 * @summary Creates labels for a dataset version.
 *
 * @param request CreateDatasetVersionLabelsRequest
 * @return CreateDatasetVersionLabelsResponse
 */
CreateDatasetVersionLabelsResponse Client::createDatasetVersionLabels(const string &DatasetId, const string &VersionName, const CreateDatasetVersionLabelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDatasetVersionLabelsWithOptions(DatasetId, VersionName, request, headers, runtime);
}

/**
 * @summary Creates an experiment.
 *
 * @param request CreateExperimentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateExperimentResponse
 */
CreateExperimentResponse Client::createExperimentWithOptions(const CreateExperimentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessibility()) {
    body["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasArtifactUri()) {
    body["ArtifactUri"] = request.getArtifactUri();
  }

  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateExperiment"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experiments")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateExperimentResponse>();
}

/**
 * @summary Creates an experiment.
 *
 * @param request CreateExperimentRequest
 * @return CreateExperimentResponse
 */
CreateExperimentResponse Client::createExperiment(const CreateExperimentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createExperimentWithOptions(request, headers, runtime);
}

/**
 * @summary Builds a custom image based on the specified configuration. After the build succeeds, the image is added to the custom images of the current workspace.
 *
 * @description ## Request description.
 *
 * @param request CreateImageBuildRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateImageBuildResponse
 */
CreateImageBuildResponse Client::createImageBuildWithOptions(const CreateImageBuildRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasAccessibility()) {
    body["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasBuildConfig()) {
    body["BuildConfig"] = request.getBuildConfig();
  }

  if (!!request.hasImage()) {
    body["Image"] = request.getImage();
  }

  if (!!request.hasImageBuildJobName()) {
    body["ImageBuildJobName"] = request.getImageBuildJobName();
  }

  if (!!request.hasImageBuildJobTags()) {
    body["ImageBuildJobTags"] = request.getImageBuildJobTags();
  }

  if (!!request.hasOverwriteImageTag()) {
    body["OverwriteImageTag"] = request.getOverwriteImageTag();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResource()) {
    body["Resource"] = request.getResource();
  }

  if (!!request.hasTargetRegistry()) {
    body["TargetRegistry"] = request.getTargetRegistry();
  }

  if (!!request.hasUserVpc()) {
    body["UserVpc"] = request.getUserVpc();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateImageBuild"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/imagebuilds")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateImageBuildResponse>();
}

/**
 * @summary Builds a custom image based on the specified configuration. After the build succeeds, the image is added to the custom images of the current workspace.
 *
 * @description ## Request description.
 *
 * @param request CreateImageBuildRequest
 * @return CreateImageBuildResponse
 */
CreateImageBuildResponse Client::createImageBuild(const CreateImageBuildRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createImageBuildWithOptions(request, headers, runtime);
}

/**
 * @summary Adds one or more users to a workspace as members.
 *
 * @param request CreateMemberRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMemberResponse
 */
CreateMemberResponse Client::createMemberWithOptions(const string &WorkspaceId, const CreateMemberRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMembers()) {
    body["Members"] = request.getMembers();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMember"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/members")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMemberResponse>();
}

/**
 * @summary Adds one or more users to a workspace as members.
 *
 * @param request CreateMemberRequest
 * @return CreateMemberResponse
 */
CreateMemberResponse Client::createMember(const string &WorkspaceId, const CreateMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMemberWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Creates a model, which is a collection of model versions. You must specify information such as the model name and description.
 *
 * @param request CreateModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateModelResponse
 */
CreateModelResponse Client::createModelWithOptions(const CreateModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessibility()) {
    body["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasDomain()) {
    body["Domain"] = request.getDomain();
  }

  if (!!request.hasExtraInfo()) {
    body["ExtraInfo"] = request.getExtraInfo();
  }

  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasModelDescription()) {
    body["ModelDescription"] = request.getModelDescription();
  }

  if (!!request.hasModelDoc()) {
    body["ModelDoc"] = request.getModelDoc();
  }

  if (!!request.hasModelName()) {
    body["ModelName"] = request.getModelName();
  }

  if (!!request.hasModelType()) {
    body["ModelType"] = request.getModelType();
  }

  if (!!request.hasOrderNumber()) {
    body["OrderNumber"] = request.getOrderNumber();
  }

  if (!!request.hasOrigin()) {
    body["Origin"] = request.getOrigin();
  }

  if (!!request.hasParameterSize()) {
    body["ParameterSize"] = request.getParameterSize();
  }

  if (!!request.hasTag()) {
    body["Tag"] = request.getTag();
  }

  if (!!request.hasTask()) {
    body["Task"] = request.getTask();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateModel"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateModelResponse>();
}

/**
 * @summary Creates a model, which is a collection of model versions. You must specify information such as the model name and description.
 *
 * @param request CreateModelRequest
 * @return CreateModelResponse
 */
CreateModelResponse Client::createModel(const CreateModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createModelWithOptions(request, headers, runtime);
}

/**
 * @summary Creates labels for a model.
 *
 * @param request CreateModelLabelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateModelLabelsResponse
 */
CreateModelLabelsResponse Client::createModelLabelsWithOptions(const string &ModelId, const CreateModelLabelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateModelLabels"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models/" , Darabonba::Encode::Encoder::percentEncode(ModelId) , "/labels")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateModelLabelsResponse>();
}

/**
 * @summary Creates labels for a model.
 *
 * @param request CreateModelLabelsRequest
 * @return CreateModelLabelsResponse
 */
CreateModelLabelsResponse Client::createModelLabels(const string &ModelId, const CreateModelLabelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createModelLabelsWithOptions(ModelId, request, headers, runtime);
}

/**
 * @summary Adds a new version to a specified model.
 *
 * @param request CreateModelVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateModelVersionResponse
 */
CreateModelVersionResponse Client::createModelVersionWithOptions(const string &ModelId, const CreateModelVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasApprovalStatus()) {
    body["ApprovalStatus"] = request.getApprovalStatus();
  }

  if (!!request.hasCompressionSpec()) {
    body["CompressionSpec"] = request.getCompressionSpec();
  }

  if (!!request.hasDistillationSpec()) {
    body["DistillationSpec"] = request.getDistillationSpec();
  }

  if (!!request.hasEvaluationSpec()) {
    body["EvaluationSpec"] = request.getEvaluationSpec();
  }

  if (!!request.hasExtraInfo()) {
    body["ExtraInfo"] = request.getExtraInfo();
  }

  if (!!request.hasFormatType()) {
    body["FormatType"] = request.getFormatType();
  }

  if (!!request.hasFrameworkType()) {
    body["FrameworkType"] = request.getFrameworkType();
  }

  if (!!request.hasInferenceSpec()) {
    body["InferenceSpec"] = request.getInferenceSpec();
  }

  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasMetrics()) {
    body["Metrics"] = request.getMetrics();
  }

  if (!!request.hasOptions()) {
    body["Options"] = request.getOptions();
  }

  if (!!request.hasSourceId()) {
    body["SourceId"] = request.getSourceId();
  }

  if (!!request.hasSourceType()) {
    body["SourceType"] = request.getSourceType();
  }

  if (!!request.hasTrainingSpec()) {
    body["TrainingSpec"] = request.getTrainingSpec();
  }

  if (!!request.hasUri()) {
    body["Uri"] = request.getUri();
  }

  if (!!request.hasVersionDescription()) {
    body["VersionDescription"] = request.getVersionDescription();
  }

  if (!!request.hasVersionName()) {
    body["VersionName"] = request.getVersionName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateModelVersion"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models/" , Darabonba::Encode::Encoder::percentEncode(ModelId) , "/versions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateModelVersionResponse>();
}

/**
 * @summary Adds a new version to a specified model.
 *
 * @param request CreateModelVersionRequest
 * @return CreateModelVersionResponse
 */
CreateModelVersionResponse Client::createModelVersion(const string &ModelId, const CreateModelVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createModelVersionWithOptions(ModelId, request, headers, runtime);
}

/**
 * @summary Creates labels for a model version.
 *
 * @param request CreateModelVersionLabelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateModelVersionLabelsResponse
 */
CreateModelVersionLabelsResponse Client::createModelVersionLabelsWithOptions(const string &ModelId, const string &VersionName, const CreateModelVersionLabelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateModelVersionLabels"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models/" , Darabonba::Encode::Encoder::percentEncode(ModelId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(VersionName) , "/labels")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateModelVersionLabelsResponse>();
}

/**
 * @summary Creates labels for a model version.
 *
 * @param request CreateModelVersionLabelsRequest
 * @return CreateModelVersionLabelsResponse
 */
CreateModelVersionLabelsResponse Client::createModelVersionLabels(const string &ModelId, const string &VersionName, const CreateModelVersionLabelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createModelVersionLabelsWithOptions(ModelId, VersionName, request, headers, runtime);
}

/**
 * @summary Purchases products. Currently, only pay-as-you-go DataWorks, OSS, PAI, and MaxCompute are supported.
 *
 * @param request CreateProductOrdersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateProductOrdersResponse
 */
CreateProductOrdersResponse Client::createProductOrdersWithOptions(const CreateProductOrdersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAutoPay()) {
    body["AutoPay"] = request.getAutoPay();
  }

  if (!!request.hasProducts()) {
    body["Products"] = request.getProducts();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateProductOrders"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/productorders")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateProductOrdersResponse>();
}

/**
 * @summary Purchases products. Currently, only pay-as-you-go DataWorks, OSS, PAI, and MaxCompute are supported.
 *
 * @param request CreateProductOrdersRequest
 * @return CreateProductOrdersResponse
 */
CreateProductOrdersResponse Client::createProductOrders(const CreateProductOrdersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createProductOrdersWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a prompt.
 *
 * @description ## Request description.
 *
 * @param request CreatePromptRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePromptResponse
 */
CreatePromptResponse Client::createPromptWithOptions(const CreatePromptRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessibility()) {
    body["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasFrameworkContent()) {
    body["FrameworkContent"] = request.getFrameworkContent();
  }

  if (!!request.hasFrameworkType()) {
    body["FrameworkType"] = request.getFrameworkType();
  }

  if (!!request.hasPromptName()) {
    body["PromptName"] = request.getPromptName();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePrompt"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/prompts")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePromptResponse>();
}

/**
 * @summary Creates a prompt.
 *
 * @description ## Request description.
 *
 * @param request CreatePromptRequest
 * @return CreatePromptResponse
 */
CreatePromptResponse Client::createPrompt(const CreatePromptRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPromptWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a run. A run belongs to an experiment and can be associated with a specific workload or executed as standalone code.
 *
 * @param request CreateRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRunResponse
 */
CreateRunResponse Client::createRunWithOptions(const CreateRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasExperimentId()) {
    body["ExperimentId"] = request.getExperimentId();
  }

  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasParams()) {
    body["Params"] = request.getParams();
  }

  if (!!request.hasSourceId()) {
    body["SourceId"] = request.getSourceId();
  }

  if (!!request.hasSourceType()) {
    body["SourceType"] = request.getSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateRun"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/runs")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRunResponse>();
}

/**
 * @summary Creates a run. A run belongs to an experiment and can be associated with a specific workload or executed as standalone code.
 *
 * @param request CreateRunRequest
 * @return CreateRunResponse
 */
CreateRunResponse Client::createRun(const CreateRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createRunWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a workspace.
 *
 * @param request CreateWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspaceWithOptions(const CreateWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasEnvTypes()) {
    body["EnvTypes"] = request.getEnvTypes();
  }

  if (!!request.hasResourceGroupId()) {
    body["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasWorkspaceName()) {
    body["WorkspaceName"] = request.getWorkspaceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateWorkspace"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateWorkspaceResponse>();
}

/**
 * @summary Creates a workspace.
 *
 * @param request CreateWorkspaceRequest
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspace(const CreateWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createWorkspaceWithOptions(request, headers, runtime);
}

/**
 * @summary Add a resource reference to a workspace.
 *
 * @param request CreateWorkspaceResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWorkspaceResourceResponse
 */
CreateWorkspaceResourceResponse Client::createWorkspaceResourceWithOptions(const string &WorkspaceId, const CreateWorkspaceResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOption()) {
    body["Option"] = request.getOption();
  }

  if (!!request.hasResources()) {
    body["Resources"] = request.getResources();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateWorkspaceResource"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/resources")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateWorkspaceResourceResponse>();
}

/**
 * @summary Add a resource reference to a workspace.
 *
 * @param request CreateWorkspaceResourceRequest
 * @return CreateWorkspaceResourceResponse
 */
CreateWorkspaceResourceResponse Client::createWorkspaceResource(const string &WorkspaceId, const CreateWorkspaceResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createWorkspaceResourceWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Adds a workspace role.
 *
 * @param request CreateWorkspaceRoleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWorkspaceRoleResponse
 */
CreateWorkspaceRoleResponse Client::createWorkspaceRoleWithOptions(const string &WorkspaceId, const CreateWorkspaceRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasModulePermissions()) {
    body["ModulePermissions"] = request.getModulePermissions();
  }

  if (!!request.hasRoleName()) {
    body["RoleName"] = request.getRoleName();
  }

  if (!!request.hasRoleType()) {
    body["RoleType"] = request.getRoleType();
  }

  if (!!request.hasUserId()) {
    body["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateWorkspaceRole"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/roles")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateWorkspaceRoleResponse>();
}

/**
 * @summary Adds a workspace role.
 *
 * @param request CreateWorkspaceRoleRequest
 * @return CreateWorkspaceRoleResponse
 */
CreateWorkspaceRoleResponse Client::createWorkspaceRole(const string &WorkspaceId, const CreateWorkspaceRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createWorkspaceRoleWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Deletes a code source configuration by its ID.
 *
 * @param request DeleteCodeSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCodeSourceResponse
 */
DeleteCodeSourceResponse Client::deleteCodeSourceWithOptions(const string &CodeSourceId, const DeleteCodeSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCodeSource"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/codesources/" , Darabonba::Encode::Encoder::percentEncode(CodeSourceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCodeSourceResponse>();
}

/**
 * @summary Deletes a code source configuration by its ID.
 *
 * @param request DeleteCodeSourceRequest
 * @return DeleteCodeSourceResponse
 */
DeleteCodeSourceResponse Client::deleteCodeSource(const string &CodeSourceId, const DeleteCodeSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteCodeSourceWithOptions(CodeSourceId, request, headers, runtime);
}

/**
 * @summary Deletes a workspace configuration.
 *
 * @param request DeleteConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteConfigResponse
 */
DeleteConfigResponse Client::deleteConfigWithOptions(const string &WorkspaceId, const string &ConfigKey, const DeleteConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategoryName()) {
    query["CategoryName"] = request.getCategoryName();
  }

  if (!!request.hasLabels()) {
    query["Labels"] = request.getLabels();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteConfig"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/configs/" , Darabonba::Encode::Encoder::percentEncode(ConfigKey))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteConfigResponse>();
}

/**
 * @summary Deletes a workspace configuration.
 *
 * @param request DeleteConfigRequest
 * @return DeleteConfigResponse
 */
DeleteConfigResponse Client::deleteConfig(const string &WorkspaceId, const string &ConfigKey, const DeleteConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteConfigWithOptions(WorkspaceId, ConfigKey, request, headers, runtime);
}

/**
 * @summary Deletes a connection.
 *
 * @param request DeleteConnectionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteConnectionResponse
 */
DeleteConnectionResponse Client::deleteConnectionWithOptions(const string &ConnectionId, const DeleteConnectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteConnection"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/connections/" , Darabonba::Encode::Encoder::percentEncode(ConnectionId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteConnectionResponse>();
}

/**
 * @summary Deletes a connection.
 *
 * @param request DeleteConnectionRequest
 * @return DeleteConnectionResponse
 */
DeleteConnectionResponse Client::deleteConnection(const string &ConnectionId, const DeleteConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteConnectionWithOptions(ConnectionId, request, headers, runtime);
}

/**
 * @summary Deletes a dataset.
 *
 * @param request DeleteDatasetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDatasetResponse
 */
DeleteDatasetResponse Client::deleteDatasetWithOptions(const string &DatasetId, const DeleteDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDataset"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDatasetResponse>();
}

/**
 * @summary Deletes a dataset.
 *
 * @param request DeleteDatasetRequest
 * @return DeleteDatasetResponse
 */
DeleteDatasetResponse Client::deleteDataset(const string &DatasetId, const DeleteDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDatasetWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Deletes file metadata records from a dataset in batches.
 *
 * @param request DeleteDatasetFileMetasRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDatasetFileMetasResponse
 */
DeleteDatasetFileMetasResponse Client::deleteDatasetFileMetasWithOptions(const string &DatasetId, const DeleteDatasetFileMetasRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDatasetFileMetaIds()) {
    query["DatasetFileMetaIds"] = request.getDatasetFileMetaIds();
  }

  if (!!request.hasDatasetVersion()) {
    query["DatasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDatasetFileMetas"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetfilemetas")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDatasetFileMetasResponse>();
}

/**
 * @summary Deletes file metadata records from a dataset in batches.
 *
 * @param request DeleteDatasetFileMetasRequest
 * @return DeleteDatasetFileMetasResponse
 */
DeleteDatasetFileMetasResponse Client::deleteDatasetFileMetas(const string &DatasetId, const DeleteDatasetFileMetasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDatasetFileMetasWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Deletes a dataset task.
 *
 * @param request DeleteDatasetJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDatasetJobResponse
 */
DeleteDatasetJobResponse Client::deleteDatasetJobWithOptions(const string &DatasetId, const string &DatasetJobId, const DeleteDatasetJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDatasetJob"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetjobs/" , Darabonba::Encode::Encoder::percentEncode(DatasetJobId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDatasetJobResponse>();
}

/**
 * @summary Deletes a dataset task.
 *
 * @param request DeleteDatasetJobRequest
 * @return DeleteDatasetJobResponse
 */
DeleteDatasetJobResponse Client::deleteDatasetJob(const string &DatasetId, const string &DatasetJobId, const DeleteDatasetJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDatasetJobWithOptions(DatasetId, DatasetJobId, request, headers, runtime);
}

/**
 * @summary Deletes a dataset job configuration.
 *
 * @param request DeleteDatasetJobConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDatasetJobConfigResponse
 */
DeleteDatasetJobConfigResponse Client::deleteDatasetJobConfigWithOptions(const string &DatasetId, const string &DatasetJobConfigId, const DeleteDatasetJobConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDatasetJobConfig"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetjobconfigs/" , Darabonba::Encode::Encoder::percentEncode(DatasetJobConfigId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDatasetJobConfigResponse>();
}

/**
 * @summary Deletes a dataset job configuration.
 *
 * @param request DeleteDatasetJobConfigRequest
 * @return DeleteDatasetJobConfigResponse
 */
DeleteDatasetJobConfigResponse Client::deleteDatasetJobConfig(const string &DatasetId, const string &DatasetJobConfigId, const DeleteDatasetJobConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDatasetJobConfigWithOptions(DatasetId, DatasetJobConfigId, request, headers, runtime);
}

/**
 * @summary Deletes labels from a dataset.
 *
 * @param request DeleteDatasetLabelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDatasetLabelsResponse
 */
DeleteDatasetLabelsResponse Client::deleteDatasetLabelsWithOptions(const string &DatasetId, const DeleteDatasetLabelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLabelKeys()) {
    query["LabelKeys"] = request.getLabelKeys();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDatasetLabels"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/labels")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDatasetLabelsResponse>();
}

/**
 * @summary Deletes labels from a dataset.
 *
 * @param request DeleteDatasetLabelsRequest
 * @return DeleteDatasetLabelsResponse
 */
DeleteDatasetLabelsResponse Client::deleteDatasetLabels(const string &DatasetId, const DeleteDatasetLabelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDatasetLabelsWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Deletes a specified version of a dataset. This operation cannot be used to delete version v1. Version v1 is deleted with the dataset when you call the DeleteDataset operation.
 *
 * @param request DeleteDatasetVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDatasetVersionResponse
 */
DeleteDatasetVersionResponse Client::deleteDatasetVersionWithOptions(const string &DatasetId, const string &VersionName, const DeleteDatasetVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDatasetVersion"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(VersionName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDatasetVersionResponse>();
}

/**
 * @summary Deletes a specified version of a dataset. This operation cannot be used to delete version v1. Version v1 is deleted with the dataset when you call the DeleteDataset operation.
 *
 * @param request DeleteDatasetVersionRequest
 * @return DeleteDatasetVersionResponse
 */
DeleteDatasetVersionResponse Client::deleteDatasetVersion(const string &DatasetId, const string &VersionName, const DeleteDatasetVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDatasetVersionWithOptions(DatasetId, VersionName, request, headers, runtime);
}

/**
 * @summary Deletes labels from a dataset version.
 *
 * @param request DeleteDatasetVersionLabelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDatasetVersionLabelsResponse
 */
DeleteDatasetVersionLabelsResponse Client::deleteDatasetVersionLabelsWithOptions(const string &DatasetId, const string &VersionName, const DeleteDatasetVersionLabelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeys()) {
    query["Keys"] = request.getKeys();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDatasetVersionLabels"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(VersionName) , "/labels")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDatasetVersionLabelsResponse>();
}

/**
 * @summary Deletes labels from a dataset version.
 *
 * @param request DeleteDatasetVersionLabelsRequest
 * @return DeleteDatasetVersionLabelsResponse
 */
DeleteDatasetVersionLabelsResponse Client::deleteDatasetVersionLabels(const string &DatasetId, const string &VersionName, const DeleteDatasetVersionLabelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDatasetVersionLabelsWithOptions(DatasetId, VersionName, request, headers, runtime);
}

/**
 * @summary Deletes an experiment.
 *
 * @param request DeleteExperimentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteExperimentResponse
 */
DeleteExperimentResponse Client::deleteExperimentWithOptions(const string &ExperimentId, const DeleteExperimentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteExperiment"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experiments/" , Darabonba::Encode::Encoder::percentEncode(ExperimentId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteExperimentResponse>();
}

/**
 * @summary Deletes an experiment.
 *
 * @param request DeleteExperimentRequest
 * @return DeleteExperimentResponse
 */
DeleteExperimentResponse Client::deleteExperiment(const string &ExperimentId, const DeleteExperimentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteExperimentWithOptions(ExperimentId, request, headers, runtime);
}

/**
 * @summary Deletes a label from an experiment.
 *
 * @param request DeleteExperimentLabelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteExperimentLabelResponse
 */
DeleteExperimentLabelResponse Client::deleteExperimentLabelWithOptions(const string &ExperimentId, const string &Key, const DeleteExperimentLabelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteExperimentLabel"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experiments/" , Darabonba::Encode::Encoder::percentEncode(ExperimentId) , "/labels/" , Darabonba::Encode::Encoder::percentEncode(Key))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteExperimentLabelResponse>();
}

/**
 * @summary Deletes a label from an experiment.
 *
 * @param request DeleteExperimentLabelRequest
 * @return DeleteExperimentLabelResponse
 */
DeleteExperimentLabelResponse Client::deleteExperimentLabel(const string &ExperimentId, const string &Key, const DeleteExperimentLabelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteExperimentLabelWithOptions(ExperimentId, Key, request, headers, runtime);
}

/**
 * @summary Deletes members from a workspace.
 *
 * @param request DeleteMembersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMembersResponse
 */
DeleteMembersResponse Client::deleteMembersWithOptions(const string &WorkspaceId, const DeleteMembersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMemberIds()) {
    query["MemberIds"] = request.getMemberIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMembers"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/members")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMembersResponse>();
}

/**
 * @summary Deletes members from a workspace.
 *
 * @param request DeleteMembersRequest
 * @return DeleteMembersResponse
 */
DeleteMembersResponse Client::deleteMembers(const string &WorkspaceId, const DeleteMembersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMembersWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Deletes a model.
 *
 * @param request DeleteModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteModelResponse
 */
DeleteModelResponse Client::deleteModelWithOptions(const string &ModelId, const DeleteModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteModel"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models/" , Darabonba::Encode::Encoder::percentEncode(ModelId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteModelResponse>();
}

/**
 * @summary Deletes a model.
 *
 * @param request DeleteModelRequest
 * @return DeleteModelResponse
 */
DeleteModelResponse Client::deleteModel(const string &ModelId, const DeleteModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteModelWithOptions(ModelId, request, headers, runtime);
}

/**
 * @summary Deletes model labels.
 *
 * @param request DeleteModelLabelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteModelLabelsResponse
 */
DeleteModelLabelsResponse Client::deleteModelLabelsWithOptions(const string &ModelId, const DeleteModelLabelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLabelKeys()) {
    query["LabelKeys"] = request.getLabelKeys();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteModelLabels"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models/" , Darabonba::Encode::Encoder::percentEncode(ModelId) , "/labels")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteModelLabelsResponse>();
}

/**
 * @summary Deletes model labels.
 *
 * @param request DeleteModelLabelsRequest
 * @return DeleteModelLabelsResponse
 */
DeleteModelLabelsResponse Client::deleteModelLabels(const string &ModelId, const DeleteModelLabelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteModelLabelsWithOptions(ModelId, request, headers, runtime);
}

/**
 * @summary Deletes a model version.
 *
 * @param request DeleteModelVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteModelVersionResponse
 */
DeleteModelVersionResponse Client::deleteModelVersionWithOptions(const string &ModelId, const string &VersionName, const DeleteModelVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteModelVersion"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models/" , Darabonba::Encode::Encoder::percentEncode(ModelId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(VersionName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteModelVersionResponse>();
}

/**
 * @summary Deletes a model version.
 *
 * @param request DeleteModelVersionRequest
 * @return DeleteModelVersionResponse
 */
DeleteModelVersionResponse Client::deleteModelVersion(const string &ModelId, const string &VersionName, const DeleteModelVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteModelVersionWithOptions(ModelId, VersionName, request, headers, runtime);
}

/**
 * @summary Deletes labels from a model version.
 *
 * @param request DeleteModelVersionLabelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteModelVersionLabelsResponse
 */
DeleteModelVersionLabelsResponse Client::deleteModelVersionLabelsWithOptions(const string &ModelId, const string &VersionName, const DeleteModelVersionLabelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLabelKeys()) {
    query["LabelKeys"] = request.getLabelKeys();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteModelVersionLabels"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models/" , Darabonba::Encode::Encoder::percentEncode(ModelId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(VersionName) , "/labels")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteModelVersionLabelsResponse>();
}

/**
 * @summary Deletes labels from a model version.
 *
 * @param request DeleteModelVersionLabelsRequest
 * @return DeleteModelVersionLabelsResponse
 */
DeleteModelVersionLabelsResponse Client::deleteModelVersionLabels(const string &ModelId, const string &VersionName, const DeleteModelVersionLabelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteModelVersionLabelsWithOptions(ModelId, VersionName, request, headers, runtime);
}

/**
 * @summary Deletes a prompt.
 *
 * @description When you call this operation, note the following items:
 * - Tag keys and values must be non-empty strings and cannot exceed 128 characters in length.
 * - Tag keys cannot start with aliyun, acs, http://, or https://.
 *
 * @param request DeletePromptRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePromptResponse
 */
DeletePromptResponse Client::deletePromptWithOptions(const string &PromptId, const DeletePromptRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePrompt"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/prompts/" , Darabonba::Encode::Encoder::percentEncode(PromptId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePromptResponse>();
}

/**
 * @summary Deletes a prompt.
 *
 * @description When you call this operation, note the following items:
 * - Tag keys and values must be non-empty strings and cannot exceed 128 characters in length.
 * - Tag keys cannot start with aliyun, acs, http://, or https://.
 *
 * @param request DeletePromptRequest
 * @return DeletePromptResponse
 */
DeletePromptResponse Client::deletePrompt(const string &PromptId, const DeletePromptRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deletePromptWithOptions(PromptId, request, headers, runtime);
}

/**
 * @summary Deletes a run.
 *
 * @param request DeleteRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteRunResponse
 */
DeleteRunResponse Client::deleteRunWithOptions(const string &RunId, const DeleteRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteRun"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/runs/" , Darabonba::Encode::Encoder::percentEncode(RunId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRunResponse>();
}

/**
 * @summary Deletes a run.
 *
 * @param request DeleteRunRequest
 * @return DeleteRunResponse
 */
DeleteRunResponse Client::deleteRun(const string &RunId, const DeleteRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteRunWithOptions(RunId, request, headers, runtime);
}

/**
 * @summary Deletes a label from a run.
 *
 * @param request DeleteRunLabelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteRunLabelResponse
 */
DeleteRunLabelResponse Client::deleteRunLabelWithOptions(const string &RunId, const string &Key, const DeleteRunLabelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteRunLabel"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/runs/" , Darabonba::Encode::Encoder::percentEncode(RunId) , "/labels/" , Darabonba::Encode::Encoder::percentEncode(Key))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRunLabelResponse>();
}

/**
 * @summary Deletes a label from a run.
 *
 * @param request DeleteRunLabelRequest
 * @return DeleteRunLabelResponse
 */
DeleteRunLabelResponse Client::deleteRunLabel(const string &RunId, const string &Key, const DeleteRunLabelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteRunLabelWithOptions(RunId, Key, request, headers, runtime);
}

/**
 * @summary Deletes a user configuration.
 *
 * @param request DeleteUserConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUserConfigResponse
 */
DeleteUserConfigResponse Client::deleteUserConfigWithOptions(const string &CategoryName, const DeleteUserConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfigKey()) {
    query["ConfigKey"] = request.getConfigKey();
  }

  if (!!request.hasScope()) {
    query["Scope"] = request.getScope();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteUserConfig"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/userconfigs/" , Darabonba::Encode::Encoder::percentEncode(CategoryName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUserConfigResponse>();
}

/**
 * @summary Deletes a user configuration.
 *
 * @param request DeleteUserConfigRequest
 * @return DeleteUserConfigResponse
 */
DeleteUserConfigResponse Client::deleteUserConfig(const string &CategoryName, const DeleteUserConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteUserConfigWithOptions(CategoryName, request, headers, runtime);
}

/**
 * @summary Deletes a workspace. This operation does not release associated resources. You must release them manually.
 *
 * @param request DeleteWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWorkspaceResponse
 */
DeleteWorkspaceResponse Client::deleteWorkspaceWithOptions(const string &WorkspaceId, const DeleteWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteWorkspace"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWorkspaceResponse>();
}

/**
 * @summary Deletes a workspace. This operation does not release associated resources. You must release them manually.
 *
 * @param request DeleteWorkspaceRequest
 * @return DeleteWorkspaceResponse
 */
DeleteWorkspaceResponse Client::deleteWorkspace(const string &WorkspaceId, const DeleteWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteWorkspaceWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Deletes references to resources from a workspace without deleting the underlying resources.
 *
 * @param request DeleteWorkspaceResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWorkspaceResourceResponse
 */
DeleteWorkspaceResourceResponse Client::deleteWorkspaceResourceWithOptions(const string &WorkspaceId, const DeleteWorkspaceResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasLabels()) {
    query["Labels"] = request.getLabels();
  }

  if (!!request.hasOption()) {
    query["Option"] = request.getOption();
  }

  if (!!request.hasProductType()) {
    query["ProductType"] = request.getProductType();
  }

  if (!!request.hasResourceIds()) {
    query["ResourceIds"] = request.getResourceIds();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteWorkspaceResource"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/resources")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWorkspaceResourceResponse>();
}

/**
 * @summary Deletes references to resources from a workspace without deleting the underlying resources.
 *
 * @param request DeleteWorkspaceResourceRequest
 * @return DeleteWorkspaceResourceResponse
 */
DeleteWorkspaceResourceResponse Client::deleteWorkspaceResource(const string &WorkspaceId, const DeleteWorkspaceResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteWorkspaceResourceWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Deletes workspace roles in batches.
 *
 * @param request DeleteWorkspaceRolesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWorkspaceRolesResponse
 */
DeleteWorkspaceRolesResponse Client::deleteWorkspaceRolesWithOptions(const string &WorkspaceId, const DeleteWorkspaceRolesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRoleIds()) {
    body["RoleIds"] = request.getRoleIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteWorkspaceRoles"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/roles/action/delete")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWorkspaceRolesResponse>();
}

/**
 * @summary Deletes workspace roles in batches.
 *
 * @param request DeleteWorkspaceRolesRequest
 * @return DeleteWorkspaceRolesResponse
 */
DeleteWorkspaceRolesResponse Client::deleteWorkspaceRoles(const string &WorkspaceId, const DeleteWorkspaceRolesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteWorkspaceRolesWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a code configuration.
 *
 * @param request GetCodeSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCodeSourceResponse
 */
GetCodeSourceResponse Client::getCodeSourceWithOptions(const string &CodeSourceId, const GetCodeSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCodeSource"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/codesources/" , Darabonba::Encode::Encoder::percentEncode(CodeSourceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCodeSourceResponse>();
}

/**
 * @summary Retrieves the details of a code configuration.
 *
 * @param request GetCodeSourceRequest
 * @return GetCodeSourceResponse
 */
GetCodeSourceResponse Client::getCodeSource(const string &CodeSourceId, const GetCodeSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getCodeSourceWithOptions(CodeSourceId, request, headers, runtime);
}

/**
 * @summary Retrieves workspace configurations.
 *
 * @param request GetConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetConfigResponse
 */
GetConfigResponse Client::getConfigWithOptions(const string &WorkspaceId, const GetConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategoryName()) {
    query["CategoryName"] = request.getCategoryName();
  }

  if (!!request.hasConfigKey()) {
    query["ConfigKey"] = request.getConfigKey();
  }

  if (!!request.hasVerbose()) {
    query["Verbose"] = request.getVerbose();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetConfig"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/config")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetConfigResponse>();
}

/**
 * @summary Retrieves workspace configurations.
 *
 * @param request GetConfigRequest
 * @return GetConfigResponse
 */
GetConfigResponse Client::getConfig(const string &WorkspaceId, const GetConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getConfigWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a connection.
 *
 * @param request GetConnectionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetConnectionResponse
 */
GetConnectionResponse Client::getConnectionWithOptions(const string &ConnectionId, const GetConnectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEncryptOption()) {
    query["EncryptOption"] = request.getEncryptOption();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetConnection"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/connections/" , Darabonba::Encode::Encoder::percentEncode(ConnectionId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetConnectionResponse>();
}

/**
 * @summary Retrieves the details of a connection.
 *
 * @param request GetConnectionRequest
 * @return GetConnectionResponse
 */
GetConnectionResponse Client::getConnection(const string &ConnectionId, const GetConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getConnectionWithOptions(ConnectionId, request, headers, runtime);
}

/**
 * @summary Retrieves a dataset.
 *
 * @param request GetDatasetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDatasetResponse
 */
GetDatasetResponse Client::getDatasetWithOptions(const string &DatasetId, const GetDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDataset"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDatasetResponse>();
}

/**
 * @summary Retrieves a dataset.
 *
 * @param request GetDatasetRequest
 * @return GetDatasetResponse
 */
GetDatasetResponse Client::getDataset(const string &DatasetId, const GetDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDatasetWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Retrieves the metadata record of a specified file in a dataset.
 *
 * @param request GetDatasetFileMetaRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDatasetFileMetaResponse
 */
GetDatasetFileMetaResponse Client::getDatasetFileMetaWithOptions(const string &DatasetId, const string &DatasetFileMetaId, const GetDatasetFileMetaRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDatasetVersion()) {
    query["DatasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDatasetFileMeta"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetfilemetas/" , Darabonba::Encode::Encoder::percentEncode(DatasetFileMetaId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDatasetFileMetaResponse>();
}

/**
 * @summary Retrieves the metadata record of a specified file in a dataset.
 *
 * @param request GetDatasetFileMetaRequest
 * @return GetDatasetFileMetaResponse
 */
GetDatasetFileMetaResponse Client::getDatasetFileMeta(const string &DatasetId, const string &DatasetFileMetaId, const GetDatasetFileMetaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDatasetFileMetaWithOptions(DatasetId, DatasetFileMetaId, request, headers, runtime);
}

/**
 * @summary Retrieves statistics for metadata in a dataset.
 *
 * @param request GetDatasetFileMetasStatisticsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDatasetFileMetasStatisticsResponse
 */
GetDatasetFileMetasStatisticsResponse Client::getDatasetFileMetasStatisticsWithOptions(const string &DatasetId, const GetDatasetFileMetasStatisticsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAggregateBy()) {
    query["AggregateBy"] = request.getAggregateBy();
  }

  if (!!request.hasDatasetVersion()) {
    query["DatasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDatasetFileMetasStatistics"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/statistics/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetfilemetas")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDatasetFileMetasStatisticsResponse>();
}

/**
 * @summary Retrieves statistics for metadata in a dataset.
 *
 * @param request GetDatasetFileMetasStatisticsRequest
 * @return GetDatasetFileMetasStatisticsResponse
 */
GetDatasetFileMetasStatisticsResponse Client::getDatasetFileMetasStatistics(const string &DatasetId, const GetDatasetFileMetasStatisticsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDatasetFileMetasStatisticsWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Retrieves a dataset job.
 *
 * @param request GetDatasetJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDatasetJobResponse
 */
GetDatasetJobResponse Client::getDatasetJobWithOptions(const string &DatasetId, const string &DatasetJobId, const GetDatasetJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDatasetVersion()) {
    query["DatasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDatasetJob"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetjobs/" , Darabonba::Encode::Encoder::percentEncode(DatasetJobId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDatasetJobResponse>();
}

/**
 * @summary Retrieves a dataset job.
 *
 * @param request GetDatasetJobRequest
 * @return GetDatasetJobResponse
 */
GetDatasetJobResponse Client::getDatasetJob(const string &DatasetId, const string &DatasetJobId, const GetDatasetJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDatasetJobWithOptions(DatasetId, DatasetJobId, request, headers, runtime);
}

/**
 * @summary Retrieves the configuration of a dataset task.
 *
 * @param request GetDatasetJobConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDatasetJobConfigResponse
 */
GetDatasetJobConfigResponse Client::getDatasetJobConfigWithOptions(const string &DatasetId, const string &DatasetJobConfigId, const GetDatasetJobConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDatasetJobConfig"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetjobconfigs/" , Darabonba::Encode::Encoder::percentEncode(DatasetJobConfigId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDatasetJobConfigResponse>();
}

/**
 * @summary Retrieves the configuration of a dataset task.
 *
 * @param request GetDatasetJobConfigRequest
 * @return GetDatasetJobConfigResponse
 */
GetDatasetJobConfigResponse Client::getDatasetJobConfig(const string &DatasetId, const string &DatasetJobConfigId, const GetDatasetJobConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDatasetJobConfigWithOptions(DatasetId, DatasetJobConfigId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a specified dataset version.
 *
 * @description Retrieves the details of a specified dataset version.
 *
 * @param request GetDatasetVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDatasetVersionResponse
 */
GetDatasetVersionResponse Client::getDatasetVersionWithOptions(const string &DatasetId, const string &VersionName, const GetDatasetVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDatasetVersion"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(VersionName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDatasetVersionResponse>();
}

/**
 * @summary Retrieves the details of a specified dataset version.
 *
 * @description Retrieves the details of a specified dataset version.
 *
 * @param request GetDatasetVersionRequest
 * @return GetDatasetVersionResponse
 */
GetDatasetVersionResponse Client::getDatasetVersion(const string &DatasetId, const string &VersionName, const GetDatasetVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDatasetVersionWithOptions(DatasetId, VersionName, request, headers, runtime);
}

/**
 * @summary Retrieves the details of the default workspace.
 *
 * @param request GetDefaultWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDefaultWorkspaceResponse
 */
GetDefaultWorkspaceResponse Client::getDefaultWorkspaceWithOptions(const GetDefaultWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVerbose()) {
    query["Verbose"] = request.getVerbose();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDefaultWorkspace"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/defaultWorkspaces")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDefaultWorkspaceResponse>();
}

/**
 * @summary Retrieves the details of the default workspace.
 *
 * @param request GetDefaultWorkspaceRequest
 * @return GetDefaultWorkspaceResponse
 */
GetDefaultWorkspaceResponse Client::getDefaultWorkspace(const GetDefaultWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDefaultWorkspaceWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves an experiment.
 *
 * @param request GetExperimentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetExperimentResponse
 */
GetExperimentResponse Client::getExperimentWithOptions(const string &ExperimentId, const GetExperimentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVerbose()) {
    query["Verbose"] = request.getVerbose();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetExperiment"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experiments/" , Darabonba::Encode::Encoder::percentEncode(ExperimentId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetExperimentResponse>();
}

/**
 * @summary Retrieves an experiment.
 *
 * @param request GetExperimentRequest
 * @return GetExperimentResponse
 */
GetExperimentResponse Client::getExperiment(const string &ExperimentId, const GetExperimentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getExperimentWithOptions(ExperimentId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of an image.
 *
 * @param request GetImageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetImageResponse
 */
GetImageResponse Client::getImageWithOptions(const string &ImageId, const GetImageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVerbose()) {
    query["Verbose"] = request.getVerbose();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetImage"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/images/" , Darabonba::Encode::Encoder::percentEncode(ImageId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetImageResponse>();
}

/**
 * @summary Retrieves the details of an image.
 *
 * @param request GetImageRequest
 * @return GetImageResponse
 */
GetImageResponse Client::getImage(const string &ImageId, const GetImageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getImageWithOptions(ImageId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of an image build.
 *
 * @param request GetImageBuildRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetImageBuildResponse
 */
GetImageBuildResponse Client::getImageBuildWithOptions(const string &ImageBuildId, const GetImageBuildRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetImageBuild"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/imagebuilds/" , Darabonba::Encode::Encoder::percentEncode(ImageBuildId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetImageBuildResponse>();
}

/**
 * @summary Retrieves the details of an image build.
 *
 * @param request GetImageBuildRequest
 * @return GetImageBuildResponse
 */
GetImageBuildResponse Client::getImageBuild(const string &ImageBuildId, const GetImageBuildRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getImageBuildWithOptions(ImageBuildId, request, headers, runtime);
}

/**
 * @summary Retrieves a task.
 *
 * @description 查询异步任务（InstanceJobId）的执行状态和结果。
 * InstanceJobId 由 CreateWorkspaceRole、UpdateWorkspaceRole 等异步接口在响应字段 InstanceJobId 中返回，对应的任务类型见响应字段 Type。
 *
 * @param request GetInstanceJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetInstanceJobResponse
 */
GetInstanceJobResponse Client::getInstanceJobWithOptions(const string &InstanceJobId, const GetInstanceJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetInstanceJob"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/instancejobs/" , Darabonba::Encode::Encoder::percentEncode(InstanceJobId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetInstanceJobResponse>();
}

/**
 * @summary Retrieves a task.
 *
 * @description 查询异步任务（InstanceJobId）的执行状态和结果。
 * InstanceJobId 由 CreateWorkspaceRole、UpdateWorkspaceRole 等异步接口在响应字段 InstanceJobId 中返回，对应的任务类型见响应字段 Type。
 *
 * @param request GetInstanceJobRequest
 * @return GetInstanceJobResponse
 */
GetInstanceJobResponse Client::getInstanceJob(const string &InstanceJobId, const GetInstanceJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getInstanceJobWithOptions(InstanceJobId, request, headers, runtime);
}

/**
 * @summary Retrieves the members of a workspace.
 *
 * @param request GetMemberRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMemberResponse
 */
GetMemberResponse Client::getMemberWithOptions(const string &WorkspaceId, const GetMemberRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMemberId()) {
    query["MemberId"] = request.getMemberId();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMember"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/member")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMemberResponse>();
}

/**
 * @summary Retrieves the members of a workspace.
 *
 * @param request GetMemberRequest
 * @return GetMemberResponse
 */
GetMemberResponse Client::getMember(const string &WorkspaceId, const GetMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMemberWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a specified model.
 *
 * @param request GetModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetModelResponse
 */
GetModelResponse Client::getModelWithOptions(const string &ModelId, const GetModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetModel"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models/" , Darabonba::Encode::Encoder::percentEncode(ModelId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetModelResponse>();
}

/**
 * @summary Retrieves the details of a specified model.
 *
 * @param request GetModelRequest
 * @return GetModelResponse
 */
GetModelResponse Client::getModel(const string &ModelId, const GetModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getModelWithOptions(ModelId, request, headers, runtime);
}

/**
 * @summary Retrieves a model version.
 *
 * @param request GetModelVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetModelVersionResponse
 */
GetModelVersionResponse Client::getModelVersionWithOptions(const string &ModelId, const string &VersionName, const GetModelVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetModelVersion"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models/" , Darabonba::Encode::Encoder::percentEncode(ModelId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(VersionName))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetModelVersionResponse>();
}

/**
 * @summary Retrieves a model version.
 *
 * @param request GetModelVersionRequest
 * @return GetModelVersionResponse
 */
GetModelVersionResponse Client::getModelVersion(const string &ModelId, const string &VersionName, const GetModelVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getModelVersionWithOptions(ModelId, VersionName, request, headers, runtime);
}

/**
 * @summary Retrieves the permissions of a workspace.
 *
 * @param tmpReq GetPermissionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPermissionResponse
 */
GetPermissionResponse Client::getPermissionWithOptions(const string &WorkspaceId, const string &PermissionCode, const GetPermissionRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetPermissionShrinkRequest request = GetPermissionShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasLabels()) {
    request.setLabelsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getLabels(), "Labels", "json"));
  }

  json query = {};
  if (!!request.hasAccessibility()) {
    query["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasCallerAccessKeyId()) {
    query["CallerAccessKeyId"] = request.getCallerAccessKeyId();
  }

  if (!!request.hasCallerSecurityToken()) {
    query["CallerSecurityToken"] = request.getCallerSecurityToken();
  }

  if (!!request.hasCallerType()) {
    query["CallerType"] = request.getCallerType();
  }

  if (!!request.hasCallerUid()) {
    query["CallerUid"] = request.getCallerUid();
  }

  if (!!request.hasCreator()) {
    query["Creator"] = request.getCreator();
  }

  if (!!request.hasLabelsShrink()) {
    query["Labels"] = request.getLabelsShrink();
  }

  if (!!request.hasOption()) {
    query["Option"] = request.getOption();
  }

  if (!!request.hasResource()) {
    query["Resource"] = request.getResource();
  }

  if (!!request.hasSecurityToken()) {
    query["SecurityToken"] = request.getSecurityToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPermission"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/permissions/" , Darabonba::Encode::Encoder::percentEncode(PermissionCode))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPermissionResponse>();
}

/**
 * @summary Retrieves the permissions of a workspace.
 *
 * @param request GetPermissionRequest
 * @return GetPermissionResponse
 */
GetPermissionResponse Client::getPermission(const string &WorkspaceId, const string &PermissionCode, const GetPermissionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPermissionWithOptions(WorkspaceId, PermissionCode, request, headers, runtime);
}

/**
 * @summary Retrieves a prompt.
 *
 * @param request GetPromptRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPromptResponse
 */
GetPromptResponse Client::getPromptWithOptions(const string &PromptId, const GetPromptRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPrompt"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/prompts/" , Darabonba::Encode::Encoder::percentEncode(PromptId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPromptResponse>();
}

/**
 * @summary Retrieves a prompt.
 *
 * @param request GetPromptRequest
 * @return GetPromptResponse
 */
GetPromptResponse Client::getPrompt(const string &PromptId, const GetPromptRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPromptWithOptions(PromptId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a run.
 *
 * @param request GetRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRunResponse
 */
GetRunResponse Client::getRunWithOptions(const string &RunId, const GetRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVerbose()) {
    query["Verbose"] = request.getVerbose();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRun"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/runs/" , Darabonba::Encode::Encoder::percentEncode(RunId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRunResponse>();
}

/**
 * @summary Retrieves the details of a run.
 *
 * @param request GetRunRequest
 * @return GetRunResponse
 */
GetRunResponse Client::getRun(const string &RunId, const GetRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRunWithOptions(RunId, request, headers, runtime);
}

/**
 * @summary Retrieves the details of a workspace.
 *
 * @param request GetWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspaceResponse
 */
GetWorkspaceResponse Client::getWorkspaceWithOptions(const string &WorkspaceId, const GetWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExtraVerboseFields()) {
    query["ExtraVerboseFields"] = request.getExtraVerboseFields();
  }

  if (!!request.hasVerbose()) {
    query["Verbose"] = request.getVerbose();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspace"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspaceResponse>();
}

/**
 * @summary Retrieves the details of a workspace.
 *
 * @param request GetWorkspaceRequest
 * @return GetWorkspaceResponse
 */
GetWorkspaceResponse Client::getWorkspace(const string &WorkspaceId, const GetWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getWorkspaceWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves workspace roles.
 *
 * @param request GetWorkspaceRoleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspaceRoleResponse
 */
GetWorkspaceRoleResponse Client::getWorkspaceRoleWithOptions(const string &WorkspaceId, const string &RoleId, const GetWorkspaceRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspaceRole"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/roles/" , Darabonba::Encode::Encoder::percentEncode(RoleId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspaceRoleResponse>();
}

/**
 * @summary Retrieves workspace roles.
 *
 * @param request GetWorkspaceRoleRequest
 * @return GetWorkspaceRoleResponse
 */
GetWorkspaceRoleResponse Client::getWorkspaceRole(const string &WorkspaceId, const string &RoleId, const GetWorkspaceRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getWorkspaceRoleWithOptions(WorkspaceId, RoleId, request, headers, runtime);
}

/**
 * @summary Queries a list of code configurations with support for pagination, sorting, and conditional filtering.
 *
 * @param request ListCodeSourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCodeSourcesResponse
 */
ListCodeSourcesResponse Client::listCodeSourcesWithOptions(const ListCodeSourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDisplayName()) {
    query["DisplayName"] = request.getDisplayName();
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

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCodeSources"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/codesources")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCodeSourcesResponse>();
}

/**
 * @summary Queries a list of code configurations with support for pagination, sorting, and conditional filtering.
 *
 * @param request ListCodeSourcesRequest
 * @return ListCodeSourcesResponse
 */
ListCodeSourcesResponse Client::listCodeSources(const ListCodeSourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listCodeSourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the list of workspace configurations.
 *
 * @param request ListConfigsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConfigsResponse
 */
ListConfigsResponse Client::listConfigsWithOptions(const string &WorkspaceId, const ListConfigsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategoryName()) {
    query["CategoryName"] = request.getCategoryName();
  }

  if (!!request.hasConfigKeys()) {
    query["ConfigKeys"] = request.getConfigKeys();
  }

  if (!!request.hasLabels()) {
    query["Labels"] = request.getLabels();
  }

  if (!!request.hasOptions()) {
    query["Options"] = request.getOptions();
  }

  if (!!request.hasVerbose()) {
    query["Verbose"] = request.getVerbose();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConfigs"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/configs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConfigsResponse>();
}

/**
 * @summary Retrieves the list of workspace configurations.
 *
 * @param request ListConfigsRequest
 * @return ListConfigsResponse
 */
ListConfigsResponse Client::listConfigs(const string &WorkspaceId, const ListConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConfigsWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Queries a list of connections.
 *
 * @param tmpReq ListConnectionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConnectionsResponse
 */
ListConnectionsResponse Client::listConnectionsWithOptions(const ListConnectionsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListConnectionsShrinkRequest request = ListConnectionsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasConnectionIds()) {
    request.setConnectionIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getConnectionIds(), "ConnectionIds", "simple"));
  }

  if (!!tmpReq.hasConnectionTypes()) {
    request.setConnectionTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getConnectionTypes(), "ConnectionTypes", "simple"));
  }

  if (!!tmpReq.hasModelTypes()) {
    request.setModelTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getModelTypes(), "ModelTypes", "simple"));
  }

  json query = {};
  if (!!request.hasAccessibility()) {
    query["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasConnectionIdsShrink()) {
    query["ConnectionIds"] = request.getConnectionIdsShrink();
  }

  if (!!request.hasConnectionName()) {
    query["ConnectionName"] = request.getConnectionName();
  }

  if (!!request.hasConnectionTypesShrink()) {
    query["ConnectionTypes"] = request.getConnectionTypesShrink();
  }

  if (!!request.hasCreator()) {
    query["Creator"] = request.getCreator();
  }

  if (!!request.hasEncryptOption()) {
    query["EncryptOption"] = request.getEncryptOption();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasModel()) {
    query["Model"] = request.getModel();
  }

  if (!!request.hasModelTypesShrink()) {
    query["ModelTypes"] = request.getModelTypesShrink();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasToolCall()) {
    query["ToolCall"] = request.getToolCall();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConnections"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/connections")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConnectionsResponse>();
}

/**
 * @summary Queries a list of connections.
 *
 * @param request ListConnectionsRequest
 * @return ListConnectionsResponse
 */
ListConnectionsResponse Client::listConnections(const ListConnectionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConnectionsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of dataset files.
 *
 * @param tmpReq ListDatasetFileMetasRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDatasetFileMetasResponse
 */
ListDatasetFileMetasResponse Client::listDatasetFileMetasWithOptions(const string &DatasetId, const ListDatasetFileMetasRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListDatasetFileMetasShrinkRequest request = ListDatasetFileMetasShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasDatasetFileMetaIds()) {
    request.setDatasetFileMetaIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDatasetFileMetaIds(), "DatasetFileMetaIds", "simple"));
  }

  if (!!tmpReq.hasQueryContentTypeIncludeAny()) {
    request.setQueryContentTypeIncludeAnyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQueryContentTypeIncludeAny(), "QueryContentTypeIncludeAny", "simple"));
  }

  if (!!tmpReq.hasQueryFileTypeIncludeAny()) {
    request.setQueryFileTypeIncludeAnyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQueryFileTypeIncludeAny(), "QueryFileTypeIncludeAny", "simple"));
  }

  if (!!tmpReq.hasQueryTagsExclude()) {
    request.setQueryTagsExcludeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQueryTagsExclude(), "QueryTagsExclude", "simple"));
  }

  if (!!tmpReq.hasQueryTagsIncludeAll()) {
    request.setQueryTagsIncludeAllShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQueryTagsIncludeAll(), "QueryTagsIncludeAll", "simple"));
  }

  if (!!tmpReq.hasQueryTagsIncludeAny()) {
    request.setQueryTagsIncludeAnyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getQueryTagsIncludeAny(), "QueryTagsIncludeAny", "simple"));
  }

  json query = {};
  if (!!request.hasDatasetFileMetaIdsShrink()) {
    query["DatasetFileMetaIds"] = request.getDatasetFileMetaIdsShrink();
  }

  if (!!request.hasDatasetVersion()) {
    query["DatasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasEndFileUpdateTime()) {
    query["EndFileUpdateTime"] = request.getEndFileUpdateTime();
  }

  if (!!request.hasEndTagUpdateTime()) {
    query["EndTagUpdateTime"] = request.getEndTagUpdateTime();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryContentTypeIncludeAnyShrink()) {
    query["QueryContentTypeIncludeAny"] = request.getQueryContentTypeIncludeAnyShrink();
  }

  if (!!request.hasQueryExpression()) {
    query["QueryExpression"] = request.getQueryExpression();
  }

  if (!!request.hasQueryFileDir()) {
    query["QueryFileDir"] = request.getQueryFileDir();
  }

  if (!!request.hasQueryFileName()) {
    query["QueryFileName"] = request.getQueryFileName();
  }

  if (!!request.hasQueryFileTypeIncludeAnyShrink()) {
    query["QueryFileTypeIncludeAny"] = request.getQueryFileTypeIncludeAnyShrink();
  }

  if (!!request.hasQueryImage()) {
    query["QueryImage"] = request.getQueryImage();
  }

  if (!!request.hasQueryTagsExcludeShrink()) {
    query["QueryTagsExclude"] = request.getQueryTagsExcludeShrink();
  }

  if (!!request.hasQueryTagsIncludeAllShrink()) {
    query["QueryTagsIncludeAll"] = request.getQueryTagsIncludeAllShrink();
  }

  if (!!request.hasQueryTagsIncludeAnyShrink()) {
    query["QueryTagsIncludeAny"] = request.getQueryTagsIncludeAnyShrink();
  }

  if (!!request.hasQueryText()) {
    query["QueryText"] = request.getQueryText();
  }

  if (!!request.hasQueryType()) {
    query["QueryType"] = request.getQueryType();
  }

  if (!!request.hasQueryVideo()) {
    query["QueryVideo"] = request.getQueryVideo();
  }

  if (!!request.hasScoreThreshold()) {
    query["ScoreThreshold"] = request.getScoreThreshold();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasStartFileUpdateTime()) {
    query["StartFileUpdateTime"] = request.getStartFileUpdateTime();
  }

  if (!!request.hasStartTagUpdateTime()) {
    query["StartTagUpdateTime"] = request.getStartTagUpdateTime();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasThumbnailMode()) {
    query["ThumbnailMode"] = request.getThumbnailMode();
  }

  if (!!request.hasTopK()) {
    query["TopK"] = request.getTopK();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDatasetFileMetas"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetfilemetas")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDatasetFileMetasResponse>();
}

/**
 * @summary Queries the list of dataset files.
 *
 * @param request ListDatasetFileMetasRequest
 * @return ListDatasetFileMetasResponse
 */
ListDatasetFileMetasResponse Client::listDatasetFileMetas(const string &DatasetId, const ListDatasetFileMetasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDatasetFileMetasWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Lists dataset job configurations in batches.
 *
 * @param request ListDatasetJobConfigsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDatasetJobConfigsResponse
 */
ListDatasetJobConfigsResponse Client::listDatasetJobConfigsWithOptions(const string &DatasetId, const ListDatasetJobConfigsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfigType()) {
    query["ConfigType"] = request.getConfigType();
  }

  if (!!request.hasDatasetVersion()) {
    query["DatasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDatasetJobConfigs"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetjobconfigs/")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDatasetJobConfigsResponse>();
}

/**
 * @summary Lists dataset job configurations in batches.
 *
 * @param request ListDatasetJobConfigsRequest
 * @return ListDatasetJobConfigsResponse
 */
ListDatasetJobConfigsResponse Client::listDatasetJobConfigs(const string &DatasetId, const ListDatasetJobConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDatasetJobConfigsWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of dataset tasks.
 *
 * @param request ListDatasetJobsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDatasetJobsResponse
 */
ListDatasetJobsResponse Client::listDatasetJobsWithOptions(const string &DatasetId, const ListDatasetJobsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDatasetVersion()) {
    query["DatasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasJobAction()) {
    query["JobAction"] = request.getJobAction();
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

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasWithLogs()) {
    query["WithLogs"] = request.getWithLogs();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDatasetJobs"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetjobs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDatasetJobsResponse>();
}

/**
 * @summary Retrieves a list of dataset tasks.
 *
 * @param request ListDatasetJobsRequest
 * @return ListDatasetJobsResponse
 */
ListDatasetJobsResponse Client::listDatasetJobs(const string &DatasetId, const ListDatasetJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDatasetJobsWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of dataset versions.
 *
 * @param request ListDatasetVersionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDatasetVersionsResponse
 */
ListDatasetVersionsResponse Client::listDatasetVersionsWithOptions(const string &DatasetId, const ListDatasetVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLabelKeys()) {
    query["LabelKeys"] = request.getLabelKeys();
  }

  if (!!request.hasLabelValues()) {
    query["LabelValues"] = request.getLabelValues();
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

  if (!!request.hasProperties()) {
    query["Properties"] = request.getProperties();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasSourceId()) {
    query["SourceId"] = request.getSourceId();
  }

  if (!!request.hasSourceTypes()) {
    query["SourceTypes"] = request.getSourceTypes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDatasetVersions"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/versions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDatasetVersionsResponse>();
}

/**
 * @summary Retrieves a list of dataset versions.
 *
 * @param request ListDatasetVersionsRequest
 * @return ListDatasetVersionsResponse
 */
ListDatasetVersionsResponse Client::listDatasetVersions(const string &DatasetId, const ListDatasetVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDatasetVersionsWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Retrieves the list of datasets in a specified workspace.
 *
 * @param request ListDatasetsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDatasetsResponse
 */
ListDatasetsResponse Client::listDatasetsWithOptions(const ListDatasetsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessibility()) {
    query["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasDataSourceTypes()) {
    query["DataSourceTypes"] = request.getDataSourceTypes();
  }

  if (!!request.hasDataTypes()) {
    query["DataTypes"] = request.getDataTypes();
  }

  if (!!request.hasDatasetIds()) {
    query["DatasetIds"] = request.getDatasetIds();
  }

  if (!!request.hasEdition()) {
    query["Edition"] = request.getEdition();
  }

  if (!!request.hasLabel()) {
    query["Label"] = request.getLabel();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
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

  if (!!request.hasProperties()) {
    query["Properties"] = request.getProperties();
  }

  if (!!request.hasProvider()) {
    query["Provider"] = request.getProvider();
  }

  if (!!request.hasShareScope()) {
    query["ShareScope"] = request.getShareScope();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasSourceDatasetId()) {
    query["SourceDatasetId"] = request.getSourceDatasetId();
  }

  if (!!request.hasSourceId()) {
    query["SourceId"] = request.getSourceId();
  }

  if (!!request.hasSourceTypes()) {
    query["SourceTypes"] = request.getSourceTypes();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDatasets"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDatasetsResponse>();
}

/**
 * @summary Retrieves the list of datasets in a specified workspace.
 *
 * @param request ListDatasetsRequest
 * @return ListDatasetsResponse
 */
ListDatasetsResponse Client::listDatasets(const ListDatasetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDatasetsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of experiments.
 *
 * @param tmpReq ListExperimentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListExperimentResponse
 */
ListExperimentResponse Client::listExperimentWithOptions(const ListExperimentRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListExperimentShrinkRequest request = ListExperimentShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasOptions()) {
    request.setOptionsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getOptions(), "Options", "json"));
  }

  json query = {};
  if (!!request.hasLabels()) {
    query["Labels"] = request.getLabels();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOptionsShrink()) {
    query["Options"] = request.getOptionsShrink();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPageToken()) {
    query["PageToken"] = request.getPageToken();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasVerbose()) {
    query["Verbose"] = request.getVerbose();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListExperiment"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experiments")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListExperimentResponse>();
}

/**
 * @summary Retrieves a list of experiments.
 *
 * @param request ListExperimentRequest
 * @return ListExperimentResponse
 */
ListExperimentResponse Client::listExperiment(const ListExperimentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listExperimentWithOptions(request, headers, runtime);
}

/**
 * @summary Lists attributes.
 *
 * @param request ListFeaturesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListFeaturesResponse
 */
ListFeaturesResponse Client::listFeaturesWithOptions(const ListFeaturesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNames()) {
    query["Names"] = request.getNames();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListFeatures"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/features")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListFeaturesResponse>();
}

/**
 * @summary Lists attributes.
 *
 * @param request ListFeaturesRequest
 * @return ListFeaturesResponse
 */
ListFeaturesResponse Client::listFeatures(const ListFeaturesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listFeaturesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of image labels.
 *
 * @param request ListImageLabelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListImageLabelsResponse
 */
ListImageLabelsResponse Client::listImageLabelsWithOptions(const ListImageLabelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasImageId()) {
    query["ImageId"] = request.getImageId();
  }

  if (!!request.hasLabelFilter()) {
    query["LabelFilter"] = request.getLabelFilter();
  }

  if (!!request.hasLabelKeys()) {
    query["LabelKeys"] = request.getLabelKeys();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListImageLabels"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/image/labels")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListImageLabelsResponse>();
}

/**
 * @summary Retrieves a list of image labels.
 *
 * @param request ListImageLabelsRequest
 * @return ListImageLabelsResponse
 */
ListImageLabelsResponse Client::listImageLabels(const ListImageLabelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listImageLabelsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of images.
 *
 * @param request ListImagesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListImagesResponse
 */
ListImagesResponse Client::listImagesWithOptions(const ListImagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessibility()) {
    query["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasImageUri()) {
    query["ImageUri"] = request.getImageUri();
  }

  if (!!request.hasLabels()) {
    query["Labels"] = request.getLabels();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOptions()) {
    query["Options"] = request.getOptions();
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

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasVerbose()) {
    query["Verbose"] = request.getVerbose();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListImages"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/images")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListImagesResponse>();
}

/**
 * @summary Retrieves a list of images.
 *
 * @param request ListImagesRequest
 * @return ListImagesResponse
 */
ListImagesResponse Client::listImages(const ListImagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listImagesWithOptions(request, headers, runtime);
}

/**
 * @summary Lists the members of a workspace.
 *
 * @param request ListMembersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMembersResponse
 */
ListMembersResponse Client::listMembersWithOptions(const string &WorkspaceId, const ListMembersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMemberName()) {
    query["MemberName"] = request.getMemberName();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRoles()) {
    query["Roles"] = request.getRoles();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMembers"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/members")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMembersResponse>();
}

/**
 * @summary Lists the members of a workspace.
 *
 * @param request ListMembersRequest
 * @return ListMembersResponse
 */
ListMembersResponse Client::listMembers(const string &WorkspaceId, const ListMembersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMembersWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of model versions.
 *
 * @param request ListModelVersionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListModelVersionsResponse
 */
ListModelVersionsResponse Client::listModelVersionsWithOptions(const string &ModelId, const ListModelVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApprovalStatus()) {
    query["ApprovalStatus"] = request.getApprovalStatus();
  }

  if (!!request.hasFormatType()) {
    query["FormatType"] = request.getFormatType();
  }

  if (!!request.hasFrameworkType()) {
    query["FrameworkType"] = request.getFrameworkType();
  }

  if (!!request.hasLabel()) {
    query["Label"] = request.getLabel();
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

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasSourceId()) {
    query["SourceId"] = request.getSourceId();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasVersionName()) {
    query["VersionName"] = request.getVersionName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListModelVersions"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models/" , Darabonba::Encode::Encoder::percentEncode(ModelId) , "/versions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListModelVersionsResponse>();
}

/**
 * @summary Retrieves a list of model versions.
 *
 * @param request ListModelVersionsRequest
 * @return ListModelVersionsResponse
 */
ListModelVersionsResponse Client::listModelVersions(const string &ModelId, const ListModelVersionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listModelVersionsWithOptions(ModelId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of models.
 *
 * @param tmpReq ListModelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListModelsResponse
 */
ListModelsResponse Client::listModelsWithOptions(const ListModelsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListModelsShrinkRequest request = ListModelsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasConditions()) {
    request.setConditionsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getConditions(), "Conditions", "json"));
  }

  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "Tag", "json"));
  }

  json query = {};
  if (!!request.hasCollections()) {
    query["Collections"] = request.getCollections();
  }

  if (!!request.hasConditionsShrink()) {
    query["Conditions"] = request.getConditionsShrink();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasLabel()) {
    query["Label"] = request.getLabel();
  }

  if (!!request.hasModelName()) {
    query["ModelName"] = request.getModelName();
  }

  if (!!request.hasModelType()) {
    query["ModelType"] = request.getModelType();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasOrigin()) {
    query["Origin"] = request.getOrigin();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProvider()) {
    query["Provider"] = request.getProvider();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasTagShrink()) {
    query["Tag"] = request.getTagShrink();
  }

  if (!!request.hasTask()) {
    query["Task"] = request.getTask();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListModels"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListModelsResponse>();
}

/**
 * @summary Retrieves a list of models.
 *
 * @param request ListModelsRequest
 * @return ListModelsResponse
 */
ListModelsResponse Client::listModels(const ListModelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listModelsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the permissions of a user in a workspace.
 *
 * @param request ListPermissionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPermissionsResponse
 */
ListPermissionsResponse Client::listPermissionsWithOptions(const string &WorkspaceId, const ListPermissionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPermissions"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/permissions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPermissionsResponse>();
}

/**
 * @summary Queries the permissions of a user in a workspace.
 *
 * @param request ListPermissionsRequest
 * @return ListPermissionsResponse
 */
ListPermissionsResponse Client::listPermissions(const string &WorkspaceId, const ListPermissionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPermissionsWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Lists products.
 *
 * @param request ListProductsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProductsResponse
 */
ListProductsResponse Client::listProductsWithOptions(const ListProductsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProductCodes()) {
    query["ProductCodes"] = request.getProductCodes();
  }

  if (!!request.hasServiceCodes()) {
    query["ServiceCodes"] = request.getServiceCodes();
  }

  if (!!request.hasVerbose()) {
    query["Verbose"] = request.getVerbose();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProducts"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/products")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProductsResponse>();
}

/**
 * @summary Lists products.
 *
 * @param request ListProductsRequest
 * @return ListProductsResponse
 */
ListProductsResponse Client::listProducts(const ListProductsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listProductsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of prompts.
 *
 * @param request ListPromptsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPromptsResponse
 */
ListPromptsResponse Client::listPromptsWithOptions(const ListPromptsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFrameworkType()) {
    query["FrameworkType"] = request.getFrameworkType();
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

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPrompts"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/prompts")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPromptsResponse>();
}

/**
 * @summary Retrieves a list of prompts.
 *
 * @param request ListPromptsRequest
 * @return ListPromptsResponse
 */
ListPromptsResponse Client::listPrompts(const ListPromptsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPromptsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of resource quotas.
 *
 * @param request ListQuotasRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListQuotasResponse
 */
ListQuotasResponse Client::listQuotasWithOptions(const ListQuotasRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListQuotas"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/quotas")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListQuotasResponse>();
}

/**
 * @summary Retrieves a list of resource quotas.
 *
 * @param request ListQuotasRequest
 * @return ListQuotasResponse
 */
ListQuotasResponse Client::listQuotas(const ListQuotasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listQuotasWithOptions(request, headers, runtime);
}

/**
 * @summary Lists the resources associated with a workspace.
 *
 * @param request ListResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListResourcesResponse
 */
ListResourcesResponse Client::listResourcesWithOptions(const ListResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGroupName()) {
    query["GroupName"] = request.getGroupName();
  }

  if (!!request.hasLabels()) {
    query["Labels"] = request.getLabels();
  }

  if (!!request.hasOption()) {
    query["Option"] = request.getOption();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductTypes()) {
    query["ProductTypes"] = request.getProductTypes();
  }

  if (!!request.hasQuotaIds()) {
    query["QuotaIds"] = request.getQuotaIds();
  }

  if (!!request.hasResourceName()) {
    query["ResourceName"] = request.getResourceName();
  }

  if (!!request.hasResourceTypes()) {
    query["ResourceTypes"] = request.getResourceTypes();
  }

  if (!!request.hasVerbose()) {
    query["Verbose"] = request.getVerbose();
  }

  if (!!request.hasVerboseFields()) {
    query["VerboseFields"] = request.getVerboseFields();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListResources"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/resources")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListResourcesResponse>();
}

/**
 * @summary Lists the resources associated with a workspace.
 *
 * @param request ListResourcesRequest
 * @return ListResourcesResponse
 */
ListResourcesResponse Client::listResources(const ListResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the list of metric records for a run.
 *
 * @param request ListRunMetricsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRunMetricsResponse
 */
ListRunMetricsResponse Client::listRunMetricsWithOptions(const string &RunId, const ListRunMetricsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKey()) {
    query["Key"] = request.getKey();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasPageToken()) {
    query["PageToken"] = request.getPageToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRunMetrics"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/runs/" , Darabonba::Encode::Encoder::percentEncode(RunId) , "/metrics")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRunMetricsResponse>();
}

/**
 * @summary Retrieves the list of metric records for a run.
 *
 * @param request ListRunMetricsRequest
 * @return ListRunMetricsResponse
 */
ListRunMetricsResponse Client::listRunMetrics(const string &RunId, const ListRunMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listRunMetricsWithOptions(RunId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of runs.
 *
 * @param request ListRunsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRunsResponse
 */
ListRunsResponse Client::listRunsWithOptions(const ListRunsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExperimentId()) {
    query["ExperimentId"] = request.getExperimentId();
  }

  if (!!request.hasGmtCreateTime()) {
    query["GmtCreateTime"] = request.getGmtCreateTime();
  }

  if (!!request.hasLabels()) {
    query["Labels"] = request.getLabels();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasOrderBy()) {
    query["OrderBy"] = request.getOrderBy();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPageToken()) {
    query["PageToken"] = request.getPageToken();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasSourceId()) {
    query["SourceId"] = request.getSourceId();
  }

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasVerbose()) {
    query["Verbose"] = request.getVerbose();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRuns"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/runs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRunsResponse>();
}

/**
 * @summary Retrieves a list of runs.
 *
 * @param request ListRunsRequest
 * @return ListRunsResponse
 */
ListRunsResponse Client::listRuns(const ListRunsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listRunsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves user configurations.
 *
 * @param request ListUserConfigsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUserConfigsResponse
 */
ListUserConfigsResponse Client::listUserConfigsWithOptions(const ListUserConfigsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategoryNames()) {
    query["CategoryNames"] = request.getCategoryNames();
  }

  if (!!request.hasConfigKeys()) {
    query["ConfigKeys"] = request.getConfigKeys();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUserConfigs"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/userconfigs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUserConfigsResponse>();
}

/**
 * @summary Retrieves user configurations.
 *
 * @param request ListUserConfigsRequest
 * @return ListUserConfigsResponse
 */
ListUserConfigsResponse Client::listUserConfigs(const ListUserConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listUserConfigsWithOptions(request, headers, runtime);
}

/**
 * @summary Lists workspace roles.
 *
 * @param request ListWorkspaceRolesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspaceRolesResponse
 */
ListWorkspaceRolesResponse Client::listWorkspaceRolesWithOptions(const string &WorkspaceId, const ListWorkspaceRolesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRoleIds()) {
    query["RoleIds"] = request.getRoleIds();
  }

  if (!!request.hasRoleName()) {
    query["RoleName"] = request.getRoleName();
  }

  if (!!request.hasRoleType()) {
    query["RoleType"] = request.getRoleType();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasVerboseFields()) {
    query["VerboseFields"] = request.getVerboseFields();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaceRoles"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/roles")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspaceRolesResponse>();
}

/**
 * @summary Lists workspace roles.
 *
 * @param request ListWorkspaceRolesRequest
 * @return ListWorkspaceRolesResponse
 */
ListWorkspaceRolesResponse Client::listWorkspaceRoles(const string &WorkspaceId, const ListWorkspaceRolesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listWorkspaceRolesWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Lists users who have not joined a workspace and can be added as workspace members.
 *
 * @param request ListWorkspaceUsersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspaceUsersResponse
 */
ListWorkspaceUsersResponse Client::listWorkspaceUsersWithOptions(const string &WorkspaceId, const ListWorkspaceUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasUserName()) {
    query["UserName"] = request.getUserName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaceUsers"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/users")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspaceUsersResponse>();
}

/**
 * @summary Lists users who have not joined a workspace and can be added as workspace members.
 *
 * @param request ListWorkspaceUsersRequest
 * @return ListWorkspaceUsersResponse
 */
ListWorkspaceUsersResponse Client::listWorkspaceUsers(const string &WorkspaceId, const ListWorkspaceUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listWorkspaceUsersWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves the list of workspaces in a region.
 *
 * @description Use the Option parameter to specify different query options and retrieve different workspace-related information.
 *
 * @param request ListWorkspacesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspacesWithOptions(const ListWorkspacesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFields()) {
    query["Fields"] = request.getFields();
  }

  if (!!request.hasModuleList()) {
    query["ModuleList"] = request.getModuleList();
  }

  if (!!request.hasOption()) {
    query["Option"] = request.getOption();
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

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasVerbose()) {
    query["Verbose"] = request.getVerbose();
  }

  if (!!request.hasWorkspaceIds()) {
    query["WorkspaceIds"] = request.getWorkspaceIds();
  }

  if (!!request.hasWorkspaceName()) {
    query["WorkspaceName"] = request.getWorkspaceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaces"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspacesResponse>();
}

/**
 * @summary Retrieves the list of workspaces in a region.
 *
 * @description Use the Option parameter to specify different query options and retrieve different workspace-related information.
 *
 * @param request ListWorkspacesRequest
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspaces(const ListWorkspacesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listWorkspacesWithOptions(request, headers, runtime);
}

/**
 * @summary Records metrics for a run in batches.
 *
 * @param request LogRunMetricsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return LogRunMetricsResponse
 */
LogRunMetricsResponse Client::logRunMetricsWithOptions(const string &RunId, const LogRunMetricsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMetrics()) {
    body["Metrics"] = request.getMetrics();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "LogRunMetrics"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/runs/" , Darabonba::Encode::Encoder::percentEncode(RunId) , "/metrics/action/log")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LogRunMetricsResponse>();
}

/**
 * @summary Records metrics for a run in batches.
 *
 * @param request LogRunMetricsRequest
 * @return LogRunMetricsResponse
 */
LogRunMetricsResponse Client::logRunMetrics(const string &RunId, const LogRunMetricsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return logRunMetricsWithOptions(RunId, request, headers, runtime);
}

/**
 * @summary Publishes a private code source, making it public in a workspace.
 *
 * @param request PublishCodeSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PublishCodeSourceResponse
 */
PublishCodeSourceResponse Client::publishCodeSourceWithOptions(const string &CodeSourceId, const PublishCodeSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PublishCodeSource"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/codesources/" , Darabonba::Encode::Encoder::percentEncode(CodeSourceId) , "/publish")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PublishCodeSourceResponse>();
}

/**
 * @summary Publishes a private code source, making it public in a workspace.
 *
 * @param request PublishCodeSourceRequest
 * @return PublishCodeSourceResponse
 */
PublishCodeSourceResponse Client::publishCodeSource(const string &CodeSourceId, const PublishCodeSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return publishCodeSourceWithOptions(CodeSourceId, request, headers, runtime);
}

/**
 * @summary Publishes a private dataset in a workspace.
 *
 * @param request PublishDatasetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PublishDatasetResponse
 */
PublishDatasetResponse Client::publishDatasetWithOptions(const string &DatasetId, const PublishDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PublishDataset"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/publish")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PublishDatasetResponse>();
}

/**
 * @summary Publishes a private dataset in a workspace.
 *
 * @param request PublishDatasetRequest
 * @return PublishDatasetResponse
 */
PublishDatasetResponse Client::publishDataset(const string &DatasetId, const PublishDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return publishDatasetWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Publishes an image and changes its visibility from PRIVATE to PUBLIC.
 *
 * @description 将镜像的可见性从 PRIVATE 改为 PUBLIC。
 * - 仅支持对可见性为 PRIVATE 的镜像调用；已是 PUBLIC 的镜像无需再次发布，直接调用会返回 400 错误。
 * - 若当前工作空间没有 PRIVATE 镜像，请先调用 AddImage 添加自定义镜像（Accessibility 设为 PRIVATE），再使用其返回的 ImageId 调用本接口。
 *
 * @param request PublishImageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PublishImageResponse
 */
PublishImageResponse Client::publishImageWithOptions(const string &ImageId, const PublishImageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PublishImage"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/images/" , Darabonba::Encode::Encoder::percentEncode(ImageId) , "/publish")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PublishImageResponse>();
}

/**
 * @summary Publishes an image and changes its visibility from PRIVATE to PUBLIC.
 *
 * @description 将镜像的可见性从 PRIVATE 改为 PUBLIC。
 * - 仅支持对可见性为 PRIVATE 的镜像调用；已是 PUBLIC 的镜像无需再次发布，直接调用会返回 400 错误。
 * - 若当前工作空间没有 PRIVATE 镜像，请先调用 AddImage 添加自定义镜像（Accessibility 设为 PRIVATE），再使用其返回的 ImageId 调用本接口。
 *
 * @param request PublishImageRequest
 * @return PublishImageResponse
 */
PublishImageResponse Client::publishImage(const string &ImageId, const PublishImageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return publishImageWithOptions(ImageId, request, headers, runtime);
}

/**
 * @summary Deletes an image.
 *
 * @description 删除镜像。
 * - 仅支持删除用户自建（自定义）镜像，传入官方镜像会返回错误码 201200013。
 * - 若账号下尚无自建镜像，需先调用 AddImage 创建自定义镜像，再使用其返回的 ImageId 调用本接口。
 *
 * @param request RemoveImageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveImageResponse
 */
RemoveImageResponse Client::removeImageWithOptions(const string &ImageId, const RemoveImageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveImage"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/images/" , Darabonba::Encode::Encoder::percentEncode(ImageId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveImageResponse>();
}

/**
 * @summary Deletes an image.
 *
 * @description 删除镜像。
 * - 仅支持删除用户自建（自定义）镜像，传入官方镜像会返回错误码 201200013。
 * - 若账号下尚无自建镜像，需先调用 AddImage 创建自定义镜像，再使用其返回的 ImageId 调用本接口。
 *
 * @param request RemoveImageRequest
 * @return RemoveImageResponse
 */
RemoveImageResponse Client::removeImage(const string &ImageId, const RemoveImageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return removeImageWithOptions(ImageId, request, headers, runtime);
}

/**
 * @summary Removes a label from an image.
 *
 * @param request RemoveImageLabelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveImageLabelsResponse
 */
RemoveImageLabelsResponse Client::removeImageLabelsWithOptions(const string &ImageId, const string &LabelKey, const RemoveImageLabelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveImageLabels"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/images/" , Darabonba::Encode::Encoder::percentEncode(ImageId) , "/labels/" , Darabonba::Encode::Encoder::percentEncode(LabelKey))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveImageLabelsResponse>();
}

/**
 * @summary Removes a label from an image.
 *
 * @param request RemoveImageLabelsRequest
 * @return RemoveImageLabelsResponse
 */
RemoveImageLabelsResponse Client::removeImageLabels(const string &ImageId, const string &LabelKey, const RemoveImageLabelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return removeImageLabelsWithOptions(ImageId, LabelKey, request, headers, runtime);
}

/**
 * @summary Deletes a member role.
 *
 * @param request RemoveMemberRoleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveMemberRoleResponse
 */
RemoveMemberRoleResponse Client::removeMemberRoleWithOptions(const string &WorkspaceId, const string &MemberId, const string &RoleName, const RemoveMemberRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveMemberRole"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/members/" , Darabonba::Encode::Encoder::percentEncode(MemberId) , "/roles/" , Darabonba::Encode::Encoder::percentEncode(RoleName))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveMemberRoleResponse>();
}

/**
 * @summary Deletes a member role.
 *
 * @param request RemoveMemberRoleRequest
 * @return RemoveMemberRoleResponse
 */
RemoveMemberRoleResponse Client::removeMemberRole(const string &WorkspaceId, const string &MemberId, const string &RoleName, const RemoveMemberRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return removeMemberRoleWithOptions(WorkspaceId, MemberId, RoleName, request, headers, runtime);
}

/**
 * @summary Updates the labels of an experiment.
 *
 * @param request SetExperimentLabelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetExperimentLabelsResponse
 */
SetExperimentLabelsResponse Client::setExperimentLabelsWithOptions(const string &ExperimentId, const SetExperimentLabelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SetExperimentLabels"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experiments/" , Darabonba::Encode::Encoder::percentEncode(ExperimentId) , "/labels")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetExperimentLabelsResponse>();
}

/**
 * @summary Updates the labels of an experiment.
 *
 * @param request SetExperimentLabelsRequest
 * @return SetExperimentLabelsResponse
 */
SetExperimentLabelsResponse Client::setExperimentLabels(const string &ExperimentId, const SetExperimentLabelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return setExperimentLabelsWithOptions(ExperimentId, request, headers, runtime);
}

/**
 * @summary Updates user configurations.
 *
 * @param request SetUserConfigsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetUserConfigsResponse
 */
SetUserConfigsResponse Client::setUserConfigsWithOptions(const SetUserConfigsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfigs()) {
    body["Configs"] = request.getConfigs();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SetUserConfigs"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/userconfigs")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetUserConfigsResponse>();
}

/**
 * @summary Updates user configurations.
 *
 * @param request SetUserConfigsRequest
 * @return SetUserConfigsResponse
 */
SetUserConfigsResponse Client::setUserConfigs(const SetUserConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return setUserConfigsWithOptions(request, headers, runtime);
}

/**
 * @summary Stops a dataset Job.
 *
 * @param request StopDatasetJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StopDatasetJobResponse
 */
StopDatasetJobResponse Client::stopDatasetJobWithOptions(const string &DatasetId, const string &DatasetJobId, const StopDatasetJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDatasetVersion()) {
    body["DatasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "StopDatasetJob"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetjobs/" , Darabonba::Encode::Encoder::percentEncode(DatasetJobId) , "/action/stop")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopDatasetJobResponse>();
}

/**
 * @summary Stops a dataset Job.
 *
 * @param request StopDatasetJobRequest
 * @return StopDatasetJobResponse
 */
StopDatasetJobResponse Client::stopDatasetJob(const string &DatasetId, const string &DatasetJobId, const StopDatasetJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return stopDatasetJobWithOptions(DatasetId, DatasetJobId, request, headers, runtime);
}

/**
 * @summary Updates a code configuration.
 *
 * @param request UpdateCodeSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateCodeSourceResponse
 */
UpdateCodeSourceResponse Client::updateCodeSourceWithOptions(const string &CodeSourceId, const UpdateCodeSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCloneType()) {
    body["CloneType"] = request.getCloneType();
  }

  if (!!request.hasCodeBranch()) {
    body["CodeBranch"] = request.getCodeBranch();
  }

  if (!!request.hasCodeCommit()) {
    body["CodeCommit"] = request.getCodeCommit();
  }

  if (!!request.hasCodeRepo()) {
    body["CodeRepo"] = request.getCodeRepo();
  }

  if (!!request.hasCodeRepoAccessToken()) {
    body["CodeRepoAccessToken"] = request.getCodeRepoAccessToken();
  }

  if (!!request.hasCodeRepoUserName()) {
    body["CodeRepoUserName"] = request.getCodeRepoUserName();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  if (!!request.hasMountPath()) {
    body["MountPath"] = request.getMountPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateCodeSource"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/codesources/" , Darabonba::Encode::Encoder::percentEncode(CodeSourceId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateCodeSourceResponse>();
}

/**
 * @summary Updates a code configuration.
 *
 * @param request UpdateCodeSourceRequest
 * @return UpdateCodeSourceResponse
 */
UpdateCodeSourceResponse Client::updateCodeSource(const string &CodeSourceId, const UpdateCodeSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateCodeSourceWithOptions(CodeSourceId, request, headers, runtime);
}

/**
 * @summary Updates or creates workspace configurations.
 *
 * @param request UpdateConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateConfigResponse
 */
UpdateConfigResponse Client::updateConfigWithOptions(const string &WorkspaceId, const UpdateConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCategoryName()) {
    body["CategoryName"] = request.getCategoryName();
  }

  if (!!request.hasConfigKey()) {
    body["ConfigKey"] = request.getConfigKey();
  }

  if (!!request.hasConfigValue()) {
    body["ConfigValue"] = request.getConfigValue();
  }

  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateConfig"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/config")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateConfigResponse>();
}

/**
 * @summary Updates or creates workspace configurations.
 *
 * @param request UpdateConfigRequest
 * @return UpdateConfigResponse
 */
UpdateConfigResponse Client::updateConfig(const string &WorkspaceId, const UpdateConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateConfigWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Updates or creates workspace configurations in batches.
 *
 * @param request UpdateConfigsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateConfigsResponse
 */
UpdateConfigsResponse Client::updateConfigsWithOptions(const string &WorkspaceId, const UpdateConfigsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfigs()) {
    body["Configs"] = request.getConfigs();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateConfigs"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/configs")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateConfigsResponse>();
}

/**
 * @summary Updates or creates workspace configurations in batches.
 *
 * @param request UpdateConfigsRequest
 * @return UpdateConfigsResponse
 */
UpdateConfigsResponse Client::updateConfigs(const string &WorkspaceId, const UpdateConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateConfigsWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Updates the connection configuration.
 *
 * @param request UpdateConnectionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateConnectionResponse
 */
UpdateConnectionResponse Client::updateConnectionWithOptions(const string &ConnectionId, const UpdateConnectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfigs()) {
    body["Configs"] = request.getConfigs();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasModels()) {
    body["Models"] = request.getModels();
  }

  if (!!request.hasSecrets()) {
    body["Secrets"] = request.getSecrets();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateConnection"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/connections/" , Darabonba::Encode::Encoder::percentEncode(ConnectionId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateConnectionResponse>();
}

/**
 * @summary Updates the connection configuration.
 *
 * @param request UpdateConnectionRequest
 * @return UpdateConnectionResponse
 */
UpdateConnectionResponse Client::updateConnection(const string &ConnectionId, const UpdateConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateConnectionWithOptions(ConnectionId, request, headers, runtime);
}

/**
 * @summary Updates the properties of a dataset, such as its name and description.
 *
 * @param request UpdateDatasetRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDatasetResponse
 */
UpdateDatasetResponse Client::updateDatasetWithOptions(const string &DatasetId, const UpdateDatasetRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessibility()) {
    body["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasAccessibleRoleIdList()) {
    body["AccessibleRoleIdList"] = request.getAccessibleRoleIdList();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasEdition()) {
    body["Edition"] = request.getEdition();
  }

  if (!!request.hasMountAccessReadWriteRoleIdList()) {
    body["MountAccessReadWriteRoleIdList"] = request.getMountAccessReadWriteRoleIdList();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasOptions()) {
    body["Options"] = request.getOptions();
  }

  if (!!request.hasSharingConfig()) {
    body["SharingConfig"] = request.getSharingConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDataset"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDatasetResponse>();
}

/**
 * @summary Updates the properties of a dataset, such as its name and description.
 *
 * @param request UpdateDatasetRequest
 * @return UpdateDatasetResponse
 */
UpdateDatasetResponse Client::updateDataset(const string &DatasetId, const UpdateDatasetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDatasetWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Updates the file metadata records of a dataset in batches.
 *
 * @param request UpdateDatasetFileMetasRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDatasetFileMetasResponse
 */
UpdateDatasetFileMetasResponse Client::updateDatasetFileMetasWithOptions(const string &DatasetId, const UpdateDatasetFileMetasRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDatasetFileMetas()) {
    body["DatasetFileMetas"] = request.getDatasetFileMetas();
  }

  if (!!request.hasDatasetVersion()) {
    body["DatasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasTagJobId()) {
    body["TagJobId"] = request.getTagJobId();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDatasetFileMetas"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetfilemetas")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDatasetFileMetasResponse>();
}

/**
 * @summary Updates the file metadata records of a dataset in batches.
 *
 * @param request UpdateDatasetFileMetasRequest
 * @return UpdateDatasetFileMetasResponse
 */
UpdateDatasetFileMetasResponse Client::updateDatasetFileMetas(const string &DatasetId, const UpdateDatasetFileMetasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDatasetFileMetasWithOptions(DatasetId, request, headers, runtime);
}

/**
 * @summary Updates a dataset task.
 *
 * @param request UpdateDatasetJobRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDatasetJobResponse
 */
UpdateDatasetJobResponse Client::updateDatasetJobWithOptions(const string &DatasetId, const string &DatasetJobId, const UpdateDatasetJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDatasetVersion()) {
    body["DatasetVersion"] = request.getDatasetVersion();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDatasetJob"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetjobs/" , Darabonba::Encode::Encoder::percentEncode(DatasetJobId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDatasetJobResponse>();
}

/**
 * @summary Updates a dataset task.
 *
 * @param request UpdateDatasetJobRequest
 * @return UpdateDatasetJobResponse
 */
UpdateDatasetJobResponse Client::updateDatasetJob(const string &DatasetId, const string &DatasetJobId, const UpdateDatasetJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDatasetJobWithOptions(DatasetId, DatasetJobId, request, headers, runtime);
}

/**
 * @summary Updates a dataset job configuration.
 *
 * @param request UpdateDatasetJobConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDatasetJobConfigResponse
 */
UpdateDatasetJobConfigResponse Client::updateDatasetJobConfigWithOptions(const string &DatasetId, const string &DatasetJobConfigId, const UpdateDatasetJobConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfig()) {
    body["Config"] = request.getConfig();
  }

  if (!!request.hasConfigType()) {
    body["ConfigType"] = request.getConfigType();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDatasetJobConfig"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/datasetjobconfigs/" , Darabonba::Encode::Encoder::percentEncode(DatasetJobConfigId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDatasetJobConfigResponse>();
}

/**
 * @summary Updates a dataset job configuration.
 *
 * @param request UpdateDatasetJobConfigRequest
 * @return UpdateDatasetJobConfigResponse
 */
UpdateDatasetJobConfigResponse Client::updateDatasetJobConfig(const string &DatasetId, const string &DatasetJobConfigId, const UpdateDatasetJobConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDatasetJobConfigWithOptions(DatasetId, DatasetJobConfigId, request, headers, runtime);
}

/**
 * @summary Updates the information of a specified dataset version.
 *
 * @description Updates the information of a specified dataset version.
 *
 * @param request UpdateDatasetVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDatasetVersionResponse
 */
UpdateDatasetVersionResponse Client::updateDatasetVersionWithOptions(const string &DatasetId, const string &VersionName, const UpdateDatasetVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDataCount()) {
    body["DataCount"] = request.getDataCount();
  }

  if (!!request.hasDataSize()) {
    body["DataSize"] = request.getDataSize();
  }

  if (!!request.hasDatasetTaskRamRole()) {
    body["DatasetTaskRamRole"] = request.getDatasetTaskRamRole();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasOptions()) {
    body["Options"] = request.getOptions();
  }

  if (!!request.hasUserMetricsEndpoints()) {
    body["UserMetricsEndpoints"] = request.getUserMetricsEndpoints();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDatasetVersion"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/datasets/" , Darabonba::Encode::Encoder::percentEncode(DatasetId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(VersionName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDatasetVersionResponse>();
}

/**
 * @summary Updates the information of a specified dataset version.
 *
 * @description Updates the information of a specified dataset version.
 *
 * @param request UpdateDatasetVersionRequest
 * @return UpdateDatasetVersionResponse
 */
UpdateDatasetVersionResponse Client::updateDatasetVersion(const string &DatasetId, const string &VersionName, const UpdateDatasetVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDatasetVersionWithOptions(DatasetId, VersionName, request, headers, runtime);
}

/**
 * @summary Sets a workspace as the default workspace.
 *
 * @param request UpdateDefaultWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDefaultWorkspaceResponse
 */
UpdateDefaultWorkspaceResponse Client::updateDefaultWorkspaceWithOptions(const UpdateDefaultWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDefaultWorkspace"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/defaultWorkspaces")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDefaultWorkspaceResponse>();
}

/**
 * @summary Sets a workspace as the default workspace.
 *
 * @param request UpdateDefaultWorkspaceRequest
 * @return UpdateDefaultWorkspaceResponse
 */
UpdateDefaultWorkspaceResponse Client::updateDefaultWorkspace(const UpdateDefaultWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDefaultWorkspaceWithOptions(request, headers, runtime);
}

/**
 * @summary Updates an experiment.
 *
 * @param request UpdateExperimentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateExperimentResponse
 */
UpdateExperimentResponse Client::updateExperimentWithOptions(const string &ExperimentId, const UpdateExperimentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessibility()) {
    body["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateExperiment"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/experiments/" , Darabonba::Encode::Encoder::percentEncode(ExperimentId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateExperimentResponse>();
}

/**
 * @summary Updates an experiment.
 *
 * @param request UpdateExperimentRequest
 * @return UpdateExperimentResponse
 */
UpdateExperimentResponse Client::updateExperiment(const string &ExperimentId, const UpdateExperimentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateExperimentWithOptions(ExperimentId, request, headers, runtime);
}

/**
 * @summary Updates the basic configuration of a model.
 *
 * @param request UpdateModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateModelResponse
 */
UpdateModelResponse Client::updateModelWithOptions(const string &ModelId, const UpdateModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessibility()) {
    body["Accessibility"] = request.getAccessibility();
  }

  if (!!request.hasDomain()) {
    body["Domain"] = request.getDomain();
  }

  if (!!request.hasExtraInfo()) {
    body["ExtraInfo"] = request.getExtraInfo();
  }

  if (!!request.hasModelDescription()) {
    body["ModelDescription"] = request.getModelDescription();
  }

  if (!!request.hasModelDoc()) {
    body["ModelDoc"] = request.getModelDoc();
  }

  if (!!request.hasModelName()) {
    body["ModelName"] = request.getModelName();
  }

  if (!!request.hasModelType()) {
    body["ModelType"] = request.getModelType();
  }

  if (!!request.hasOrderNumber()) {
    body["OrderNumber"] = request.getOrderNumber();
  }

  if (!!request.hasOrigin()) {
    body["Origin"] = request.getOrigin();
  }

  if (!!request.hasParameterSize()) {
    body["ParameterSize"] = request.getParameterSize();
  }

  if (!!request.hasTask()) {
    body["Task"] = request.getTask();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateModel"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models/" , Darabonba::Encode::Encoder::percentEncode(ModelId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateModelResponse>();
}

/**
 * @summary Updates the basic configuration of a model.
 *
 * @param request UpdateModelRequest
 * @return UpdateModelResponse
 */
UpdateModelResponse Client::updateModel(const string &ModelId, const UpdateModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateModelWithOptions(ModelId, request, headers, runtime);
}

/**
 * @summary Updates a model version.
 *
 * @param request UpdateModelVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateModelVersionResponse
 */
UpdateModelVersionResponse Client::updateModelVersionWithOptions(const string &ModelId, const string &VersionName, const UpdateModelVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasApprovalStatus()) {
    body["ApprovalStatus"] = request.getApprovalStatus();
  }

  if (!!request.hasCompressionSpec()) {
    body["CompressionSpec"] = request.getCompressionSpec();
  }

  if (!!request.hasDistillationSpec()) {
    body["DistillationSpec"] = request.getDistillationSpec();
  }

  if (!!request.hasEvaluationSpec()) {
    body["EvaluationSpec"] = request.getEvaluationSpec();
  }

  if (!!request.hasExtraInfo()) {
    body["ExtraInfo"] = request.getExtraInfo();
  }

  if (!!request.hasInferenceSpec()) {
    body["InferenceSpec"] = request.getInferenceSpec();
  }

  if (!!request.hasMetrics()) {
    body["Metrics"] = request.getMetrics();
  }

  if (!!request.hasOptions()) {
    body["Options"] = request.getOptions();
  }

  if (!!request.hasSourceId()) {
    body["SourceId"] = request.getSourceId();
  }

  if (!!request.hasSourceType()) {
    body["SourceType"] = request.getSourceType();
  }

  if (!!request.hasTrainingSpec()) {
    body["TrainingSpec"] = request.getTrainingSpec();
  }

  if (!!request.hasVersionDescription()) {
    body["VersionDescription"] = request.getVersionDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateModelVersion"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/models/" , Darabonba::Encode::Encoder::percentEncode(ModelId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(VersionName))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateModelVersionResponse>();
}

/**
 * @summary Updates a model version.
 *
 * @param request UpdateModelVersionRequest
 * @return UpdateModelVersionResponse
 */
UpdateModelVersionResponse Client::updateModelVersion(const string &ModelId, const string &VersionName, const UpdateModelVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateModelVersionWithOptions(ModelId, VersionName, request, headers, runtime);
}

/**
 * @summary Update a prompt
 *
 * @description ## Request description
 *
 * @param request UpdatePromptRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePromptResponse
 */
UpdatePromptResponse Client::updatePromptWithOptions(const string &PromptId, const UpdatePromptRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasFrameworkContent()) {
    body["FrameworkContent"] = request.getFrameworkContent();
  }

  if (!!request.hasFrameworkType()) {
    body["FrameworkType"] = request.getFrameworkType();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdatePrompt"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/prompts/" , Darabonba::Encode::Encoder::percentEncode(PromptId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePromptResponse>();
}

/**
 * @summary Update a prompt
 *
 * @description ## Request description
 *
 * @param request UpdatePromptRequest
 * @return UpdatePromptResponse
 */
UpdatePromptResponse Client::updatePrompt(const string &PromptId, const UpdatePromptRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updatePromptWithOptions(PromptId, request, headers, runtime);
}

/**
 * @summary Updates the details of a run.
 *
 * @param request UpdateRunRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateRunResponse
 */
UpdateRunResponse Client::updateRunWithOptions(const string &RunId, const UpdateRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasName()) {
    body["Name"] = request.getName();
  }

  if (!!request.hasParams()) {
    body["Params"] = request.getParams();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateRun"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/runs/" , Darabonba::Encode::Encoder::percentEncode(RunId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateRunResponse>();
}

/**
 * @summary Updates the details of a run.
 *
 * @param request UpdateRunRequest
 * @return UpdateRunResponse
 */
UpdateRunResponse Client::updateRun(const string &RunId, const UpdateRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateRunWithOptions(RunId, request, headers, runtime);
}

/**
 * @summary Updates the name and description of a workspace.
 *
 * @param request UpdateWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateWorkspaceResponse
 */
UpdateWorkspaceResponse Client::updateWorkspaceWithOptions(const string &WorkspaceId, const UpdateWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasDisplayName()) {
    body["DisplayName"] = request.getDisplayName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateWorkspace"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateWorkspaceResponse>();
}

/**
 * @summary Updates the name and description of a workspace.
 *
 * @param request UpdateWorkspaceRequest
 * @return UpdateWorkspaceResponse
 */
UpdateWorkspaceResponse Client::updateWorkspace(const string &WorkspaceId, const UpdateWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateWorkspaceWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Updates the resources of a workspace.
 *
 * @param request UpdateWorkspaceResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateWorkspaceResourceResponse
 */
UpdateWorkspaceResourceResponse Client::updateWorkspaceResourceWithOptions(const string &WorkspaceId, const UpdateWorkspaceResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGroupName()) {
    body["GroupName"] = request.getGroupName();
  }

  if (!!request.hasIsDefault()) {
    body["IsDefault"] = request.getIsDefault();
  }

  if (!!request.hasLabels()) {
    body["Labels"] = request.getLabels();
  }

  if (!!request.hasProductType()) {
    body["ProductType"] = request.getProductType();
  }

  if (!!request.hasResourceIds()) {
    body["ResourceIds"] = request.getResourceIds();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasSpec()) {
    body["Spec"] = request.getSpec();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateWorkspaceResource"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/resources")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateWorkspaceResourceResponse>();
}

/**
 * @summary Updates the resources of a workspace.
 *
 * @param request UpdateWorkspaceResourceRequest
 * @return UpdateWorkspaceResourceResponse
 */
UpdateWorkspaceResourceResponse Client::updateWorkspaceResource(const string &WorkspaceId, const UpdateWorkspaceResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateWorkspaceResourceWithOptions(WorkspaceId, request, headers, runtime);
}

/**
 * @summary Updates the workspace role.
 *
 * @param request UpdateWorkspaceRoleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateWorkspaceRoleResponse
 */
UpdateWorkspaceRoleResponse Client::updateWorkspaceRoleWithOptions(const string &WorkspaceId, const string &RoleId, const UpdateWorkspaceRoleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasModulePermissions()) {
    body["ModulePermissions"] = request.getModulePermissions();
  }

  if (!!request.hasRoleName()) {
    body["RoleName"] = request.getRoleName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateWorkspaceRole"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/workspaces/" , Darabonba::Encode::Encoder::percentEncode(WorkspaceId) , "/roles/" , Darabonba::Encode::Encoder::percentEncode(RoleId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateWorkspaceRoleResponse>();
}

/**
 * @summary Updates the workspace role.
 *
 * @param request UpdateWorkspaceRoleRequest
 * @return UpdateWorkspaceRoleResponse
 */
UpdateWorkspaceRoleResponse Client::updateWorkspaceRole(const string &WorkspaceId, const string &RoleId, const UpdateWorkspaceRoleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateWorkspaceRoleWithOptions(WorkspaceId, RoleId, request, headers, runtime);
}

/**
 * @summary Validates a connection.
 *
 * @param request ValidateConnectionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ValidateConnectionResponse
 */
ValidateConnectionResponse Client::validateConnectionWithOptions(const ValidateConnectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfigs()) {
    body["Configs"] = request.getConfigs();
  }

  if (!!request.hasConnectionId()) {
    body["ConnectionId"] = request.getConnectionId();
  }

  if (!!request.hasConnectionType()) {
    body["ConnectionType"] = request.getConnectionType();
  }

  if (!!request.hasSecrets()) {
    body["Secrets"] = request.getSecrets();
  }

  if (!!request.hasValidateType()) {
    body["ValidateType"] = request.getValidateType();
  }

  if (!!request.hasWorkspaceId()) {
    body["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ValidateConnection"},
    {"version" , "2021-02-04"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/connections/validate")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ValidateConnectionResponse>();
}

/**
 * @summary Validates a connection.
 *
 * @param request ValidateConnectionRequest
 * @return ValidateConnectionResponse
 */
ValidateConnectionResponse Client::validateConnection(const ValidateConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return validateConnectionWithOptions(request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace AIWorkSpace20210204