// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_YIKE20260707_HPP_
#define ALIBABACLOUD_YIKE20260707_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Yike20260707Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Yike20260707.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds members to a project.
       *
       * @description Adds users under the same Alibaba Cloud account to a specified project in the default workspace of the Alibaba Cloud account, and grants the Edit permission by default. ProjectId specifies the project ID. YikeUserIds specifies a comma-separated list of Yike user IDs, which are not Alibaba Cloud UIDs. Currently, only the default workspace of the Alibaba Cloud account is supported, and projects in newly created workspaces are not supported. This operation follows the behavior of the original member API operation: adding an existing member resets the project permissions. Regular members are assigned the Edit permission, and SuperAdmins of the default workspace retain the Manage permission. Only Alibaba Cloud accounts that have activated ProductionOpenAPI are supported. Default Alibaba Cloud account projects (pd_Alibaba Cloud account ID) are not supported.
       *
       * @param request AddProjectMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddProjectMembersResponse
       */
      Models::AddProjectMembersResponse addProjectMembersWithOptions(const Models::AddProjectMembersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds members to a project.
       *
       * @description Adds users under the same Alibaba Cloud account to a specified project in the default workspace of the Alibaba Cloud account, and grants the Edit permission by default. ProjectId specifies the project ID. YikeUserIds specifies a comma-separated list of Yike user IDs, which are not Alibaba Cloud UIDs. Currently, only the default workspace of the Alibaba Cloud account is supported, and projects in newly created workspaces are not supported. This operation follows the behavior of the original member API operation: adding an existing member resets the project permissions. Regular members are assigned the Edit permission, and SuperAdmins of the default workspace retain the Manage permission. Only Alibaba Cloud accounts that have activated ProductionOpenAPI are supported. Default Alibaba Cloud account projects (pd_Alibaba Cloud account ID) are not supported.
       *
       * @param request AddProjectMembersRequest
       * @return AddProjectMembersResponse
       */
      Models::AddProjectMembersResponse addProjectMembers(const Models::AddProjectMembersRequest &request);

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
      Models::BatchGetMediasResponse batchGetMediasWithOptions(const Models::BatchGetMediasRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information of multiple media assets.
       *
       * @description ## Request description
       * This API operation queries media asset content understanding jobs.
       *
       * @param request BatchGetMediasRequest
       * @return BatchGetMediasResponse
       */
      Models::BatchGetMediasResponse batchGetMedias(const Models::BatchGetMediasRequest &request);

      /**
       * @summary Queries multiple video character replacement jobs.
       *
       * @description Queries the status and results of multiple video character replacement jobs. JobIds is a comma-separated string of job IDs. The response includes a JobList. The input parameters for each job are located in the AppInputConfig field. For the single query operation GetVideoCharacterReplaceJob, the corresponding field is AppParams. When the Status is Finished, you can retrieve the output media assets from the Result field.
       *
       * @param request BatchGetVideoCharacterReplaceJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchGetVideoCharacterReplaceJobsResponse
       */
      Models::BatchGetVideoCharacterReplaceJobsResponse batchGetVideoCharacterReplaceJobsWithOptions(const Models::BatchGetVideoCharacterReplaceJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries multiple video character replacement jobs.
       *
       * @description Queries the status and results of multiple video character replacement jobs. JobIds is a comma-separated string of job IDs. The response includes a JobList. The input parameters for each job are located in the AppInputConfig field. For the single query operation GetVideoCharacterReplaceJob, the corresponding field is AppParams. When the Status is Finished, you can retrieve the output media assets from the Result field.
       *
       * @param request BatchGetVideoCharacterReplaceJobsRequest
       * @return BatchGetVideoCharacterReplaceJobsResponse
       */
      Models::BatchGetVideoCharacterReplaceJobsResponse batchGetVideoCharacterReplaceJobs(const Models::BatchGetVideoCharacterReplaceJobsRequest &request);

      /**
       * @summary Cancels a generation task.
       *
       * @param request CancelGenerationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelGenerationJobResponse
       */
      Models::CancelGenerationJobResponse cancelGenerationJobWithOptions(const Models::CancelGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a generation task.
       *
       * @param request CancelGenerationJobRequest
       * @return CancelGenerationJobResponse
       */
      Models::CancelGenerationJobResponse cancelGenerationJob(const Models::CancelGenerationJobRequest &request);

      /**
       * @summary Creates a media asset category.
       *
       * @description Categories support up to three levels of hierarchy, and each level supports up to 100 subcategories.
       *
       * @param request CreateAssetCategoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAssetCategoryResponse
       */
      Models::CreateAssetCategoryResponse createAssetCategoryWithOptions(const Models::CreateAssetCategoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a media asset category.
       *
       * @description Categories support up to three levels of hierarchy, and each level supports up to 100 subcategories.
       *
       * @param request CreateAssetCategoryRequest
       * @return CreateAssetCategoryResponse
       */
      Models::CreateAssetCategoryResponse createAssetCategory(const Models::CreateAssetCategoryRequest &request);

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
      Models::CreateInfiniteCanvasResponse createInfiniteCanvasWithOptions(const Models::CreateInfiniteCanvasRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an infinite canvas.
       *
       * @description ## Request description
       * This API queries media asset content understanding jobs.
       *
       * @param request CreateInfiniteCanvasRequest
       * @return CreateInfiniteCanvasResponse
       */
      Models::CreateInfiniteCanvasResponse createInfiniteCanvas(const Models::CreateInfiniteCanvasRequest &request);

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
      Models::CreateOssUploadResponse createOssUploadWithOptions(const Models::CreateOssUploadRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateOssUploadResponse createOssUpload(const Models::CreateOssUploadRequest &request);

      /**
       * @summary Creates a project.
       *
       * @description Creates a project in a specified workspace and returns the project ID. If WorkspaceId is not specified, the default workspace of the current account is used. After the project is created, you can call GetProject to query the details or call ListProjects to list projects.
       *
       * @param request CreateProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateProjectResponse
       */
      Models::CreateProjectResponse createProjectWithOptions(const Models::CreateProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a project.
       *
       * @description Creates a project in a specified workspace and returns the project ID. If WorkspaceId is not specified, the default workspace of the current account is used. After the project is created, you can call GetProject to query the details or call ListProjects to list projects.
       *
       * @param request CreateProjectRequest
       * @return CreateProjectResponse
       */
      Models::CreateProjectResponse createProject(const Models::CreateProjectRequest &request);

      /**
       * @summary Creates a storyboard and saves it to the database. A storyboard serves as a container for the entire video production workflow, storing basic information such as the type, name, resolution, aspect ratio, style, and description, along with material lists, shot lists, and status nodes for script generation and final video synthesis. Upon successful creation, a storyboard ID is returned as the unique credential for all subsequent operations, including script generation, shot generation, synthesis, and querying.
       *
       * @param request CreateStoryboardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateStoryboardResponse
       */
      Models::CreateStoryboardResponse createStoryboardWithOptions(const Models::CreateStoryboardRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a storyboard and saves it to the database. A storyboard serves as a container for the entire video production workflow, storing basic information such as the type, name, resolution, aspect ratio, style, and description, along with material lists, shot lists, and status nodes for script generation and final video synthesis. Upon successful creation, a storyboard ID is returned as the unique credential for all subsequent operations, including script generation, shot generation, synthesis, and querying.
       *
       * @param request CreateStoryboardRequest
       * @return CreateStoryboardResponse
       */
      Models::CreateStoryboardResponse createStoryboard(const Models::CreateStoryboardRequest &request);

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
      Models::CreateUploadMediaResponse createUploadMediaWithOptions(const Models::CreateUploadMediaRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateUploadMediaResponse createUploadMedia(const Models::CreateUploadMediaRequest &request);

      /**
       * @summary Creates a studio.
       *
       * @description Creates a studio and triggers the automatic creation of a default project for the studio. Returns the WorkspaceId and the ProjectId of the default project. You can use the ProjectId directly without creating the default project again.
       *
       * @param request CreateWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWorkspaceResponse
       */
      Models::CreateWorkspaceResponse createWorkspaceWithOptions(const Models::CreateWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a studio.
       *
       * @description Creates a studio and triggers the automatic creation of a default project for the studio. Returns the WorkspaceId and the ProjectId of the default project. You can use the ProjectId directly without creating the default project again.
       *
       * @param request CreateWorkspaceRequest
       * @return CreateWorkspaceResponse
       */
      Models::CreateWorkspaceResponse createWorkspace(const Models::CreateWorkspaceRequest &request);

      /**
       * @summary Deletes a media asset category.
       *
       * @description This operation also deletes its subcategories, including level-2 and level-3 subcategories. Proceed with caution.
       *
       * @param request DeleteAssetCategoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAssetCategoryResponse
       */
      Models::DeleteAssetCategoryResponse deleteAssetCategoryWithOptions(const Models::DeleteAssetCategoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a media asset category.
       *
       * @description This operation also deletes its subcategories, including level-2 and level-3 subcategories. Proceed with caution.
       *
       * @param request DeleteAssetCategoryRequest
       * @return DeleteAssetCategoryResponse
       */
      Models::DeleteAssetCategoryResponse deleteAssetCategory(const Models::DeleteAssetCategoryRequest &request);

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
      Models::DeleteInfiniteCanvasResponse deleteInfiniteCanvasWithOptions(const Models::DeleteInfiniteCanvasRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an infinite canvas.
       *
       * @description ## Request description
       * This API operation queries media asset content understanding jobs.
       *
       * @param request DeleteInfiniteCanvasRequest
       * @return DeleteInfiniteCanvasResponse
       */
      Models::DeleteInfiniteCanvasResponse deleteInfiniteCanvas(const Models::DeleteInfiniteCanvasRequest &request);

      /**
       * @summary Deletes media asset information.
       *
       * @param request DeleteMediasRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMediasResponse
       */
      Models::DeleteMediasResponse deleteMediasWithOptions(const Models::DeleteMediasRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes media asset information.
       *
       * @param request DeleteMediasRequest
       * @return DeleteMediasResponse
       */
      Models::DeleteMediasResponse deleteMedias(const Models::DeleteMediasRequest &request);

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
      Models::DeleteProjectResponse deleteProjectWithOptions(const Models::DeleteProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a project.
       *
       * @description Deletes a project by ProjectId. The caller must have project management permissions.
       * Default projects cannot be deleted. If you attempt to delete a default project, DefaultProductionNotSupported is returned. This operation marks the project as deleted and does not physically delete all assets in the project.
       *
       * @param request DeleteProjectRequest
       * @return DeleteProjectResponse
       */
      Models::DeleteProjectResponse deleteProject(const Models::DeleteProjectRequest &request);

      /**
       * @summary Retrieves the logon token for an enterprise account.
       *
       * @description >Notice:  The AI generation-related API operations in the current 2026-03-19 API version will be retired soon. Upgrade to the 2026-07-07 API version.
       *
       * @param request GenerateYikeLoginTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateYikeLoginTokenResponse
       */
      Models::GenerateYikeLoginTokenResponse generateYikeLoginTokenWithOptions(const Models::GenerateYikeLoginTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the logon token for an enterprise account.
       *
       * @description >Notice:  The AI generation-related API operations in the current 2026-03-19 API version will be retired soon. Upgrade to the 2026-07-07 API version.
       *
       * @param request GenerateYikeLoginTokenRequest
       * @return GenerateYikeLoginTokenResponse
       */
      Models::GenerateYikeLoginTokenResponse generateYikeLoginToken(const Models::GenerateYikeLoginTokenRequest &request);

      /**
       * @summary Retrieves an intelligent workflow task.
       *
       * @param request GetAIAppJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAIAppJobResponse
       */
      Models::GetAIAppJobResponse getAIAppJobWithOptions(const Models::GetAIAppJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves an intelligent workflow task.
       *
       * @param request GetAIAppJobRequest
       * @return GetAIAppJobResponse
       */
      Models::GetAIAppJobResponse getAIAppJob(const Models::GetAIAppJobRequest &request);

      /**
       * @summary Queries an asynchronous task of the agent node.
       *
       * @param request GetAgentJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgentJobResponse
       */
      Models::GetAgentJobResponse getAgentJobWithOptions(const Models::GetAgentJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an asynchronous task of the agent node.
       *
       * @param request GetAgentJobRequest
       * @return GetAgentJobResponse
       */
      Models::GetAgentJobResponse getAgentJob(const Models::GetAgentJobRequest &request);

      /**
       * @summary Retrieves the details of a specified category and a list of its subcategories.
       *
       * @param request GetAssetCategoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAssetCategoryResponse
       */
      Models::GetAssetCategoryResponse getAssetCategoryWithOptions(const Models::GetAssetCategoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified category and a list of its subcategories.
       *
       * @param request GetAssetCategoryRequest
       * @return GetAssetCategoryResponse
       */
      Models::GetAssetCategoryResponse getAssetCategory(const Models::GetAssetCategoryRequest &request);

      /**
       * @summary Queries an image generation task.
       *
       * @param request GetImageGenerationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetImageGenerationJobResponse
       */
      Models::GetImageGenerationJobResponse getImageGenerationJobWithOptions(const Models::GetImageGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an image generation task.
       *
       * @param request GetImageGenerationJobRequest
       * @return GetImageGenerationJobResponse
       */
      Models::GetImageGenerationJobResponse getImageGenerationJob(const Models::GetImageGenerationJobRequest &request);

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
      Models::GetInfiniteCanvasResponse getInfiniteCanvasWithOptions(const Models::GetInfiniteCanvasRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an infinite canvas.
       *
       * @description ## Request description
       * This API queries media asset content understanding jobs.
       *
       * @param request GetInfiniteCanvasRequest
       * @return GetInfiniteCanvasResponse
       */
      Models::GetInfiniteCanvasResponse getInfiniteCanvas(const Models::GetInfiniteCanvasRequest &request);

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
      Models::GetMediaResponse getMediaWithOptions(const Models::GetMediaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries media assets.
       *
       * @description ## Request description
       * This API operation queries media asset content understanding jobs.
       *
       * @param request GetMediaRequest
       * @return GetMediaResponse
       */
      Models::GetMediaResponse getMedia(const Models::GetMediaRequest &request);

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
      Models::GetMediaComprehensionJobResponse getMediaComprehensionJobWithOptions(const Models::GetMediaComprehensionJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries media content comprehension jobs.
       *
       * @description ## Request description
       * This operation queries media content comprehension jobs.
       *
       * @param request GetMediaComprehensionJobRequest
       * @return GetMediaComprehensionJobResponse
       */
      Models::GetMediaComprehensionJobResponse getMediaComprehensionJob(const Models::GetMediaComprehensionJobRequest &request);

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
      Models::GetMontageJobResponse getMontageJobWithOptions(const Models::GetMontageJobRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetMontageJobResponse getMontageJob(const Models::GetMontageJobRequest &request);

      /**
       * @summary Queries the details of a project.
       *
       * @description Queries the basic information of a project and the permissions of the current caller on the project based on the ProjectId. The project information is contained in the Project object of the response and does not include the list of project assets.
       *
       * @param request GetProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetProjectResponse
       */
      Models::GetProjectResponse getProjectWithOptions(const Models::GetProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a project.
       *
       * @description Queries the basic information of a project and the permissions of the current caller on the project based on the ProjectId. The project information is contained in the Project object of the response and does not include the list of project assets.
       *
       * @param request GetProjectRequest
       * @return GetProjectResponse
       */
      Models::GetProjectResponse getProject(const Models::GetProjectRequest &request);

      /**
       * @summary Queries the complete JSON of a storyboard, including the latest generation status (init, generating, completed, or failed) of each node such as materials, shots, final video composition, and script generation, as well as the exact echo of the UserData provided during creation.
       *
       * @param request GetStoryboardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStoryboardResponse
       */
      Models::GetStoryboardResponse getStoryboardWithOptions(const Models::GetStoryboardRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the complete JSON of a storyboard, including the latest generation status (init, generating, completed, or failed) of each node such as materials, shots, final video composition, and script generation, as well as the exact echo of the UserData provided during creation.
       *
       * @param request GetStoryboardRequest
       * @return GetStoryboardResponse
       */
      Models::GetStoryboardResponse getStoryboard(const Models::GetStoryboardRequest &request);

      /**
       * @summary Queries the status of storyboard generation tasks.
       *
       * @param request GetStoryboardTaskStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetStoryboardTaskStatusResponse
       */
      Models::GetStoryboardTaskStatusResponse getStoryboardTaskStatusWithOptions(const Models::GetStoryboardTaskStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of storyboard generation tasks.
       *
       * @param request GetStoryboardTaskStatusRequest
       * @return GetStoryboardTaskStatusResponse
       */
      Models::GetStoryboardTaskStatusResponse getStoryboardTaskStatus(const Models::GetStoryboardTaskStatusRequest &request);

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
      Models::GetVideoCharacterReplaceJobResponse getVideoCharacterReplaceJobWithOptions(const Models::GetVideoCharacterReplaceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a video character replacement task.
       *
       * @description Queries the status and result of a single task by using the JobId returned by the submit operation. When the Status is Finished, you can read the output media assets in Result. Executing indicates that the task is still running.
       * This operation uses AppParams to return the task input parameters. The corresponding field name in the batch query operation is AppInputConfig. The output results are categorized into ImageResult, VideoResult, and AudioResult. Each category contains MediaId and OutputUrl.
       *
       * @param request GetVideoCharacterReplaceJobRequest
       * @return GetVideoCharacterReplaceJobResponse
       */
      Models::GetVideoCharacterReplaceJobResponse getVideoCharacterReplaceJob(const Models::GetVideoCharacterReplaceJobRequest &request);

      /**
       * @summary Queries a video creative generation job.
       *
       * @param request GetVideoCreativeGenerationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVideoCreativeGenerationJobResponse
       */
      Models::GetVideoCreativeGenerationJobResponse getVideoCreativeGenerationJobWithOptions(const Models::GetVideoCreativeGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a video creative generation job.
       *
       * @param request GetVideoCreativeGenerationJobRequest
       * @return GetVideoCreativeGenerationJobResponse
       */
      Models::GetVideoCreativeGenerationJobResponse getVideoCreativeGenerationJob(const Models::GetVideoCreativeGenerationJobRequest &request);

      /**
       * @summary Queries the status, input parameters, and video results of a video text removal job.
       *
       * @description Queries the status, input, parameters, and final results of a video text removal job based on the `JobId`.
       *
       * @param request GetVideoDetextJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVideoDetextJobResponse
       */
      Models::GetVideoDetextJobResponse getVideoDetextJobWithOptions(const Models::GetVideoDetextJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status, input parameters, and video results of a video text removal job.
       *
       * @description Queries the status, input, parameters, and final results of a video text removal job based on the `JobId`.
       *
       * @param request GetVideoDetextJobRequest
       * @return GetVideoDetextJobResponse
       */
      Models::GetVideoDetextJobResponse getVideoDetextJob(const Models::GetVideoDetextJobRequest &request);

      /**
       * @summary Queries a video enhancement task.
       *
       * @param request GetVideoEnhanceJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVideoEnhanceJobResponse
       */
      Models::GetVideoEnhanceJobResponse getVideoEnhanceJobWithOptions(const Models::GetVideoEnhanceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a video enhancement task.
       *
       * @param request GetVideoEnhanceJobRequest
       * @return GetVideoEnhanceJobResponse
       */
      Models::GetVideoEnhanceJobResponse getVideoEnhanceJob(const Models::GetVideoEnhanceJobRequest &request);

      /**
       * @summary Queries a video generation job.
       *
       * @param request GetVideoGenerationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVideoGenerationJobResponse
       */
      Models::GetVideoGenerationJobResponse getVideoGenerationJobWithOptions(const Models::GetVideoGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a video generation job.
       *
       * @param request GetVideoGenerationJobRequest
       * @return GetVideoGenerationJobResponse
       */
      Models::GetVideoGenerationJobResponse getVideoGenerationJob(const Models::GetVideoGenerationJobRequest &request);

      /**
       * @summary Queries a viral video remake job by using the job ID returned by SubmitVideoRemakeRenderJob, and returns the job status, current stage, content comprehension result, creative script, and rendered video.
       *
       * @description Queries a viral video remake job by using the job ID returned by SubmitVideoRemakeRenderJob, and returns the job status, current stage, content comprehension result, creative script, and rendered video.
       *
       * @param request GetVideoRemakeRenderJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVideoRemakeRenderJobResponse
       */
      Models::GetVideoRemakeRenderJobResponse getVideoRemakeRenderJobWithOptions(const Models::GetVideoRemakeRenderJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a viral video remake job by using the job ID returned by SubmitVideoRemakeRenderJob, and returns the job status, current stage, content comprehension result, creative script, and rendered video.
       *
       * @description Queries a viral video remake job by using the job ID returned by SubmitVideoRemakeRenderJob, and returns the job status, current stage, content comprehension result, creative script, and rendered video.
       *
       * @param request GetVideoRemakeRenderJobRequest
       * @return GetVideoRemakeRenderJobResponse
       */
      Models::GetVideoRemakeRenderJobResponse getVideoRemakeRenderJob(const Models::GetVideoRemakeRenderJobRequest &request);

      /**
       * @summary Queries the status, input parameters, and multilingual outputs of a video translation job.
       *
       * @description Queries the status, input, parameters, and final results of a video translation job based on JobId.
       *
       * @param request GetVideoTranslationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVideoTranslationJobResponse
       */
      Models::GetVideoTranslationJobResponse getVideoTranslationJobWithOptions(const Models::GetVideoTranslationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status, input parameters, and multilingual outputs of a video translation job.
       *
       * @description Queries the status, input, parameters, and final results of a video translation job based on JobId.
       *
       * @param request GetVideoTranslationJobRequest
       * @return GetVideoTranslationJobResponse
       */
      Models::GetVideoTranslationJobResponse getVideoTranslationJob(const Models::GetVideoTranslationJobRequest &request);

      /**
       * @summary Retrieves the membership plan and credit information of the Yike main account.
       *
       * @param request GetYikeAccountCreditRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetYikeAccountCreditResponse
       */
      Models::GetYikeAccountCreditResponse getYikeAccountCreditWithOptions(const Models::GetYikeAccountCreditRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the membership plan and credit information of the Yike main account.
       *
       * @param request GetYikeAccountCreditRequest
       * @return GetYikeAccountCreditResponse
       */
      Models::GetYikeAccountCreditResponse getYikeAccountCredit(const Models::GetYikeAccountCreditRequest &request);

      /**
       * @summary Queries the actual credits consumed by a task.
       *
       * @param request GetYikeJobCreditRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetYikeJobCreditResponse
       */
      Models::GetYikeJobCreditResponse getYikeJobCreditWithOptions(const Models::GetYikeJobCreditRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the actual credits consumed by a task.
       *
       * @param request GetYikeJobCreditRequest
       * @return GetYikeJobCreditResponse
       */
      Models::GetYikeJobCreditResponse getYikeJobCredit(const Models::GetYikeJobCreditRequest &request);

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
      Models::ImportMediaResponse importMediaWithOptions(const Models::ImportMediaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports media assets.
       *
       * @description ## Request description
       * This operation queries media content understanding jobs.
       *
       * @param request ImportMediaRequest
       * @return ImportMediaResponse
       */
      Models::ImportMediaResponse importMedia(const Models::ImportMediaRequest &request);

      /**
       * @summary Retrieves a paginated list of categories.
       *
       * @param request ListAssetCategoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAssetCategoriesResponse
       */
      Models::ListAssetCategoriesResponse listAssetCategoriesWithOptions(const Models::ListAssetCategoriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a paginated list of categories.
       *
       * @param request ListAssetCategoriesRequest
       * @return ListAssetCategoriesResponse
       */
      Models::ListAssetCategoriesResponse listAssetCategories(const Models::ListAssetCategoriesRequest &request);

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
      Models::ListInfiniteCanvasesResponse listInfiniteCanvasesWithOptions(const Models::ListInfiniteCanvasesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of infinite canvases.
       *
       * @description ## Request description
       * This operation queries media asset content understanding jobs.
       *
       * @param request ListInfiniteCanvasesRequest
       * @return ListInfiniteCanvasesResponse
       */
      Models::ListInfiniteCanvasesResponse listInfiniteCanvases(const Models::ListInfiniteCanvasesRequest &request);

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
      Models::ListMediaFoldersResponse listMediaFoldersWithOptions(const Models::ListMediaFoldersRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ListMediaFoldersResponse listMediaFolders(const Models::ListMediaFoldersRequest &request);

      /**
       * @summary Queries the list of projects.
       *
       * @description Queries the list of projects accessible to the current caller. You can use WorkspaceId to filter projects by workspace. For pagination, specify both PageNo and PageSize as positive integers starting from 1. If valid values are not provided for both parameters, the query defaults to page 1 with 10 entries per page. The response includes ProjectList but does not include TotalCount. MaxResults and NextToken are retained for backward compatibility and are not used for pagination.
       *
       * @param request ListProjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProjectsResponse
       */
      Models::ListProjectsResponse listProjectsWithOptions(const Models::ListProjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of projects.
       *
       * @description Queries the list of projects accessible to the current caller. You can use WorkspaceId to filter projects by workspace. For pagination, specify both PageNo and PageSize as positive integers starting from 1. If valid values are not provided for both parameters, the query defaults to page 1 with 10 entries per page. The response includes ProjectList but does not include TotalCount. MaxResults and NextToken are retained for backward compatibility and are not used for pagination.
       *
       * @param request ListProjectsRequest
       * @return ListProjectsResponse
       */
      Models::ListProjectsResponse listProjects(const Models::ListProjectsRequest &request);

      /**
       * @summary Queries a list of workspaces.
       *
       * @description Queries the list of workspaces accessible to the current caller. You can use PageNo and PageSize to paginate the results. The default page number is 1, and the default page size is 10. The response includes WorkspaceList and TotalCount. The ID of the default project for a workspace is returned in the DefaultProjectId field.
       *
       * @param request ListWorkspacesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkspacesResponse
       */
      Models::ListWorkspacesResponse listWorkspacesWithOptions(const Models::ListWorkspacesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of workspaces.
       *
       * @description Queries the list of workspaces accessible to the current caller. You can use PageNo and PageSize to paginate the results. The default page number is 1, and the default page size is 10. The response includes WorkspaceList and TotalCount. The ID of the default project for a workspace is returned in the DefaultProjectId field.
       *
       * @param request ListWorkspacesRequest
       * @return ListWorkspacesResponse
       */
      Models::ListWorkspacesResponse listWorkspaces(const Models::ListWorkspacesRequest &request);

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
      Models::PrecheckVideoCharacterReplaceJobResponse precheckVideoCharacterReplaceJobWithOptions(const Models::PrecheckVideoCharacterReplaceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pre-validates a video character replacement task.
       *
       * @description Before submitting a task, validates the input materials for a specified application. AppParams is a JSON-serialized string. The field names must match the input definition of the application corresponding to the AppId. Image, audio, and video materials must match the input types and be accessible.
       * If Status is Success, the validation passes and Result is an empty array. If Status is Failed, Result returns the failed parameter keys and error codes for each item. This operation does not create a task. After the validation passes, call SubmitVideoCharacterReplaceJob to submit the task.
       *
       * @param request PrecheckVideoCharacterReplaceJobRequest
       * @return PrecheckVideoCharacterReplaceJobResponse
       */
      Models::PrecheckVideoCharacterReplaceJobResponse precheckVideoCharacterReplaceJob(const Models::PrecheckVideoCharacterReplaceJobRequest &request);

      /**
       * @summary Retrieves media asset information that matches the specified parameters.
       *
       * @param request SearchMediaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchMediaResponse
       */
      Models::SearchMediaResponse searchMediaWithOptions(const Models::SearchMediaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves media asset information that matches the specified parameters.
       *
       * @param request SearchMediaRequest
       * @return SearchMediaResponse
       */
      Models::SearchMediaResponse searchMedia(const Models::SearchMediaRequest &request);

      /**
       * @summary Starts an AI application task.
       *
       * @param request SubmitAIAppJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAIAppJobResponse
       */
      Models::SubmitAIAppJobResponse submitAIAppJobWithOptions(const Models::SubmitAIAppJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts an AI application task.
       *
       * @param request SubmitAIAppJobRequest
       * @return SubmitAIAppJobResponse
       */
      Models::SubmitAIAppJobResponse submitAIAppJob(const Models::SubmitAIAppJobRequest &request);

      /**
       * @summary Submits an asynchronous task for an agent node.
       *
       * @param request SubmitAgentJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAgentJobResponse
       */
      Models::SubmitAgentJobResponse submitAgentJobWithOptions(const Models::SubmitAgentJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an asynchronous task for an agent node.
       *
       * @param request SubmitAgentJobRequest
       * @return SubmitAgentJobResponse
       */
      Models::SubmitAgentJobResponse submitAgentJob(const Models::SubmitAgentJobRequest &request);

      /**
       * @summary Submits an image generation task.
       *
       * @param request SubmitImageGenerationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitImageGenerationJobResponse
       */
      Models::SubmitImageGenerationJobResponse submitImageGenerationJobWithOptions(const Models::SubmitImageGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an image generation task.
       *
       * @param request SubmitImageGenerationJobRequest
       * @return SubmitImageGenerationJobResponse
       */
      Models::SubmitImageGenerationJobResponse submitImageGenerationJob(const Models::SubmitImageGenerationJobRequest &request);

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
      Models::SubmitMediaComprehensionJobResponse submitMediaComprehensionJobWithOptions(const Models::SubmitMediaComprehensionJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a media content understanding job.
       *
       * @description ## Request description
       * This API operation performs content understanding based on provided media files, such as video URLs. Additionally, you can pass custom parameters through the `UserData` field, which are returned as-is in the callback.
       *
       * @param request SubmitMediaComprehensionJobRequest
       * @return SubmitMediaComprehensionJobResponse
       */
      Models::SubmitMediaComprehensionJobResponse submitMediaComprehensionJob(const Models::SubmitMediaComprehensionJobRequest &request);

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
      Models::SubmitMontageJobResponse submitMontageJobWithOptions(const Models::SubmitMontageJobRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::SubmitMontageJobResponse submitMontageJob(const Models::SubmitMontageJobRequest &request);

      /**
       * @summary Submits a final video composition task.
       *
       * @param request SubmitStoryboardComposeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitStoryboardComposeResponse
       */
      Models::SubmitStoryboardComposeResponse submitStoryboardComposeWithOptions(const Models::SubmitStoryboardComposeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a final video composition task.
       *
       * @param request SubmitStoryboardComposeRequest
       * @return SubmitStoryboardComposeResponse
       */
      Models::SubmitStoryboardComposeResponse submitStoryboardCompose(const Models::SubmitStoryboardComposeRequest &request);

      /**
       * @summary Submits materials for batch generation.
       *
       * @param request SubmitStoryboardMaterialGenerateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitStoryboardMaterialGenerateResponse
       */
      Models::SubmitStoryboardMaterialGenerateResponse submitStoryboardMaterialGenerateWithOptions(const Models::SubmitStoryboardMaterialGenerateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits materials for batch generation.
       *
       * @param request SubmitStoryboardMaterialGenerateRequest
       * @return SubmitStoryboardMaterialGenerateResponse
       */
      Models::SubmitStoryboardMaterialGenerateResponse submitStoryboardMaterialGenerate(const Models::SubmitStoryboardMaterialGenerateRequest &request);

      /**
       * @summary Submits a storyboard shot script generation task.
       *
       * @param request SubmitStoryboardScriptGenerateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitStoryboardScriptGenerateResponse
       */
      Models::SubmitStoryboardScriptGenerateResponse submitStoryboardScriptGenerateWithOptions(const Models::SubmitStoryboardScriptGenerateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a storyboard shot script generation task.
       *
       * @param request SubmitStoryboardScriptGenerateRequest
       * @return SubmitStoryboardScriptGenerateResponse
       */
      Models::SubmitStoryboardScriptGenerateResponse submitStoryboardScriptGenerate(const Models::SubmitStoryboardScriptGenerateRequest &request);

      /**
       * @summary Submits batch shot generation.
       *
       * @param request SubmitStoryboardShotGenerateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitStoryboardShotGenerateResponse
       */
      Models::SubmitStoryboardShotGenerateResponse submitStoryboardShotGenerateWithOptions(const Models::SubmitStoryboardShotGenerateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits batch shot generation.
       *
       * @param request SubmitStoryboardShotGenerateRequest
       * @return SubmitStoryboardShotGenerateResponse
       */
      Models::SubmitStoryboardShotGenerateResponse submitStoryboardShotGenerate(const Models::SubmitStoryboardShotGenerateRequest &request);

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
      Models::SubmitVideoCharacterReplaceJobResponse submitVideoCharacterReplaceJobWithOptions(const Models::SubmitVideoCharacterReplaceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a video character replacement job.
       *
       * @description Performs an asynchronous commit for a video character replacement node. First, call PrecheckVideoCharacterReplaceJob with the same AppId and AppParams to check the input materials.
       * A returned JobId only indicates that the node has been submitted, not that it has been completed. Use GetVideoCharacterReplaceJob or BatchGetVideoCharacterReplaceJobs to query the status and output results. ProjectId is used to specify a project, and FolderId is used to specify a file folder.
       *
       * @param request SubmitVideoCharacterReplaceJobRequest
       * @return SubmitVideoCharacterReplaceJobResponse
       */
      Models::SubmitVideoCharacterReplaceJobResponse submitVideoCharacterReplaceJob(const Models::SubmitVideoCharacterReplaceJobRequest &request);

      /**
       * @summary Submits a video creative generation job.
       *
       * @param request SubmitVideoCreativeGenerationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitVideoCreativeGenerationJobResponse
       */
      Models::SubmitVideoCreativeGenerationJobResponse submitVideoCreativeGenerationJobWithOptions(const Models::SubmitVideoCreativeGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a video creative generation job.
       *
       * @param request SubmitVideoCreativeGenerationJobRequest
       * @return SubmitVideoCreativeGenerationJobResponse
       */
      Models::SubmitVideoCreativeGenerationJobResponse submitVideoCreativeGenerationJob(const Models::SubmitVideoCreativeGenerationJobRequest &request);

      /**
       * @summary Submits an asynchronous video text erasure task that supports full-area erasure, time ranges, and specified regions.
       *
       * @description Submits an asynchronous video text erasure task. The input can be an accessible video URL or a Yike video media asset ID. You can configure the erasure time range and text region.
       *
       * @param request SubmitVideoDetextJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitVideoDetextJobResponse
       */
      Models::SubmitVideoDetextJobResponse submitVideoDetextJobWithOptions(const Models::SubmitVideoDetextJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an asynchronous video text erasure task that supports full-area erasure, time ranges, and specified regions.
       *
       * @description Submits an asynchronous video text erasure task. The input can be an accessible video URL or a Yike video media asset ID. You can configure the erasure time range and text region.
       *
       * @param request SubmitVideoDetextJobRequest
       * @return SubmitVideoDetextJobResponse
       */
      Models::SubmitVideoDetextJobResponse submitVideoDetextJob(const Models::SubmitVideoDetextJobRequest &request);

      /**
       * @summary Submits a video enhancement task.
       *
       * @param request SubmitVideoEnhanceJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitVideoEnhanceJobResponse
       */
      Models::SubmitVideoEnhanceJobResponse submitVideoEnhanceJobWithOptions(const Models::SubmitVideoEnhanceJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a video enhancement task.
       *
       * @param request SubmitVideoEnhanceJobRequest
       * @return SubmitVideoEnhanceJobResponse
       */
      Models::SubmitVideoEnhanceJobResponse submitVideoEnhanceJob(const Models::SubmitVideoEnhanceJobRequest &request);

      /**
       * @summary Submits a video generation task.
       *
       * @param request SubmitVideoGenerationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitVideoGenerationJobResponse
       */
      Models::SubmitVideoGenerationJobResponse submitVideoGenerationJobWithOptions(const Models::SubmitVideoGenerationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a video generation task.
       *
       * @param request SubmitVideoGenerationJobRequest
       * @return SubmitVideoGenerationJobResponse
       */
      Models::SubmitVideoGenerationJobResponse submitVideoGenerationJob(const Models::SubmitVideoGenerationJobRequest &request);

      /**
       * @summary Submits the original video, product information, optional avatar materials, and rendering parameters in a single request to asynchronously perform content understanding, creative script generation, and video rendering, and uses the returned JobId to call GetVideoRemakeRenderJob to query the progress and the final video.
       *
       * @description Submits the original video, product information, optional avatar materials, and rendering parameters in a single request to asynchronously perform content understanding, creative script generation, and video rendering, and uses the returned JobId to call GetVideoRemakeRenderJob to query the progress and the final video.
       *
       * @param request SubmitVideoRemakeRenderJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitVideoRemakeRenderJobResponse
       */
      Models::SubmitVideoRemakeRenderJobResponse submitVideoRemakeRenderJobWithOptions(const Models::SubmitVideoRemakeRenderJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits the original video, product information, optional avatar materials, and rendering parameters in a single request to asynchronously perform content understanding, creative script generation, and video rendering, and uses the returned JobId to call GetVideoRemakeRenderJob to query the progress and the final video.
       *
       * @description Submits the original video, product information, optional avatar materials, and rendering parameters in a single request to asynchronously perform content understanding, creative script generation, and video rendering, and uses the returned JobId to call GetVideoRemakeRenderJob to query the progress and the final video.
       *
       * @param request SubmitVideoRemakeRenderJobRequest
       * @return SubmitVideoRemakeRenderJobResponse
       */
      Models::SubmitVideoRemakeRenderJobResponse submitVideoRemakeRenderJob(const Models::SubmitVideoRemakeRenderJobRequest &request);

      /**
       * @summary Submits an asynchronous video translation task that supports subtitle translation, voice translation, primary subtitle erasure, and on-screen text translation.
       *
       * @description Submits an asynchronous video translation task. The input supports a media URL or a Yike media asset ID. The task parameters are used to select the source language, target language, and the translation capabilities to enable.
       *
       * @param request SubmitVideoTranslationJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitVideoTranslationJobResponse
       */
      Models::SubmitVideoTranslationJobResponse submitVideoTranslationJobWithOptions(const Models::SubmitVideoTranslationJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an asynchronous video translation task that supports subtitle translation, voice translation, primary subtitle erasure, and on-screen text translation.
       *
       * @description Submits an asynchronous video translation task. The input supports a media URL or a Yike media asset ID. The task parameters are used to select the source language, target language, and the translation capabilities to enable.
       *
       * @param request SubmitVideoTranslationJobRequest
       * @return SubmitVideoTranslationJobResponse
       */
      Models::SubmitVideoTranslationJobResponse submitVideoTranslationJob(const Models::SubmitVideoTranslationJobRequest &request);

      /**
       * @summary Updates a media asset category.
       *
       * @description After you create a media asset category, you can call this operation to update the name of the category by specifying its ID.
       *
       * @param request UpdateAssetCategoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAssetCategoryResponse
       */
      Models::UpdateAssetCategoryResponse updateAssetCategoryWithOptions(const Models::UpdateAssetCategoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a media asset category.
       *
       * @description After you create a media asset category, you can call this operation to update the name of the category by specifying its ID.
       *
       * @param request UpdateAssetCategoryRequest
       * @return UpdateAssetCategoryResponse
       */
      Models::UpdateAssetCategoryResponse updateAssetCategory(const Models::UpdateAssetCategoryRequest &request);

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
      Models::UpdateInfiniteCanvasResponse updateInfiniteCanvasWithOptions(const Models::UpdateInfiniteCanvasRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of an infinite canvas.
       *
       * @description ## Request description
       * This API queries media asset content understanding jobs.
       *
       * @param request UpdateInfiniteCanvasRequest
       * @return UpdateInfiniteCanvasResponse
       */
      Models::UpdateInfiniteCanvasResponse updateInfiniteCanvas(const Models::UpdateInfiniteCanvasRequest &request);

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
      Models::UpdateMediaResponse updateMediaWithOptions(const Models::UpdateMediaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates media asset information.
       *
       * @description ## Request description
       * This API queries media asset content understanding jobs.
       *
       * @param request UpdateMediaRequest
       * @return UpdateMediaResponse
       */
      Models::UpdateMediaResponse updateMedia(const Models::UpdateMediaRequest &request);

      /**
       * @summary Updates the name of a project.
       *
       * @description Updates the name of a project based on the ProjectId and uses Title to specify the new name. This operation only supports modifying the name and does not support modifying the description or cover image. The caller must have edit permissions for the project.
       *
       * @param request UpdateProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProjectResponse
       */
      Models::UpdateProjectResponse updateProjectWithOptions(const Models::UpdateProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the name of a project.
       *
       * @description Updates the name of a project based on the ProjectId and uses Title to specify the new name. This operation only supports modifying the name and does not support modifying the description or cover image. The caller must have edit permissions for the project.
       *
       * @param request UpdateProjectRequest
       * @return UpdateProjectResponse
       */
      Models::UpdateProjectResponse updateProject(const Models::UpdateProjectRequest &request);

      /**
       * @summary Updates the material.
       *
       * @param request UpdateStoryboardMaterialRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateStoryboardMaterialResponse
       */
      Models::UpdateStoryboardMaterialResponse updateStoryboardMaterialWithOptions(const Models::UpdateStoryboardMaterialRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the material.
       *
       * @param request UpdateStoryboardMaterialRequest
       * @return UpdateStoryboardMaterialResponse
       */
      Models::UpdateStoryboardMaterialResponse updateStoryboardMaterial(const Models::UpdateStoryboardMaterialRequest &request);

      /**
       * @summary Updates a shot.
       *
       * @param request UpdateStoryboardShotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateStoryboardShotResponse
       */
      Models::UpdateStoryboardShotResponse updateStoryboardShotWithOptions(const Models::UpdateStoryboardShotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a shot.
       *
       * @param request UpdateStoryboardShotRequest
       * @return UpdateStoryboardShotResponse
       */
      Models::UpdateStoryboardShotResponse updateStoryboardShot(const Models::UpdateStoryboardShotRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
