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
  this->_endpointRule = "";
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
 * @summary 批量查询媒资详情并列出忽略项
 *
 * @description MediaIds 可为空列表；最多 100 个。不可见、无效或已删除的媒资进入 IgnoredList，不代表整次请求失败。 水印功能启用且有记录时，POP 保留原始媒资/原始 MediaId，并可能附加 Watermark 状态与可用水印信息；无记录或未启用时不出现 Watermark。GetCreativeJob 的 Watermark 仅含状态/媒资 ID/错误，不交付 URL。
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
 * @summary 批量查询媒资详情并列出忽略项
 *
 * @description MediaIds 可为空列表；最多 100 个。不可见、无效或已删除的媒资进入 IgnoredList，不代表整次请求失败。 水印功能启用且有记录时，POP 保留原始媒资/原始 MediaId，并可能附加 Watermark 状态与可用水印信息；无记录或未启用时不出现 Watermark。GetCreativeJob 的 Watermark 仅含状态/媒资 ID/错误，不交付 URL。
 *
 * @param request BatchGetMediaInfosRequest
 * @return BatchGetMediaInfosResponse
 */
BatchGetMediaInfosResponse Client::batchGetMediaInfos(const BatchGetMediaInfosRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchGetMediaInfosWithOptions(request, runtime);
}

/**
 * @summary 确认直传文件并登记上传媒资
 *
 * @description 必须先完成实际 OSS 上传。服务端验证文件并登记媒资；成功返回不等于所有异步媒资处理已完成。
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
 * @summary 确认直传文件并登记上传媒资
 *
 * @description 必须先完成实际 OSS 上传。服务端验证文件并登记媒资；成功返回不等于所有异步媒资处理已完成。
 *
 * @param request ConfirmUploadRequest
 * @return ConfirmUploadResponse
 */
ConfirmUploadResponse Client::confirmUpload(const ConfirmUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return confirmUploadWithOptions(request, runtime);
}

/**
 * @summary 申请文件直传 OSS 的临时凭证
 *
 * @description 只返回临时上传凭证及 UploadRecordId，不代表文件已上传。前端/客户端直传完成后调用 ConfirmUpload。响应含临时 AK/SK/STS，沿用旧包 responseLog=false。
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
 * @summary 申请文件直传 OSS 的临时凭证
 *
 * @description 只返回临时上传凭证及 UploadRecordId，不代表文件已上传。前端/客户端直传完成后调用 ConfirmUpload。响应含临时 AK/SK/STS，沿用旧包 responseLog=false。
 *
 * @param request CreateOssUploadRequest
 * @return CreateOssUploadResponse
 */
CreateOssUploadResponse Client::createOssUpload(const CreateOssUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createOssUploadWithOptions(request, runtime);
}

/**
 * @summary 查询单个媒资详细信息
 *
 * @description 按 ID 查询详情；不存在或不可访问时 ResourceNotFound。与列表查询不同，不能以列表曾出现推断详情必然存在。 水印功能启用且有记录时，POP 保留原始媒资/原始 MediaId，并可能附加 Watermark 状态与可用水印信息；无记录或未启用时不出现 Watermark。GetCreativeJob 的 Watermark 仅含状态/媒资 ID/错误，不交付 URL。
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
 * @summary 查询单个媒资详细信息
 *
 * @description 按 ID 查询详情；不存在或不可访问时 ResourceNotFound。与列表查询不同，不能以列表曾出现推断详情必然存在。 水印功能启用且有记录时，POP 保留原始媒资/原始 MediaId，并可能附加 Watermark 状态与可用水印信息；无记录或未启用时不出现 Watermark。GetCreativeJob 的 Watermark 仅含状态/媒资 ID/错误，不交付 URL。
 *
 * @param request GetMediaInfoRequest
 * @return GetMediaInfoResponse
 */
GetMediaInfoResponse Client::getMediaInfo(const GetMediaInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMediaInfoWithOptions(request, runtime);
}

/**
 * @summary 查询视频横竖屏转换任务
 *
 * @description 查询视频横竖屏转换任务。字段结构以本页契约为准；请求成功与异步业务成功需分别判断。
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
 * @summary 查询视频横竖屏转换任务
 *
 * @description 查询视频横竖屏转换任务。字段结构以本页契约为准；请求成功与异步业务成功需分别判断。
 *
 * @param request GetVideoAutoFlipJobRequest
 * @return GetVideoAutoFlipJobResponse
 */
GetVideoAutoFlipJobResponse Client::getVideoAutoFlipJob(const GetVideoAutoFlipJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVideoAutoFlipJobWithOptions(request, runtime);
}

/**
 * @summary 分页查询视频横竖屏转换任务
 *
 * @description 分页查询视频横竖屏转换任务。字段结构以本页契约为准；请求成功与异步业务成功需分别判断。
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
 * @summary 分页查询视频横竖屏转换任务
 *
 * @description 分页查询视频横竖屏转换任务。字段结构以本页契约为准；请求成功与异步业务成功需分别判断。
 *
 * @param request ListVideoAutoFlipJobRequest
 * @return ListVideoAutoFlipJobResponse
 */
ListVideoAutoFlipJobResponse Client::listVideoAutoFlipJob(const ListVideoAutoFlipJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVideoAutoFlipJobWithOptions(request, runtime);
}

/**
 * @summary 提交视频智能横竖屏转换
 *
 * @description 输入 MediaId，OutputWidth/OutputHeight 为必填正整数。UserData 不支持 NotifyAddress。任务完成后输出媒资仍应按媒资可用状态使用。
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
 * @summary 提交视频智能横竖屏转换
 *
 * @description 输入 MediaId，OutputWidth/OutputHeight 为必填正整数。UserData 不支持 NotifyAddress。任务完成后输出媒资仍应按媒资可用状态使用。
 *
 * @param request SubmitVideoAutoFlipJobRequest
 * @return SubmitVideoAutoFlipJobResponse
 */
SubmitVideoAutoFlipJobResponse Client::submitVideoAutoFlipJob(const SubmitVideoAutoFlipJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitVideoAutoFlipJobWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Aiad20261022