#include <darabonba/Core.hpp>
#include <alibabacloud/Aiad20261022.hpp>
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
using namespace AlibabaCloud::Aiad20261022::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Aiad20261022
{

AlibabaCloud::Aiad20261022::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Aiad";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-shanghai" , "aiadinner-pre.cn-shanghai.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("aiad", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Queries the details of up to 100 media assets in a batch and lists the ignored items.
 *
 * @description Queries up to 100 items at a time. If an empty array is passed, both MediaInfos and IgnoredList are empty. If some media assets are not found, deleted, inaccessible, or temporarily unavailable, their IDs may appear in IgnoredList, and the remaining visible results are returned as usual.
 * When the original asset is available and watermark processing information exists, the outer MediaId identifies the original asset, and Watermark.Status indicates whether the watermark is being processed, available, or failed. Read the file URL of the watermarked version only when the status is SUCCESS. File and cover URLs are temporary. Query them again after they expire.
 *
 * @param tmpReq BatchGetMediaInfosRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchGetMediaInfosResponse
 */
BatchGetMediaInfosResponse Client::batchGetMediaInfosWithOptions(const BatchGetMediaInfosRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  BatchGetMediaInfosShrinkRequest request = BatchGetMediaInfosShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasMediaIds()) {
    request.setMediaIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMediaIds(), "MediaIds", "json"));
  }

  json query = {};
  if (!!request.hasMediaIdsShrink()) {
    query["MediaIds"] = request.getMediaIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchGetMediaInfos"},
    {"version" , "2026-10-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchGetMediaInfosResponse>();
}

/**
 * @summary Queries the details of up to 100 media assets in a batch and lists the ignored items.
 *
 * @description Queries up to 100 items at a time. If an empty array is passed, both MediaInfos and IgnoredList are empty. If some media assets are not found, deleted, inaccessible, or temporarily unavailable, their IDs may appear in IgnoredList, and the remaining visible results are returned as usual.
 * When the original asset is available and watermark processing information exists, the outer MediaId identifies the original asset, and Watermark.Status indicates whether the watermark is being processed, available, or failed. Read the file URL of the watermarked version only when the status is SUCCESS. File and cover URLs are temporary. Query them again after they expire.
 *
 * @param request BatchGetMediaInfosRequest
 * @return BatchGetMediaInfosResponse
 */
BatchGetMediaInfosResponse Client::batchGetMediaInfos(const BatchGetMediaInfosRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchGetMediaInfosWithOptions(request, runtime);
}

/**
 * @summary Confirms a directly uploaded file and registers the uploaded media asset.
 *
 * @description After you upload a file to OSS, confirm the upload by using the `UploadRecordId`. The media asset is available for use once it is ready.
 *
 * @param request ConfirmUploadRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ConfirmUploadResponse
 */
ConfirmUploadResponse Client::confirmUploadWithOptions(const ConfirmUploadRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasUploadRecordId()) {
    query["UploadRecordId"] = request.getUploadRecordId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ConfirmUpload"},
    {"version" , "2026-10-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ConfirmUploadResponse>();
}

/**
 * @summary Confirms a directly uploaded file and registers the uploaded media asset.
 *
 * @description After you upload a file to OSS, confirm the upload by using the `UploadRecordId`. The media asset is available for use once it is ready.
 *
 * @param request ConfirmUploadRequest
 * @return ConfirmUploadResponse
 */
ConfirmUploadResponse Client::confirmUpload(const ConfirmUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return confirmUploadWithOptions(request, runtime);
}

/**
 * @summary Obtains temporary credentials for uploading files directly to OSS.
 *
 * @description Use the temporary credentials provided by this operation to upload a file to OSS, and then call ConfirmUpload to confirm the upload.
 *
 * @param request CreateOssUploadRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateOssUploadResponse
 */
CreateOssUploadResponse Client::createOssUploadWithOptions(const CreateOssUploadRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasFileExt()) {
    query["FileExt"] = request.getFileExt();
  }

  if (!!request.hasFileName()) {
    query["FileName"] = request.getFileName();
  }

  if (!!request.hasFileType()) {
    query["FileType"] = request.getFileType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateOssUpload"},
    {"version" , "2026-10-22"},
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
 * @summary Obtains temporary credentials for uploading files directly to OSS.
 *
 * @description Use the temporary credentials provided by this operation to upload a file to OSS, and then call ConfirmUpload to confirm the upload.
 *
 * @param request CreateOssUploadRequest
 * @return CreateOssUploadResponse
 */
CreateOssUploadResponse Client::createOssUpload(const CreateOssUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createOssUploadWithOptions(request, runtime);
}

/**
 * @summary Queries the video generation parameters, super-resolution configurations, task status, and final video by task ID.
 *
 * @description Queries a task submitted by calling SubmitAiGenerationWithSuperResolutionJob.
 *
 * @param request GetAiGenerationWithSuperResolutionJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiGenerationWithSuperResolutionJobResponse
 */
GetAiGenerationWithSuperResolutionJobResponse Client::getAiGenerationWithSuperResolutionJobWithOptions(const GetAiGenerationWithSuperResolutionJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasTeamId()) {
    query["TeamId"] = request.getTeamId();
  }

  if (!!request.hasYikeLang()) {
    query["YikeLang"] = request.getYikeLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiGenerationWithSuperResolutionJob"},
    {"version" , "2026-10-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiGenerationWithSuperResolutionJobResponse>();
}

/**
 * @summary Queries the video generation parameters, super-resolution configurations, task status, and final video by task ID.
 *
 * @description Queries a task submitted by calling SubmitAiGenerationWithSuperResolutionJob.
 *
 * @param request GetAiGenerationWithSuperResolutionJobRequest
 * @return GetAiGenerationWithSuperResolutionJobResponse
 */
GetAiGenerationWithSuperResolutionJobResponse Client::getAiGenerationWithSuperResolutionJob(const GetAiGenerationWithSuperResolutionJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAiGenerationWithSuperResolutionJobWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a single media asset.
 *
 * @description Queries a specified media asset. Returns `ResourceNotFound` if the media asset does not exist or you do not have permission to access it.
 *
 * @param request GetMediaInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMediaInfoResponse
 */
GetMediaInfoResponse Client::getMediaInfoWithOptions(const GetMediaInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMediaInfo"},
    {"version" , "2026-10-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMediaInfoResponse>();
}

/**
 * @summary Queries the details of a single media asset.
 *
 * @description Queries a specified media asset. Returns `ResourceNotFound` if the media asset does not exist or you do not have permission to access it.
 *
 * @param request GetMediaInfoRequest
 * @return GetMediaInfoResponse
 */
GetMediaInfoResponse Client::getMediaInfo(const GetMediaInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMediaInfoWithOptions(request, runtime);
}

/**
 * @summary Queries video orientation conversion tasks.
 *
 * @description Queries the progress and output video of a video orientation conversion task by job ID.
 *
 * @param request GetVideoAutoFlipJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVideoAutoFlipJobResponse
 */
GetVideoAutoFlipJobResponse Client::getVideoAutoFlipJobWithOptions(const GetVideoAutoFlipJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasYikeLang()) {
    query["YikeLang"] = request.getYikeLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetVideoAutoFlipJob"},
    {"version" , "2026-10-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVideoAutoFlipJobResponse>();
}

/**
 * @summary Queries video orientation conversion tasks.
 *
 * @description Queries the progress and output video of a video orientation conversion task by job ID.
 *
 * @param request GetVideoAutoFlipJobRequest
 * @return GetVideoAutoFlipJobResponse
 */
GetVideoAutoFlipJobResponse Client::getVideoAutoFlipJob(const GetVideoAutoFlipJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVideoAutoFlipJobWithOptions(request, runtime);
}

/**
 * @summary Queries the super-resolution progress, processing parameters, and output video of an existing video by job ID.
 *
 * @description Queries the video super-resolution processing progress and output video by job ID.
 *
 * @param request GetVideoSuperResolutionJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVideoSuperResolutionJobResponse
 */
GetVideoSuperResolutionJobResponse Client::getVideoSuperResolutionJobWithOptions(const GetVideoSuperResolutionJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasTeamId()) {
    query["TeamId"] = request.getTeamId();
  }

  if (!!request.hasYikeLang()) {
    query["YikeLang"] = request.getYikeLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetVideoSuperResolutionJob"},
    {"version" , "2026-10-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVideoSuperResolutionJobResponse>();
}

/**
 * @summary Queries the super-resolution progress, processing parameters, and output video of an existing video by job ID.
 *
 * @description Queries the video super-resolution processing progress and output video by job ID.
 *
 * @param request GetVideoSuperResolutionJobRequest
 * @return GetVideoSuperResolutionJobResponse
 */
GetVideoSuperResolutionJobResponse Client::getVideoSuperResolutionJob(const GetVideoSuperResolutionJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVideoSuperResolutionJobWithOptions(request, runtime);
}

/**
 * @summary Queries video generation and super-resolution tasks filtered by status and creation time, and returns the results in descending order of creation time.
 *
 * @description You can filter tasks by multiple statuses simultaneously. To query only completed tasks, set Statuses to ["Finished"].
 *
 * @param tmpReq ListAiGenerationWithSuperResolutionJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAiGenerationWithSuperResolutionJobResponse
 */
ListAiGenerationWithSuperResolutionJobResponse Client::listAiGenerationWithSuperResolutionJobWithOptions(const ListAiGenerationWithSuperResolutionJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListAiGenerationWithSuperResolutionJobShrinkRequest request = ListAiGenerationWithSuperResolutionJobShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasStatuses()) {
    request.setStatusesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getStatuses(), "Statuses", "json"));
  }

  json query = {};
  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStartTime()) {
    query["StartTime"] = request.getStartTime();
  }

  if (!!request.hasStatusesShrink()) {
    query["Statuses"] = request.getStatusesShrink();
  }

  if (!!request.hasTeamId()) {
    query["TeamId"] = request.getTeamId();
  }

  if (!!request.hasYikeLang()) {
    query["YikeLang"] = request.getYikeLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAiGenerationWithSuperResolutionJob"},
    {"version" , "2026-10-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAiGenerationWithSuperResolutionJobResponse>();
}

/**
 * @summary Queries video generation and super-resolution tasks filtered by status and creation time, and returns the results in descending order of creation time.
 *
 * @description You can filter tasks by multiple statuses simultaneously. To query only completed tasks, set Statuses to ["Finished"].
 *
 * @param request ListAiGenerationWithSuperResolutionJobRequest
 * @return ListAiGenerationWithSuperResolutionJobResponse
 */
ListAiGenerationWithSuperResolutionJobResponse Client::listAiGenerationWithSuperResolutionJob(const ListAiGenerationWithSuperResolutionJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAiGenerationWithSuperResolutionJobWithOptions(request, runtime);
}

/**
 * @summary Performs a paged query on video landscape-to-portrait transform nodes and returns the results with paging.
 *
 * @description Filters video landscape-to-portrait conversion tasks by status and returns the results by page.
 *
 * @param request ListVideoAutoFlipJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVideoAutoFlipJobResponse
 */
ListVideoAutoFlipJobResponse Client::listVideoAutoFlipJobWithOptions(const ListVideoAutoFlipJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasYikeLang()) {
    query["YikeLang"] = request.getYikeLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListVideoAutoFlipJob"},
    {"version" , "2026-10-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVideoAutoFlipJobResponse>();
}

/**
 * @summary Performs a paged query on video landscape-to-portrait transform nodes and returns the results with paging.
 *
 * @description Filters video landscape-to-portrait conversion tasks by status and returns the results by page.
 *
 * @param request ListVideoAutoFlipJobRequest
 * @return ListVideoAutoFlipJobResponse
 */
ListVideoAutoFlipJobResponse Client::listVideoAutoFlipJob(const ListVideoAutoFlipJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVideoAutoFlipJobWithOptions(request, runtime);
}

/**
 * @summary Queries existing super resolution jobs by status with paging and returns them in descending order of creation time.
 *
 * @description Filters video super resolution jobs by status and returns the results by paging.
 *
 * @param request ListVideoSuperResolutionJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVideoSuperResolutionJobResponse
 */
ListVideoSuperResolutionJobResponse Client::listVideoSuperResolutionJobWithOptions(const ListVideoSuperResolutionJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasTeamId()) {
    query["TeamId"] = request.getTeamId();
  }

  if (!!request.hasYikeLang()) {
    query["YikeLang"] = request.getYikeLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListVideoSuperResolutionJob"},
    {"version" , "2026-10-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVideoSuperResolutionJobResponse>();
}

/**
 * @summary Queries existing super resolution jobs by status with paging and returns them in descending order of creation time.
 *
 * @description Filters video super resolution jobs by status and returns the results by paging.
 *
 * @param request ListVideoSuperResolutionJobRequest
 * @return ListVideoSuperResolutionJobResponse
 */
ListVideoSuperResolutionJobResponse Client::listVideoSuperResolutionJob(const ListVideoSuperResolutionJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVideoSuperResolutionJobWithOptions(request, runtime);
}

/**
 * @summary Generates a video based on a prompt and optional materials, and then applies Video Ultra HD super resolution to the video to a specified short-side resolution.
 *
 * @description Select a HappyWan or Wan 3.0 series model to generate the original video. Use Resolution to specify the resolution of the original video, and use SuperResolution.TargetResolution to specify the number of pixels for the short side of the final video.
 *
 * @param tmpReq SubmitAiGenerationWithSuperResolutionJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitAiGenerationWithSuperResolutionJobResponse
 */
SubmitAiGenerationWithSuperResolutionJobResponse Client::submitAiGenerationWithSuperResolutionJobWithOptions(const SubmitAiGenerationWithSuperResolutionJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SubmitAiGenerationWithSuperResolutionJobShrinkRequest request = SubmitAiGenerationWithSuperResolutionJobShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasInputAssets()) {
    request.setInputAssetsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getInputAssets(), "InputAssets", "json"));
  }

  if (!!tmpReq.hasJobParams()) {
    request.setJobParamsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getJobParams(), "JobParams", "json"));
  }

  if (!!tmpReq.hasSuperResolution()) {
    request.setSuperResolutionShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSuperResolution(), "SuperResolution", "json"));
  }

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

  if (!!request.hasInputAssetsShrink()) {
    query["InputAssets"] = request.getInputAssetsShrink();
  }

  if (!!request.hasJobParamsShrink()) {
    query["JobParams"] = request.getJobParamsShrink();
  }

  if (!!request.hasJobType()) {
    query["JobType"] = request.getJobType();
  }

  if (!!request.hasModel()) {
    query["Model"] = request.getModel();
  }

  if (!!request.hasPrompt()) {
    query["Prompt"] = request.getPrompt();
  }

  if (!!request.hasResolution()) {
    query["Resolution"] = request.getResolution();
  }

  if (!!request.hasSuperResolutionShrink()) {
    query["SuperResolution"] = request.getSuperResolutionShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitAiGenerationWithSuperResolutionJob"},
    {"version" , "2026-10-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitAiGenerationWithSuperResolutionJobResponse>();
}

/**
 * @summary Generates a video based on a prompt and optional materials, and then applies Video Ultra HD super resolution to the video to a specified short-side resolution.
 *
 * @description Select a HappyWan or Wan 3.0 series model to generate the original video. Use Resolution to specify the resolution of the original video, and use SuperResolution.TargetResolution to specify the number of pixels for the short side of the final video.
 *
 * @param request SubmitAiGenerationWithSuperResolutionJobRequest
 * @return SubmitAiGenerationWithSuperResolutionJobResponse
 */
SubmitAiGenerationWithSuperResolutionJobResponse Client::submitAiGenerationWithSuperResolutionJob(const SubmitAiGenerationWithSuperResolutionJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitAiGenerationWithSuperResolutionJobWithOptions(request, runtime);
}

/**
 * @summary Submits an intelligent landscape-to-portrait video conversion job.
 *
 * @description Specifies the source video and output dimensions. After the job is completed, you can use the returned media asset ID to query the video.
 *
 * @param request SubmitVideoAutoFlipJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitVideoAutoFlipJobResponse
 */
SubmitVideoAutoFlipJobResponse Client::submitVideoAutoFlipJobWithOptions(const SubmitVideoAutoFlipJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  if (!!request.hasOutputHeight()) {
    query["OutputHeight"] = request.getOutputHeight();
  }

  if (!!request.hasOutputWidth()) {
    query["OutputWidth"] = request.getOutputWidth();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitVideoAutoFlipJob"},
    {"version" , "2026-10-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitVideoAutoFlipJobResponse>();
}

/**
 * @summary Submits an intelligent landscape-to-portrait video conversion job.
 *
 * @description Specifies the source video and output dimensions. After the job is completed, you can use the returned media asset ID to query the video.
 *
 * @param request SubmitVideoAutoFlipJobRequest
 * @return SubmitVideoAutoFlipJobResponse
 */
SubmitVideoAutoFlipJobResponse Client::submitVideoAutoFlipJob(const SubmitVideoAutoFlipJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitVideoAutoFlipJobWithOptions(request, runtime);
}

/**
 * @summary Submits a super-resolution task for a registered video and returns a task ID for querying the processing progress and the output video.
 *
 * @description By default, the short side of the output video is 1080 pixels and the algorithm is standard. If you select pro, you can specify the enhancement strength, which defaults to mid. If you select standard, omit Strength.
 *
 * @param request SubmitVideoSuperResolutionJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitVideoSuperResolutionJobResponse
 */
SubmitVideoSuperResolutionJobResponse Client::submitVideoSuperResolutionJobWithOptions(const SubmitVideoSuperResolutionJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgoType()) {
    query["AlgoType"] = request.getAlgoType();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasMediaId()) {
    query["MediaId"] = request.getMediaId();
  }

  if (!!request.hasStrength()) {
    query["Strength"] = request.getStrength();
  }

  if (!!request.hasTargetResolution()) {
    query["TargetResolution"] = request.getTargetResolution();
  }

  if (!!request.hasUserData()) {
    query["UserData"] = request.getUserData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitVideoSuperResolutionJob"},
    {"version" , "2026-10-22"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitVideoSuperResolutionJobResponse>();
}

/**
 * @summary Submits a super-resolution task for a registered video and returns a task ID for querying the processing progress and the output video.
 *
 * @description By default, the short side of the output video is 1080 pixels and the algorithm is standard. If you select pro, you can specify the enhancement strength, which defaults to mid. If you select standard, omit Strength.
 *
 * @param request SubmitVideoSuperResolutionJobRequest
 * @return SubmitVideoSuperResolutionJobResponse
 */
SubmitVideoSuperResolutionJobResponse Client::submitVideoSuperResolutionJob(const SubmitVideoSuperResolutionJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitVideoSuperResolutionJobWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Aiad20261022