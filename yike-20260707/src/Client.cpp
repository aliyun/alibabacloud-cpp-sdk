#include <darabonba/Core.hpp>
#include <alibabacloud/Yike20260707.hpp>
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
using namespace AlibabaCloud::Yike20260707::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Yike20260707
{

AlibabaCloud::Yike20260707::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Yike";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("yike", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Adds members to a project.
 *
 * @description Adds users under the same Alibaba Cloud account to a specified project in the default workspace of the Alibaba Cloud account, and grants the Edit permission by default. ProjectId specifies the project ID. YikeUserIds specifies a comma-separated list of Yike user IDs, which are not Alibaba Cloud UIDs. Currently, only the default workspace of the Alibaba Cloud account is supported, and projects in newly created workspaces are not supported. This operation follows the behavior of the original member API operation: adding an existing member resets the project permissions. Regular members are assigned the Edit permission, and SuperAdmins of the default workspace retain the Manage permission. Only Alibaba Cloud accounts that have activated ProductionOpenAPI are supported. Default Alibaba Cloud account projects (pd_Alibaba Cloud account ID) are not supported.
 *
 * @param request AddProjectMembersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddProjectMembersResponse
 */
AddProjectMembersResponse Client::addProjectMembersWithOptions(const AddProjectMembersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasYikeUserIds()) {
    query["YikeUserIds"] = request.getYikeUserIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddProjectMembers"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddProjectMembersResponse>();
}

/**
 * @summary Adds members to a project.
 *
 * @description Adds users under the same Alibaba Cloud account to a specified project in the default workspace of the Alibaba Cloud account, and grants the Edit permission by default. ProjectId specifies the project ID. YikeUserIds specifies a comma-separated list of Yike user IDs, which are not Alibaba Cloud UIDs. Currently, only the default workspace of the Alibaba Cloud account is supported, and projects in newly created workspaces are not supported. This operation follows the behavior of the original member API operation: adding an existing member resets the project permissions. Regular members are assigned the Edit permission, and SuperAdmins of the default workspace retain the Manage permission. Only Alibaba Cloud accounts that have activated ProductionOpenAPI are supported. Default Alibaba Cloud account projects (pd_Alibaba Cloud account ID) are not supported.
 *
 * @param request AddProjectMembersRequest
 * @return AddProjectMembersResponse
 */
AddProjectMembersResponse Client::addProjectMembers(const AddProjectMembersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addProjectMembersWithOptions(request, runtime);
}

/**
 * @summary Retrieves the information of multiple media assets.
 *
 * @description ## Request description
 * This API operation queries media asset content understanding jobs.
 *
 * @param request BatchGetMediasRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchGetMediasResponse
 */
BatchGetMediasResponse Client::batchGetMediasWithOptions(const BatchGetMediasRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthTimeout()) {
    query["AuthTimeout"] = request.getAuthTimeout();
  }

  if (!!request.hasBizConfig()) {
    query["BizConfig"] = request.getBizConfig();
  }

  if (!!request.hasIsPublicAsset()) {
    query["IsPublicAsset"] = request.getIsPublicAsset();
  }

  if (!!request.hasMediaIds()) {
    query["MediaIds"] = request.getMediaIds();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasReferenceIds()) {
    query["ReferenceIds"] = request.getReferenceIds();
  }

  if (!!request.hasReturnDynamicMeta()) {
    query["ReturnDynamicMeta"] = request.getReturnDynamicMeta();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchGetMedias"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchGetMediasResponse>();
}

/**
 * @summary Retrieves the information of multiple media assets.
 *
 * @description ## Request description
 * This API operation queries media asset content understanding jobs.
 *
 * @param request BatchGetMediasRequest
 * @return BatchGetMediasResponse
 */
BatchGetMediasResponse Client::batchGetMedias(const BatchGetMediasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchGetMediasWithOptions(request, runtime);
}

/**
 * @summary Queries multiple video character replacement jobs.
 *
 * @description Queries the status and results of multiple video character replacement jobs. JobIds is a comma-separated string of job IDs. The response includes a JobList. The input parameters for each job are located in the AppInputConfig field. For the single query operation GetVideoCharacterReplaceJob, the corresponding field is AppParams. When the Status is Finished, you can retrieve the output media assets from the Result field.
 *
 * @param request BatchGetVideoCharacterReplaceJobsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchGetVideoCharacterReplaceJobsResponse
 */
BatchGetVideoCharacterReplaceJobsResponse Client::batchGetVideoCharacterReplaceJobsWithOptions(const BatchGetVideoCharacterReplaceJobsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobIds()) {
    query["JobIds"] = request.getJobIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchGetVideoCharacterReplaceJobs"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchGetVideoCharacterReplaceJobsResponse>();
}

/**
 * @summary Queries multiple video character replacement jobs.
 *
 * @description Queries the status and results of multiple video character replacement jobs. JobIds is a comma-separated string of job IDs. The response includes a JobList. The input parameters for each job are located in the AppInputConfig field. For the single query operation GetVideoCharacterReplaceJob, the corresponding field is AppParams. When the Status is Finished, you can retrieve the output media assets from the Result field.
 *
 * @param request BatchGetVideoCharacterReplaceJobsRequest
 * @return BatchGetVideoCharacterReplaceJobsResponse
 */
BatchGetVideoCharacterReplaceJobsResponse Client::batchGetVideoCharacterReplaceJobs(const BatchGetVideoCharacterReplaceJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchGetVideoCharacterReplaceJobsWithOptions(request, runtime);
}

/**
 * @summary Cancels a generation task.
 *
 * @param request CancelGenerationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelGenerationJobResponse
 */
CancelGenerationJobResponse Client::cancelGenerationJobWithOptions(const CancelGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelGenerationJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelGenerationJobResponse>();
}

/**
 * @summary Cancels a generation task.
 *
 * @param request CancelGenerationJobRequest
 * @return CancelGenerationJobResponse
 */
CancelGenerationJobResponse Client::cancelGenerationJob(const CancelGenerationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelGenerationJobWithOptions(request, runtime);
}

/**
 * @summary Creates a media asset category.
 *
 * @description Categories support up to three levels of hierarchy, and each level supports up to 100 subcategories.
 *
 * @param request CreateAssetCategoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAssetCategoryResponse
 */
CreateAssetCategoryResponse Client::createAssetCategoryWithOptions(const CreateAssetCategoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategoryName()) {
    query["CategoryName"] = request.getCategoryName();
  }

  if (!!request.hasParentId()) {
    query["ParentId"] = request.getParentId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAssetCategory"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAssetCategoryResponse>();
}

/**
 * @summary Creates a media asset category.
 *
 * @description Categories support up to three levels of hierarchy, and each level supports up to 100 subcategories.
 *
 * @param request CreateAssetCategoryRequest
 * @return CreateAssetCategoryResponse
 */
CreateAssetCategoryResponse Client::createAssetCategory(const CreateAssetCategoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAssetCategoryWithOptions(request, runtime);
}

/**
 * @summary Creates an infinite canvas.
 *
 * @description ## Request description
 * This API queries media asset content understanding jobs.
 *
 * @param request CreateInfiniteCanvasRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateInfiniteCanvasResponse
 */
CreateInfiniteCanvasResponse Client::createInfiniteCanvasWithOptions(const CreateInfiniteCanvasRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCoverUrl()) {
    query["CoverUrl"] = request.getCoverUrl();
  }

  if (!!request.hasProductionId()) {
    query["ProductionId"] = request.getProductionId();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateInfiniteCanvas"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateInfiniteCanvasResponse>();
}

/**
 * @summary Creates an infinite canvas.
 *
 * @description ## Request description
 * This API queries media asset content understanding jobs.
 *
 * @param request CreateInfiniteCanvasRequest
 * @return CreateInfiniteCanvasResponse
 */
CreateInfiniteCanvasResponse Client::createInfiniteCanvas(const CreateInfiniteCanvasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createInfiniteCanvasWithOptions(request, runtime);
}

/**
 * @summary Generates Object Storage Service (OSS) upload credentials for client-side direct upload without registering media assets or creating media asset records.
 *
 * @description ## Request description
 * - This operation generates temporary OSS upload credentials to allow clients to upload files directly to a specified OSS bucket.
 * - The FileExt parameter is required. It specifies the extension of the file to upload, such as mp4 or wav. Do not include a period.
 * - The FileType parameter is optional. The default value is Media. It affects the path segment in the returned ObjectKey.
 *
 * @param request CreateOssUploadRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOssUploadResponse
 */
CreateOssUploadResponse Client::createOssUploadWithOptions(const CreateOssUploadRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizConfig()) {
    query["BizConfig"] = request.getBizConfig();
  }

  if (!!request.hasCredentialType()) {
    query["CredentialType"] = request.getCredentialType();
  }

  if (!!request.hasFileExt()) {
    query["FileExt"] = request.getFileExt();
  }

  if (!!request.hasFileType()) {
    query["FileType"] = request.getFileType();
  }

  if (!!request.hasTargetBucket()) {
    query["TargetBucket"] = request.getTargetBucket();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateOssUpload"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateOssUploadResponse>();
}

/**
 * @summary Generates Object Storage Service (OSS) upload credentials for client-side direct upload without registering media assets or creating media asset records.
 *
 * @description ## Request description
 * - This operation generates temporary OSS upload credentials to allow clients to upload files directly to a specified OSS bucket.
 * - The FileExt parameter is required. It specifies the extension of the file to upload, such as mp4 or wav. Do not include a period.
 * - The FileType parameter is optional. The default value is Media. It affects the path segment in the returned ObjectKey.
 *
 * @param request CreateOssUploadRequest
 * @return CreateOssUploadResponse
 */
CreateOssUploadResponse Client::createOssUpload(const CreateOssUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createOssUploadWithOptions(request, runtime);
}

/**
 * @summary Creates a project.
 *
 * @description Creates a project in a specified workspace and returns the project ID. If WorkspaceId is not specified, the default workspace of the current account is used. After the project is created, you can call GetProject to query the details or call ListProjects to list projects.
 *
 * @param request CreateProjectRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateProjectResponse
 */
CreateProjectResponse Client::createProjectWithOptions(const CreateProjectRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateProject"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateProjectResponse>();
}

/**
 * @summary Creates a project.
 *
 * @description Creates a project in a specified workspace and returns the project ID. If WorkspaceId is not specified, the default workspace of the current account is used. After the project is created, you can call GetProject to query the details or call ListProjects to list projects.
 *
 * @param request CreateProjectRequest
 * @return CreateProjectResponse
 */
CreateProjectResponse Client::createProject(const CreateProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createProjectWithOptions(request, runtime);
}

/**
 * @summary Creates a storyboard and saves it to the database. A storyboard serves as a container for the entire video production workflow, storing basic information such as the type, name, resolution, aspect ratio, style, and description, along with material lists, shot lists, and status nodes for script generation and final video synthesis. Upon successful creation, a storyboard ID is returned as the unique credential for all subsequent operations, including script generation, shot generation, synthesis, and querying.
 *
 * @param request CreateStoryboardRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateStoryboardResponse
 */
CreateStoryboardResponse Client::createStoryboardWithOptions(const CreateStoryboardRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAspectRatio()) {
    query["AspectRatio"] = request.getAspectRatio();
  }

  if (!!request.hasCustomParams()) {
    query["CustomParams"] = request.getCustomParams();
  }

  if (!!request.hasLanguage()) {
    query["Language"] = request.getLanguage();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasResolution()) {
    query["Resolution"] = request.getResolution();
  }

  if (!!request.hasScriptType()) {
    query["ScriptType"] = request.getScriptType();
  }

  if (!!request.hasScriptUrl()) {
    query["ScriptUrl"] = request.getScriptUrl();
  }

  if (!!request.hasStoryboardType()) {
    query["StoryboardType"] = request.getStoryboardType();
  }

  if (!!request.hasStyle()) {
    query["Style"] = request.getStyle();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  if (!!request.hasVideoModel()) {
    query["VideoModel"] = request.getVideoModel();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateStoryboard"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateStoryboardResponse>();
}

/**
 * @summary Creates a storyboard and saves it to the database. A storyboard serves as a container for the entire video production workflow, storing basic information such as the type, name, resolution, aspect ratio, style, and description, along with material lists, shot lists, and status nodes for script generation and final video synthesis. Upon successful creation, a storyboard ID is returned as the unique credential for all subsequent operations, including script generation, shot generation, synthesis, and querying.
 *
 * @param request CreateStoryboardRequest
 * @return CreateStoryboardResponse
 */
CreateStoryboardResponse Client::createStoryboard(const CreateStoryboardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createStoryboardWithOptions(request, runtime);
}

/**
 * @summary Creates or overwrites a media asset for upload and retrieves upload credentials.
 *
 * @description ## Request description
 * - This operation supports two modes: creating a new media asset and overwriting an existing one.
 * - When creating a new media asset, the FileInfo and MediaMetaData parameters are required.
 * - When overwriting an existing media asset, set Overwrite to true and provide MediaId.
 * - You can specify the credential type by using CredentialType. The default value is STS_TOKEN.
 *
 * @param request CreateUploadMediaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateUploadMediaResponse
 */
CreateUploadMediaResponse Client::createUploadMediaWithOptions(const CreateUploadMediaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizConfig()) {
    query["BizConfig"] = request.getBizConfig();
  }

  if (!!request.hasCredentialType()) {
    query["CredentialType"] = request.getCredentialType();
  }

  if (!!request.hasEntityId()) {
    query["EntityId"] = request.getEntityId();
  }

  if (!!request.hasFileInfo()) {
    query["FileInfo"] = request.getFileInfo();
  }

  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  if (!!request.hasMediaMetaData()) {
    query["MediaMetaData"] = request.getMediaMetaData();
  }

  if (!!request.hasOverwrite()) {
    query["Overwrite"] = request.getOverwrite();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasStorageLocation()) {
    query["StorageLocation"] = request.getStorageLocation();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateUploadMedia"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateUploadMediaResponse>();
}

/**
 * @summary Creates or overwrites a media asset for upload and retrieves upload credentials.
 *
 * @description ## Request description
 * - This operation supports two modes: creating a new media asset and overwriting an existing one.
 * - When creating a new media asset, the FileInfo and MediaMetaData parameters are required.
 * - When overwriting an existing media asset, set Overwrite to true and provide MediaId.
 * - You can specify the credential type by using CredentialType. The default value is STS_TOKEN.
 *
 * @param request CreateUploadMediaRequest
 * @return CreateUploadMediaResponse
 */
CreateUploadMediaResponse Client::createUploadMedia(const CreateUploadMediaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createUploadMediaWithOptions(request, runtime);
}

/**
 * @summary Creates a studio.
 *
 * @description Creates a studio and triggers the automatic creation of a default project for the studio. Returns the WorkspaceId and the ProjectId of the default project. You can use the ProjectId directly without creating the default project again.
 *
 * @param request CreateWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspaceWithOptions(const CreateWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  if (!!request.hasUserCountLimit()) {
    query["UserCountLimit"] = request.getUserCountLimit();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateWorkspace"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateWorkspaceResponse>();
}

/**
 * @summary Creates a studio.
 *
 * @description Creates a studio and triggers the automatic creation of a default project for the studio. Returns the WorkspaceId and the ProjectId of the default project. You can use the ProjectId directly without creating the default project again.
 *
 * @param request CreateWorkspaceRequest
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspace(const CreateWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createWorkspaceWithOptions(request, runtime);
}

/**
 * @summary Deletes a media asset category.
 *
 * @description This operation also deletes its subcategories, including level-2 and level-3 subcategories. Proceed with caution.
 *
 * @param request DeleteAssetCategoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAssetCategoryResponse
 */
DeleteAssetCategoryResponse Client::deleteAssetCategoryWithOptions(const DeleteAssetCategoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategoryId()) {
    query["CategoryId"] = request.getCategoryId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAssetCategory"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAssetCategoryResponse>();
}

/**
 * @summary Deletes a media asset category.
 *
 * @description This operation also deletes its subcategories, including level-2 and level-3 subcategories. Proceed with caution.
 *
 * @param request DeleteAssetCategoryRequest
 * @return DeleteAssetCategoryResponse
 */
DeleteAssetCategoryResponse Client::deleteAssetCategory(const DeleteAssetCategoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAssetCategoryWithOptions(request, runtime);
}

/**
 * @summary Deletes an infinite canvas.
 *
 * @description ## Request description
 * This API operation queries media asset content understanding jobs.
 *
 * @param request DeleteInfiniteCanvasRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteInfiniteCanvasResponse
 */
DeleteInfiniteCanvasResponse Client::deleteInfiniteCanvasWithOptions(const DeleteInfiniteCanvasRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCanvasId()) {
    query["CanvasId"] = request.getCanvasId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteInfiniteCanvas"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteInfiniteCanvasResponse>();
}

/**
 * @summary Deletes an infinite canvas.
 *
 * @description ## Request description
 * This API operation queries media asset content understanding jobs.
 *
 * @param request DeleteInfiniteCanvasRequest
 * @return DeleteInfiniteCanvasResponse
 */
DeleteInfiniteCanvasResponse Client::deleteInfiniteCanvas(const DeleteInfiniteCanvasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteInfiniteCanvasWithOptions(request, runtime);
}

/**
 * @summary Deletes media asset information.
 *
 * @param request DeleteMediasRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMediasResponse
 */
DeleteMediasResponse Client::deleteMediasWithOptions(const DeleteMediasRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizConfig()) {
    query["BizConfig"] = request.getBizConfig();
  }

  if (!!request.hasDeletePhysicalFiles()) {
    query["DeletePhysicalFiles"] = request.getDeletePhysicalFiles();
  }

  if (!!request.hasInputURLs()) {
    query["InputURLs"] = request.getInputURLs();
  }

  if (!!request.hasMediaIds()) {
    query["MediaIds"] = request.getMediaIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMedias"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMediasResponse>();
}

/**
 * @summary Deletes media asset information.
 *
 * @param request DeleteMediasRequest
 * @return DeleteMediasResponse
 */
DeleteMediasResponse Client::deleteMedias(const DeleteMediasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteMediasWithOptions(request, runtime);
}

/**
 * @summary Deletes a project.
 *
 * @description Deletes a project by ProjectId. The caller must have project management permissions.
 * Default projects cannot be deleted. If you attempt to delete a default project, DefaultProductionNotSupported is returned. This operation marks the project as deleted and does not physically delete all assets in the project.
 *
 * @param request DeleteProjectRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteProjectResponse
 */
DeleteProjectResponse Client::deleteProjectWithOptions(const DeleteProjectRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteProject"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteProjectResponse>();
}

/**
 * @summary Deletes a project.
 *
 * @description Deletes a project by ProjectId. The caller must have project management permissions.
 * Default projects cannot be deleted. If you attempt to delete a default project, DefaultProductionNotSupported is returned. This operation marks the project as deleted and does not physically delete all assets in the project.
 *
 * @param request DeleteProjectRequest
 * @return DeleteProjectResponse
 */
DeleteProjectResponse Client::deleteProject(const DeleteProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteProjectWithOptions(request, runtime);
}

/**
 * @summary Retrieves the logon token for an enterprise account.
 *
 * @description >Notice:  The AI generation-related API operations in the current 2026-03-19 API version will be retired soon. Upgrade to the 2026-07-07 API version.
 *
 * @param request GenerateYikeLoginTokenRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateYikeLoginTokenResponse
 */
GenerateYikeLoginTokenResponse Client::generateYikeLoginTokenWithOptions(const GenerateYikeLoginTokenRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoCreateProduction()) {
    query["AutoCreateProduction"] = request.getAutoCreateProduction();
  }

  if (!!request.hasExpires()) {
    query["Expires"] = request.getExpires();
  }

  if (!!request.hasNickName()) {
    query["NickName"] = request.getNickName();
  }

  if (!!request.hasProductionAuth()) {
    query["ProductionAuth"] = request.getProductionAuth();
  }

  if (!!request.hasSubUserCredit()) {
    query["SubUserCredit"] = request.getSubUserCredit();
  }

  if (!!request.hasTenant()) {
    query["Tenant"] = request.getTenant();
  }

  if (!!request.hasUserName()) {
    query["UserName"] = request.getUserName();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GenerateYikeLoginToken"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GenerateYikeLoginTokenResponse>();
}

/**
 * @summary Retrieves the logon token for an enterprise account.
 *
 * @description >Notice:  The AI generation-related API operations in the current 2026-03-19 API version will be retired soon. Upgrade to the 2026-07-07 API version.
 *
 * @param request GenerateYikeLoginTokenRequest
 * @return GenerateYikeLoginTokenResponse
 */
GenerateYikeLoginTokenResponse Client::generateYikeLoginToken(const GenerateYikeLoginTokenRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return generateYikeLoginTokenWithOptions(request, runtime);
}

/**
 * @summary Retrieves an intelligent workflow task.
 *
 * @param request GetAIAppJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAIAppJobResponse
 */
GetAIAppJobResponse Client::getAIAppJobWithOptions(const GetAIAppJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasOnlyOutputs()) {
    query["OnlyOutputs"] = request.getOnlyOutputs();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAIAppJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAIAppJobResponse>();
}

/**
 * @summary Retrieves an intelligent workflow task.
 *
 * @param request GetAIAppJobRequest
 * @return GetAIAppJobResponse
 */
GetAIAppJobResponse Client::getAIAppJob(const GetAIAppJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAIAppJobWithOptions(request, runtime);
}

/**
 * @summary Queries an asynchronous task of the agent node.
 *
 * @param request GetAgentJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentJobResponse
 */
GetAgentJobResponse Client::getAgentJobWithOptions(const GetAgentJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentJobResponse>();
}

/**
 * @summary Queries an asynchronous task of the agent node.
 *
 * @param request GetAgentJobRequest
 * @return GetAgentJobResponse
 */
GetAgentJobResponse Client::getAgentJob(const GetAgentJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAgentJobWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a specified category and a list of its subcategories.
 *
 * @param request GetAssetCategoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAssetCategoryResponse
 */
GetAssetCategoryResponse Client::getAssetCategoryWithOptions(const GetAssetCategoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategoryId()) {
    query["CategoryId"] = request.getCategoryId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAssetCategory"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAssetCategoryResponse>();
}

/**
 * @summary Retrieves the details of a specified category and a list of its subcategories.
 *
 * @param request GetAssetCategoryRequest
 * @return GetAssetCategoryResponse
 */
GetAssetCategoryResponse Client::getAssetCategory(const GetAssetCategoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAssetCategoryWithOptions(request, runtime);
}

/**
 * @summary Queries an image generation task.
 *
 * @param request GetImageGenerationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetImageGenerationJobResponse
 */
GetImageGenerationJobResponse Client::getImageGenerationJobWithOptions(const GetImageGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetImageGenerationJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetImageGenerationJobResponse>();
}

/**
 * @summary Queries an image generation task.
 *
 * @param request GetImageGenerationJobRequest
 * @return GetImageGenerationJobResponse
 */
GetImageGenerationJobResponse Client::getImageGenerationJob(const GetImageGenerationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getImageGenerationJobWithOptions(request, runtime);
}

/**
 * @summary Queries an infinite canvas.
 *
 * @description ## Request description
 * This API queries media asset content understanding jobs.
 *
 * @param request GetInfiniteCanvasRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetInfiniteCanvasResponse
 */
GetInfiniteCanvasResponse Client::getInfiniteCanvasWithOptions(const GetInfiniteCanvasRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCanvasId()) {
    query["CanvasId"] = request.getCanvasId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetInfiniteCanvas"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetInfiniteCanvasResponse>();
}

/**
 * @summary Queries an infinite canvas.
 *
 * @description ## Request description
 * This API queries media asset content understanding jobs.
 *
 * @param request GetInfiniteCanvasRequest
 * @return GetInfiniteCanvasResponse
 */
GetInfiniteCanvasResponse Client::getInfiniteCanvas(const GetInfiniteCanvasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getInfiniteCanvasWithOptions(request, runtime);
}

/**
 * @summary Queries media assets.
 *
 * @description ## Request description
 * This API operation queries media asset content understanding jobs.
 *
 * @param request GetMediaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMediaResponse
 */
GetMediaResponse Client::getMediaWithOptions(const GetMediaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthTimeout()) {
    query["AuthTimeout"] = request.getAuthTimeout();
  }

  if (!!request.hasBizConfig()) {
    query["BizConfig"] = request.getBizConfig();
  }

  if (!!request.hasInputURL()) {
    query["InputURL"] = request.getInputURL();
  }

  if (!!request.hasIsPublicAsset()) {
    query["IsPublicAsset"] = request.getIsPublicAsset();
  }

  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasReferenceId()) {
    query["ReferenceId"] = request.getReferenceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMedia"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMediaResponse>();
}

/**
 * @summary Queries media assets.
 *
 * @description ## Request description
 * This API operation queries media asset content understanding jobs.
 *
 * @param request GetMediaRequest
 * @return GetMediaResponse
 */
GetMediaResponse Client::getMedia(const GetMediaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMediaWithOptions(request, runtime);
}

/**
 * @summary Queries media content comprehension jobs.
 *
 * @description ## Request description
 * This operation queries media content comprehension jobs.
 *
 * @param request GetMediaComprehensionJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMediaComprehensionJobResponse
 */
GetMediaComprehensionJobResponse Client::getMediaComprehensionJobWithOptions(const GetMediaComprehensionJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMediaComprehensionJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMediaComprehensionJobResponse>();
}

/**
 * @summary Queries media content comprehension jobs.
 *
 * @description ## Request description
 * This operation queries media content comprehension jobs.
 *
 * @param request GetMediaComprehensionJobRequest
 * @return GetMediaComprehensionJobResponse
 */
GetMediaComprehensionJobResponse Client::getMediaComprehensionJob(const GetMediaComprehensionJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMediaComprehensionJobWithOptions(request, runtime);
}

/**
 * @summary Queries an intelligent video montage task.
 *
 * @description The IDs in the examples are masked. When querying, use the complete JobId returned when the task is submitted. Do not pass example values that contain `****`. Pass the JobId returned by SubmitMontageJob to query the task progress and delivery results. Query the task every 5 to 10 seconds until the task succeeds or fails.
 * ### Determine task status
 * - When MontageJob.Status is Queued or Running, the task is queued or running. You can check the current stage through MontageJob.Stage. ShotsScript indicates generating the shot script, MaterialSupplement indicates supplementing materials, EditAssemble indicates assembling the timeline and rendering based on the configuration, and Completed indicates completion.
 * - When Status is Succeeded, you can obtain the results. When Status is Failed, stop polling. When troubleshooting a failed task, keep the JobId, RequestId, and Stage.
 * ### Obtain results
 * The following fields show examples of two delivery modes. The actual return depends on the configuration during submission.
 * - By default, a final video is generated. Parse MontageJob.ResultUrls from a JSON string into an array, and read the Url of each item to obtain the final video. MediaId indicates the media asset ID of the final video, and Duration indicates the duration of the final video in seconds.
 * - If you set Config.Assemble.RenderEnabled to false during submission, only the timeline is output. Parse MontageJob.Timelines from a JSON string into an array, and read TimelineId and DownloadURL.
 * If the download URL expires, you can use the same JobId to query again.
 *
 * @param request GetMontageJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMontageJobResponse
 */
GetMontageJobResponse Client::getMontageJobWithOptions(const GetMontageJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMontageJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMontageJobResponse>();
}

/**
 * @summary Queries an intelligent video montage task.
 *
 * @description The IDs in the examples are masked. When querying, use the complete JobId returned when the task is submitted. Do not pass example values that contain `****`. Pass the JobId returned by SubmitMontageJob to query the task progress and delivery results. Query the task every 5 to 10 seconds until the task succeeds or fails.
 * ### Determine task status
 * - When MontageJob.Status is Queued or Running, the task is queued or running. You can check the current stage through MontageJob.Stage. ShotsScript indicates generating the shot script, MaterialSupplement indicates supplementing materials, EditAssemble indicates assembling the timeline and rendering based on the configuration, and Completed indicates completion.
 * - When Status is Succeeded, you can obtain the results. When Status is Failed, stop polling. When troubleshooting a failed task, keep the JobId, RequestId, and Stage.
 * ### Obtain results
 * The following fields show examples of two delivery modes. The actual return depends on the configuration during submission.
 * - By default, a final video is generated. Parse MontageJob.ResultUrls from a JSON string into an array, and read the Url of each item to obtain the final video. MediaId indicates the media asset ID of the final video, and Duration indicates the duration of the final video in seconds.
 * - If you set Config.Assemble.RenderEnabled to false during submission, only the timeline is output. Parse MontageJob.Timelines from a JSON string into an array, and read TimelineId and DownloadURL.
 * If the download URL expires, you can use the same JobId to query again.
 *
 * @param request GetMontageJobRequest
 * @return GetMontageJobResponse
 */
GetMontageJobResponse Client::getMontageJob(const GetMontageJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMontageJobWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a project.
 *
 * @description Queries the basic information of a project and the permissions of the current caller on the project based on the ProjectId. The project information is contained in the Project object of the response and does not include the list of project assets.
 *
 * @param request GetProjectRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetProjectResponse
 */
GetProjectResponse Client::getProjectWithOptions(const GetProjectRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetProject"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetProjectResponse>();
}

/**
 * @summary Queries the details of a project.
 *
 * @description Queries the basic information of a project and the permissions of the current caller on the project based on the ProjectId. The project information is contained in the Project object of the response and does not include the list of project assets.
 *
 * @param request GetProjectRequest
 * @return GetProjectResponse
 */
GetProjectResponse Client::getProject(const GetProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getProjectWithOptions(request, runtime);
}

/**
 * @summary Queries the complete JSON of a storyboard, including the latest generation status (init, generating, completed, or failed) of each node such as materials, shots, final video composition, and script generation, as well as the exact echo of the UserData provided during creation.
 *
 * @param request GetStoryboardRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStoryboardResponse
 */
GetStoryboardResponse Client::getStoryboardWithOptions(const GetStoryboardRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasStoryboardId()) {
    query["StoryboardId"] = request.getStoryboardId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetStoryboard"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStoryboardResponse>();
}

/**
 * @summary Queries the complete JSON of a storyboard, including the latest generation status (init, generating, completed, or failed) of each node such as materials, shots, final video composition, and script generation, as well as the exact echo of the UserData provided during creation.
 *
 * @param request GetStoryboardRequest
 * @return GetStoryboardResponse
 */
GetStoryboardResponse Client::getStoryboard(const GetStoryboardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getStoryboardWithOptions(request, runtime);
}

/**
 * @summary Queries the status of storyboard generation tasks.
 *
 * @param request GetStoryboardTaskStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetStoryboardTaskStatusResponse
 */
GetStoryboardTaskStatusResponse Client::getStoryboardTaskStatusWithOptions(const GetStoryboardTaskStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetStoryboardTaskStatus"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetStoryboardTaskStatusResponse>();
}

/**
 * @summary Queries the status of storyboard generation tasks.
 *
 * @param request GetStoryboardTaskStatusRequest
 * @return GetStoryboardTaskStatusResponse
 */
GetStoryboardTaskStatusResponse Client::getStoryboardTaskStatus(const GetStoryboardTaskStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getStoryboardTaskStatusWithOptions(request, runtime);
}

/**
 * @summary Queries a video character replacement task.
 *
 * @description Queries the status and result of a single task by using the JobId returned by the submit operation. When the Status is Finished, you can read the output media assets in Result. Executing indicates that the task is still running.
 * This operation uses AppParams to return the task input parameters. The corresponding field name in the batch query operation is AppInputConfig. The output results are categorized into ImageResult, VideoResult, and AudioResult. Each category contains MediaId and OutputUrl.
 *
 * @param request GetVideoCharacterReplaceJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVideoCharacterReplaceJobResponse
 */
GetVideoCharacterReplaceJobResponse Client::getVideoCharacterReplaceJobWithOptions(const GetVideoCharacterReplaceJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetVideoCharacterReplaceJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVideoCharacterReplaceJobResponse>();
}

/**
 * @summary Queries a video character replacement task.
 *
 * @description Queries the status and result of a single task by using the JobId returned by the submit operation. When the Status is Finished, you can read the output media assets in Result. Executing indicates that the task is still running.
 * This operation uses AppParams to return the task input parameters. The corresponding field name in the batch query operation is AppInputConfig. The output results are categorized into ImageResult, VideoResult, and AudioResult. Each category contains MediaId and OutputUrl.
 *
 * @param request GetVideoCharacterReplaceJobRequest
 * @return GetVideoCharacterReplaceJobResponse
 */
GetVideoCharacterReplaceJobResponse Client::getVideoCharacterReplaceJob(const GetVideoCharacterReplaceJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVideoCharacterReplaceJobWithOptions(request, runtime);
}

/**
 * @summary Queries a video creative generation job.
 *
 * @param request GetVideoCreativeGenerationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVideoCreativeGenerationJobResponse
 */
GetVideoCreativeGenerationJobResponse Client::getVideoCreativeGenerationJobWithOptions(const GetVideoCreativeGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetVideoCreativeGenerationJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVideoCreativeGenerationJobResponse>();
}

/**
 * @summary Queries a video creative generation job.
 *
 * @param request GetVideoCreativeGenerationJobRequest
 * @return GetVideoCreativeGenerationJobResponse
 */
GetVideoCreativeGenerationJobResponse Client::getVideoCreativeGenerationJob(const GetVideoCreativeGenerationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVideoCreativeGenerationJobWithOptions(request, runtime);
}

/**
 * @summary Queries the status, input parameters, and video results of a video text removal job.
 *
 * @description Queries the status, input, parameters, and final results of a video text removal job based on the `JobId`.
 *
 * @param request GetVideoDetextJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVideoDetextJobResponse
 */
GetVideoDetextJobResponse Client::getVideoDetextJobWithOptions(const GetVideoDetextJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasJobId()) {
    body["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetVideoDetextJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVideoDetextJobResponse>();
}

/**
 * @summary Queries the status, input parameters, and video results of a video text removal job.
 *
 * @description Queries the status, input, parameters, and final results of a video text removal job based on the `JobId`.
 *
 * @param request GetVideoDetextJobRequest
 * @return GetVideoDetextJobResponse
 */
GetVideoDetextJobResponse Client::getVideoDetextJob(const GetVideoDetextJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVideoDetextJobWithOptions(request, runtime);
}

/**
 * @summary Queries a video enhancement task.
 *
 * @param request GetVideoEnhanceJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVideoEnhanceJobResponse
 */
GetVideoEnhanceJobResponse Client::getVideoEnhanceJobWithOptions(const GetVideoEnhanceJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetVideoEnhanceJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVideoEnhanceJobResponse>();
}

/**
 * @summary Queries a video enhancement task.
 *
 * @param request GetVideoEnhanceJobRequest
 * @return GetVideoEnhanceJobResponse
 */
GetVideoEnhanceJobResponse Client::getVideoEnhanceJob(const GetVideoEnhanceJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVideoEnhanceJobWithOptions(request, runtime);
}

/**
 * @summary Queries a video generation job.
 *
 * @param request GetVideoGenerationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVideoGenerationJobResponse
 */
GetVideoGenerationJobResponse Client::getVideoGenerationJobWithOptions(const GetVideoGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetVideoGenerationJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVideoGenerationJobResponse>();
}

/**
 * @summary Queries a video generation job.
 *
 * @param request GetVideoGenerationJobRequest
 * @return GetVideoGenerationJobResponse
 */
GetVideoGenerationJobResponse Client::getVideoGenerationJob(const GetVideoGenerationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVideoGenerationJobWithOptions(request, runtime);
}

/**
 * @summary Queries a viral video remake job by using the job ID returned by SubmitVideoRemakeRenderJob, and returns the job status, current stage, content comprehension result, creative script, and rendered video.
 *
 * @description Queries a viral video remake job by using the job ID returned by SubmitVideoRemakeRenderJob, and returns the job status, current stage, content comprehension result, creative script, and rendered video.
 *
 * @param request GetVideoRemakeRenderJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVideoRemakeRenderJobResponse
 */
GetVideoRemakeRenderJobResponse Client::getVideoRemakeRenderJobWithOptions(const GetVideoRemakeRenderJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetVideoRemakeRenderJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVideoRemakeRenderJobResponse>();
}

/**
 * @summary Queries a viral video remake job by using the job ID returned by SubmitVideoRemakeRenderJob, and returns the job status, current stage, content comprehension result, creative script, and rendered video.
 *
 * @description Queries a viral video remake job by using the job ID returned by SubmitVideoRemakeRenderJob, and returns the job status, current stage, content comprehension result, creative script, and rendered video.
 *
 * @param request GetVideoRemakeRenderJobRequest
 * @return GetVideoRemakeRenderJobResponse
 */
GetVideoRemakeRenderJobResponse Client::getVideoRemakeRenderJob(const GetVideoRemakeRenderJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVideoRemakeRenderJobWithOptions(request, runtime);
}

/**
 * @summary Queries the status, input parameters, and multilingual outputs of a video translation job.
 *
 * @description Queries the status, input, parameters, and final results of a video translation job based on JobId.
 *
 * @param request GetVideoTranslationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVideoTranslationJobResponse
 */
GetVideoTranslationJobResponse Client::getVideoTranslationJobWithOptions(const GetVideoTranslationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasJobId()) {
    body["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetVideoTranslationJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVideoTranslationJobResponse>();
}

/**
 * @summary Queries the status, input parameters, and multilingual outputs of a video translation job.
 *
 * @description Queries the status, input, parameters, and final results of a video translation job based on JobId.
 *
 * @param request GetVideoTranslationJobRequest
 * @return GetVideoTranslationJobResponse
 */
GetVideoTranslationJobResponse Client::getVideoTranslationJob(const GetVideoTranslationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVideoTranslationJobWithOptions(request, runtime);
}

/**
 * @summary Retrieves the membership plan and credit information of the Yike main account.
 *
 * @param request GetYikeAccountCreditRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetYikeAccountCreditResponse
 */
GetYikeAccountCreditResponse Client::getYikeAccountCreditWithOptions(const GetYikeAccountCreditRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetYikeAccountCredit"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetYikeAccountCreditResponse>();
}

/**
 * @summary Retrieves the membership plan and credit information of the Yike main account.
 *
 * @param request GetYikeAccountCreditRequest
 * @return GetYikeAccountCreditResponse
 */
GetYikeAccountCreditResponse Client::getYikeAccountCredit(const GetYikeAccountCreditRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getYikeAccountCreditWithOptions(request, runtime);
}

/**
 * @summary Queries the actual credits consumed by a task.
 *
 * @param request GetYikeJobCreditRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetYikeJobCreditResponse
 */
GetYikeJobCreditResponse Client::getYikeJobCreditWithOptions(const GetYikeJobCreditRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasJobId()) {
    body["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "GetYikeJobCredit"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetYikeJobCreditResponse>();
}

/**
 * @summary Queries the actual credits consumed by a task.
 *
 * @param request GetYikeJobCreditRequest
 * @return GetYikeJobCreditResponse
 */
GetYikeJobCreditResponse Client::getYikeJobCredit(const GetYikeJobCreditRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getYikeJobCreditWithOptions(request, runtime);
}

/**
 * @summary Imports media assets.
 *
 * @description ## Request description
 * This operation queries media content understanding jobs.
 *
 * @param request ImportMediaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ImportMediaResponse
 */
ImportMediaResponse Client::importMediaWithOptions(const ImportMediaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizConfig()) {
    query["BizConfig"] = request.getBizConfig();
  }

  if (!!request.hasCategoryId()) {
    query["CategoryId"] = request.getCategoryId();
  }

  if (!!request.hasCoverURL()) {
    query["CoverURL"] = request.getCoverURL();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDynamicMetaData()) {
    query["DynamicMetaData"] = request.getDynamicMetaData();
  }

  if (!!request.hasEntityId()) {
    query["EntityId"] = request.getEntityId();
  }

  if (!!request.hasImportSource()) {
    query["ImportSource"] = request.getImportSource();
  }

  if (!!request.hasInputURL()) {
    query["InputURL"] = request.getInputURL();
  }

  if (!!request.hasMediaTags()) {
    query["MediaTags"] = request.getMediaTags();
  }

  if (!!request.hasMediaType()) {
    query["MediaType"] = request.getMediaType();
  }

  if (!!request.hasOverwrite()) {
    query["Overwrite"] = request.getOverwrite();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasReferenceId()) {
    query["ReferenceId"] = request.getReferenceId();
  }

  if (!!request.hasRegisterConfig()) {
    query["RegisterConfig"] = request.getRegisterConfig();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  if (!!request.hasYikeAssetConfig()) {
    query["YikeAssetConfig"] = request.getYikeAssetConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ImportMedia"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ImportMediaResponse>();
}

/**
 * @summary Imports media assets.
 *
 * @description ## Request description
 * This operation queries media content understanding jobs.
 *
 * @param request ImportMediaRequest
 * @return ImportMediaResponse
 */
ImportMediaResponse Client::importMedia(const ImportMediaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return importMediaWithOptions(request, runtime);
}

/**
 * @summary Retrieves a paginated list of categories.
 *
 * @param request ListAssetCategoriesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAssetCategoriesResponse
 */
ListAssetCategoriesResponse Client::listAssetCategoriesWithOptions(const ListAssetCategoriesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAssetCategories"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAssetCategoriesResponse>();
}

/**
 * @summary Retrieves a paginated list of categories.
 *
 * @param request ListAssetCategoriesRequest
 * @return ListAssetCategoriesResponse
 */
ListAssetCategoriesResponse Client::listAssetCategories(const ListAssetCategoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAssetCategoriesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of infinite canvases.
 *
 * @description ## Request description
 * This operation queries media asset content understanding jobs.
 *
 * @param request ListInfiniteCanvasesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListInfiniteCanvasesResponse
 */
ListInfiniteCanvasesResponse Client::listInfiniteCanvasesWithOptions(const ListInfiniteCanvasesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductionId()) {
    query["ProductionId"] = request.getProductionId();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasSortOrder()) {
    query["SortOrder"] = request.getSortOrder();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListInfiniteCanvases"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListInfiniteCanvasesResponse>();
}

/**
 * @summary Queries the list of infinite canvases.
 *
 * @description ## Request description
 * This operation queries media asset content understanding jobs.
 *
 * @param request ListInfiniteCanvasesRequest
 * @return ListInfiniteCanvasesResponse
 */
ListInfiniteCanvasesResponse Client::listInfiniteCanvases(const ListInfiniteCanvasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listInfiniteCanvasesWithOptions(request, runtime);
}

/**
 * @summary Queries the media folders in a specified project. Pagination is supported.
 *
 * @description ## Request description
 * - This operation retrieves all media folders in a specified project (`ProductionId`). Pagination is supported by using the `PageNo` and `PageSize` parameters.
 * - If `ProductionId` is not provided, the default project of the current account is used.
 *
 * @param request ListMediaFoldersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMediaFoldersResponse
 */
ListMediaFoldersResponse Client::listMediaFoldersWithOptions(const ListMediaFoldersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProductionId()) {
    query["ProductionId"] = request.getProductionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMediaFolders"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMediaFoldersResponse>();
}

/**
 * @summary Queries the media folders in a specified project. Pagination is supported.
 *
 * @description ## Request description
 * - This operation retrieves all media folders in a specified project (`ProductionId`). Pagination is supported by using the `PageNo` and `PageSize` parameters.
 * - If `ProductionId` is not provided, the default project of the current account is used.
 *
 * @param request ListMediaFoldersRequest
 * @return ListMediaFoldersResponse
 */
ListMediaFoldersResponse Client::listMediaFolders(const ListMediaFoldersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listMediaFoldersWithOptions(request, runtime);
}

/**
 * @summary Queries the list of projects.
 *
 * @description Queries the list of projects accessible to the current caller. You can use WorkspaceId to filter projects by workspace. For pagination, specify both PageNo and PageSize as positive integers starting from 1. If valid values are not provided for both parameters, the query defaults to page 1 with 10 entries per page. The response includes ProjectList but does not include TotalCount. MaxResults and NextToken are retained for backward compatibility and are not used for pagination.
 *
 * @param request ListProjectsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProjectsResponse
 */
ListProjectsResponse Client::listProjectsWithOptions(const ListProjectsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProjects"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProjectsResponse>();
}

/**
 * @summary Queries the list of projects.
 *
 * @description Queries the list of projects accessible to the current caller. You can use WorkspaceId to filter projects by workspace. For pagination, specify both PageNo and PageSize as positive integers starting from 1. If valid values are not provided for both parameters, the query defaults to page 1 with 10 entries per page. The response includes ProjectList but does not include TotalCount. MaxResults and NextToken are retained for backward compatibility and are not used for pagination.
 *
 * @param request ListProjectsRequest
 * @return ListProjectsResponse
 */
ListProjectsResponse Client::listProjects(const ListProjectsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listProjectsWithOptions(request, runtime);
}

/**
 * @summary Queries a list of workspaces.
 *
 * @description Queries the list of workspaces accessible to the current caller. You can use PageNo and PageSize to paginate the results. The default page number is 1, and the default page size is 10. The response includes WorkspaceList and TotalCount. The ID of the default project for a workspace is returned in the DefaultProjectId field.
 *
 * @param request ListWorkspacesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspacesWithOptions(const ListWorkspacesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaces"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspacesResponse>();
}

/**
 * @summary Queries a list of workspaces.
 *
 * @description Queries the list of workspaces accessible to the current caller. You can use PageNo and PageSize to paginate the results. The default page number is 1, and the default page size is 10. The response includes WorkspaceList and TotalCount. The ID of the default project for a workspace is returned in the DefaultProjectId field.
 *
 * @param request ListWorkspacesRequest
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspaces(const ListWorkspacesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listWorkspacesWithOptions(request, runtime);
}

/**
 * @summary Pre-validates a video character replacement task.
 *
 * @description Before submitting a task, validates the input materials for a specified application. AppParams is a JSON-serialized string. The field names must match the input definition of the application corresponding to the AppId. Image, audio, and video materials must match the input types and be accessible.
 * If Status is Success, the validation passes and Result is an empty array. If Status is Failed, Result returns the failed parameter keys and error codes for each item. This operation does not create a task. After the validation passes, call SubmitVideoCharacterReplaceJob to submit the task.
 *
 * @param request PrecheckVideoCharacterReplaceJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return PrecheckVideoCharacterReplaceJobResponse
 */
PrecheckVideoCharacterReplaceJobResponse Client::precheckVideoCharacterReplaceJobWithOptions(const PrecheckVideoCharacterReplaceJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasAppParams()) {
    query["AppParams"] = request.getAppParams();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "PrecheckVideoCharacterReplaceJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PrecheckVideoCharacterReplaceJobResponse>();
}

/**
 * @summary Pre-validates a video character replacement task.
 *
 * @description Before submitting a task, validates the input materials for a specified application. AppParams is a JSON-serialized string. The field names must match the input definition of the application corresponding to the AppId. Image, audio, and video materials must match the input types and be accessible.
 * If Status is Success, the validation passes and Result is an empty array. If Status is Failed, Result returns the failed parameter keys and error codes for each item. This operation does not create a task. After the validation passes, call SubmitVideoCharacterReplaceJob to submit the task.
 *
 * @param request PrecheckVideoCharacterReplaceJobRequest
 * @return PrecheckVideoCharacterReplaceJobResponse
 */
PrecheckVideoCharacterReplaceJobResponse Client::precheckVideoCharacterReplaceJob(const PrecheckVideoCharacterReplaceJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return precheckVideoCharacterReplaceJobWithOptions(request, runtime);
}

/**
 * @summary Retrieves media asset information that matches the specified parameters.
 *
 * @param request SearchMediaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SearchMediaResponse
 */
SearchMediaResponse Client::searchMediaWithOptions(const SearchMediaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBizConfig()) {
    query["BizConfig"] = request.getBizConfig();
  }

  if (!!request.hasCategoryId()) {
    query["CategoryId"] = request.getCategoryId();
  }

  if (!!request.hasIsPublicAsset()) {
    query["IsPublicAsset"] = request.getIsPublicAsset();
  }

  if (!!request.hasMatch()) {
    query["Match"] = request.getMatch();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasScrollToken()) {
    query["ScrollToken"] = request.getScrollToken();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SearchMedia"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SearchMediaResponse>();
}

/**
 * @summary Retrieves media asset information that matches the specified parameters.
 *
 * @param request SearchMediaRequest
 * @return SearchMediaResponse
 */
SearchMediaResponse Client::searchMedia(const SearchMediaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return searchMediaWithOptions(request, runtime);
}

/**
 * @summary Starts an AI application task.
 *
 * @param request SubmitAIAppJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitAIAppJobResponse
 */
SubmitAIAppJobResponse Client::submitAIAppJobWithOptions(const SubmitAIAppJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppId()) {
    query["AppId"] = request.getAppId();
  }

  if (!!request.hasAppVersion()) {
    query["AppVersion"] = request.getAppVersion();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  json body = {};
  if (!!request.hasInputs()) {
    body["Inputs"] = request.getInputs();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SubmitAIAppJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitAIAppJobResponse>();
}

/**
 * @summary Starts an AI application task.
 *
 * @param request SubmitAIAppJobRequest
 * @return SubmitAIAppJobResponse
 */
SubmitAIAppJobResponse Client::submitAIAppJob(const SubmitAIAppJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitAIAppJobWithOptions(request, runtime);
}

/**
 * @summary Submits an asynchronous task for an agent node.
 *
 * @param request SubmitAgentJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitAgentJobResponse
 */
SubmitAgentJobResponse Client::submitAgentJobWithOptions(const SubmitAgentJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasModel()) {
    query["Model"] = request.getModel();
  }

  if (!!request.hasNotifyUrl()) {
    query["NotifyUrl"] = request.getNotifyUrl();
  }

  if (!!request.hasPrompt()) {
    query["Prompt"] = request.getPrompt();
  }

  if (!!request.hasSkill()) {
    query["Skill"] = request.getSkill();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitAgentJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitAgentJobResponse>();
}

/**
 * @summary Submits an asynchronous task for an agent node.
 *
 * @param request SubmitAgentJobRequest
 * @return SubmitAgentJobResponse
 */
SubmitAgentJobResponse Client::submitAgentJob(const SubmitAgentJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitAgentJobWithOptions(request, runtime);
}

/**
 * @summary Submits an image generation task.
 *
 * @param request SubmitImageGenerationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitImageGenerationJobResponse
 */
SubmitImageGenerationJobResponse Client::submitImageGenerationJobWithOptions(const SubmitImageGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAspectRatio()) {
    query["AspectRatio"] = request.getAspectRatio();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasJobParameters()) {
    query["JobParameters"] = request.getJobParameters();
  }

  if (!!request.hasJobType()) {
    query["JobType"] = request.getJobType();
  }

  if (!!request.hasModel()) {
    query["Model"] = request.getModel();
  }

  if (!!request.hasN()) {
    query["N"] = request.getN();
  }

  if (!!request.hasResolution()) {
    query["Resolution"] = request.getResolution();
  }

  if (!!request.hasScene()) {
    query["Scene"] = request.getScene();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitImageGenerationJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitImageGenerationJobResponse>();
}

/**
 * @summary Submits an image generation task.
 *
 * @param request SubmitImageGenerationJobRequest
 * @return SubmitImageGenerationJobResponse
 */
SubmitImageGenerationJobResponse Client::submitImageGenerationJob(const SubmitImageGenerationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitImageGenerationJobWithOptions(request, runtime);
}

/**
 * @summary Submits a media content understanding job.
 *
 * @description ## Request description
 * This API operation performs content understanding based on provided media files, such as video URLs. Additionally, you can pass custom parameters through the `UserData` field, which are returned as-is in the callback.
 *
 * @param request SubmitMediaComprehensionJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitMediaComprehensionJobResponse
 */
SubmitMediaComprehensionJobResponse Client::submitMediaComprehensionJobWithOptions(const SubmitMediaComprehensionJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasJobParams()) {
    query["JobParams"] = request.getJobParams();
  }

  if (!!request.hasJobType()) {
    query["JobType"] = request.getJobType();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitMediaComprehensionJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitMediaComprehensionJobResponse>();
}

/**
 * @summary Submits a media content understanding job.
 *
 * @description ## Request description
 * This API operation performs content understanding based on provided media files, such as video URLs. Additionally, you can pass custom parameters through the `UserData` field, which are returned as-is in the callback.
 *
 * @param request SubmitMediaComprehensionJobRequest
 * @return SubmitMediaComprehensionJobResponse
 */
SubmitMediaComprehensionJobResponse Client::submitMediaComprehensionJob(const SubmitMediaComprehensionJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitMediaComprehensionJobWithOptions(request, runtime);
}

/**
 * @summary Submits an intelligent video montage job.
 *
 * @description Submit a single request to generate storyboards, supplement media, and complete editing. The job runs asynchronously and generates a vertical video with voiceover and no automatic subtitles by default.
 * **The IDs in the examples are masked.** When making a call, replace values containing **** with actual IDs that you have permission to use. When using the default voice, omit VoiceId.
 * **Quick configuration guide**
 * - To provide only media and requirements, fill in Input.Media and Input.Prompt, and set Config to {}.
 * - To fix the voiceover script and duration, fill in Input.CreativeScript and Config.DurationTarget. For deduplication across multiple plans, refer to Config.Shots.
 * - To select a voice or adjust the synthesis speed, refer to Config.Voiceover and Config.Supplement.Voiceover respectively.
 * - To retrieve only the timeline, adjust the pacing, or add background music, refer to Config.Assemble. To borrow the style of a reference video, refer to the reference editing section at the end.
 * ### First invocation
 * 1. Prepare 1 to 50 videos or images that you have permission to use. Replace the media IDs and URLs in the examples with your own values.
 * 2. Paste the corresponding JSON into the **Input** and **Config** input boxes in the OpenAPI Explorer. You can leave ProjectId empty for the first creation. When using an SDK, convert each object into a sequence once and pass them to the string parameters with the same names.
 * 3. After a successful commit, save the returned JobId and ProjectId. Use the JobId to invoke [GetMontageJob](https://api.aliyun.com/api/Yike/2026-07-07/GetMontageJob). Query the status every 5 to 10 seconds. Queued and Running indicate that the job is still being processed. When the status is Succeeded, parse the JSON array string in MontageJob.ResultUrls to obtain the final video. When the status is Failed, stop polling. For troubleshooting, keep the RequestId, JobId, and MontageJob.Stage.
 * **Simplest request**
 * Fill in the media and editing requirements in Input.
 * ```json
 * {
 *   "Media": [
 *     {
 *       "MediaId": "4a5f****e297"
 *     }
 *   ],
 *   "Prompt": "Edit a hoodie showcase video, highlight fabric details, and add a Chinese voiceover."
 * }
 * ```
 * Config is required. To use the default configurations, set it to {}.
 * ### Example 1: Generate a 10-second vertical video with voiceover based on the original script
 * **Input**: The following example uses a mix of media IDs and video URLs. Place the original voiceover script in CreativeScript and the shot requirements in Prompt.
 * ```json
 * {
 *   "Media": [
 *     {
 *       "MediaId": "4a5f****e297",
 *       "Type": "video",
 *       "Description": "Full-body shot of the hoodie"
 *     },
 *     {
 *       "MediaUrl": "https://example-bucket.oss-cn-shanghai.aliyuncs.com/sleeve.mp4",
 *       "Type": "video",
 *       "Description": "Close-up of cuffs and fabric"
 *     }
 *   ],
 *   "Prompt": "Edit according to the original voiceover script. First show the full-body effect, then cut to close-ups of the fabric and cuffs. Use only the provided footage.",
 *   "CreativeScript": "This hoodie has a loose fit, allowing you to raise your arms freely. The fabric is soft and skin-friendly, and the cuffs are gently gathered, making it simple and comfortable for daily wear."
 * }
 * ```
 * **Config**: Outputs a 1080 × 1920 video at 30 frames per second. Disabling automatic subtitles preserves the existing text in the original media.
 * ```json
 * {
 *   "DurationTarget": 10,
 *   "AspectRatio": "9:16",
 *   "Voiceover": {
 *     "VoiceId": "long****yue"
 *   },
 *   "SubtitleEnabled": false,
 *   "OutputMediaConfig": {
 *     "Width": 1080,
 *     "Height": 1920,
 *     "Fps": 30
 *   }
 * }
 * ```
 * ### Example 2: Preserve the original audio and retrieve only the editing timeline
 * Provide videos with audio in Input.Media, set Input.Prompt to "Preserve the original on-site audio and edit the complete operation process", and omit CreativeScript. Fill the following object into Config. After the job succeeds, parse MontageJob.Timelines. You do not need to wait for the final video URL.
 * ```json
 * {
 *   "Voiceover": {
 *     "Enabled": false
 *   },
 *   "PreserveOriginalAudio": true,
 *   "Assemble": {
 *     "RenderEnabled": false
 *   }
 * }
 * ```
 * ### Request parameter quick reference
 * The following tables list subfields by object. A dot indicates a nested level. For example, Voiceover.Enabled is written as {"Voiceover":{"Enabled":false}}. Field names and enum values are case-sensitive. Omit optional fields that are not used, and do not pass null. Write Boolean values as true or false, and do not enclose numbers in quotes.
 * | Field | Type | Required | Purpose and method |
 * | --- | --- | --- | --- |
 * | Input | String | Yes | The JSON string for media and creation requirements. It must include Media and Prompt. |
 * | Config | String | Yes | The JSON string for editing configuration. Set it to {} for the default configurations. Do not leave it empty. |
 * | ProjectId | String | No | The ID of an existing editing project. It must be 1 to 64 characters in length. If omitted, automatic creation is performed. Use JobId to query the node. |
 * ### Input: Media and creation requirements
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Media | Object[] | Yes | 1 to 50 videos or images. You can use a mix of both. Do not pass the same media repeatedly. |
 * | Media[].MediaId | String | Mutually exclusive with MediaUrl | The registered media ID that you have permission to use. It must be 1 to 128 characters in length. |
 * | Media[].MediaUrl | String | Mutually exclusive with MediaId | A readable HTTP or HTTPS direct link to the media. It can be up to 4,096 characters in length. MediaURL is also supported, but the two spellings cannot be used at the same time. HTTPS is recommended. The service imports the media before editing. |
 * | Media[].Type | String | Required when MediaUrl is passed | Set to video for videos and image for images. It can be omitted when MediaId is used. |
 * | Media[].Description | String | No | Describes the footage. It can be up to 2,000 characters in length. For example, "Model raises arm, close-up of cuffs". |
 * | Prompt | String | Yes | 1 to 20,000 characters. Specifies the purpose, shot sequence, and pacing. The storyboard, media supplementation, and editing stages all receive this requirement. |
 * | CreativeScript | String | No | Specifies the original voiceover script. It must be 1 to 20,000 characters in length. If omitted, the voiceover can be planned based on the Prompt. When a script is provided, Prompt is still required, and ScriptCount can only be 1. |
 * | StructureDescription | String | No | 1 to 20,000 characters. For example, "First demonstrate the pain point, then show the operation, and finally summarize the effect". |
 * | Products | Object[] | No | Product information. Up to 1 item. For example, [{"Title":"Hooded sweatshirt","SellingPoints":["Soft","Loose fit"]}]. |
 * | Products[].Title | String | Required when product is provided | The product name. It must be 1 to 100 characters in length. |
 * | Products[].SellingPoints | String[] | No | A list of selling points. Up to 20 items, each 1 to 200 characters in length. |
 * | ReferenceMedia | Object | No | The reference video and sampling range. For details, see the "Reference editing" section below. |
 * **When using media URLs**, make sure that the URL import capability is enabled in the current region. Use direct links that include the domain name and file path, without ports, fragment identifiers, or encoded path separators. Private media must have read permissions, and temporary URLs must remain valid during the import period. Use registered MediaIds whenever possible.
 * ### Config: Duration, audio, and output specifications
 * Default values are used when the fields in the following table are not specified. Advanced configurations for storyboards, media supplementation, and editing are placed in the Shots, Supplement, and Assemble objects respectively.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | DurationTarget | Number | No | The target duration in seconds. Valid values: 1.5 to 600. Decimals are supported. When set, the system plans for a fixed duration by default. If omitted, the duration is planned based on the Prompt and media. |
 * | AspectRatio | String | No | The aspect ratio of the final video. Valid values: 9:16 for vertical (default), 16:9 for horizontal, and 1:1 for square. |
 * | Voiceover.Enabled | Boolean | No | Specifies whether to arrange a voiceover. Default value: true. Set to false if no voiceover is needed, and omit VoiceId at the same time. |
 * | Voiceover.VoiceId | String | No | The ID of an available voice. It must be 1 to 160 characters in length. During automatic voiceover, if no voice, model, or intelligent voice selection is specified, the system uses the default voice. |
 * | SubtitleEnabled | Boolean | No | Specifies whether to add voiceover subtitles. Default value: false. Set to true if subtitles are needed. |
 * | PreserveOriginalAudio | Boolean | No | Specifies whether to preserve the original audio of the media. Default value: false. When using only the original audio, disable Voiceover.Enabled at the same time. |
 * | OutputMediaConfig.Width | Integer | Required when Height is specified | The output width in pixels. It must be an even number from 2 to 4,096. |
 * | OutputMediaConfig.Height | Integer | Required when Width is specified | The output height in pixels. It must be an even number from 2 to 4,096. The aspect ratio must match AspectRatio. |
 * | OutputMediaConfig.Fps | Integer | No | The frames per second. Valid values: 1 to 60. Default value: 30. |
 * When width and height are not specified, the resolution is 720 × 1280 for vertical, 1280 × 720 for horizontal, and 720 × 720 for square.
 * ### Config.AutoRepair: Automatic repair
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Enabled | Boolean | No | Specifies whether to attempt to repair recoverable issues. Default value: true. |
 * | MaxRounds | Integer | No | The maximum number of repair rounds. Valid values: 0 to 5. Default value: 2. |
 * | AllowReplaceVisual | Boolean | No | Specifies whether to allow reselecting footage. Default value: true. |
 * | AllowRewriteNarration | Boolean | No | Specifies whether to allow rewriting the voiceover. Default value: false. Keep it disabled when the original script must be preserved. |
 * | AllowRegenerateVoiceover | Boolean | No | Specifies whether to allow regenerating the voiceover. Default value: false. When explicitly specifying a synthesis model and enabling regeneration, you must specify a matching VoiceId. |
 * **When specifying both duration and original script**, keep the default repair strategy and provide more available shots than the target duration requires. The job may still fail if the voiceover is too long, the footage is insufficient, or the speed adjustment exceeds the allowed range.
 * ### Config.Shots: Storyboard planning
 * You can omit the entire Shots object when you only need to specify the duration, aspect ratio, and voice. The availability of the following advanced configurations depends on the current region and enabled capabilities.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | ScriptCount | Integer | No | The number of storyboard plans to generate. Valid values: 1 to 10. Default value: 1. It can only be 1 when CreativeScript is provided. |
 * | OutputLanguage | String | No | The output language. Valid values: zh for Chinese (default) and en for English. |
 * | Industry | String | No | The industry name. Default value: "General". For example, "Apparel". |
 * | CustomPrompt | String | No | Supplementary requirements used only for the storyboard. It must be 1 to 20,000 characters in length. Place full-process requirements in Input.Prompt. |
 * | Structure | String[] | No | Lists content segments in order. At least 1 item is required, and no duplicates are allowed. For example, ["Show finished product","Operation process","Effect comparison"]. |
 * | DurationPolicy.Mode | String | No | fixed sets a fixed target. Do not fill in Min or Max. flexible allows adjustment within a range. Fill in DurationTarget at the same time. |
 * | DurationPolicy.Min | Number | Required when flexible is used | The minimum duration in seconds. When setting a range, ensure 1.5 ≤ Min ≤ DurationTarget ≤ Max ≤ 600. |
 * | DurationPolicy.Max | Number | Required when flexible is used | The maximum duration in seconds. For example, if the target is 30 seconds, allow 28 to 32 seconds. |
 * | Voiceover.Speed | String | No | The estimated voiceover speed for the storyboard. Valid values: Slow, Normal (default), and Fast. |
 * | Voiceover.SpeechRate | Number | No | The estimated speech rate multiplier. Valid values: 0.5 to 2. It takes precedence over Speed. To adjust the actual synthesis speed, use Supplement.Voiceover.Speed. |
 * | PlanningStrategy | String | No | Valid values: auto (default), material_first, creative_first, and hybrid. |
 * | CreativeFreedom | String | No | The degree of creative freedom. Valid values: conservative, balanced (default), and exploratory. |
 * | MaterialPolicy.AllowSupplement | Boolean | No | Specifies whether to allow the storyboard to request additional footage. Default value: false. Voiceovers can still be generated when this is disabled. |
 * | MaterialPolicy.AllowedSources | String[] | No | Must include provided for your own media. You can add search for retrieval and generate for generation. By default, only your own media is used. When supplementation is enabled, retrieval is allowed by default. You must also configure the corresponding Supplement strategy. |
 * | Background.MediaId | String | Required when Background is set | The media ID of the full-video background image. It cannot be used together with Assemble.BackgroundTemplate. |
 * | Background.Scope | String | No | The scope of the background application. Only FullTimeline is supported. |
 * | Background.FitMode | String | No | Valid values: Contain to display fully (default) and Cover to fill and crop. |
 * | EditorialPreset | String | No | Set to Promo to use the promotional preset. If omitted, no preset is specified. EditorialPreset is set separately for each stage. |
 * **Deduplication rules for batch generation** are placed in Config.Shots.DiversityPolicy. It measures the overlap within the same job based on the time intervals of the source media.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Enabled | Boolean | No | Specifies whether to enable deduplication. Default value: false. |
 * | Scope | String | No | The effective scope. Only job is supported. |
 * | MaxPairwiseOverlapRatio | Number | No | The maximum allowed overlap ratio between any two plans. Valid values: 0 to 1. Default value: 0.2. |
 * | MaxSourceIntervalUses | Integer | No | The maximum number of times the same source interval can be used. Valid values: 1 to 10. Default value: 2. |
 * | ExemptRequiredSegments | Boolean | No | Specifies whether to exempt required segments. Default value: true. |
 * | OnInsufficient | String | No | When media is insufficient, partial_failure allows some plans to fail (default), and best_effort tries to minimize overlap. |
 * **Candidate shot evaluation** is placed in Config.Shots.EditorialPolicy. All quantities and durations are integers.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Enabled | Boolean | No | Specifies whether to evaluate the editing suitability of candidate clips. Default value: true. |
 * | MaxCandidates | Integer | No | The maximum number of candidates to evaluate. Valid values: 1 to 32. Default value: 12. |
 * | InitialCandidates | Integer | No | The number of candidates to evaluate in the first round. Valid values: 1 to 16. Default value: 6. It cannot exceed MaxCandidates. |
 * | MaxReviewSeconds | Integer | No | The maximum total duration of media to evaluate. Valid values: 1 to 600 seconds. Default value: 180. |
 * | MaxClipSeconds | Integer | No | The maximum evaluation duration for a single candidate. Valid values: 1 to 60 seconds. Default value: 30. |
 * | SamplingFps | Integer | No | The number of frames extracted per second during evaluation. Valid values: 2 to 10. Default value: 4. |
 * ### Config.Supplement: Media supplementation and synthesized voiceover
 * By default, the system retrieves footage from the input media, reuses existing image overlays and music, and does not automatically generate new videos or images. To use a specified voice for the voiceover, simply fill in Config.Voiceover.VoiceId.
 * #### Voiceover: Actual voiceover
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Mode | String | No | Auto synthesizes on demand (default). ReuseOnly only reuses existing voiceovers. When reusing, pass only Mode and omit Config.Voiceover.VoiceId. You can omit the entire Supplement.Voiceover when voiceover is disabled. |
 * | Preset | String | No | Adaptive automatically selects a voiceover scheme. It is only used for Auto. You cannot specify VoiceId, Model, Speed, Volume, or SampleRate at the same time. |
 * | Model | String | Required when manually adjusting synthesis parameters | Select Wonder-TTS-2.0 or Wonder-TTS-3.0. It is only used for Auto. If a voice is specified, it must match the model. |
 * | Speed | Number | No | The synthesis speed multiplier. Valid values: 0.5 to 2. Default value: 1 when a model is specified. A value greater than 1 speeds up the voiceover. |
 * | Volume | Number | No | The synthesis volume multiplier. Valid values: 0.5 to 2. Default value: 1 when a model is specified. |
 * | SampleRate | Integer | No | The sampling rate in Hz. Valid values: 8000, 16000, 22050, 24000, 32000, 44100, or 48000. Default value: 24000 when a model is specified. |
 * For example, the following Config estimates the voiceover duration at a 1.1× speech rate and synthesizes the voiceover. The first parameter is used for shot selection, and the second parameter affects the synthesized audio. The final video will also be adapted to the duration according to DurationFit.
 * ```json
 * {
 *   "Shots": {
 *     "Voiceover": {
 *       "SpeechRate": 1.1
 *     }
 *   },
 *   "Supplement": {
 *     "Voiceover": {
 *       "Mode": "Auto",
 *       "Model": "Wonder-TTS-3.0",
 *       "Speed": 1.1
 *     }
 *   }
 * }
 * ```
 * #### Visual, ImageOverlay, and Music: Media supplementation strategies
 * Visual controls the main footage. The default is SearchOnly, with 3 candidates. ImageOverlay controls image overlays, and Music controls the background music in the storyboard. The default for both is ReuseOnly, with 1 candidate. The fields in the following table are written into the corresponding objects, such as Config.Supplement.Visual.Strategy.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Strategy | String | No | ReuseOnly reuses only, SearchOnly searches only, SearchThenGenerate searches first and then generates, and GenerateOnly generates only. Music only supports the first two. |
 * | CandidateCount | Integer | No | The number of candidates. Valid values: 1 to 10. |
 * | Search.Sources | String[] | No | Can be filled for search-only strategies. InputMedia uses input media (default), and SearchLibrary uses the media library. Both can be specified at the same time, but no duplicates are allowed. |
 * | Search.SearchLibraryIds | String[] | Required when SearchLibrary is selected | 1 to 20 media library IDs that you have permission to search. No duplicates are allowed. Omit if no media library is selected. |
 * | Generation.AllowedMediaTypes | String[] | Required for generation strategies | Specifies the types that can be generated. For Visual, you can fill in ["video","image"] or one of them. For ImageOverlay, you can only fill in ["image"]. |
 * | Generation.ReferenceMediaIds | String[] | No | Can be filled for generation-only strategies. Up to 20 unique generation reference media IDs. Do not use the IDs from Input.ReferenceMedia. |
 * #### GenerationBudget: Generation quota
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | MaxVideoSeconds | Number | No | The total number of seconds of video that can be generated. Must be non-negative. Default value: 0. |
 * | MaxImages | Integer | No | The total number of images that can be generated. Must be non-negative. Default value: 0. |
 * | MaxAttemptsPerSlot | Integer | No | The maximum number of attempts per media slot. Valid values: 1 to 3. Default value: 2. |
 * When using a generation strategy, set a positive quota for at least one allowed media type. When no generation strategy is used, the video and image quotas must be 0 or omitted. Generation quotas do not apply to repair rounds.
 * For example, the following Config allows searching the input media when your own media is insufficient, and generates up to two images if footage is still lacking. If only original footage is allowed, omit this configuration.
 * ```json
 * {
 *   "Shots": {
 *     "MaterialPolicy": {
 *       "AllowSupplement": true,
 *       "AllowedSources": [
 *         "provided",
 *         "search",
 *         "generate"
 *       ]
 *     }
 *   },
 *   "Supplement": {
 *     "Visual": {
 *       "Strategy": "SearchThenGenerate",
 *       "Search": {
 *         "Sources": [
 *           "InputMedia"
 *         ]
 *       },
 *       "Generation": {
 *         "AllowedMediaTypes": [
 *           "image"
 *         ]
 *       }
 *     },
 *     "GenerationBudget": {
 *       "MaxImages": 2
 *     }
 *   }
 * }
 * ```
 * ### Config.Assemble: Editing and output
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | SelectionMode | String | No | QualityFirst prioritizes candidates with better quality (default). PreferDiversity prioritizes diversity. |
 * | DurationFit | String | No | GlobalSpeed assembles first and then adjusts the overall time (default). Speed allows clip speed changes to fit the duration. Constraints edits according to existing duration constraints. When using a fixed duration and preserving the original script, use the default value first. |
 * | RenderEnabled | Boolean | No | Default value: true, which renders the final video. Set to false to generate only the timeline. This field is placed in Assemble, while the subtitle switch is placed under Config. |
 * | QualityFailurePolicy | String | No | When quality does not meet the standards, DeliverPreview returns a preview if deliverable (default), and Fail marks the job as failed. Errors such as the inability to assemble a timeline may still cause failure. |
 * | PacingPolicy.Style | String | No | The editing pacing. Natural (default) or Fast, which allows denser shot transitions. |
 * | KenBurnsEnabled | Boolean | No | Specifies whether to apply slow zoom or pan effects to static images. |
 * | BackgroundTemplate | String | No | wanjingyike-v1 is a built-in background. It only supports horizontal and vertical formats. It cannot be used together with the full-video background in the storyboard. |
 * | SourceFraming | Object[] | No | Specifies the framing range for original video intervals. Up to 100 items. Each item must fill in all fields listed below. |
 * | CreativeEditing | Object | No | Configures visual packaging such as titles and transitions, as well as sound effects. |
 * | BackgroundMusic | Object | No | Specifies or generates background music for the entire video. Do not set this repeatedly if the storyboard has already arranged background music. |
 * | SoundEffects | Object | No | Generates foley sounds for on-screen actions. |
 * | EditingKnowledge | Object | No | Retrieves editing methods based on specified conditions. |
 * **Framing example**: In SourceFraming, each item uses MediaId to specify the original video. Start and End are the start and end seconds of the source video, satisfying 0 ≤ Start < End. Intervals for the same media cannot overlap. X and Y are the coordinates of the upper-left corner, ranging from 0 to 1. Width and Height are the width and height ratios, ranging from 0.01 to 1. The rectangle must not exceed the frame. The following object crops the middle 80% width from the 2nd to the 6th second.
 * ```json
 * {"MediaId":"4a5f****e297","Start":2,"End":6,"X":0.1,"Y":0,"Width":0.8,"Height":1}
 * ```
 * #### CreativeEditing: Creative packaging
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Enabled | Boolean | No | Set to true to enable autonomous packaging. If this object is passed but Enabled is omitted in non-reference editing, the default is false. Reference editing enables this by default. |
 * | Brief | String | No | Packaging requirements. Up to 2,000 characters. For example, "Display a concise title only at the beginning". |
 * | AllowedEffects | String[] | No | Allowed effect categories. No duplicates. Select from the list below when only some effects are needed. |
 * | RequiredEffects | String[] | No | Required categories. Default is empty. Packaging must be enabled, and the selected items must be within the allowed range. |
 * | AllowVisualTransitions | Boolean | No | Specifies whether to allow visual transitions. Default is false for normal packaging. It must be enabled when Transition or GraphicTransition is required. |
 * | RequireApplied | Boolean | No | Specifies whether to require the actual application of effects. Default value: false. When enabled, packaging must be enabled and at least one category of effects must be allowed. |
 * | PreferredEffectIds | String[] | No | Preferred effect IDs. Up to 20 unique valid catalog IDs. |
 * Supported effect categories include Title, Motion, Music, SoundEffect, Transition, Sticker, TextMotion, Inset, GraphicTransition, Accent, Layout, LayerComposition, VFX, Filter, and Bubble.
 * #### BackgroundMusic and SoundEffects: Background music and foley
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Mode | String | Required when this object is specified | Background music supports Reuse or Generate. Foley only supports Generate. |
 * | MediaId | String | Required when reusing music | The media ID of the music you have permission to use. When reusing, omit Model, Brief, and MaxGenerationJobs. |
 * | Model | String | No | Used only for generation. Supports Wonder-Audio-1.5. If omitted, this model is used. |
 * | MaxGenerationJobs | Integer | Required for generation | The maximum number of jobs for each audio type. The minimum is Shots.ScriptCount, and the maximum is 10. RenderEnabled must be enabled during generation, and MediaId cannot be passed. |
 * | Required | Boolean | No | Specifies whether this type of audio must be delivered. Default value: true for background music and false for foley. |
 * | Brief | String | No | Can be filled only when generating background music. Up to 1,000 characters. Describes the style of the background music. |
 * | AllowLoop | Boolean | No | Can be filled only for background music. Specifies whether to allow looping. Default value: false. |
 * | DuckUnderSpeech | Boolean | No | Can be filled only for background music. Specifies whether to automatically lower the music volume during voiceovers. Default value: true. |
 * When autonomous packaging is enabled at the same time, the allowed effects must include the corresponding Music or SoundEffect. Use Required to control whether it is mandatory, and do not repeat the requirement in RequiredEffects.
 * #### EditingKnowledge: Editing method retrieval
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Enabled | Boolean | No | Specifies whether to enable this feature. Default value: false. |
 * | Query | String | No | The search query. Up to 2,000 characters. |
 * | MethodIds | String[] | No | Limits the editing methods. Up to 20 unique method IDs. |
 * | Limit | Integer | No | The number of returned items. Valid values: 1 to 10. Default value: 5. |
 * ### Shared options for media supplementation and editing
 * The following fields are filled into Config.Supplement or Config.Assemble respectively, and only take effect in the respective stage.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | ValidationMode | String | No | Deferred defers some checks (default). Strict performs strict validation. |
 * | ReviewMode | String | No | Draft performs draft-level evaluation (default). Full performs full evaluation. It does not exempt media authorization and necessary format validation. |
 * | EditorialPreset | String | No | Promo for the promotional preset. The storyboard also supports specifying it separately under Config.Shots. |
 * ### Reference editing
 * When you need to borrow the style of another video, specify the reference video in Input.ReferenceMedia. Do not use the reference video as production media, background, background music, or generation reference image. Keep creative packaging enabled, and do not enable AllowRewriteNarration.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | ReferenceMedia.MediaId | String | Required when a reference video is provided | The ID of an independent reference video. It must be 1 to 128 characters in length and contain only letters, numbers, underscores, or hyphens. URLs are not supported. |
 * | ReferenceMedia.StartTime | Number | No | The sampling start time in seconds. Must be non-negative. Default value: 0. |
 * | ReferenceMedia.EndTime | Number | No | The sampling end time in seconds. Must be greater than StartTime. |
 * | ReferenceMedia.Crop | Number[] | No | Fill in the relative frame ratios as [x,y,width,height]. Each value ranges from 0 to 1. Width and height must be greater than 0, and the area must not exceed the boundaries. |
 * Config.ReferenceEditing is only available when a reference video is provided. When this object is omitted, the system adaptively references all dimensions.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Mode | String | No | Only Adaptive is supported for adaptive referencing. |
 * | PreserveNarration | Boolean | No | Preserves the original voiceover script. Only true is supported. |
 * | Dimensions | Object | No | Controls each dimension with a Boolean value. When the entire object is omitted, all dimensions are enabled. After filling it in, only dimensions explicitly set to true are enabled. At least 1 item must be selected. |
 * | Priority | String[] | No | The dimensions to prioritize. You can only fill in enabled names, and no duplicates are allowed. |
 * Optional dimensions include Typography, VisualEffects, Transitions, Layout, ColorStyle, ShotRhythm, and CameraMotion.
 * For example, to borrow only the pacing and transitions, add {"ReferenceMedia":{"MediaId":"reference_video_ID"}} to Input, and add the following fields to Config.
 * ```json
 * {
 *   "ReferenceEditing": {
 *     "Dimensions": {
 *       "ShotRhythm": true,
 *       "Transitions": true
 *     },
 *     "Priority": [
 *       "ShotRhythm"
 *     ]
 *   }
 * }
 * ```
 *
 * @param request SubmitMontageJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitMontageJobResponse
 */
SubmitMontageJobResponse Client::submitMontageJobWithOptions(const SubmitMontageJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfig()) {
    query["Config"] = request.getConfig();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitMontageJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitMontageJobResponse>();
}

/**
 * @summary Submits an intelligent video montage job.
 *
 * @description Submit a single request to generate storyboards, supplement media, and complete editing. The job runs asynchronously and generates a vertical video with voiceover and no automatic subtitles by default.
 * **The IDs in the examples are masked.** When making a call, replace values containing **** with actual IDs that you have permission to use. When using the default voice, omit VoiceId.
 * **Quick configuration guide**
 * - To provide only media and requirements, fill in Input.Media and Input.Prompt, and set Config to {}.
 * - To fix the voiceover script and duration, fill in Input.CreativeScript and Config.DurationTarget. For deduplication across multiple plans, refer to Config.Shots.
 * - To select a voice or adjust the synthesis speed, refer to Config.Voiceover and Config.Supplement.Voiceover respectively.
 * - To retrieve only the timeline, adjust the pacing, or add background music, refer to Config.Assemble. To borrow the style of a reference video, refer to the reference editing section at the end.
 * ### First invocation
 * 1. Prepare 1 to 50 videos or images that you have permission to use. Replace the media IDs and URLs in the examples with your own values.
 * 2. Paste the corresponding JSON into the **Input** and **Config** input boxes in the OpenAPI Explorer. You can leave ProjectId empty for the first creation. When using an SDK, convert each object into a sequence once and pass them to the string parameters with the same names.
 * 3. After a successful commit, save the returned JobId and ProjectId. Use the JobId to invoke [GetMontageJob](https://api.aliyun.com/api/Yike/2026-07-07/GetMontageJob). Query the status every 5 to 10 seconds. Queued and Running indicate that the job is still being processed. When the status is Succeeded, parse the JSON array string in MontageJob.ResultUrls to obtain the final video. When the status is Failed, stop polling. For troubleshooting, keep the RequestId, JobId, and MontageJob.Stage.
 * **Simplest request**
 * Fill in the media and editing requirements in Input.
 * ```json
 * {
 *   "Media": [
 *     {
 *       "MediaId": "4a5f****e297"
 *     }
 *   ],
 *   "Prompt": "Edit a hoodie showcase video, highlight fabric details, and add a Chinese voiceover."
 * }
 * ```
 * Config is required. To use the default configurations, set it to {}.
 * ### Example 1: Generate a 10-second vertical video with voiceover based on the original script
 * **Input**: The following example uses a mix of media IDs and video URLs. Place the original voiceover script in CreativeScript and the shot requirements in Prompt.
 * ```json
 * {
 *   "Media": [
 *     {
 *       "MediaId": "4a5f****e297",
 *       "Type": "video",
 *       "Description": "Full-body shot of the hoodie"
 *     },
 *     {
 *       "MediaUrl": "https://example-bucket.oss-cn-shanghai.aliyuncs.com/sleeve.mp4",
 *       "Type": "video",
 *       "Description": "Close-up of cuffs and fabric"
 *     }
 *   ],
 *   "Prompt": "Edit according to the original voiceover script. First show the full-body effect, then cut to close-ups of the fabric and cuffs. Use only the provided footage.",
 *   "CreativeScript": "This hoodie has a loose fit, allowing you to raise your arms freely. The fabric is soft and skin-friendly, and the cuffs are gently gathered, making it simple and comfortable for daily wear."
 * }
 * ```
 * **Config**: Outputs a 1080 × 1920 video at 30 frames per second. Disabling automatic subtitles preserves the existing text in the original media.
 * ```json
 * {
 *   "DurationTarget": 10,
 *   "AspectRatio": "9:16",
 *   "Voiceover": {
 *     "VoiceId": "long****yue"
 *   },
 *   "SubtitleEnabled": false,
 *   "OutputMediaConfig": {
 *     "Width": 1080,
 *     "Height": 1920,
 *     "Fps": 30
 *   }
 * }
 * ```
 * ### Example 2: Preserve the original audio and retrieve only the editing timeline
 * Provide videos with audio in Input.Media, set Input.Prompt to "Preserve the original on-site audio and edit the complete operation process", and omit CreativeScript. Fill the following object into Config. After the job succeeds, parse MontageJob.Timelines. You do not need to wait for the final video URL.
 * ```json
 * {
 *   "Voiceover": {
 *     "Enabled": false
 *   },
 *   "PreserveOriginalAudio": true,
 *   "Assemble": {
 *     "RenderEnabled": false
 *   }
 * }
 * ```
 * ### Request parameter quick reference
 * The following tables list subfields by object. A dot indicates a nested level. For example, Voiceover.Enabled is written as {"Voiceover":{"Enabled":false}}. Field names and enum values are case-sensitive. Omit optional fields that are not used, and do not pass null. Write Boolean values as true or false, and do not enclose numbers in quotes.
 * | Field | Type | Required | Purpose and method |
 * | --- | --- | --- | --- |
 * | Input | String | Yes | The JSON string for media and creation requirements. It must include Media and Prompt. |
 * | Config | String | Yes | The JSON string for editing configuration. Set it to {} for the default configurations. Do not leave it empty. |
 * | ProjectId | String | No | The ID of an existing editing project. It must be 1 to 64 characters in length. If omitted, automatic creation is performed. Use JobId to query the node. |
 * ### Input: Media and creation requirements
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Media | Object[] | Yes | 1 to 50 videos or images. You can use a mix of both. Do not pass the same media repeatedly. |
 * | Media[].MediaId | String | Mutually exclusive with MediaUrl | The registered media ID that you have permission to use. It must be 1 to 128 characters in length. |
 * | Media[].MediaUrl | String | Mutually exclusive with MediaId | A readable HTTP or HTTPS direct link to the media. It can be up to 4,096 characters in length. MediaURL is also supported, but the two spellings cannot be used at the same time. HTTPS is recommended. The service imports the media before editing. |
 * | Media[].Type | String | Required when MediaUrl is passed | Set to video for videos and image for images. It can be omitted when MediaId is used. |
 * | Media[].Description | String | No | Describes the footage. It can be up to 2,000 characters in length. For example, "Model raises arm, close-up of cuffs". |
 * | Prompt | String | Yes | 1 to 20,000 characters. Specifies the purpose, shot sequence, and pacing. The storyboard, media supplementation, and editing stages all receive this requirement. |
 * | CreativeScript | String | No | Specifies the original voiceover script. It must be 1 to 20,000 characters in length. If omitted, the voiceover can be planned based on the Prompt. When a script is provided, Prompt is still required, and ScriptCount can only be 1. |
 * | StructureDescription | String | No | 1 to 20,000 characters. For example, "First demonstrate the pain point, then show the operation, and finally summarize the effect". |
 * | Products | Object[] | No | Product information. Up to 1 item. For example, [{"Title":"Hooded sweatshirt","SellingPoints":["Soft","Loose fit"]}]. |
 * | Products[].Title | String | Required when product is provided | The product name. It must be 1 to 100 characters in length. |
 * | Products[].SellingPoints | String[] | No | A list of selling points. Up to 20 items, each 1 to 200 characters in length. |
 * | ReferenceMedia | Object | No | The reference video and sampling range. For details, see the "Reference editing" section below. |
 * **When using media URLs**, make sure that the URL import capability is enabled in the current region. Use direct links that include the domain name and file path, without ports, fragment identifiers, or encoded path separators. Private media must have read permissions, and temporary URLs must remain valid during the import period. Use registered MediaIds whenever possible.
 * ### Config: Duration, audio, and output specifications
 * Default values are used when the fields in the following table are not specified. Advanced configurations for storyboards, media supplementation, and editing are placed in the Shots, Supplement, and Assemble objects respectively.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | DurationTarget | Number | No | The target duration in seconds. Valid values: 1.5 to 600. Decimals are supported. When set, the system plans for a fixed duration by default. If omitted, the duration is planned based on the Prompt and media. |
 * | AspectRatio | String | No | The aspect ratio of the final video. Valid values: 9:16 for vertical (default), 16:9 for horizontal, and 1:1 for square. |
 * | Voiceover.Enabled | Boolean | No | Specifies whether to arrange a voiceover. Default value: true. Set to false if no voiceover is needed, and omit VoiceId at the same time. |
 * | Voiceover.VoiceId | String | No | The ID of an available voice. It must be 1 to 160 characters in length. During automatic voiceover, if no voice, model, or intelligent voice selection is specified, the system uses the default voice. |
 * | SubtitleEnabled | Boolean | No | Specifies whether to add voiceover subtitles. Default value: false. Set to true if subtitles are needed. |
 * | PreserveOriginalAudio | Boolean | No | Specifies whether to preserve the original audio of the media. Default value: false. When using only the original audio, disable Voiceover.Enabled at the same time. |
 * | OutputMediaConfig.Width | Integer | Required when Height is specified | The output width in pixels. It must be an even number from 2 to 4,096. |
 * | OutputMediaConfig.Height | Integer | Required when Width is specified | The output height in pixels. It must be an even number from 2 to 4,096. The aspect ratio must match AspectRatio. |
 * | OutputMediaConfig.Fps | Integer | No | The frames per second. Valid values: 1 to 60. Default value: 30. |
 * When width and height are not specified, the resolution is 720 × 1280 for vertical, 1280 × 720 for horizontal, and 720 × 720 for square.
 * ### Config.AutoRepair: Automatic repair
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Enabled | Boolean | No | Specifies whether to attempt to repair recoverable issues. Default value: true. |
 * | MaxRounds | Integer | No | The maximum number of repair rounds. Valid values: 0 to 5. Default value: 2. |
 * | AllowReplaceVisual | Boolean | No | Specifies whether to allow reselecting footage. Default value: true. |
 * | AllowRewriteNarration | Boolean | No | Specifies whether to allow rewriting the voiceover. Default value: false. Keep it disabled when the original script must be preserved. |
 * | AllowRegenerateVoiceover | Boolean | No | Specifies whether to allow regenerating the voiceover. Default value: false. When explicitly specifying a synthesis model and enabling regeneration, you must specify a matching VoiceId. |
 * **When specifying both duration and original script**, keep the default repair strategy and provide more available shots than the target duration requires. The job may still fail if the voiceover is too long, the footage is insufficient, or the speed adjustment exceeds the allowed range.
 * ### Config.Shots: Storyboard planning
 * You can omit the entire Shots object when you only need to specify the duration, aspect ratio, and voice. The availability of the following advanced configurations depends on the current region and enabled capabilities.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | ScriptCount | Integer | No | The number of storyboard plans to generate. Valid values: 1 to 10. Default value: 1. It can only be 1 when CreativeScript is provided. |
 * | OutputLanguage | String | No | The output language. Valid values: zh for Chinese (default) and en for English. |
 * | Industry | String | No | The industry name. Default value: "General". For example, "Apparel". |
 * | CustomPrompt | String | No | Supplementary requirements used only for the storyboard. It must be 1 to 20,000 characters in length. Place full-process requirements in Input.Prompt. |
 * | Structure | String[] | No | Lists content segments in order. At least 1 item is required, and no duplicates are allowed. For example, ["Show finished product","Operation process","Effect comparison"]. |
 * | DurationPolicy.Mode | String | No | fixed sets a fixed target. Do not fill in Min or Max. flexible allows adjustment within a range. Fill in DurationTarget at the same time. |
 * | DurationPolicy.Min | Number | Required when flexible is used | The minimum duration in seconds. When setting a range, ensure 1.5 ≤ Min ≤ DurationTarget ≤ Max ≤ 600. |
 * | DurationPolicy.Max | Number | Required when flexible is used | The maximum duration in seconds. For example, if the target is 30 seconds, allow 28 to 32 seconds. |
 * | Voiceover.Speed | String | No | The estimated voiceover speed for the storyboard. Valid values: Slow, Normal (default), and Fast. |
 * | Voiceover.SpeechRate | Number | No | The estimated speech rate multiplier. Valid values: 0.5 to 2. It takes precedence over Speed. To adjust the actual synthesis speed, use Supplement.Voiceover.Speed. |
 * | PlanningStrategy | String | No | Valid values: auto (default), material_first, creative_first, and hybrid. |
 * | CreativeFreedom | String | No | The degree of creative freedom. Valid values: conservative, balanced (default), and exploratory. |
 * | MaterialPolicy.AllowSupplement | Boolean | No | Specifies whether to allow the storyboard to request additional footage. Default value: false. Voiceovers can still be generated when this is disabled. |
 * | MaterialPolicy.AllowedSources | String[] | No | Must include provided for your own media. You can add search for retrieval and generate for generation. By default, only your own media is used. When supplementation is enabled, retrieval is allowed by default. You must also configure the corresponding Supplement strategy. |
 * | Background.MediaId | String | Required when Background is set | The media ID of the full-video background image. It cannot be used together with Assemble.BackgroundTemplate. |
 * | Background.Scope | String | No | The scope of the background application. Only FullTimeline is supported. |
 * | Background.FitMode | String | No | Valid values: Contain to display fully (default) and Cover to fill and crop. |
 * | EditorialPreset | String | No | Set to Promo to use the promotional preset. If omitted, no preset is specified. EditorialPreset is set separately for each stage. |
 * **Deduplication rules for batch generation** are placed in Config.Shots.DiversityPolicy. It measures the overlap within the same job based on the time intervals of the source media.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Enabled | Boolean | No | Specifies whether to enable deduplication. Default value: false. |
 * | Scope | String | No | The effective scope. Only job is supported. |
 * | MaxPairwiseOverlapRatio | Number | No | The maximum allowed overlap ratio between any two plans. Valid values: 0 to 1. Default value: 0.2. |
 * | MaxSourceIntervalUses | Integer | No | The maximum number of times the same source interval can be used. Valid values: 1 to 10. Default value: 2. |
 * | ExemptRequiredSegments | Boolean | No | Specifies whether to exempt required segments. Default value: true. |
 * | OnInsufficient | String | No | When media is insufficient, partial_failure allows some plans to fail (default), and best_effort tries to minimize overlap. |
 * **Candidate shot evaluation** is placed in Config.Shots.EditorialPolicy. All quantities and durations are integers.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Enabled | Boolean | No | Specifies whether to evaluate the editing suitability of candidate clips. Default value: true. |
 * | MaxCandidates | Integer | No | The maximum number of candidates to evaluate. Valid values: 1 to 32. Default value: 12. |
 * | InitialCandidates | Integer | No | The number of candidates to evaluate in the first round. Valid values: 1 to 16. Default value: 6. It cannot exceed MaxCandidates. |
 * | MaxReviewSeconds | Integer | No | The maximum total duration of media to evaluate. Valid values: 1 to 600 seconds. Default value: 180. |
 * | MaxClipSeconds | Integer | No | The maximum evaluation duration for a single candidate. Valid values: 1 to 60 seconds. Default value: 30. |
 * | SamplingFps | Integer | No | The number of frames extracted per second during evaluation. Valid values: 2 to 10. Default value: 4. |
 * ### Config.Supplement: Media supplementation and synthesized voiceover
 * By default, the system retrieves footage from the input media, reuses existing image overlays and music, and does not automatically generate new videos or images. To use a specified voice for the voiceover, simply fill in Config.Voiceover.VoiceId.
 * #### Voiceover: Actual voiceover
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Mode | String | No | Auto synthesizes on demand (default). ReuseOnly only reuses existing voiceovers. When reusing, pass only Mode and omit Config.Voiceover.VoiceId. You can omit the entire Supplement.Voiceover when voiceover is disabled. |
 * | Preset | String | No | Adaptive automatically selects a voiceover scheme. It is only used for Auto. You cannot specify VoiceId, Model, Speed, Volume, or SampleRate at the same time. |
 * | Model | String | Required when manually adjusting synthesis parameters | Select Wonder-TTS-2.0 or Wonder-TTS-3.0. It is only used for Auto. If a voice is specified, it must match the model. |
 * | Speed | Number | No | The synthesis speed multiplier. Valid values: 0.5 to 2. Default value: 1 when a model is specified. A value greater than 1 speeds up the voiceover. |
 * | Volume | Number | No | The synthesis volume multiplier. Valid values: 0.5 to 2. Default value: 1 when a model is specified. |
 * | SampleRate | Integer | No | The sampling rate in Hz. Valid values: 8000, 16000, 22050, 24000, 32000, 44100, or 48000. Default value: 24000 when a model is specified. |
 * For example, the following Config estimates the voiceover duration at a 1.1× speech rate and synthesizes the voiceover. The first parameter is used for shot selection, and the second parameter affects the synthesized audio. The final video will also be adapted to the duration according to DurationFit.
 * ```json
 * {
 *   "Shots": {
 *     "Voiceover": {
 *       "SpeechRate": 1.1
 *     }
 *   },
 *   "Supplement": {
 *     "Voiceover": {
 *       "Mode": "Auto",
 *       "Model": "Wonder-TTS-3.0",
 *       "Speed": 1.1
 *     }
 *   }
 * }
 * ```
 * #### Visual, ImageOverlay, and Music: Media supplementation strategies
 * Visual controls the main footage. The default is SearchOnly, with 3 candidates. ImageOverlay controls image overlays, and Music controls the background music in the storyboard. The default for both is ReuseOnly, with 1 candidate. The fields in the following table are written into the corresponding objects, such as Config.Supplement.Visual.Strategy.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Strategy | String | No | ReuseOnly reuses only, SearchOnly searches only, SearchThenGenerate searches first and then generates, and GenerateOnly generates only. Music only supports the first two. |
 * | CandidateCount | Integer | No | The number of candidates. Valid values: 1 to 10. |
 * | Search.Sources | String[] | No | Can be filled for search-only strategies. InputMedia uses input media (default), and SearchLibrary uses the media library. Both can be specified at the same time, but no duplicates are allowed. |
 * | Search.SearchLibraryIds | String[] | Required when SearchLibrary is selected | 1 to 20 media library IDs that you have permission to search. No duplicates are allowed. Omit if no media library is selected. |
 * | Generation.AllowedMediaTypes | String[] | Required for generation strategies | Specifies the types that can be generated. For Visual, you can fill in ["video","image"] or one of them. For ImageOverlay, you can only fill in ["image"]. |
 * | Generation.ReferenceMediaIds | String[] | No | Can be filled for generation-only strategies. Up to 20 unique generation reference media IDs. Do not use the IDs from Input.ReferenceMedia. |
 * #### GenerationBudget: Generation quota
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | MaxVideoSeconds | Number | No | The total number of seconds of video that can be generated. Must be non-negative. Default value: 0. |
 * | MaxImages | Integer | No | The total number of images that can be generated. Must be non-negative. Default value: 0. |
 * | MaxAttemptsPerSlot | Integer | No | The maximum number of attempts per media slot. Valid values: 1 to 3. Default value: 2. |
 * When using a generation strategy, set a positive quota for at least one allowed media type. When no generation strategy is used, the video and image quotas must be 0 or omitted. Generation quotas do not apply to repair rounds.
 * For example, the following Config allows searching the input media when your own media is insufficient, and generates up to two images if footage is still lacking. If only original footage is allowed, omit this configuration.
 * ```json
 * {
 *   "Shots": {
 *     "MaterialPolicy": {
 *       "AllowSupplement": true,
 *       "AllowedSources": [
 *         "provided",
 *         "search",
 *         "generate"
 *       ]
 *     }
 *   },
 *   "Supplement": {
 *     "Visual": {
 *       "Strategy": "SearchThenGenerate",
 *       "Search": {
 *         "Sources": [
 *           "InputMedia"
 *         ]
 *       },
 *       "Generation": {
 *         "AllowedMediaTypes": [
 *           "image"
 *         ]
 *       }
 *     },
 *     "GenerationBudget": {
 *       "MaxImages": 2
 *     }
 *   }
 * }
 * ```
 * ### Config.Assemble: Editing and output
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | SelectionMode | String | No | QualityFirst prioritizes candidates with better quality (default). PreferDiversity prioritizes diversity. |
 * | DurationFit | String | No | GlobalSpeed assembles first and then adjusts the overall time (default). Speed allows clip speed changes to fit the duration. Constraints edits according to existing duration constraints. When using a fixed duration and preserving the original script, use the default value first. |
 * | RenderEnabled | Boolean | No | Default value: true, which renders the final video. Set to false to generate only the timeline. This field is placed in Assemble, while the subtitle switch is placed under Config. |
 * | QualityFailurePolicy | String | No | When quality does not meet the standards, DeliverPreview returns a preview if deliverable (default), and Fail marks the job as failed. Errors such as the inability to assemble a timeline may still cause failure. |
 * | PacingPolicy.Style | String | No | The editing pacing. Natural (default) or Fast, which allows denser shot transitions. |
 * | KenBurnsEnabled | Boolean | No | Specifies whether to apply slow zoom or pan effects to static images. |
 * | BackgroundTemplate | String | No | wanjingyike-v1 is a built-in background. It only supports horizontal and vertical formats. It cannot be used together with the full-video background in the storyboard. |
 * | SourceFraming | Object[] | No | Specifies the framing range for original video intervals. Up to 100 items. Each item must fill in all fields listed below. |
 * | CreativeEditing | Object | No | Configures visual packaging such as titles and transitions, as well as sound effects. |
 * | BackgroundMusic | Object | No | Specifies or generates background music for the entire video. Do not set this repeatedly if the storyboard has already arranged background music. |
 * | SoundEffects | Object | No | Generates foley sounds for on-screen actions. |
 * | EditingKnowledge | Object | No | Retrieves editing methods based on specified conditions. |
 * **Framing example**: In SourceFraming, each item uses MediaId to specify the original video. Start and End are the start and end seconds of the source video, satisfying 0 ≤ Start < End. Intervals for the same media cannot overlap. X and Y are the coordinates of the upper-left corner, ranging from 0 to 1. Width and Height are the width and height ratios, ranging from 0.01 to 1. The rectangle must not exceed the frame. The following object crops the middle 80% width from the 2nd to the 6th second.
 * ```json
 * {"MediaId":"4a5f****e297","Start":2,"End":6,"X":0.1,"Y":0,"Width":0.8,"Height":1}
 * ```
 * #### CreativeEditing: Creative packaging
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Enabled | Boolean | No | Set to true to enable autonomous packaging. If this object is passed but Enabled is omitted in non-reference editing, the default is false. Reference editing enables this by default. |
 * | Brief | String | No | Packaging requirements. Up to 2,000 characters. For example, "Display a concise title only at the beginning". |
 * | AllowedEffects | String[] | No | Allowed effect categories. No duplicates. Select from the list below when only some effects are needed. |
 * | RequiredEffects | String[] | No | Required categories. Default is empty. Packaging must be enabled, and the selected items must be within the allowed range. |
 * | AllowVisualTransitions | Boolean | No | Specifies whether to allow visual transitions. Default is false for normal packaging. It must be enabled when Transition or GraphicTransition is required. |
 * | RequireApplied | Boolean | No | Specifies whether to require the actual application of effects. Default value: false. When enabled, packaging must be enabled and at least one category of effects must be allowed. |
 * | PreferredEffectIds | String[] | No | Preferred effect IDs. Up to 20 unique valid catalog IDs. |
 * Supported effect categories include Title, Motion, Music, SoundEffect, Transition, Sticker, TextMotion, Inset, GraphicTransition, Accent, Layout, LayerComposition, VFX, Filter, and Bubble.
 * #### BackgroundMusic and SoundEffects: Background music and foley
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Mode | String | Required when this object is specified | Background music supports Reuse or Generate. Foley only supports Generate. |
 * | MediaId | String | Required when reusing music | The media ID of the music you have permission to use. When reusing, omit Model, Brief, and MaxGenerationJobs. |
 * | Model | String | No | Used only for generation. Supports Wonder-Audio-1.5. If omitted, this model is used. |
 * | MaxGenerationJobs | Integer | Required for generation | The maximum number of jobs for each audio type. The minimum is Shots.ScriptCount, and the maximum is 10. RenderEnabled must be enabled during generation, and MediaId cannot be passed. |
 * | Required | Boolean | No | Specifies whether this type of audio must be delivered. Default value: true for background music and false for foley. |
 * | Brief | String | No | Can be filled only when generating background music. Up to 1,000 characters. Describes the style of the background music. |
 * | AllowLoop | Boolean | No | Can be filled only for background music. Specifies whether to allow looping. Default value: false. |
 * | DuckUnderSpeech | Boolean | No | Can be filled only for background music. Specifies whether to automatically lower the music volume during voiceovers. Default value: true. |
 * When autonomous packaging is enabled at the same time, the allowed effects must include the corresponding Music or SoundEffect. Use Required to control whether it is mandatory, and do not repeat the requirement in RequiredEffects.
 * #### EditingKnowledge: Editing method retrieval
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Enabled | Boolean | No | Specifies whether to enable this feature. Default value: false. |
 * | Query | String | No | The search query. Up to 2,000 characters. |
 * | MethodIds | String[] | No | Limits the editing methods. Up to 20 unique method IDs. |
 * | Limit | Integer | No | The number of returned items. Valid values: 1 to 10. Default value: 5. |
 * ### Shared options for media supplementation and editing
 * The following fields are filled into Config.Supplement or Config.Assemble respectively, and only take effect in the respective stage.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | ValidationMode | String | No | Deferred defers some checks (default). Strict performs strict validation. |
 * | ReviewMode | String | No | Draft performs draft-level evaluation (default). Full performs full evaluation. It does not exempt media authorization and necessary format validation. |
 * | EditorialPreset | String | No | Promo for the promotional preset. The storyboard also supports specifying it separately under Config.Shots. |
 * ### Reference editing
 * When you need to borrow the style of another video, specify the reference video in Input.ReferenceMedia. Do not use the reference video as production media, background, background music, or generation reference image. Keep creative packaging enabled, and do not enable AllowRewriteNarration.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | ReferenceMedia.MediaId | String | Required when a reference video is provided | The ID of an independent reference video. It must be 1 to 128 characters in length and contain only letters, numbers, underscores, or hyphens. URLs are not supported. |
 * | ReferenceMedia.StartTime | Number | No | The sampling start time in seconds. Must be non-negative. Default value: 0. |
 * | ReferenceMedia.EndTime | Number | No | The sampling end time in seconds. Must be greater than StartTime. |
 * | ReferenceMedia.Crop | Number[] | No | Fill in the relative frame ratios as [x,y,width,height]. Each value ranges from 0 to 1. Width and height must be greater than 0, and the area must not exceed the boundaries. |
 * Config.ReferenceEditing is only available when a reference video is provided. When this object is omitted, the system adaptively references all dimensions.
 * | Field | Type | Required | Purpose and usage |
 * | --- | --- | --- | --- |
 * | Mode | String | No | Only Adaptive is supported for adaptive referencing. |
 * | PreserveNarration | Boolean | No | Preserves the original voiceover script. Only true is supported. |
 * | Dimensions | Object | No | Controls each dimension with a Boolean value. When the entire object is omitted, all dimensions are enabled. After filling it in, only dimensions explicitly set to true are enabled. At least 1 item must be selected. |
 * | Priority | String[] | No | The dimensions to prioritize. You can only fill in enabled names, and no duplicates are allowed. |
 * Optional dimensions include Typography, VisualEffects, Transitions, Layout, ColorStyle, ShotRhythm, and CameraMotion.
 * For example, to borrow only the pacing and transitions, add {"ReferenceMedia":{"MediaId":"reference_video_ID"}} to Input, and add the following fields to Config.
 * ```json
 * {
 *   "ReferenceEditing": {
 *     "Dimensions": {
 *       "ShotRhythm": true,
 *       "Transitions": true
 *     },
 *     "Priority": [
 *       "ShotRhythm"
 *     ]
 *   }
 * }
 * ```
 *
 * @param request SubmitMontageJobRequest
 * @return SubmitMontageJobResponse
 */
SubmitMontageJobResponse Client::submitMontageJob(const SubmitMontageJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitMontageJobWithOptions(request, runtime);
}

/**
 * @summary Submits a final video composition task.
 *
 * @param request SubmitStoryboardComposeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitStoryboardComposeResponse
 */
SubmitStoryboardComposeResponse Client::submitStoryboardComposeWithOptions(const SubmitStoryboardComposeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasComposeParams()) {
    query["ComposeParams"] = request.getComposeParams();
  }

  if (!!request.hasStoryboardId()) {
    query["StoryboardId"] = request.getStoryboardId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitStoryboardCompose"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitStoryboardComposeResponse>();
}

/**
 * @summary Submits a final video composition task.
 *
 * @param request SubmitStoryboardComposeRequest
 * @return SubmitStoryboardComposeResponse
 */
SubmitStoryboardComposeResponse Client::submitStoryboardCompose(const SubmitStoryboardComposeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitStoryboardComposeWithOptions(request, runtime);
}

/**
 * @summary Submits materials for batch generation.
 *
 * @param request SubmitStoryboardMaterialGenerateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitStoryboardMaterialGenerateResponse
 */
SubmitStoryboardMaterialGenerateResponse Client::submitStoryboardMaterialGenerateWithOptions(const SubmitStoryboardMaterialGenerateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGenerateType()) {
    query["GenerateType"] = request.getGenerateType();
  }

  if (!!request.hasMaterialIds()) {
    query["MaterialIds"] = request.getMaterialIds();
  }

  if (!!request.hasStoryboardId()) {
    query["StoryboardId"] = request.getStoryboardId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitStoryboardMaterialGenerate"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitStoryboardMaterialGenerateResponse>();
}

/**
 * @summary Submits materials for batch generation.
 *
 * @param request SubmitStoryboardMaterialGenerateRequest
 * @return SubmitStoryboardMaterialGenerateResponse
 */
SubmitStoryboardMaterialGenerateResponse Client::submitStoryboardMaterialGenerate(const SubmitStoryboardMaterialGenerateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitStoryboardMaterialGenerateWithOptions(request, runtime);
}

/**
 * @summary Submits a storyboard shot script generation task.
 *
 * @param request SubmitStoryboardScriptGenerateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitStoryboardScriptGenerateResponse
 */
SubmitStoryboardScriptGenerateResponse Client::submitStoryboardScriptGenerateWithOptions(const SubmitStoryboardScriptGenerateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAvatarPortrait()) {
    query["AvatarPortrait"] = request.getAvatarPortrait();
  }

  if (!!request.hasDurationTargetSeconds()) {
    query["DurationTargetSeconds"] = request.getDurationTargetSeconds();
  }

  if (!!request.hasEnableAvatar()) {
    query["EnableAvatar"] = request.getEnableAvatar();
  }

  if (!!request.hasOverwriteShots()) {
    query["OverwriteShots"] = request.getOverwriteShots();
  }

  if (!!request.hasScriptParams()) {
    query["ScriptParams"] = request.getScriptParams();
  }

  if (!!request.hasScriptType()) {
    query["ScriptType"] = request.getScriptType();
  }

  if (!!request.hasStoryboardId()) {
    query["StoryboardId"] = request.getStoryboardId();
  }

  if (!!request.hasTextContent()) {
    query["TextContent"] = request.getTextContent();
  }

  if (!!request.hasTextType()) {
    query["TextType"] = request.getTextType();
  }

  if (!!request.hasUserMaterials()) {
    query["UserMaterials"] = request.getUserMaterials();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitStoryboardScriptGenerate"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitStoryboardScriptGenerateResponse>();
}

/**
 * @summary Submits a storyboard shot script generation task.
 *
 * @param request SubmitStoryboardScriptGenerateRequest
 * @return SubmitStoryboardScriptGenerateResponse
 */
SubmitStoryboardScriptGenerateResponse Client::submitStoryboardScriptGenerate(const SubmitStoryboardScriptGenerateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitStoryboardScriptGenerateWithOptions(request, runtime);
}

/**
 * @summary Submits batch shot generation.
 *
 * @param request SubmitStoryboardShotGenerateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitStoryboardShotGenerateResponse
 */
SubmitStoryboardShotGenerateResponse Client::submitStoryboardShotGenerateWithOptions(const SubmitStoryboardShotGenerateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMode()) {
    query["Mode"] = request.getMode();
  }

  if (!!request.hasParams()) {
    query["Params"] = request.getParams();
  }

  if (!!request.hasShotIds()) {
    query["ShotIds"] = request.getShotIds();
  }

  if (!!request.hasStoryboardId()) {
    query["StoryboardId"] = request.getStoryboardId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitStoryboardShotGenerate"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitStoryboardShotGenerateResponse>();
}

/**
 * @summary Submits batch shot generation.
 *
 * @param request SubmitStoryboardShotGenerateRequest
 * @return SubmitStoryboardShotGenerateResponse
 */
SubmitStoryboardShotGenerateResponse Client::submitStoryboardShotGenerate(const SubmitStoryboardShotGenerateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitStoryboardShotGenerateWithOptions(request, runtime);
}

/**
 * @summary Submits a video character replacement job.
 *
 * @description Performs an asynchronous commit for a video character replacement node. First, call PrecheckVideoCharacterReplaceJob with the same AppId and AppParams to check the input materials.
 * A returned JobId only indicates that the node has been submitted, not that it has been completed. Use GetVideoCharacterReplaceJob or BatchGetVideoCharacterReplaceJobs to query the status and output results. ProjectId is used to specify a project, and FolderId is used to specify a file folder.
 *
 * @param request SubmitVideoCharacterReplaceJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitVideoCharacterReplaceJobResponse
 */
SubmitVideoCharacterReplaceJobResponse Client::submitVideoCharacterReplaceJobWithOptions(const SubmitVideoCharacterReplaceJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAppId()) {
    body["AppId"] = request.getAppId();
  }

  if (!!request.hasAppParams()) {
    body["AppParams"] = request.getAppParams();
  }

  if (!!request.hasFolderId()) {
    body["FolderId"] = request.getFolderId();
  }

  if (!!request.hasProjectId()) {
    body["ProjectId"] = request.getProjectId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SubmitVideoCharacterReplaceJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitVideoCharacterReplaceJobResponse>();
}

/**
 * @summary Submits a video character replacement job.
 *
 * @description Performs an asynchronous commit for a video character replacement node. First, call PrecheckVideoCharacterReplaceJob with the same AppId and AppParams to check the input materials.
 * A returned JobId only indicates that the node has been submitted, not that it has been completed. Use GetVideoCharacterReplaceJob or BatchGetVideoCharacterReplaceJobs to query the status and output results. ProjectId is used to specify a project, and FolderId is used to specify a file folder.
 *
 * @param request SubmitVideoCharacterReplaceJobRequest
 * @return SubmitVideoCharacterReplaceJobResponse
 */
SubmitVideoCharacterReplaceJobResponse Client::submitVideoCharacterReplaceJob(const SubmitVideoCharacterReplaceJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitVideoCharacterReplaceJobWithOptions(request, runtime);
}

/**
 * @summary Submits a video creative generation job.
 *
 * @param request SubmitVideoCreativeGenerationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitVideoCreativeGenerationJobResponse
 */
SubmitVideoCreativeGenerationJobResponse Client::submitVideoCreativeGenerationJobWithOptions(const SubmitVideoCreativeGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAspectRatio()) {
    query["AspectRatio"] = request.getAspectRatio();
  }

  if (!!request.hasAvatarData()) {
    query["AvatarData"] = request.getAvatarData();
  }

  if (!!request.hasJobParams()) {
    query["JobParams"] = request.getJobParams();
  }

  if (!!request.hasOutputLanguages()) {
    query["OutputLanguages"] = request.getOutputLanguages();
  }

  if (!!request.hasResolution()) {
    query["Resolution"] = request.getResolution();
  }

  if (!!request.hasSceneType()) {
    query["SceneType"] = request.getSceneType();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  if (!!request.hasUserMaterials()) {
    query["UserMaterials"] = request.getUserMaterials();
  }

  if (!!request.hasWithSubtitles()) {
    query["WithSubtitles"] = request.getWithSubtitles();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitVideoCreativeGenerationJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitVideoCreativeGenerationJobResponse>();
}

/**
 * @summary Submits a video creative generation job.
 *
 * @param request SubmitVideoCreativeGenerationJobRequest
 * @return SubmitVideoCreativeGenerationJobResponse
 */
SubmitVideoCreativeGenerationJobResponse Client::submitVideoCreativeGenerationJob(const SubmitVideoCreativeGenerationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitVideoCreativeGenerationJobWithOptions(request, runtime);
}

/**
 * @summary Submits an asynchronous video text erasure task that supports full-area erasure, time ranges, and specified regions.
 *
 * @description Submits an asynchronous video text erasure task. The input can be an accessible video URL or a Yike video media asset ID. You can configure the erasure time range and text region.
 *
 * @param request SubmitVideoDetextJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitVideoDetextJobResponse
 */
SubmitVideoDetextJobResponse Client::submitVideoDetextJobWithOptions(const SubmitVideoDetextJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasInput()) {
    body["Input"] = request.getInput();
  }

  if (!!request.hasJobParameters()) {
    body["JobParameters"] = request.getJobParameters();
  }

  if (!!request.hasOutput()) {
    body["Output"] = request.getOutput();
  }

  if (!!request.hasUserData()) {
    body["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SubmitVideoDetextJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitVideoDetextJobResponse>();
}

/**
 * @summary Submits an asynchronous video text erasure task that supports full-area erasure, time ranges, and specified regions.
 *
 * @description Submits an asynchronous video text erasure task. The input can be an accessible video URL or a Yike video media asset ID. You can configure the erasure time range and text region.
 *
 * @param request SubmitVideoDetextJobRequest
 * @return SubmitVideoDetextJobResponse
 */
SubmitVideoDetextJobResponse Client::submitVideoDetextJob(const SubmitVideoDetextJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitVideoDetextJobWithOptions(request, runtime);
}

/**
 * @summary Submits a video enhancement task.
 *
 * @param request SubmitVideoEnhanceJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitVideoEnhanceJobResponse
 */
SubmitVideoEnhanceJobResponse Client::submitVideoEnhanceJobWithOptions(const SubmitVideoEnhanceJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasHeight()) {
    query["Height"] = request.getHeight();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasJobParams()) {
    query["JobParams"] = request.getJobParams();
  }

  if (!!request.hasModel()) {
    query["Model"] = request.getModel();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasOutput()) {
    query["Output"] = request.getOutput();
  }

  if (!!request.hasTargetShortEdge()) {
    query["TargetShortEdge"] = request.getTargetShortEdge();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  if (!!request.hasWidth()) {
    query["Width"] = request.getWidth();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitVideoEnhanceJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitVideoEnhanceJobResponse>();
}

/**
 * @summary Submits a video enhancement task.
 *
 * @param request SubmitVideoEnhanceJobRequest
 * @return SubmitVideoEnhanceJobResponse
 */
SubmitVideoEnhanceJobResponse Client::submitVideoEnhanceJob(const SubmitVideoEnhanceJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitVideoEnhanceJobWithOptions(request, runtime);
}

/**
 * @summary Submits a video generation task.
 *
 * @param request SubmitVideoGenerationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitVideoGenerationJobResponse
 */
SubmitVideoGenerationJobResponse Client::submitVideoGenerationJobWithOptions(const SubmitVideoGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAspectRatio()) {
    query["AspectRatio"] = request.getAspectRatio();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDuration()) {
    query["Duration"] = request.getDuration();
  }

  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasJobParameters()) {
    query["JobParameters"] = request.getJobParameters();
  }

  if (!!request.hasJobType()) {
    query["JobType"] = request.getJobType();
  }

  if (!!request.hasMediaProcessing()) {
    query["MediaProcessing"] = request.getMediaProcessing();
  }

  if (!!request.hasModel()) {
    query["Model"] = request.getModel();
  }

  if (!!request.hasN()) {
    query["N"] = request.getN();
  }

  if (!!request.hasOutput()) {
    query["Output"] = request.getOutput();
  }

  if (!!request.hasResolution()) {
    query["Resolution"] = request.getResolution();
  }

  if (!!request.hasScene()) {
    query["Scene"] = request.getScene();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitVideoGenerationJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitVideoGenerationJobResponse>();
}

/**
 * @summary Submits a video generation task.
 *
 * @param request SubmitVideoGenerationJobRequest
 * @return SubmitVideoGenerationJobResponse
 */
SubmitVideoGenerationJobResponse Client::submitVideoGenerationJob(const SubmitVideoGenerationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitVideoGenerationJobWithOptions(request, runtime);
}

/**
 * @summary Submits the original video, product information, optional avatar materials, and rendering parameters in a single request to asynchronously perform content understanding, creative script generation, and video rendering, and uses the returned JobId to call GetVideoRemakeRenderJob to query the progress and the final video.
 *
 * @description Submits the original video, product information, optional avatar materials, and rendering parameters in a single request to asynchronously perform content understanding, creative script generation, and video rendering, and uses the returned JobId to call GetVideoRemakeRenderJob to query the progress and the final video.
 *
 * @param request SubmitVideoRemakeRenderJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitVideoRemakeRenderJobResponse
 */
SubmitVideoRemakeRenderJobResponse Client::submitVideoRemakeRenderJobWithOptions(const SubmitVideoRemakeRenderJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInput()) {
    query["Input"] = request.getInput();
  }

  if (!!request.hasRemakeParams()) {
    query["RemakeParams"] = request.getRemakeParams();
  }

  if (!!request.hasRemakeType()) {
    query["RemakeType"] = request.getRemakeType();
  }

  if (!!request.hasRenderParams()) {
    query["RenderParams"] = request.getRenderParams();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitVideoRemakeRenderJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitVideoRemakeRenderJobResponse>();
}

/**
 * @summary Submits the original video, product information, optional avatar materials, and rendering parameters in a single request to asynchronously perform content understanding, creative script generation, and video rendering, and uses the returned JobId to call GetVideoRemakeRenderJob to query the progress and the final video.
 *
 * @description Submits the original video, product information, optional avatar materials, and rendering parameters in a single request to asynchronously perform content understanding, creative script generation, and video rendering, and uses the returned JobId to call GetVideoRemakeRenderJob to query the progress and the final video.
 *
 * @param request SubmitVideoRemakeRenderJobRequest
 * @return SubmitVideoRemakeRenderJobResponse
 */
SubmitVideoRemakeRenderJobResponse Client::submitVideoRemakeRenderJob(const SubmitVideoRemakeRenderJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitVideoRemakeRenderJobWithOptions(request, runtime);
}

/**
 * @summary Submits an asynchronous video translation task that supports subtitle translation, voice translation, primary subtitle erasure, and on-screen text translation.
 *
 * @description Submits an asynchronous video translation task. The input supports a media URL or a Yike media asset ID. The task parameters are used to select the source language, target language, and the translation capabilities to enable.
 *
 * @param request SubmitVideoTranslationJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitVideoTranslationJobResponse
 */
SubmitVideoTranslationJobResponse Client::submitVideoTranslationJobWithOptions(const SubmitVideoTranslationJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDescription()) {
    body["Description"] = request.getDescription();
  }

  if (!!request.hasInput()) {
    body["Input"] = request.getInput();
  }

  if (!!request.hasJobParameters()) {
    body["JobParameters"] = request.getJobParameters();
  }

  if (!!request.hasJobType()) {
    body["JobType"] = request.getJobType();
  }

  if (!!request.hasOutput()) {
    body["Output"] = request.getOutput();
  }

  if (!!request.hasTitle()) {
    body["Title"] = request.getTitle();
  }

  if (!!request.hasUserData()) {
    body["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "SubmitVideoTranslationJob"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitVideoTranslationJobResponse>();
}

/**
 * @summary Submits an asynchronous video translation task that supports subtitle translation, voice translation, primary subtitle erasure, and on-screen text translation.
 *
 * @description Submits an asynchronous video translation task. The input supports a media URL or a Yike media asset ID. The task parameters are used to select the source language, target language, and the translation capabilities to enable.
 *
 * @param request SubmitVideoTranslationJobRequest
 * @return SubmitVideoTranslationJobResponse
 */
SubmitVideoTranslationJobResponse Client::submitVideoTranslationJob(const SubmitVideoTranslationJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitVideoTranslationJobWithOptions(request, runtime);
}

/**
 * @summary Updates a media asset category.
 *
 * @description After you create a media asset category, you can call this operation to update the name of the category by specifying its ID.
 *
 * @param request UpdateAssetCategoryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAssetCategoryResponse
 */
UpdateAssetCategoryResponse Client::updateAssetCategoryWithOptions(const UpdateAssetCategoryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategoryId()) {
    query["CategoryId"] = request.getCategoryId();
  }

  if (!!request.hasCategoryName()) {
    query["CategoryName"] = request.getCategoryName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAssetCategory"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAssetCategoryResponse>();
}

/**
 * @summary Updates a media asset category.
 *
 * @description After you create a media asset category, you can call this operation to update the name of the category by specifying its ID.
 *
 * @param request UpdateAssetCategoryRequest
 * @return UpdateAssetCategoryResponse
 */
UpdateAssetCategoryResponse Client::updateAssetCategory(const UpdateAssetCategoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAssetCategoryWithOptions(request, runtime);
}

/**
 * @summary Updates the information of an infinite canvas.
 *
 * @description ## Request description
 * This API queries media asset content understanding jobs.
 *
 * @param request UpdateInfiniteCanvasRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateInfiniteCanvasResponse
 */
UpdateInfiniteCanvasResponse Client::updateInfiniteCanvasWithOptions(const UpdateInfiniteCanvasRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCanvasId()) {
    query["CanvasId"] = request.getCanvasId();
  }

  if (!!request.hasCoverUrl()) {
    query["CoverUrl"] = request.getCoverUrl();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateInfiniteCanvas"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateInfiniteCanvasResponse>();
}

/**
 * @summary Updates the information of an infinite canvas.
 *
 * @description ## Request description
 * This API queries media asset content understanding jobs.
 *
 * @param request UpdateInfiniteCanvasRequest
 * @return UpdateInfiniteCanvasResponse
 */
UpdateInfiniteCanvasResponse Client::updateInfiniteCanvas(const UpdateInfiniteCanvasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateInfiniteCanvasWithOptions(request, runtime);
}

/**
 * @summary Updates media asset information.
 *
 * @description ## Request description
 * This API queries media asset content understanding jobs.
 *
 * @param request UpdateMediaRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMediaResponse
 */
UpdateMediaResponse Client::updateMediaWithOptions(const UpdateMediaRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAppendTags()) {
    query["AppendTags"] = request.getAppendTags();
  }

  if (!!request.hasBizConfig()) {
    query["BizConfig"] = request.getBizConfig();
  }

  if (!!request.hasCategoryId()) {
    query["CategoryId"] = request.getCategoryId();
  }

  if (!!request.hasCoverURL()) {
    query["CoverURL"] = request.getCoverURL();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasDynamicMetaData()) {
    query["DynamicMetaData"] = request.getDynamicMetaData();
  }

  if (!!request.hasInputURL()) {
    query["InputURL"] = request.getInputURL();
  }

  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  if (!!request.hasMediaTags()) {
    query["MediaTags"] = request.getMediaTags();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateMedia"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMediaResponse>();
}

/**
 * @summary Updates media asset information.
 *
 * @description ## Request description
 * This API queries media asset content understanding jobs.
 *
 * @param request UpdateMediaRequest
 * @return UpdateMediaResponse
 */
UpdateMediaResponse Client::updateMedia(const UpdateMediaRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateMediaWithOptions(request, runtime);
}

/**
 * @summary Updates the name of a project.
 *
 * @description Updates the name of a project based on the ProjectId and uses Title to specify the new name. This operation only supports modifying the name and does not support modifying the description or cover image. The caller must have edit permissions for the project.
 *
 * @param request UpdateProjectRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProjectResponse
 */
UpdateProjectResponse Client::updateProjectWithOptions(const UpdateProjectRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProjectId()) {
    query["ProjectId"] = request.getProjectId();
  }

  if (!!request.hasTitle()) {
    query["Title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateProject"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProjectResponse>();
}

/**
 * @summary Updates the name of a project.
 *
 * @description Updates the name of a project based on the ProjectId and uses Title to specify the new name. This operation only supports modifying the name and does not support modifying the description or cover image. The caller must have edit permissions for the project.
 *
 * @param request UpdateProjectRequest
 * @return UpdateProjectResponse
 */
UpdateProjectResponse Client::updateProject(const UpdateProjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateProjectWithOptions(request, runtime);
}

/**
 * @summary Updates the material.
 *
 * @param request UpdateStoryboardMaterialRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateStoryboardMaterialResponse
 */
UpdateStoryboardMaterialResponse Client::updateStoryboardMaterialWithOptions(const UpdateStoryboardMaterialRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaterials()) {
    query["Materials"] = request.getMaterials();
  }

  if (!!request.hasStoryboardId()) {
    query["StoryboardId"] = request.getStoryboardId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateStoryboardMaterial"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateStoryboardMaterialResponse>();
}

/**
 * @summary Updates the material.
 *
 * @param request UpdateStoryboardMaterialRequest
 * @return UpdateStoryboardMaterialResponse
 */
UpdateStoryboardMaterialResponse Client::updateStoryboardMaterial(const UpdateStoryboardMaterialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateStoryboardMaterialWithOptions(request, runtime);
}

/**
 * @summary Updates a shot.
 *
 * @param request UpdateStoryboardShotRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateStoryboardShotResponse
 */
UpdateStoryboardShotResponse Client::updateStoryboardShotWithOptions(const UpdateStoryboardShotRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDurationSeconds()) {
    query["DurationSeconds"] = request.getDurationSeconds();
  }

  if (!!request.hasShotDesc()) {
    query["ShotDesc"] = request.getShotDesc();
  }

  if (!!request.hasShotId()) {
    query["ShotId"] = request.getShotId();
  }

  if (!!request.hasStoryboardId()) {
    query["StoryboardId"] = request.getStoryboardId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateStoryboardShot"},
    {"version" , "2026-07-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateStoryboardShotResponse>();
}

/**
 * @summary Updates a shot.
 *
 * @param request UpdateStoryboardShotRequest
 * @return UpdateStoryboardShotResponse
 */
UpdateStoryboardShotResponse Client::updateStoryboardShot(const UpdateStoryboardShotRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateStoryboardShotWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Yike20260707