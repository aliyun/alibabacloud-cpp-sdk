// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_PUSH20261118_HPP_
#define ALIBABACLOUD_PUSH20261118_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Push20261118Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Push20261118.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Push20261118
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary 绑定标签
       *
       * @description 将指定标签（Tag）绑定到目标设备，便于后续在 `PushV2` 中按标签条件圈选人群发送推送。
       * - **国际地域重要约束**：`KeyType` 当前**仅支持 `DEVICE`**（按设备维度绑定）；传入 `ACCOUNT` 将返回 `InvalidKeyType.Format`，传入 `ALIAS` 将返回 `RegionUnsupported`。
       * - 单次请求 `ClientKey` 最多传入 **1,000** 个设备 ID，`TagName` 最多传入 **100** 个标签（单个标签长度不超过 128 个字符）。
       * - 单个设备最多绑定 **128** 个标签，单个应用最多创建 **10,000** 个活跃标签；重复绑定相同标签时系统自动幂等去重。
       * - 若目标标签刚通过 `RemoveTag` 发起删除且仍处于异步清理冷却期，重新绑定该同名标签将返回 `TagInDeleting`（HTTP 405）。
       *
       * @param request BindTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindTagResponse
       */
      Models::BindTagResponse bindTagWithOptions(const Models::BindTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 绑定标签
       *
       * @description 将指定标签（Tag）绑定到目标设备，便于后续在 `PushV2` 中按标签条件圈选人群发送推送。
       * - **国际地域重要约束**：`KeyType` 当前**仅支持 `DEVICE`**（按设备维度绑定）；传入 `ACCOUNT` 将返回 `InvalidKeyType.Format`，传入 `ALIAS` 将返回 `RegionUnsupported`。
       * - 单次请求 `ClientKey` 最多传入 **1,000** 个设备 ID，`TagName` 最多传入 **100** 个标签（单个标签长度不超过 128 个字符）。
       * - 单个设备最多绑定 **128** 个标签，单个应用最多创建 **10,000** 个活跃标签；重复绑定相同标签时系统自动幂等去重。
       * - 若目标标签刚通过 `RemoveTag` 发起删除且仍处于异步清理冷却期，重新绑定该同名标签将返回 `TagInDeleting`（HTTP 405）。
       *
       * @param request BindTagRequest
       * @return BindTagResponse
       */
      Models::BindTagResponse bindTag(const Models::BindTagRequest &request);

      /**
       * @summary 取消定时推送任务
       *
       * @description 用于取消通过 `PushV2` 或 `MassPushV2` 创建且尚未开始下发的定时推送任务（`SCHEDULED`），也可用于终止进行中的持续推送任务（`CONTINUOUS_OPEN`）。
       * - 本接口适用于国际地域（`Version=2026-11-18`，仅支持 HTTPS），需传入与创建任务时一致的 `AppKey` 与 `MessageId`。
       * - 仅当任务处于可取消状态时操作生效，并同步释放关联配额预留；若任务已开始下发、已完成或已取消，接口将返回 `TaskNotCancellable`（HTTP 409）。
       *
       * @param request CancelPushRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelPushResponse
       */
      Models::CancelPushResponse cancelPushWithOptions(const Models::CancelPushRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 取消定时推送任务
       *
       * @description 用于取消通过 `PushV2` 或 `MassPushV2` 创建且尚未开始下发的定时推送任务（`SCHEDULED`），也可用于终止进行中的持续推送任务（`CONTINUOUS_OPEN`）。
       * - 本接口适用于国际地域（`Version=2026-11-18`，仅支持 HTTPS），需传入与创建任务时一致的 `AppKey` 与 `MessageId`。
       * - 仅当任务处于可取消状态时操作生效，并同步释放关联配额预留；若任务已开始下发、已完成或已取消，接口将返回 `TaskNotCancellable`（HTTP 409）。
       *
       * @param request CancelPushRequest
       * @return CancelPushResponse
       */
      Models::CancelPushResponse cancelPush(const Models::CancelPushRequest &request);

      /**
       * @summary 检查应用推送证书配置状态
       *
       * @description 查询指定应用（`AppKey`）在国际地域的 Android 厂商通道与 iOS APNs 凭据配置及有效期状态。
       * - **国际地域 `Status` 枚举说明**：`ProductionCertInfo.Status` 与 `DevelopmentCertInfo.Status` 返回 `ACTIVE`（生效中）、`EXPIRED`（已过期）、`INACTIVE`（未启用）或 `UNCONFIGURED`（未配置），请勿仅按 `ExipreTime` 大小判断证书是否可用。
       * - 当使用 APNs P8 鉴权密钥或未配置证书时，`ExipreTime` 返回 `0`；使用 P12 证书时返回 Unix 毫秒级时间戳（单位：ms）。
       * - `Android` 字段仅反映国际地域支持的厂商通道（FCM、华为、荣耀、OPPO）是否已配置可用凭据。
       *
       * @param request CheckCertificateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckCertificateResponse
       */
      Models::CheckCertificateResponse checkCertificateWithOptions(const Models::CheckCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 检查应用推送证书配置状态
       *
       * @description 查询指定应用（`AppKey`）在国际地域的 Android 厂商通道与 iOS APNs 凭据配置及有效期状态。
       * - **国际地域 `Status` 枚举说明**：`ProductionCertInfo.Status` 与 `DevelopmentCertInfo.Status` 返回 `ACTIVE`（生效中）、`EXPIRED`（已过期）、`INACTIVE`（未启用）或 `UNCONFIGURED`（未配置），请勿仅按 `ExipreTime` 大小判断证书是否可用。
       * - 当使用 APNs P8 鉴权密钥或未配置证书时，`ExipreTime` 返回 `0`；使用 P12 证书时返回 Unix 毫秒级时间戳（单位：ms）。
       * - `Android` 字段仅反映国际地域支持的厂商通道（FCM、华为、荣耀、OPPO）是否已配置可用凭据。
       *
       * @param request CheckCertificateRequest
       * @return CheckCertificateResponse
       */
      Models::CheckCertificateResponse checkCertificate(const Models::CheckCertificateRequest &request);

      /**
       * @summary 批量检查设备有效性
       *
       * @description 用于批量检查指定设备 ID 列表在当前应用（`AppKey`）中的注册与可用状态，便于业务侧排查无效或未注册设备。
       * - 单次请求 `DeviceIds` 以英文逗号分隔，最多支持校验 **1,000** 个设备 ID。
       * - 仅校验当前地域（`ap-southeast-1`）该应用下的 Android 与 iOS 设备注册记录。
       *
       * @param request CheckDevicesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDevicesResponse
       */
      Models::CheckDevicesResponse checkDevicesWithOptions(const Models::CheckDevicesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 批量检查设备有效性
       *
       * @description 用于批量检查指定设备 ID 列表在当前应用（`AppKey`）中的注册与可用状态，便于业务侧排查无效或未注册设备。
       * - 单次请求 `DeviceIds` 以英文逗号分隔，最多支持校验 **1,000** 个设备 ID。
       * - 仅校验当前地域（`ap-southeast-1`）该应用下的 Android 与 iOS 设备注册记录。
       *
       * @param request CheckDevicesRequest
       * @return CheckDevicesResponse
       */
      Models::CheckDevicesResponse checkDevices(const Models::CheckDevicesRequest &request);

      /**
       * @summary 查询应用标签列表
       *
       * @description 查询指定应用（`AppKey`）下已创建的全部活跃标签名称列表。
       * - 国际地域（`2026-11-18`）默认最多返回 **10,000** 条标签记录，按标签名称字典序排列。
       * - 返回结果会自动过滤已调用 `RemoveTag` 处于异步删除中（`DELETING`）的标签以及系统内部保留标签。
       *
       * @param request ListTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagsResponse
       */
      Models::ListTagsResponse listTagsWithOptions(const Models::ListTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询应用标签列表
       *
       * @description 查询指定应用（`AppKey`）下已创建的全部活跃标签名称列表。
       * - 国际地域（`2026-11-18`）默认最多返回 **10,000** 条标签记录，按标签名称字典序排列。
       * - 返回结果会自动过滤已调用 `RemoveTag` 处于异步删除中（`DELETING`）的标签以及系统内部保留标签。
       *
       * @param request ListTagsRequest
       * @return ListTagsResponse
       */
      Models::ListTagsResponse listTags(const Models::ListTagsRequest &request);

      /**
       * @summary 新版批量推送接口
       *
       * @description **请确保在使用该接口前，已充分了解 EMAS 移动推送产品的[收费方式和价格](https://help.aliyun.com/document_detail/434638.html)。**
       * 在短时间内需要向大量不同设备或账号分别发送差异化内容的业务场景下，直接循环单推容易触发 QPS 限流。本接口支持单次最多传入 **100** 个独立的 `PushTask` 推送任务，按顺序返回对应的 `MessageIds` 列表。
       * - 本接口适用于国际地域（新加坡 `ap-southeast-1`，API 版本 `2026-11-18`，仅支持 HTTPS），继承 `PushV2` 的全部国际地域能力与通道约束。
       * - `PushTasks` 中每条任务的 `Action` 仅支持 `PUSH_IMMEDIATELY`（立即推送）与 `SCHEDULED_PUSH`（定时推送）。
       * - 每条任务的 `Target.Type` 仅支持 `DEVICE` 与 `ACCOUNT`（国际地域默认关闭 `ALIAS`，不支持 `TAG`/`ALL`/`FILE` 及短信补发 `Options.Sms`）。
       *
       * @param tmpReq MassPushV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return MassPushV2Response
       */
      Models::MassPushV2Response massPushV2WithOptions(const Models::MassPushV2Request &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 新版批量推送接口
       *
       * @description **请确保在使用该接口前，已充分了解 EMAS 移动推送产品的[收费方式和价格](https://help.aliyun.com/document_detail/434638.html)。**
       * 在短时间内需要向大量不同设备或账号分别发送差异化内容的业务场景下，直接循环单推容易触发 QPS 限流。本接口支持单次最多传入 **100** 个独立的 `PushTask` 推送任务，按顺序返回对应的 `MessageIds` 列表。
       * - 本接口适用于国际地域（新加坡 `ap-southeast-1`，API 版本 `2026-11-18`，仅支持 HTTPS），继承 `PushV2` 的全部国际地域能力与通道约束。
       * - `PushTasks` 中每条任务的 `Action` 仅支持 `PUSH_IMMEDIATELY`（立即推送）与 `SCHEDULED_PUSH`（定时推送）。
       * - 每条任务的 `Target.Type` 仅支持 `DEVICE` 与 `ACCOUNT`（国际地域默认关闭 `ALIAS`，不支持 `TAG`/`ALL`/`FILE` 及短信补发 `Options.Sms`）。
       *
       * @param request MassPushV2Request
       * @return MassPushV2Response
       */
      Models::MassPushV2Response massPushV2(const Models::MassPushV2Request &request);

      /**
       * @summary 新版高级推送接口
       *
       * @description **请确保在使用该接口前，已充分了解 EMAS 移动推送产品的[收费方式和价格](https://help.aliyun.com/document_detail/434638.html)。**
       * 本接口适用于国际地域（新加坡 `ap-southeast-1`，API 版本 `2026-11-18`，接入点 `emaspush.ap-southeast-1.aliyuncs.com`，仅支持 HTTPS 协议），支持 **Android** 与 **iOS** 平台推送（暂不支持 HarmonyOS）。
       * - 应用按创建时所属地域严格隔离，调用时需传入归属于当前地域的 `AppKey`，跨地域调用将返回 `AppRegionMismatch`。
       * - Android 厂商通道支持 FCM、华为、荣耀与 OPPO（暂不支持小米、vivo、魅族及 Android ACCS 通道）；iOS 支持 APNs（P8/P12）与自有长连（ELS）。
       * - 国际地域暂不支持短信补发（`Options.Sms`）、别名推送（`Target.Type=ALIAS`）及纯 `NOT` 标签表达式，传入将返回 `RegionUnsupported` 或参数校验错误。
       * - 纯 FCM 透传消息载荷（`Title` + `Body` JSON）上限为 2,800 字节；全量/标签广播任务默认间隔 1 秒流控，超限返回 `Throttling.User`。
       *
       * @param tmpReq PushV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return PushV2Response
       */
      Models::PushV2Response pushV2WithOptions(const Models::PushV2Request &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 新版高级推送接口
       *
       * @description **请确保在使用该接口前，已充分了解 EMAS 移动推送产品的[收费方式和价格](https://help.aliyun.com/document_detail/434638.html)。**
       * 本接口适用于国际地域（新加坡 `ap-southeast-1`，API 版本 `2026-11-18`，接入点 `emaspush.ap-southeast-1.aliyuncs.com`，仅支持 HTTPS 协议），支持 **Android** 与 **iOS** 平台推送（暂不支持 HarmonyOS）。
       * - 应用按创建时所属地域严格隔离，调用时需传入归属于当前地域的 `AppKey`，跨地域调用将返回 `AppRegionMismatch`。
       * - Android 厂商通道支持 FCM、华为、荣耀与 OPPO（暂不支持小米、vivo、魅族及 Android ACCS 通道）；iOS 支持 APNs（P8/P12）与自有长连（ELS）。
       * - 国际地域暂不支持短信补发（`Options.Sms`）、别名推送（`Target.Type=ALIAS`）及纯 `NOT` 标签表达式，传入将返回 `RegionUnsupported` 或参数校验错误。
       * - 纯 FCM 透传消息载荷（`Title` + `Body` JSON）上限为 2,800 字节；全量/标签广播任务默认间隔 1 秒流控，超限返回 `Throttling.User`。
       *
       * @param request PushV2Request
       * @return PushV2Response
       */
      Models::PushV2Response pushV2(const Models::PushV2Request &request);

      /**
       * @summary 查询设备详情
       *
       * @description 查询单个已注册设备在当前应用（`AppKey`）下的详细信息，包括平台类型、推送开关、长连接在线态、绑定账号、标签及最近活跃时间。
       * - `DeviceType` 返回全大写平台标识（`ANDROID` 或 `IOS`），国际地域不包含 HarmonyOS 设备。
       * - `DeviceToken` 返回当前主活跃通道地址并强制进行安全脱敏展示。
       * - 国际地域暂不支持手机号绑定与别名（Alias）能力，`PhoneNumber` 与 `Alias` 默认返回空字符串；`LastOnlineTime` 采用 ISO 8601 UTC 格式。
       *
       * @param request QueryDeviceInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDeviceInfoResponse
       */
      Models::QueryDeviceInfoResponse queryDeviceInfoWithOptions(const Models::QueryDeviceInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询设备详情
       *
       * @description 查询单个已注册设备在当前应用（`AppKey`）下的详细信息，包括平台类型、推送开关、长连接在线态、绑定账号、标签及最近活跃时间。
       * - `DeviceType` 返回全大写平台标识（`ANDROID` 或 `IOS`），国际地域不包含 HarmonyOS 设备。
       * - `DeviceToken` 返回当前主活跃通道地址并强制进行安全脱敏展示。
       * - 国际地域暂不支持手机号绑定与别名（Alias）能力，`PhoneNumber` 与 `Alias` 默认返回空字符串；`LastOnlineTime` 采用 ISO 8601 UTC 格式。
       *
       * @param request QueryDeviceInfoRequest
       * @return QueryDeviceInfoResponse
       */
      Models::QueryDeviceInfoResponse queryDeviceInfo(const Models::QueryDeviceInfoRequest &request);

      /**
       * @summary 设备新增与留存
       *
       * @description 查询应用维度的每日新增设备数（`NEW`）或累计设备总数（`TOTAL`）统计数据。
       * - **统计时区与周期限制**：国际地域统一按 **UTC（零时区）** 切日，仅支持按天返回；`StartTime` 与 `EndTime` 均采用 ISO 8601 UTC 格式（`YYYY-MM-DDThh:mm:ssZ`），查询跨度最长不超过 **31 天**，且 `StartTime` 不可晚于 `EndTime` 或当前时间。
       * - `DeviceType` 支持 `ALL`、`ANDROID`、`iOS`（国际地域不包含 HarmonyOS 数据），不传默认 `ALL`。
       *
       * @param request QueryDeviceStatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDeviceStatResponse
       */
      Models::QueryDeviceStatResponse queryDeviceStatWithOptions(const Models::QueryDeviceStatRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 设备新增与留存
       *
       * @description 查询应用维度的每日新增设备数（`NEW`）或累计设备总数（`TOTAL`）统计数据。
       * - **统计时区与周期限制**：国际地域统一按 **UTC（零时区）** 切日，仅支持按天返回；`StartTime` 与 `EndTime` 均采用 ISO 8601 UTC 格式（`YYYY-MM-DDThh:mm:ssZ`），查询跨度最长不超过 **31 天**，且 `StartTime` 不可晚于 `EndTime` 或当前时间。
       * - `DeviceType` 支持 `ALL`、`ANDROID`、`iOS`（国际地域不包含 HarmonyOS 数据），不传默认 `ALL`。
       *
       * @param request QueryDeviceStatRequest
       * @return QueryDeviceStatResponse
       */
      Models::QueryDeviceStatResponse queryDeviceStat(const Models::QueryDeviceStatRequest &request);

      /**
       * @summary 按账号查询绑定设备列表
       *
       * @description 查询指定业务账号（`Account`）在当前应用（`AppKey`）下已绑定的全部有效设备 ID 列表。
       * - `Account` 参数按 UTF-8 编码强校验，最大长度不超过 **64 字节**。
       * - 查询直接回查当前地域设备主表，返回结果按 `DeviceId` 升序排列。
       *
       * @param request QueryDevicesByAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryDevicesByAccountResponse
       */
      Models::QueryDevicesByAccountResponse queryDevicesByAccountWithOptions(const Models::QueryDevicesByAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 按账号查询绑定设备列表
       *
       * @description 查询指定业务账号（`Account`）在当前应用（`AppKey`）下已绑定的全部有效设备 ID 列表。
       * - `Account` 参数按 UTF-8 编码强校验，最大长度不超过 **64 字节**。
       * - 查询直接回查当前地域设备主表，返回结果按 `DeviceId` 升序排列。
       *
       * @param request QueryDevicesByAccountRequest
       * @return QueryDevicesByAccountResponse
       */
      Models::QueryDevicesByAccountResponse queryDevicesByAccount(const Models::QueryDevicesByAccountRequest &request);

      /**
       * @summary 查询推送记录列表
       *
       * @description 分页查询指定应用（`AppKey`）的历史推送任务记录，支持按消息类型、目标类型、触发来源与标题/正文关键字组合筛选。
       * - `StartTime` 与 `EndTime` 为必填项，时间跨度不超过 **31 天**，底层记录默认保留约 **30 天**；所有返回时间字段（`PushTime`）均采用 ISO 8601 UTC 格式。
       * - 建议使用 `PageSize`（1~100，默认 20）配合 `NextToken` 游标翻页（兼容传统 `Page` 页码翻页）。
       * - 国际地域不包含 HarmonyOS 及 `ALIAS` 类型的历史推送记录。
       *
       * @param request QueryPushRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryPushRecordsResponse
       */
      Models::QueryPushRecordsResponse queryPushRecordsWithOptions(const Models::QueryPushRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询推送记录列表
       *
       * @description 分页查询指定应用（`AppKey`）的历史推送任务记录，支持按消息类型、目标类型、触发来源与标题/正文关键字组合筛选。
       * - `StartTime` 与 `EndTime` 为必填项，时间跨度不超过 **31 天**，底层记录默认保留约 **30 天**；所有返回时间字段（`PushTime`）均采用 ISO 8601 UTC 格式。
       * - 建议使用 `PageSize`（1~100，默认 20）配合 `NextToken` 游标翻页（兼容传统 `Page` 页码翻页）。
       * - 国际地域不包含 HarmonyOS 及 `ALIAS` 类型的历史推送记录。
       *
       * @param request QueryPushRecordsRequest
       * @return QueryPushRecordsResponse
       */
      Models::QueryPushRecordsResponse queryPushRecords(const Models::QueryPushRecordsRequest &request);

      /**
       * @summary 查询应用维度推送统计
       *
       * @description 查询指定应用（`AppKey`）按天聚合的推送全链路统计数据（受理数、送出数、到达数、打开数、清除数）。
       * - **国际地域说明**：`Granularity` 当前仅支持 `DAY`（按天统计，T+1 生效），统一按 **UTC（零时区）** 切日；查询跨度不超过 **31 天**。
       * - 国际地域暂不支持短信补发功能，返回结果中的 5 个 `Sms*` 短信统计字段恒为空值（`null`）。
       *
       * @param request QueryPushStatByAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryPushStatByAppResponse
       */
      Models::QueryPushStatByAppResponse queryPushStatByAppWithOptions(const Models::QueryPushStatByAppRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询应用维度推送统计
       *
       * @description 查询指定应用（`AppKey`）按天聚合的推送全链路统计数据（受理数、送出数、到达数、打开数、清除数）。
       * - **国际地域说明**：`Granularity` 当前仅支持 `DAY`（按天统计，T+1 生效），统一按 **UTC（零时区）** 切日；查询跨度不超过 **31 天**。
       * - 国际地域暂不支持短信补发功能，返回结果中的 5 个 `Sms*` 短信统计字段恒为空值（`null`）。
       *
       * @param request QueryPushStatByAppRequest
       * @return QueryPushStatByAppResponse
       */
      Models::QueryPushStatByAppResponse queryPushStatByApp(const Models::QueryPushStatByAppRequest &request);

      /**
       * @summary 查询消息级推送与回执统计
       *
       * @description 查询单条推送消息（`MessageId`）在全生命周期各阶段的汇总统计计数。
       * - **数据窗口说明**：默认返回 T+1 离线权威统计数据，保留窗口为近 **14 天**（UTC 今日前 14 天至昨日）；当日新发送尚未完成 T+1 汇总前可能返回空列表。
       * - 国际地域暂不支持短信补发，返回结果中的 5 个 `Sms*` 字段恒为空值（`null`）。
       *
       * @param request QueryPushStatByMsgRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryPushStatByMsgResponse
       */
      Models::QueryPushStatByMsgResponse queryPushStatByMsgWithOptions(const Models::QueryPushStatByMsgRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询消息级推送与回执统计
       *
       * @description 查询单条推送消息（`MessageId`）在全生命周期各阶段的汇总统计计数。
       * - **数据窗口说明**：默认返回 T+1 离线权威统计数据，保留窗口为近 **14 天**（UTC 今日前 14 天至昨日）；当日新发送尚未完成 T+1 汇总前可能返回空列表。
       * - 国际地域暂不支持短信补发，返回结果中的 5 个 `Sms*` 字段恒为空值（`null`）。
       *
       * @param request QueryPushStatByMsgRequest
       * @return QueryPushStatByMsgResponse
       */
      Models::QueryPushStatByMsgResponse queryPushStatByMsg(const Models::QueryPushStatByMsgRequest &request);

      /**
       * @summary 查询对象已绑标签
       *
       * @description 查询单个设备在当前移动推送应用下已绑定的标签列表，自动过滤正在删除中的标签。
       * - **国际地域重要约束**：`KeyType` 当前**仅支持 `DEVICE`**；传入 `ACCOUNT` 将返回 `InvalidKeyType.Format`，传入 `ALIAS` 将返回 `RegionUnsupported`。
       * - 每次查询仅支持传入单个设备 ID（`ClientKey`）。
       *
       * @param request QueryTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryTagsResponse
       */
      Models::QueryTagsResponse queryTagsWithOptions(const Models::QueryTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询对象已绑标签
       *
       * @description 查询单个设备在当前移动推送应用下已绑定的标签列表，自动过滤正在删除中的标签。
       * - **国际地域重要约束**：`KeyType` 当前**仅支持 `DEVICE`**；传入 `ACCOUNT` 将返回 `InvalidKeyType.Format`，传入 `ALIAS` 将返回 `RegionUnsupported`。
       * - 每次查询仅支持传入单个设备 ID（`ClientKey`）。
       *
       * @param request QueryTagsRequest
       * @return QueryTagsResponse
       */
      Models::QueryTagsResponse queryTags(const Models::QueryTagsRequest &request);

      /**
       * @summary 去重设备统计
       *
       * @description 查询应用维度的去重活跃设备统计数据（T+1 预计算口径，用于账单与活跃规模核对）。
       * - **统计时区与周期限制**：国际地域统一按 **UTC（零时区）** 切日；按 `DAY` 查询时间跨度不超过 **31 天**，按 `MONTH` 查询跨度不超过 **366 天**（超限分别返回 `InvalidPeriod.ExceedMonth` / `InvalidPeriod.ExceedYear`）。
       * - `Granularity` 区分大小写，仅支持 `DAY` 或 `MONTH`，传入其他值返回 `Invalid.Parameter`（HTTP 400）。
       *
       * @param request QueryUniqueDeviceStatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryUniqueDeviceStatResponse
       */
      Models::QueryUniqueDeviceStatResponse queryUniqueDeviceStatWithOptions(const Models::QueryUniqueDeviceStatRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 去重设备统计
       *
       * @description 查询应用维度的去重活跃设备统计数据（T+1 预计算口径，用于账单与活跃规模核对）。
       * - **统计时区与周期限制**：国际地域统一按 **UTC（零时区）** 切日；按 `DAY` 查询时间跨度不超过 **31 天**，按 `MONTH` 查询跨度不超过 **366 天**（超限分别返回 `InvalidPeriod.ExceedMonth` / `InvalidPeriod.ExceedYear`）。
       * - `Granularity` 区分大小写，仅支持 `DAY` 或 `MONTH`，传入其他值返回 `Invalid.Parameter`（HTTP 400）。
       *
       * @param request QueryUniqueDeviceStatRequest
       * @return QueryUniqueDeviceStatResponse
       */
      Models::QueryUniqueDeviceStatResponse queryUniqueDeviceStat(const Models::QueryUniqueDeviceStatRequest &request);

      /**
       * @summary 删除应用标签
       *
       * @description 删除当前应用（`AppKey`）下的指定标签名称。
       * - 调用成功后标签会立即标记为删除中（`DELETING`），后台将异步清理所有设备的该标签绑定关系，耗时取决于该标签绑定的设备规模。
       * - **删除冷却期提示**：在后台异步清理完成前，请勿重新绑定或重建同名标签；冷却期内调用 `BindTag` 绑定同名标签将返回 `TagInDeleting`（HTTP 405）。建议同一应用删除并重建同名标签至少间隔 5 分钟以上。
       *
       * @param request RemoveTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveTagResponse
       */
      Models::RemoveTagResponse removeTagWithOptions(const Models::RemoveTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 删除应用标签
       *
       * @description 删除当前应用（`AppKey`）下的指定标签名称。
       * - 调用成功后标签会立即标记为删除中（`DELETING`），后台将异步清理所有设备的该标签绑定关系，耗时取决于该标签绑定的设备规模。
       * - **删除冷却期提示**：在后台异步清理完成前，请勿重新绑定或重建同名标签；冷却期内调用 `BindTag` 绑定同名标签将返回 `TagInDeleting`（HTTP 405）。建议同一应用删除并重建同名标签至少间隔 5 分钟以上。
       *
       * @param request RemoveTagRequest
       * @return RemoveTagResponse
       */
      Models::RemoveTagResponse removeTag(const Models::RemoveTagRequest &request);

      /**
       * @summary 解绑标签
       *
       * @description 用于解除一个或多个设备与指定标签的绑定关系，解绑后设备不再命中该标签的后续推送。
       * - **国际地域重要约束**：`KeyType` 当前**仅支持 `DEVICE`**；传入 `ACCOUNT` 将返回 `InvalidKeyType.Format`，传入 `ALIAS` 将返回 `RegionUnsupported`。
       * - 单次请求 `ClientKey` 最多支持 **1,000** 个设备 ID，`TagName` 最多支持 **100** 个标签，单个标签长度不超过 128 个字符。
       * - 解绑操作仅移除设备与标签的关联关系，不会删除应用维度的标签定义；如需彻底删除标签请调用 `RemoveTag`。
       *
       * @param request UnbindTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindTagResponse
       */
      Models::UnbindTagResponse unbindTagWithOptions(const Models::UnbindTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 解绑标签
       *
       * @description 用于解除一个或多个设备与指定标签的绑定关系，解绑后设备不再命中该标签的后续推送。
       * - **国际地域重要约束**：`KeyType` 当前**仅支持 `DEVICE`**；传入 `ACCOUNT` 将返回 `InvalidKeyType.Format`，传入 `ALIAS` 将返回 `RegionUnsupported`。
       * - 单次请求 `ClientKey` 最多支持 **1,000** 个设备 ID，`TagName` 最多支持 **100** 个标签，单个标签长度不超过 128 个字符。
       * - 解绑操作仅移除设备与标签的关联关系，不会删除应用维度的标签定义；如需彻底删除标签请调用 `RemoveTag`。
       *
       * @param request UnbindTagRequest
       * @return UnbindTagResponse
       */
      Models::UnbindTagResponse unbindTag(const Models::UnbindTagRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Push20261118
#endif
