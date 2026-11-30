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
       * @summary 批量查询媒资详情并列出忽略项
       *
       * @description MediaIds 可为空列表；最多 100 个。不可见、无效或已删除的媒资进入 IgnoredList，不代表整次请求失败。 水印功能启用且有记录时，POP 保留原始媒资/原始 MediaId，并可能附加 Watermark 状态与可用水印信息；无记录或未启用时不出现 Watermark。GetCreativeJob 的 Watermark 仅含状态/媒资 ID/错误，不交付 URL。
       *
       * @param tmpReq BatchGetMediaInfosRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchGetMediaInfosResponse
       */
      Models::BatchGetMediaInfosResponse batchGetMediaInfosWithOptions(const Models::BatchGetMediaInfosRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 批量查询媒资详情并列出忽略项
       *
       * @description MediaIds 可为空列表；最多 100 个。不可见、无效或已删除的媒资进入 IgnoredList，不代表整次请求失败。 水印功能启用且有记录时，POP 保留原始媒资/原始 MediaId，并可能附加 Watermark 状态与可用水印信息；无记录或未启用时不出现 Watermark。GetCreativeJob 的 Watermark 仅含状态/媒资 ID/错误，不交付 URL。
       *
       * @param request BatchGetMediaInfosRequest
       * @return BatchGetMediaInfosResponse
       */
      Models::BatchGetMediaInfosResponse batchGetMediaInfos(const Models::BatchGetMediaInfosRequest &request);

      /**
       * @summary 确认直传文件并登记上传媒资
       *
       * @description 必须先完成实际 OSS 上传。服务端验证文件并登记媒资；成功返回不等于所有异步媒资处理已完成。
       *
       * @param request ConfirmUploadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfirmUploadResponse
       */
      Models::ConfirmUploadResponse confirmUploadWithOptions(const Models::ConfirmUploadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 确认直传文件并登记上传媒资
       *
       * @description 必须先完成实际 OSS 上传。服务端验证文件并登记媒资；成功返回不等于所有异步媒资处理已完成。
       *
       * @param request ConfirmUploadRequest
       * @return ConfirmUploadResponse
       */
      Models::ConfirmUploadResponse confirmUpload(const Models::ConfirmUploadRequest &request);

      /**
       * @summary 申请文件直传 OSS 的临时凭证
       *
       * @description 只返回临时上传凭证及 UploadRecordId，不代表文件已上传。前端/客户端直传完成后调用 ConfirmUpload。响应含临时 AK/SK/STS，沿用旧包 responseLog=false。
       *
       * @param request CreateOssUploadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOssUploadResponse
       */
      Models::CreateOssUploadResponse createOssUploadWithOptions(const Models::CreateOssUploadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 申请文件直传 OSS 的临时凭证
       *
       * @description 只返回临时上传凭证及 UploadRecordId，不代表文件已上传。前端/客户端直传完成后调用 ConfirmUpload。响应含临时 AK/SK/STS，沿用旧包 responseLog=false。
       *
       * @param request CreateOssUploadRequest
       * @return CreateOssUploadResponse
       */
      Models::CreateOssUploadResponse createOssUpload(const Models::CreateOssUploadRequest &request);

      /**
       * @summary 查询单个媒资详细信息
       *
       * @description 按 ID 查询详情；不存在或不可访问时 ResourceNotFound。与列表查询不同，不能以列表曾出现推断详情必然存在。 水印功能启用且有记录时，POP 保留原始媒资/原始 MediaId，并可能附加 Watermark 状态与可用水印信息；无记录或未启用时不出现 Watermark。GetCreativeJob 的 Watermark 仅含状态/媒资 ID/错误，不交付 URL。
       *
       * @param request GetMediaInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMediaInfoResponse
       */
      Models::GetMediaInfoResponse getMediaInfoWithOptions(const Models::GetMediaInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询单个媒资详细信息
       *
       * @description 按 ID 查询详情；不存在或不可访问时 ResourceNotFound。与列表查询不同，不能以列表曾出现推断详情必然存在。 水印功能启用且有记录时，POP 保留原始媒资/原始 MediaId，并可能附加 Watermark 状态与可用水印信息；无记录或未启用时不出现 Watermark。GetCreativeJob 的 Watermark 仅含状态/媒资 ID/错误，不交付 URL。
       *
       * @param request GetMediaInfoRequest
       * @return GetMediaInfoResponse
       */
      Models::GetMediaInfoResponse getMediaInfo(const Models::GetMediaInfoRequest &request);

      /**
       * @summary 查询视频横竖屏转换任务
       *
       * @description 查询视频横竖屏转换任务。字段结构以本页契约为准；请求成功与异步业务成功需分别判断。
       *
       * @param request GetVideoAutoFlipJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetVideoAutoFlipJobResponse
       */
      Models::GetVideoAutoFlipJobResponse getVideoAutoFlipJobWithOptions(const Models::GetVideoAutoFlipJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询视频横竖屏转换任务
       *
       * @description 查询视频横竖屏转换任务。字段结构以本页契约为准；请求成功与异步业务成功需分别判断。
       *
       * @param request GetVideoAutoFlipJobRequest
       * @return GetVideoAutoFlipJobResponse
       */
      Models::GetVideoAutoFlipJobResponse getVideoAutoFlipJob(const Models::GetVideoAutoFlipJobRequest &request);

      /**
       * @summary 分页查询视频横竖屏转换任务
       *
       * @description 分页查询视频横竖屏转换任务。字段结构以本页契约为准；请求成功与异步业务成功需分别判断。
       *
       * @param request ListVideoAutoFlipJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVideoAutoFlipJobResponse
       */
      Models::ListVideoAutoFlipJobResponse listVideoAutoFlipJobWithOptions(const Models::ListVideoAutoFlipJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 分页查询视频横竖屏转换任务
       *
       * @description 分页查询视频横竖屏转换任务。字段结构以本页契约为准；请求成功与异步业务成功需分别判断。
       *
       * @param request ListVideoAutoFlipJobRequest
       * @return ListVideoAutoFlipJobResponse
       */
      Models::ListVideoAutoFlipJobResponse listVideoAutoFlipJob(const Models::ListVideoAutoFlipJobRequest &request);

      /**
       * @summary 提交视频智能横竖屏转换
       *
       * @description 输入 MediaId，OutputWidth/OutputHeight 为必填正整数。UserData 不支持 NotifyAddress。任务完成后输出媒资仍应按媒资可用状态使用。
       *
       * @param request SubmitVideoAutoFlipJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitVideoAutoFlipJobResponse
       */
      Models::SubmitVideoAutoFlipJobResponse submitVideoAutoFlipJobWithOptions(const Models::SubmitVideoAutoFlipJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 提交视频智能横竖屏转换
       *
       * @description 输入 MediaId，OutputWidth/OutputHeight 为必填正整数。UserData 不支持 NotifyAddress。任务完成后输出媒资仍应按媒资可用状态使用。
       *
       * @param request SubmitVideoAutoFlipJobRequest
       * @return SubmitVideoAutoFlipJobResponse
       */
      Models::SubmitVideoAutoFlipJobResponse submitVideoAutoFlipJob(const Models::SubmitVideoAutoFlipJobRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
