// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_AIAD20261022_HPP_
#define ALIBABACLOUD_AIAD20261022_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Aiad20261022Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Aiad20261022.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Queries the details of up to 100 media assets in a batch and lists the ignored items.
       *
       * @description Queries up to 100 items at a time. If an empty array is passed, both MediaInfos and IgnoredList are empty. If some media assets are not found, deleted, inaccessible, or temporarily unavailable, their IDs may appear in IgnoredList, and the remaining visible results are returned as usual.
       * When the original asset is available and watermark processing information exists, the outer MediaId identifies the original asset, and Watermark.Status indicates whether the watermark is being processed, available, or failed. Read the file URL of the watermarked version only when the status is SUCCESS. File and cover URLs are temporary. Query them again after they expire.
       *
       * @param tmpReq BatchGetMediaInfosRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchGetMediaInfosResponse
       */
      Models::BatchGetMediaInfosResponse batchGetMediaInfosWithOptions(const Models::BatchGetMediaInfosRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of up to 100 media assets in a batch and lists the ignored items.
       *
       * @description Queries up to 100 items at a time. If an empty array is passed, both MediaInfos and IgnoredList are empty. If some media assets are not found, deleted, inaccessible, or temporarily unavailable, their IDs may appear in IgnoredList, and the remaining visible results are returned as usual.
       * When the original asset is available and watermark processing information exists, the outer MediaId identifies the original asset, and Watermark.Status indicates whether the watermark is being processed, available, or failed. Read the file URL of the watermarked version only when the status is SUCCESS. File and cover URLs are temporary. Query them again after they expire.
       *
       * @param request BatchGetMediaInfosRequest
       * @return BatchGetMediaInfosResponse
       */
      Models::BatchGetMediaInfosResponse batchGetMediaInfos(const Models::BatchGetMediaInfosRequest &request);

      /**
       * @summary Confirms a directly uploaded file and registers the uploaded media asset.
       *
       * @description After you upload a file to OSS, confirm the upload by using the `UploadRecordId`. The media asset is available for use once it is ready.
       *
       * @param request ConfirmUploadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfirmUploadResponse
       */
      Models::ConfirmUploadResponse confirmUploadWithOptions(const Models::ConfirmUploadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Confirms a directly uploaded file and registers the uploaded media asset.
       *
       * @description After you upload a file to OSS, confirm the upload by using the `UploadRecordId`. The media asset is available for use once it is ready.
       *
       * @param request ConfirmUploadRequest
       * @return ConfirmUploadResponse
       */
      Models::ConfirmUploadResponse confirmUpload(const Models::ConfirmUploadRequest &request);

      /**
       * @summary Obtains temporary credentials for uploading files directly to OSS.
       *
       * @description Use the temporary credentials provided by this operation to upload a file to OSS, and then call ConfirmUpload to confirm the upload.
       *
       * @param request CreateOssUploadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOssUploadResponse
       */
      Models::CreateOssUploadResponse createOssUploadWithOptions(const Models::CreateOssUploadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains temporary credentials for uploading files directly to OSS.
       *
       * @description Use the temporary credentials provided by this operation to upload a file to OSS, and then call ConfirmUpload to confirm the upload.
       *
       * @param request CreateOssUploadRequest
       * @return CreateOssUploadResponse
       */
      Models::CreateOssUploadResponse createOssUpload(const Models::CreateOssUploadRequest &request);

      /**
       * @summary Queries the video generation parameters, super-resolution configurations, task status, and final video by task ID.
       *
       * @description Queries a task submitted by calling SubmitAiGenerationWithSuperResolutionJob.
       *
       * @param request GetAiGenerationWithSuperResolutionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAiGenerationWithSuperResolutionJobResponse
       */
      Models::GetAiGenerationWithSuperResolutionJobResponse getAiGenerationWithSuperResolutionJobWithOptions(const Models::GetAiGenerationWithSuperResolutionJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the video generation parameters, super-resolution configurations, task status, and final video by task ID.
       *
       * @description Queries a task submitted by calling SubmitAiGenerationWithSuperResolutionJob.
       *
       * @param request GetAiGenerationWithSuperResolutionJobRequest
       * @return GetAiGenerationWithSuperResolutionJobResponse
       */
      Models::GetAiGenerationWithSuperResolutionJobResponse getAiGenerationWithSuperResolutionJob(const Models::GetAiGenerationWithSuperResolutionJobRequest &request);

      /**
       * @summary Queries the details of a single media asset.
       *
       * @description Queries a specified media asset. Returns `ResourceNotFound` if the media asset does not exist or you do not have permission to access it.
       *
       * @param request GetMediaInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaInfoResponse
       */
      Models::GetMediaInfoResponse getMediaInfoWithOptions(const Models::GetMediaInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a single media asset.
       *
       * @description Queries a specified media asset. Returns `ResourceNotFound` if the media asset does not exist or you do not have permission to access it.
       *
       * @param request GetMediaInfoRequest
       * @return GetMediaInfoResponse
       */
      Models::GetMediaInfoResponse getMediaInfo(const Models::GetMediaInfoRequest &request);

      /**
       * @summary Queries video orientation conversion tasks.
       *
       * @description Queries the progress and output video of a video orientation conversion task by job ID.
       *
       * @param request GetVideoAutoFlipJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVideoAutoFlipJobResponse
       */
      Models::GetVideoAutoFlipJobResponse getVideoAutoFlipJobWithOptions(const Models::GetVideoAutoFlipJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries video orientation conversion tasks.
       *
       * @description Queries the progress and output video of a video orientation conversion task by job ID.
       *
       * @param request GetVideoAutoFlipJobRequest
       * @return GetVideoAutoFlipJobResponse
       */
      Models::GetVideoAutoFlipJobResponse getVideoAutoFlipJob(const Models::GetVideoAutoFlipJobRequest &request);

      /**
       * @summary Queries the super-resolution progress, processing parameters, and output video of an existing video by job ID.
       *
       * @description Queries the video super-resolution processing progress and output video by job ID.
       *
       * @param request GetVideoSuperResolutionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVideoSuperResolutionJobResponse
       */
      Models::GetVideoSuperResolutionJobResponse getVideoSuperResolutionJobWithOptions(const Models::GetVideoSuperResolutionJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the super-resolution progress, processing parameters, and output video of an existing video by job ID.
       *
       * @description Queries the video super-resolution processing progress and output video by job ID.
       *
       * @param request GetVideoSuperResolutionJobRequest
       * @return GetVideoSuperResolutionJobResponse
       */
      Models::GetVideoSuperResolutionJobResponse getVideoSuperResolutionJob(const Models::GetVideoSuperResolutionJobRequest &request);

      /**
       * @summary Queries video generation and super-resolution tasks filtered by status and creation time, and returns the results in descending order of creation time.
       *
       * @description You can filter tasks by multiple statuses simultaneously. To query only completed tasks, set Statuses to ["Finished"].
       *
       * @param tmpReq ListAiGenerationWithSuperResolutionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAiGenerationWithSuperResolutionJobResponse
       */
      Models::ListAiGenerationWithSuperResolutionJobResponse listAiGenerationWithSuperResolutionJobWithOptions(const Models::ListAiGenerationWithSuperResolutionJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries video generation and super-resolution tasks filtered by status and creation time, and returns the results in descending order of creation time.
       *
       * @description You can filter tasks by multiple statuses simultaneously. To query only completed tasks, set Statuses to ["Finished"].
       *
       * @param request ListAiGenerationWithSuperResolutionJobRequest
       * @return ListAiGenerationWithSuperResolutionJobResponse
       */
      Models::ListAiGenerationWithSuperResolutionJobResponse listAiGenerationWithSuperResolutionJob(const Models::ListAiGenerationWithSuperResolutionJobRequest &request);

      /**
       * @summary Performs a paged query on video landscape-to-portrait transform nodes and returns the results with paging.
       *
       * @description Filters video landscape-to-portrait conversion tasks by status and returns the results by page.
       *
       * @param request ListVideoAutoFlipJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVideoAutoFlipJobResponse
       */
      Models::ListVideoAutoFlipJobResponse listVideoAutoFlipJobWithOptions(const Models::ListVideoAutoFlipJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on video landscape-to-portrait transform nodes and returns the results with paging.
       *
       * @description Filters video landscape-to-portrait conversion tasks by status and returns the results by page.
       *
       * @param request ListVideoAutoFlipJobRequest
       * @return ListVideoAutoFlipJobResponse
       */
      Models::ListVideoAutoFlipJobResponse listVideoAutoFlipJob(const Models::ListVideoAutoFlipJobRequest &request);

      /**
       * @summary Queries existing super resolution jobs by status with paging and returns them in descending order of creation time.
       *
       * @description Filters video super resolution jobs by status and returns the results by paging.
       *
       * @param request ListVideoSuperResolutionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVideoSuperResolutionJobResponse
       */
      Models::ListVideoSuperResolutionJobResponse listVideoSuperResolutionJobWithOptions(const Models::ListVideoSuperResolutionJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries existing super resolution jobs by status with paging and returns them in descending order of creation time.
       *
       * @description Filters video super resolution jobs by status and returns the results by paging.
       *
       * @param request ListVideoSuperResolutionJobRequest
       * @return ListVideoSuperResolutionJobResponse
       */
      Models::ListVideoSuperResolutionJobResponse listVideoSuperResolutionJob(const Models::ListVideoSuperResolutionJobRequest &request);

      /**
       * @summary Generates a video based on a prompt and optional materials, and then applies Video Ultra HD super resolution to the video to a specified short-side resolution.
       *
       * @description Select a HappyWan or Wan 3.0 series model to generate the original video. Use Resolution to specify the resolution of the original video, and use SuperResolution.TargetResolution to specify the number of pixels for the short side of the final video.
       *
       * @param tmpReq SubmitAiGenerationWithSuperResolutionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAiGenerationWithSuperResolutionJobResponse
       */
      Models::SubmitAiGenerationWithSuperResolutionJobResponse submitAiGenerationWithSuperResolutionJobWithOptions(const Models::SubmitAiGenerationWithSuperResolutionJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a video based on a prompt and optional materials, and then applies Video Ultra HD super resolution to the video to a specified short-side resolution.
       *
       * @description Select a HappyWan or Wan 3.0 series model to generate the original video. Use Resolution to specify the resolution of the original video, and use SuperResolution.TargetResolution to specify the number of pixels for the short side of the final video.
       *
       * @param request SubmitAiGenerationWithSuperResolutionJobRequest
       * @return SubmitAiGenerationWithSuperResolutionJobResponse
       */
      Models::SubmitAiGenerationWithSuperResolutionJobResponse submitAiGenerationWithSuperResolutionJob(const Models::SubmitAiGenerationWithSuperResolutionJobRequest &request);

      /**
       * @summary Submits an intelligent landscape-to-portrait video conversion job.
       *
       * @description Specifies the source video and output dimensions. After the job is completed, you can use the returned media asset ID to query the video.
       *
       * @param request SubmitVideoAutoFlipJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitVideoAutoFlipJobResponse
       */
      Models::SubmitVideoAutoFlipJobResponse submitVideoAutoFlipJobWithOptions(const Models::SubmitVideoAutoFlipJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an intelligent landscape-to-portrait video conversion job.
       *
       * @description Specifies the source video and output dimensions. After the job is completed, you can use the returned media asset ID to query the video.
       *
       * @param request SubmitVideoAutoFlipJobRequest
       * @return SubmitVideoAutoFlipJobResponse
       */
      Models::SubmitVideoAutoFlipJobResponse submitVideoAutoFlipJob(const Models::SubmitVideoAutoFlipJobRequest &request);

      /**
       * @summary Submits a super-resolution task for a registered video and returns a task ID for querying the processing progress and the output video.
       *
       * @description By default, the short side of the output video is 1080 pixels and the algorithm is standard. If you select pro, you can specify the enhancement strength, which defaults to mid. If you select standard, omit Strength.
       *
       * @param request SubmitVideoSuperResolutionJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitVideoSuperResolutionJobResponse
       */
      Models::SubmitVideoSuperResolutionJobResponse submitVideoSuperResolutionJobWithOptions(const Models::SubmitVideoSuperResolutionJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a super-resolution task for a registered video and returns a task ID for querying the processing progress and the output video.
       *
       * @description By default, the short side of the output video is 1080 pixels and the algorithm is standard. If you select pro, you can specify the enhancement strength, which defaults to mid. If you select standard, omit Strength.
       *
       * @param request SubmitVideoSuperResolutionJobRequest
       * @return SubmitVideoSuperResolutionJobResponse
       */
      Models::SubmitVideoSuperResolutionJobResponse submitVideoSuperResolutionJob(const Models::SubmitVideoSuperResolutionJobRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
