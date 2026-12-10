#include <darabonba/Core.hpp>
#include <alibabacloud/ATS20261111.hpp>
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
using namespace AlibabaCloud::ATS20261111::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace ATS20261111
{

AlibabaCloud::ATS20261111::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "ATS";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "";
  checkConfig(config);
  this->_endpoint = getEndpoint("ats", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary 按 WorkspaceId、SessionId、RunId 取消指定轮。
 *
 * @description 按 WorkspaceId、SessionId、RunId 取消指定轮。返回本次观察到的 Data.Status。重复取消可沿用原标识。cancel_requested 表示已经受理，可用 GetSession(W,S,RunId) 读取 RequestedRun.Status 或接回流观察终态。例：取消当前 ActiveRunId 后查询其最终状态。后台测试另用测试任务操作。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request CancelSessionRunRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelSessionRunResponse
 */
CancelSessionRunResponse Client::cancelSessionRunWithOptions(const CancelSessionRunRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRunId()) {
    query["RunId"] = request.getRunId();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelSessionRun"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelSessionRunResponse>();
}

/**
 * @summary 按 WorkspaceId、SessionId、RunId 取消指定轮。
 *
 * @description 按 WorkspaceId、SessionId、RunId 取消指定轮。返回本次观察到的 Data.Status。重复取消可沿用原标识。cancel_requested 表示已经受理，可用 GetSession(W,S,RunId) 读取 RequestedRun.Status 或接回流观察终态。例：取消当前 ActiveRunId 后查询其最终状态。后台测试另用测试任务操作。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request CancelSessionRunRequest
 * @return CancelSessionRunResponse
 */
CancelSessionRunResponse Client::cancelSessionRun(const CancelSessionRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelSessionRunWithOptions(request, runtime);
}

/**
 * @summary 确认已上传的文件并查询处理状态。
 *
 * @description 确认已上传的文件并查询处理状态。使用 CreateUpload 返回的 UploadId 标识本次上传。上传记录不存在时返回 ResourceNotFound（HTTP 404）。上传凭证过期时返回 ResourceNotFound（HTTP 410），请重新申请上传凭证。
 *
 * @param request CompleteUploadRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CompleteUploadResponse
 */
CompleteUploadResponse Client::completeUploadWithOptions(const CompleteUploadRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasUploadId()) {
    query["UploadId"] = request.getUploadId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CompleteUpload"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CompleteUploadResponse>();
}

/**
 * @summary 确认已上传的文件并查询处理状态。
 *
 * @description 确认已上传的文件并查询处理状态。使用 CreateUpload 返回的 UploadId 标识本次上传。上传记录不存在时返回 ResourceNotFound（HTTP 404）。上传凭证过期时返回 ResourceNotFound（HTTP 410），请重新申请上传凭证。
 *
 * @param request CompleteUploadRequest
 * @return CompleteUploadResponse
 */
CompleteUploadResponse Client::completeUpload(const CompleteUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return completeUploadWithOptions(request, runtime);
}

/**
 * @summary 创建知识文件。
 *
 * @description 创建知识文件。
 *
 * @param request CreateKnowledgeFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateKnowledgeFileResponse
 */
CreateKnowledgeFileResponse Client::createKnowledgeFileWithOptions(const CreateKnowledgeFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasKnowledgeBaseId()) {
    query["KnowledgeBaseId"] = request.getKnowledgeBaseId();
  }

  if (!!request.hasRelativePath()) {
    query["RelativePath"] = request.getRelativePath();
  }

  if (!!request.hasUploadId()) {
    query["UploadId"] = request.getUploadId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateKnowledgeFile"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateKnowledgeFileResponse>();
}

/**
 * @summary 创建知识文件。
 *
 * @description 创建知识文件。
 *
 * @param request CreateKnowledgeFileRequest
 * @return CreateKnowledgeFileResponse
 */
CreateKnowledgeFileResponse Client::createKnowledgeFile(const CreateKnowledgeFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createKnowledgeFileWithOptions(request, runtime);
}

/**
 * @summary 创建空会话并返回 Data.SessionId。
 *
 * @description 创建空会话并返回 Data.SessionId。每次新建生成一个 ClientToken，响应丢失时沿用该 token 和原始标题重试。IdempotencyConflict 表示同一 token 的输入已改变，请核对原请求。示例：以 WorkspaceId 和 ClientToken="create-login-001" 创建，再调用 StartSessionRun。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request CreateSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSessionResponse
 */
CreateSessionResponse Client::createSessionWithOptions(const CreateSessionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasModelTier()) {
    query["ModelTier"] = request.getModelTier();
  }

  if (!!request.hasThinkingOption()) {
    query["ThinkingOption"] = request.getThinkingOption();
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
    {"action" , "CreateSession"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSessionResponse>();
}

/**
 * @summary 创建空会话并返回 Data.SessionId。
 *
 * @description 创建空会话并返回 Data.SessionId。每次新建生成一个 ClientToken，响应丢失时沿用该 token 和原始标题重试。IdempotencyConflict 表示同一 token 的输入已改变，请核对原请求。示例：以 WorkspaceId 和 ClientToken="create-login-001" 创建，再调用 StartSessionRun。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request CreateSessionRequest
 * @return CreateSessionResponse
 */
CreateSessionResponse Client::createSession(const CreateSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSessionWithOptions(request, runtime);
}

/**
 * @summary 申请文件上传授权。
 *
 * @description 申请文件上传授权。
 *
 * @param tmpReq CreateUploadRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateUploadResponse
 */
CreateUploadResponse Client::createUploadWithOptions(const CreateUploadRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateUploadShrinkRequest request = CreateUploadShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTargetRef()) {
    request.setTargetRefShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTargetRef(), "TargetRef", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasFileName()) {
    query["FileName"] = request.getFileName();
  }

  if (!!request.hasPurpose()) {
    query["Purpose"] = request.getPurpose();
  }

  if (!!request.hasSha256()) {
    query["Sha256"] = request.getSha256();
  }

  if (!!request.hasSizeBytes()) {
    query["SizeBytes"] = request.getSizeBytes();
  }

  if (!!request.hasTargetRefShrink()) {
    query["TargetRef"] = request.getTargetRefShrink();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateUpload"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateUploadResponse>();
}

/**
 * @summary 申请文件上传授权。
 *
 * @description 申请文件上传授权。
 *
 * @param request CreateUploadRequest
 * @return CreateUploadResponse
 */
CreateUploadResponse Client::createUpload(const CreateUploadRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createUploadWithOptions(request, runtime);
}

/**
 * @summary 创建工作空间
 *
 * @description 创建归属已认证云主账号的 ATS 工作空间及默认知识库。同主体、地域和 ClientToken 重试返回相同结果；不同参数复用 token 返回冲突。
 *
 * @param tmpReq CreateWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspaceWithOptions(const CreateWorkspaceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateWorkspaceShrinkRequest request = CreateWorkspaceShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCustomerVSwitchIds()) {
    request.setCustomerVSwitchIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCustomerVSwitchIds(), "CustomerVSwitchIds", "json"));
  }

  if (!!tmpReq.hasProbeTargets()) {
    request.setProbeTargetsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getProbeTargets(), "ProbeTargets", "json"));
  }

  if (!!tmpReq.hasSecurityGroupHintIds()) {
    request.setSecurityGroupHintIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSecurityGroupHintIds(), "SecurityGroupHintIds", "json"));
  }

  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCustomerVSwitchIdsShrink()) {
    query["CustomerVSwitchIds"] = request.getCustomerVSwitchIdsShrink();
  }

  if (!!request.hasCustomerVpcId()) {
    query["CustomerVpcId"] = request.getCustomerVpcId();
  }

  if (!!request.hasCustomerVpcRegion()) {
    query["CustomerVpcRegion"] = request.getCustomerVpcRegion();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasProbeTargetsShrink()) {
    query["ProbeTargets"] = request.getProbeTargetsShrink();
  }

  if (!!request.hasSecurityGroupHintIdsShrink()) {
    query["SecurityGroupHintIds"] = request.getSecurityGroupHintIdsShrink();
  }

  if (!!request.hasTestSubnetMode()) {
    query["TestSubnetMode"] = request.getTestSubnetMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateWorkspace"},
    {"version" , "2026-11-11"},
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
 * @summary 创建工作空间
 *
 * @description 创建归属已认证云主账号的 ATS 工作空间及默认知识库。同主体、地域和 ClientToken 重试返回相同结果；不同参数复用 token 返回冲突。
 *
 * @param request CreateWorkspaceRequest
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspace(const CreateWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createWorkspaceWithOptions(request, runtime);
}

/**
 * @summary 删除已归档且空闲的会话，返回 Data.SessionId。
 *
 * @description 删除已归档且空闲的会话，返回 Data.SessionId。同一授权范围内可原样重试。示例：归档后把 UpdateSession 返回的 LifecycleETag 原样作为 ExpectedLifecycleETag。SessionNotArchived（409）时先归档。SessionBusy（409）时等待运行、任务或清理完成。SessionActivityUnknown（409）时检查关联任务。RevisionConflict（412）时刷新状态和 ETag。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request DeleteSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSessionResponse
 */
DeleteSessionResponse Client::deleteSessionWithOptions(const DeleteSessionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpectedLifecycleETag()) {
    query["ExpectedLifecycleETag"] = request.getExpectedLifecycleETag();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSession"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSessionResponse>();
}

/**
 * @summary 删除已归档且空闲的会话，返回 Data.SessionId。
 *
 * @description 删除已归档且空闲的会话，返回 Data.SessionId。同一授权范围内可原样重试。示例：归档后把 UpdateSession 返回的 LifecycleETag 原样作为 ExpectedLifecycleETag。SessionNotArchived（409）时先归档。SessionBusy（409）时等待运行、任务或清理完成。SessionActivityUnknown（409）时检查关联任务。RevisionConflict（412）时刷新状态和 ETag。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request DeleteSessionRequest
 * @return DeleteSessionResponse
 */
DeleteSessionResponse Client::deleteSession(const DeleteSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSessionWithOptions(request, runtime);
}

/**
 * @summary 查询知识文件。
 *
 * @description 查询知识文件。
 *
 * @param request GetKnowledgeFileRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetKnowledgeFileResponse
 */
GetKnowledgeFileResponse Client::getKnowledgeFileWithOptions(const GetKnowledgeFileRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFileId()) {
    query["FileId"] = request.getFileId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetKnowledgeFile"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetKnowledgeFileResponse>();
}

/**
 * @summary 查询知识文件。
 *
 * @description 查询知识文件。
 *
 * @param request GetKnowledgeFileRequest
 * @return GetKnowledgeFileResponse
 */
GetKnowledgeFileResponse Client::getKnowledgeFile(const GetKnowledgeFileRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getKnowledgeFileWithOptions(request, runtime);
}

/**
 * @summary 查询报告。
 *
 * @description 查询报告。
 *
 * @param tmpReq GetReportRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetReportResponse
 */
GetReportResponse Client::getReportWithOptions(const GetReportRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetReportShrinkRequest request = GetReportShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTaskRef()) {
    request.setTaskRefShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTaskRef(), "TaskRef", "json"));
  }

  json query = {};
  if (!!request.hasReportId()) {
    query["ReportId"] = request.getReportId();
  }

  if (!!request.hasRevision()) {
    query["Revision"] = request.getRevision();
  }

  if (!!request.hasTaskRefShrink()) {
    query["TaskRef"] = request.getTaskRefShrink();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetReport"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetReportResponse>();
}

/**
 * @summary 查询报告。
 *
 * @description 查询报告。
 *
 * @param request GetReportRequest
 * @return GetReportResponse
 */
GetReportResponse Client::getReport(const GetReportRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getReportWithOptions(request, runtime);
}

/**
 * @summary 读取会话和最近消息。
 *
 * @description 读取会话和最近消息。传 RunId 取得指定轮的状态及与快照一致的 RequestedRun.LastSequence。顶层 LastSequence 是会话水位。空会话返回 Messages=[]，无值的活动轮、最近轮、指定轮、待确认项及分页游标省略。示例：用 WorkspaceId、SessionId、RunId 和 MessageLimit=10 核对首包丢失的轮次。仅在确认本会话且原轮尚未找到时原样重提。PayloadTooLarge 时减小 MessageLimit，最小页仍超限时报告错误及 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request GetSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSessionResponse
 */
GetSessionResponse Client::getSessionWithOptions(const GetSessionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMessageLimit()) {
    query["MessageLimit"] = request.getMessageLimit();
  }

  if (!!request.hasRunId()) {
    query["RunId"] = request.getRunId();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSession"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSessionResponse>();
}

/**
 * @summary 读取会话和最近消息。
 *
 * @description 读取会话和最近消息。传 RunId 取得指定轮的状态及与快照一致的 RequestedRun.LastSequence。顶层 LastSequence 是会话水位。空会话返回 Messages=[]，无值的活动轮、最近轮、指定轮、待确认项及分页游标省略。示例：用 WorkspaceId、SessionId、RunId 和 MessageLimit=10 核对首包丢失的轮次。仅在确认本会话且原轮尚未找到时原样重提。PayloadTooLarge 时减小 MessageLimit，最小页仍超限时报告错误及 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request GetSessionRequest
 * @return GetSessionResponse
 */
GetSessionResponse Client::getSession(const GetSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSessionWithOptions(request, runtime);
}

/**
 * @summary 只读回放指定轮并接回活跃事件流。
 *
 * @description 只读回放指定轮并接回活跃事件流。已结束的轮回放至业务终态。示例：传 WorkspaceId、原 SessionId、原 RunId 和 AfterSequence="42"，只读大于 42 的帧。无已消费数据帧时省略 AfterSequence。 建流前的错误按 POP 业务错误返回。收到心跳仅保持连接。RUN_FINISHED 或 RUN_ERROR 才表示业务终态。此前 EOF 用最后处理的 Sequence 调 GetSessionRunEventStream。EventCursorExpired 或 CUSTOM/ats.snapshot_required 时用 GetSession 指定同一 RunId 替换快照。该轮仍活跃则传 RequestedRun.LastSequence 续读。快照仍返回 PayloadTooLarge 时减小 MessageLimit。最小页仍超限时向调用方报告并保留 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request GetSessionRunEventStreamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSessionRunEventStreamResponse
 */
FutureGenerator<GetSessionRunEventStreamResponse> Client::getSessionRunEventStreamWithSSE(const GetSessionRunEventStreamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAfterSequence()) {
    query["AfterSequence"] = request.getAfterSequence();
  }

  if (!!request.hasRunId()) {
    query["RunId"] = request.getRunId();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSessionRunEventStream"},
    {"version" , "2026-11-11"},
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
      })).get<GetSessionRunEventStreamResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary 只读回放指定轮并接回活跃事件流。
 *
 * @description 只读回放指定轮并接回活跃事件流。已结束的轮回放至业务终态。示例：传 WorkspaceId、原 SessionId、原 RunId 和 AfterSequence="42"，只读大于 42 的帧。无已消费数据帧时省略 AfterSequence。 建流前的错误按 POP 业务错误返回。收到心跳仅保持连接。RUN_FINISHED 或 RUN_ERROR 才表示业务终态。此前 EOF 用最后处理的 Sequence 调 GetSessionRunEventStream。EventCursorExpired 或 CUSTOM/ats.snapshot_required 时用 GetSession 指定同一 RunId 替换快照。该轮仍活跃则传 RequestedRun.LastSequence 续读。快照仍返回 PayloadTooLarge 时减小 MessageLimit。最小页仍超限时向调用方报告并保留 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request GetSessionRunEventStreamRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSessionRunEventStreamResponse
 */
GetSessionRunEventStreamResponse Client::getSessionRunEventStreamWithOptions(const GetSessionRunEventStreamRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAfterSequence()) {
    query["AfterSequence"] = request.getAfterSequence();
  }

  if (!!request.hasRunId()) {
    query["RunId"] = request.getRunId();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSessionRunEventStream"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSessionRunEventStreamResponse>();
}

/**
 * @summary 只读回放指定轮并接回活跃事件流。
 *
 * @description 只读回放指定轮并接回活跃事件流。已结束的轮回放至业务终态。示例：传 WorkspaceId、原 SessionId、原 RunId 和 AfterSequence="42"，只读大于 42 的帧。无已消费数据帧时省略 AfterSequence。 建流前的错误按 POP 业务错误返回。收到心跳仅保持连接。RUN_FINISHED 或 RUN_ERROR 才表示业务终态。此前 EOF 用最后处理的 Sequence 调 GetSessionRunEventStream。EventCursorExpired 或 CUSTOM/ats.snapshot_required 时用 GetSession 指定同一 RunId 替换快照。该轮仍活跃则传 RequestedRun.LastSequence 续读。快照仍返回 PayloadTooLarge 时减小 MessageLimit。最小页仍超限时向调用方报告并保留 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request GetSessionRunEventStreamRequest
 * @return GetSessionRunEventStreamResponse
 */
GetSessionRunEventStreamResponse Client::getSessionRunEventStream(const GetSessionRunEventStreamRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getSessionRunEventStreamWithOptions(request, runtime);
}

/**
 * @summary 查询工作空间中当前测试对象或指定版本的智能体快照。
 *
 * @description 查询工作空间中当前测试对象或指定版本的智能体快照。先通过 ListTestObjects 取得 TestObjectRef，再原样传入。当前对象返回测试范围和接入配置摘要，智能体快照返回关联的知识引用。
 *
 * @param tmpReq GetTestObjectRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTestObjectResponse
 */
GetTestObjectResponse Client::getTestObjectWithOptions(const GetTestObjectRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetTestObjectShrinkRequest request = GetTestObjectShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTestObjectRef()) {
    request.setTestObjectRefShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTestObjectRef(), "TestObjectRef", "json"));
  }

  json query = {};
  if (!!request.hasIncludeOverviewMetrics()) {
    query["IncludeOverviewMetrics"] = request.getIncludeOverviewMetrics();
  }

  if (!!request.hasTestObjectRefShrink()) {
    query["TestObjectRef"] = request.getTestObjectRefShrink();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTestObject"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTestObjectResponse>();
}

/**
 * @summary 查询工作空间中当前测试对象或指定版本的智能体快照。
 *
 * @description 查询工作空间中当前测试对象或指定版本的智能体快照。先通过 ListTestObjects 取得 TestObjectRef，再原样传入。当前对象返回测试范围和接入配置摘要，智能体快照返回关联的知识引用。
 *
 * @param request GetTestObjectRequest
 * @return GetTestObjectResponse
 */
GetTestObjectResponse Client::getTestObject(const GetTestObjectRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTestObjectWithOptions(request, runtime);
}

/**
 * @summary 读取测试对象的固定版本用例
 *
 * @description 读取对象管理用例的指定版本，ContentDigest 可用于核对。返回 Git 提交、正文与脚本相对引用。
 *
 * @param tmpReq GetTestObjectCaseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTestObjectCaseResponse
 */
GetTestObjectCaseResponse Client::getTestObjectCaseWithOptions(const GetTestObjectCaseRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetTestObjectCaseShrinkRequest request = GetTestObjectCaseShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTestObjectRef()) {
    request.setTestObjectRefShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTestObjectRef(), "TestObjectRef", "json"));
  }

  json query = {};
  if (!!request.hasCaseId()) {
    query["CaseId"] = request.getCaseId();
  }

  if (!!request.hasCaseVersion()) {
    query["CaseVersion"] = request.getCaseVersion();
  }

  if (!!request.hasContentDigest()) {
    query["ContentDigest"] = request.getContentDigest();
  }

  if (!!request.hasTestObjectRefShrink()) {
    query["TestObjectRef"] = request.getTestObjectRefShrink();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTestObjectCase"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTestObjectCaseResponse>();
}

/**
 * @summary 读取测试对象的固定版本用例
 *
 * @description 读取对象管理用例的指定版本，ContentDigest 可用于核对。返回 Git 提交、正文与脚本相对引用。
 *
 * @param request GetTestObjectCaseRequest
 * @return GetTestObjectCaseResponse
 */
GetTestObjectCaseResponse Client::getTestObjectCase(const GetTestObjectCaseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTestObjectCaseWithOptions(request, runtime);
}

/**
 * @summary 查询测试任务。
 *
 * @description 查询测试任务。
 *
 * @param request GetTestingTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTestingTaskResponse
 */
GetTestingTaskResponse Client::getTestingTaskWithOptions(const GetTestingTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTestingTask"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTestingTaskResponse>();
}

/**
 * @summary 查询测试任务。
 *
 * @description 查询测试任务。
 *
 * @param request GetTestingTaskRequest
 * @return GetTestingTaskResponse
 */
GetTestingTaskResponse Client::getTestingTask(const GetTestingTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTestingTaskWithOptions(request, runtime);
}

/**
 * @summary 查询工作空间。
 *
 * @description 查询工作空间。
 *
 * @param request GetWorkspaceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetWorkspaceResponse
 */
GetWorkspaceResponse Client::getWorkspaceWithOptions(const GetWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRefreshRuntime()) {
    query["RefreshRuntime"] = request.getRefreshRuntime();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetWorkspace"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetWorkspaceResponse>();
}

/**
 * @summary 查询工作空间。
 *
 * @description 查询工作空间。
 *
 * @param request GetWorkspaceRequest
 * @return GetWorkspaceResponse
 */
GetWorkspaceResponse Client::getWorkspace(const GetWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getWorkspaceWithOptions(request, runtime);
}

/**
 * @summary 分页查询功能点关联的设计用例
 *
 * @description 按已存储的明确设计关联查询功能点对应的有效当前用例版本。仅在关联版本和目标匹配时返回。
 *
 * @param tmpReq ListFeatureDesignCasesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListFeatureDesignCasesResponse
 */
ListFeatureDesignCasesResponse Client::listFeatureDesignCasesWithOptions(const ListFeatureDesignCasesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListFeatureDesignCasesShrinkRequest request = ListFeatureDesignCasesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTestObjectRef()) {
    request.setTestObjectRefShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTestObjectRef(), "TestObjectRef", "json"));
  }

  json query = {};
  if (!!request.hasFeatureId()) {
    query["FeatureId"] = request.getFeatureId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasTestObjectRefShrink()) {
    query["TestObjectRef"] = request.getTestObjectRefShrink();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListFeatureDesignCases"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListFeatureDesignCasesResponse>();
}

/**
 * @summary 分页查询功能点关联的设计用例
 *
 * @description 按已存储的明确设计关联查询功能点对应的有效当前用例版本。仅在关联版本和目标匹配时返回。
 *
 * @param request ListFeatureDesignCasesRequest
 * @return ListFeatureDesignCasesResponse
 */
ListFeatureDesignCasesResponse Client::listFeatureDesignCases(const ListFeatureDesignCasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listFeatureDesignCasesWithOptions(request, runtime);
}

/**
 * @summary 分页查询功能点关联的测试引用
 *
 * @description 按类型读取已确认的任务范围或执行报告中冻结的功能引用。仅限当前可见会话中的同对象、同目标类型记录。
 *
 * @param tmpReq ListFeatureTestingReferencesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListFeatureTestingReferencesResponse
 */
ListFeatureTestingReferencesResponse Client::listFeatureTestingReferencesWithOptions(const ListFeatureTestingReferencesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListFeatureTestingReferencesShrinkRequest request = ListFeatureTestingReferencesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTestObjectRef()) {
    request.setTestObjectRefShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTestObjectRef(), "TestObjectRef", "json"));
  }

  json query = {};
  if (!!request.hasFeatureId()) {
    query["FeatureId"] = request.getFeatureId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasReferenceType()) {
    query["ReferenceType"] = request.getReferenceType();
  }

  if (!!request.hasTestObjectRefShrink()) {
    query["TestObjectRef"] = request.getTestObjectRefShrink();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListFeatureTestingReferences"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListFeatureTestingReferencesResponse>();
}

/**
 * @summary 分页查询功能点关联的测试引用
 *
 * @description 按类型读取已确认的任务范围或执行报告中冻结的功能引用。仅限当前可见会话中的同对象、同目标类型记录。
 *
 * @param request ListFeatureTestingReferencesRequest
 * @return ListFeatureTestingReferencesResponse
 */
ListFeatureTestingReferencesResponse Client::listFeatureTestingReferences(const ListFeatureTestingReferencesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listFeatureTestingReferencesWithOptions(request, runtime);
}

/**
 * @summary 查询知识库列表。
 *
 * @description 查询知识库列表。
 *
 * @param request ListKnowledgeBasesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListKnowledgeBasesResponse
 */
ListKnowledgeBasesResponse Client::listKnowledgeBasesWithOptions(const ListKnowledgeBasesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListKnowledgeBases"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListKnowledgeBasesResponse>();
}

/**
 * @summary 查询知识库列表。
 *
 * @description 查询知识库列表。
 *
 * @param request ListKnowledgeBasesRequest
 * @return ListKnowledgeBasesResponse
 */
ListKnowledgeBasesResponse Client::listKnowledgeBases(const ListKnowledgeBasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listKnowledgeBasesWithOptions(request, runtime);
}

/**
 * @summary 查询知识文件列表。
 *
 * @description 查询知识文件列表。
 *
 * @param request ListKnowledgeFilesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListKnowledgeFilesResponse
 */
ListKnowledgeFilesResponse Client::listKnowledgeFilesWithOptions(const ListKnowledgeFilesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDirectoryPath()) {
    query["DirectoryPath"] = request.getDirectoryPath();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasKnowledgeBaseId()) {
    query["KnowledgeBaseId"] = request.getKnowledgeBaseId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListKnowledgeFiles"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListKnowledgeFilesResponse>();
}

/**
 * @summary 查询知识文件列表。
 *
 * @description 查询知识文件列表。
 *
 * @param request ListKnowledgeFilesRequest
 * @return ListKnowledgeFilesResponse
 */
ListKnowledgeFilesResponse Client::listKnowledgeFiles(const ListKnowledgeFilesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listKnowledgeFilesWithOptions(request, runtime);
}

/**
 * @summary 省略 NextToken 从最近一页开始。
 *
 * @description 省略 NextToken 从最近一页开始。页内按时间顺序展示，下一页包含更早的消息。示例：传 WorkspaceId、SessionId、MaxResults=10，或从 GetSession.Data.NextToken 续页。InvalidParameter 时检查目标会话、游标及分页大小，失效后重新取首页。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request ListSessionMessagesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSessionMessagesResponse
 */
ListSessionMessagesResponse Client::listSessionMessagesWithOptions(const ListSessionMessagesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSessionMessages"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSessionMessagesResponse>();
}

/**
 * @summary 省略 NextToken 从最近一页开始。
 *
 * @description 省略 NextToken 从最近一页开始。页内按时间顺序展示，下一页包含更早的消息。示例：传 WorkspaceId、SessionId、MaxResults=10，或从 GetSession.Data.NextToken 续页。InvalidParameter 时检查目标会话、游标及分页大小，失效后重新取首页。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request ListSessionMessagesRequest
 * @return ListSessionMessagesResponse
 */
ListSessionMessagesResponse Client::listSessionMessages(const ListSessionMessagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSessionMessagesWithOptions(request, runtime);
}

/**
 * @summary 按归档状态或标题关键字分页列出会话。
 *
 * @description 按归档状态或标题关键字分页列出会话。示例：用 WorkspaceId、Archived=true、MaxResults=10 获取归档首页。HasMore 为 true 时携带其 NextToken 和原筛选条件。游标无效或过期返回 InvalidParameter，请从相同筛选的首页重新开始。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request ListSessionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSessionsResponse
 */
ListSessionsResponse Client::listSessionsWithOptions(const ListSessionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArchived()) {
    query["Archived"] = request.getArchived();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSessions"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSessionsResponse>();
}

/**
 * @summary 按归档状态或标题关键字分页列出会话。
 *
 * @description 按归档状态或标题关键字分页列出会话。示例：用 WorkspaceId、Archived=true、MaxResults=10 获取归档首页。HasMore 为 true 时携带其 NextToken 和原筛选条件。游标无效或过期返回 InvalidParameter，请从相同筛选的首页重新开始。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request ListSessionsRequest
 * @return ListSessionsResponse
 */
ListSessionsResponse Client::listSessions(const ListSessionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSessionsWithOptions(request, runtime);
}

/**
 * @summary 分页查询测试对象的用例集
 *
 * @description 分页读取对象管理用例集及当前可见成员数。CaseSetId 可用于筛选 ListTestObjectCases。
 *
 * @param tmpReq ListTestObjectCaseSetsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTestObjectCaseSetsResponse
 */
ListTestObjectCaseSetsResponse Client::listTestObjectCaseSetsWithOptions(const ListTestObjectCaseSetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListTestObjectCaseSetsShrinkRequest request = ListTestObjectCaseSetsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTestObjectRef()) {
    request.setTestObjectRefShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTestObjectRef(), "TestObjectRef", "json"));
  }

  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasTestObjectRefShrink()) {
    query["TestObjectRef"] = request.getTestObjectRefShrink();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTestObjectCaseSets"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTestObjectCaseSetsResponse>();
}

/**
 * @summary 分页查询测试对象的用例集
 *
 * @description 分页读取对象管理用例集及当前可见成员数。CaseSetId 可用于筛选 ListTestObjectCases。
 *
 * @param request ListTestObjectCaseSetsRequest
 * @return ListTestObjectCaseSetsResponse
 */
ListTestObjectCaseSetsResponse Client::listTestObjectCaseSets(const ListTestObjectCaseSetsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTestObjectCaseSetsWithOptions(request, runtime);
}

/**
 * @summary 分页查询测试对象的用例
 *
 * @description 分页读取对象或指定用例集中的当前固定版本引用；CaseId、CaseVersion、ContentDigest 可传给 GetTestObjectCase。
 *
 * @param tmpReq ListTestObjectCasesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTestObjectCasesResponse
 */
ListTestObjectCasesResponse Client::listTestObjectCasesWithOptions(const ListTestObjectCasesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListTestObjectCasesShrinkRequest request = ListTestObjectCasesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTestObjectRef()) {
    request.setTestObjectRefShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTestObjectRef(), "TestObjectRef", "json"));
  }

  json query = {};
  if (!!request.hasCaseSetId()) {
    query["CaseSetId"] = request.getCaseSetId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasTestObjectRefShrink()) {
    query["TestObjectRef"] = request.getTestObjectRefShrink();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTestObjectCases"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTestObjectCasesResponse>();
}

/**
 * @summary 分页查询测试对象的用例
 *
 * @description 分页读取对象或指定用例集中的当前固定版本引用；CaseId、CaseVersion、ContentDigest 可传给 GetTestObjectCase。
 *
 * @param request ListTestObjectCasesRequest
 * @return ListTestObjectCasesResponse
 */
ListTestObjectCasesResponse Client::listTestObjectCases(const ListTestObjectCasesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTestObjectCasesWithOptions(request, runtime);
}

/**
 * @summary 分页查询测试对象的功能目录
 *
 * @description 按对象类型分页读取模块层级、功能修订与适用目标。FeatureMapStatus 返回地图可用性和新鲜度，missing 时仍可查询独立功能目录。
 *
 * @param tmpReq ListTestObjectFeaturesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTestObjectFeaturesResponse
 */
ListTestObjectFeaturesResponse Client::listTestObjectFeaturesWithOptions(const ListTestObjectFeaturesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListTestObjectFeaturesShrinkRequest request = ListTestObjectFeaturesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTestObjectRef()) {
    request.setTestObjectRefShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTestObjectRef(), "TestObjectRef", "json"));
  }

  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasModuleId()) {
    query["ModuleId"] = request.getModuleId();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasTargetId()) {
    query["TargetId"] = request.getTargetId();
  }

  if (!!request.hasTestObjectRefShrink()) {
    query["TestObjectRef"] = request.getTestObjectRefShrink();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTestObjectFeatures"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTestObjectFeaturesResponse>();
}

/**
 * @summary 分页查询测试对象的功能目录
 *
 * @description 按对象类型分页读取模块层级、功能修订与适用目标。FeatureMapStatus 返回地图可用性和新鲜度，missing 时仍可查询独立功能目录。
 *
 * @param request ListTestObjectFeaturesRequest
 * @return ListTestObjectFeaturesResponse
 */
ListTestObjectFeaturesResponse Client::listTestObjectFeatures(const ListTestObjectFeaturesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTestObjectFeaturesWithOptions(request, runtime);
}

/**
 * @summary 查询工作空间中的测试对象及智能体快照。
 *
 * @description 查询工作空间中的测试对象及智能体快照。可按引用类型、对象类型或关键词筛选，返回的 TestObjectRef 可直接传给 GetTestObject。
 *
 * @param request ListTestObjectsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTestObjectsResponse
 */
ListTestObjectsResponse Client::listTestObjectsWithOptions(const ListTestObjectsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasObjectType()) {
    query["ObjectType"] = request.getObjectType();
  }

  if (!!request.hasRefType()) {
    query["RefType"] = request.getRefType();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTestObjects"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTestObjectsResponse>();
}

/**
 * @summary 查询工作空间中的测试对象及智能体快照。
 *
 * @description 查询工作空间中的测试对象及智能体快照。可按引用类型、对象类型或关键词筛选，返回的 TestObjectRef 可直接传给 GetTestObject。
 *
 * @param request ListTestObjectsRequest
 * @return ListTestObjectsResponse
 */
ListTestObjectsResponse Client::listTestObjects(const ListTestObjectsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTestObjectsWithOptions(request, runtime);
}

/**
 * @summary 查询当前阿里云主账号可用的 ATS 工作空间
 *
 * @description 分页列出当前云账号有权访问的 ATS 工作空间，首次查询省略 NextToken。
 *
 * @param request ListWorkspacesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspacesWithOptions(const ListWorkspacesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaces"},
    {"version" , "2026-11-11"},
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
 * @summary 查询当前阿里云主账号可用的 ATS 工作空间
 *
 * @description 分页列出当前云账号有权访问的 ATS 工作空间，首次查询省略 NextToken。
 *
 * @param request ListWorkspacesRequest
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspaces(const ListWorkspacesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listWorkspacesWithOptions(request, runtime);
}

/**
 * @summary 在已有 SessionId 中提交一轮并接收 SSE。
 *
 * @description 在已有 SessionId 中提交一轮并接收 SSE。Message 和 Resume 恰选一项。每个新问题或中断回复先生成并保存新的 RunId。重试复用原 RunId 和完整输入。示例：传入 WorkspaceId、SessionId、RunId 和 Message={"Text":"生成登录测试用例"}。此权限涵盖已启用的资源准备、材料采用、用例生成和测试编排。IdempotencyConflict 时核对原请求。SessionBusy 时查询 ActiveRunId。SessionArchived 时按需取消归档。InterruptExpired 或 ScopeChanged 时重新读取 PendingInterrupt。 建流前的错误按 POP 业务错误返回。收到心跳仅保持连接。RUN_FINISHED 或 RUN_ERROR 才表示业务终态。此前 EOF 用最后处理的 Sequence 调 GetSessionRunEventStream。EventCursorExpired 或 CUSTOM/ats.snapshot_required 时用 GetSession 指定同一 RunId 替换快照。该轮仍活跃则传 RequestedRun.LastSequence 续读。快照仍返回 PayloadTooLarge 时减小 MessageLimit。最小页仍超限时向调用方报告并保留 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param tmpReq StartSessionRunRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartSessionRunResponse
 */
FutureGenerator<StartSessionRunResponse> Client::startSessionRunWithSSE(const StartSessionRunRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  StartSessionRunShrinkRequest request = StartSessionRunShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasMessage()) {
    request.setMessageShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMessage(), "Message", "json"));
  }

  if (!!tmpReq.hasResources()) {
    request.setResourcesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResources(), "Resources", "json"));
  }

  if (!!tmpReq.hasResume()) {
    request.setResumeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResume(), "Resume", "json"));
  }

  json query = {};
  if (!!request.hasResourcesShrink()) {
    query["Resources"] = request.getResourcesShrink();
  }

  if (!!request.hasResumeShrink()) {
    query["Resume"] = request.getResumeShrink();
  }

  if (!!request.hasRunId()) {
    query["RunId"] = request.getRunId();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  json body = {};
  if (!!request.hasMessageShrink()) {
    body["Message"] = request.getMessageShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "StartSessionRun"},
    {"version" , "2026-11-11"},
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
      })).get<StartSessionRunResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary 在已有 SessionId 中提交一轮并接收 SSE。
 *
 * @description 在已有 SessionId 中提交一轮并接收 SSE。Message 和 Resume 恰选一项。每个新问题或中断回复先生成并保存新的 RunId。重试复用原 RunId 和完整输入。示例：传入 WorkspaceId、SessionId、RunId 和 Message={"Text":"生成登录测试用例"}。此权限涵盖已启用的资源准备、材料采用、用例生成和测试编排。IdempotencyConflict 时核对原请求。SessionBusy 时查询 ActiveRunId。SessionArchived 时按需取消归档。InterruptExpired 或 ScopeChanged 时重新读取 PendingInterrupt。 建流前的错误按 POP 业务错误返回。收到心跳仅保持连接。RUN_FINISHED 或 RUN_ERROR 才表示业务终态。此前 EOF 用最后处理的 Sequence 调 GetSessionRunEventStream。EventCursorExpired 或 CUSTOM/ats.snapshot_required 时用 GetSession 指定同一 RunId 替换快照。该轮仍活跃则传 RequestedRun.LastSequence 续读。快照仍返回 PayloadTooLarge 时减小 MessageLimit。最小页仍超限时向调用方报告并保留 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param tmpReq StartSessionRunRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return StartSessionRunResponse
 */
StartSessionRunResponse Client::startSessionRunWithOptions(const StartSessionRunRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  StartSessionRunShrinkRequest request = StartSessionRunShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasMessage()) {
    request.setMessageShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMessage(), "Message", "json"));
  }

  if (!!tmpReq.hasResources()) {
    request.setResourcesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResources(), "Resources", "json"));
  }

  if (!!tmpReq.hasResume()) {
    request.setResumeShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResume(), "Resume", "json"));
  }

  json query = {};
  if (!!request.hasResourcesShrink()) {
    query["Resources"] = request.getResourcesShrink();
  }

  if (!!request.hasResumeShrink()) {
    query["Resume"] = request.getResumeShrink();
  }

  if (!!request.hasRunId()) {
    query["RunId"] = request.getRunId();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  json body = {};
  if (!!request.hasMessageShrink()) {
    body["Message"] = request.getMessageShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "StartSessionRun"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartSessionRunResponse>();
}

/**
 * @summary 在已有 SessionId 中提交一轮并接收 SSE。
 *
 * @description 在已有 SessionId 中提交一轮并接收 SSE。Message 和 Resume 恰选一项。每个新问题或中断回复先生成并保存新的 RunId。重试复用原 RunId 和完整输入。示例：传入 WorkspaceId、SessionId、RunId 和 Message={"Text":"生成登录测试用例"}。此权限涵盖已启用的资源准备、材料采用、用例生成和测试编排。IdempotencyConflict 时核对原请求。SessionBusy 时查询 ActiveRunId。SessionArchived 时按需取消归档。InterruptExpired 或 ScopeChanged 时重新读取 PendingInterrupt。 建流前的错误按 POP 业务错误返回。收到心跳仅保持连接。RUN_FINISHED 或 RUN_ERROR 才表示业务终态。此前 EOF 用最后处理的 Sequence 调 GetSessionRunEventStream。EventCursorExpired 或 CUSTOM/ats.snapshot_required 时用 GetSession 指定同一 RunId 替换快照。该轮仍活跃则传 RequestedRun.LastSequence 续读。快照仍返回 PayloadTooLarge 时减小 MessageLimit。最小页仍超限时向调用方报告并保留 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request StartSessionRunRequest
 * @return StartSessionRunResponse
 */
StartSessionRunResponse Client::startSessionRun(const StartSessionRunRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startSessionRunWithOptions(request, runtime);
}

/**
 * @summary 向当前仍接受补充的 RunId 提交用户消息和可选知识引用，返回 JSON 回执。
 *
 * @description 向当前仍接受补充的 RunId 提交用户消息和可选知识引用，返回 JSON 回执。每条补充由调用方分配 InputId，响应丢失时复用原 RunId、InputId 和全部输入原样重试。accepted 表示已受理。通过 GetSession、ListSessionMessages 或原轮 MESSAGES_SNAPSHOT 读取后续状态。IdempotencyConflict 时核对原始标识和内容。RunNotAcceptingInput 时刷新轮次并保留草稿。InputCapacityExceeded 时等待队列有空位再原样提交。CapabilityUnavailable 或 DependencyUnavailable 时查询当前能力。Forbidden 时核对此 Action 的 RAM 权限和工作空间授权。InvalidParameter 时核对字段、长度和知识引用。
 *
 * @param tmpReq SubmitSessionRunInputRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitSessionRunInputResponse
 */
SubmitSessionRunInputResponse Client::submitSessionRunInputWithOptions(const SubmitSessionRunInputRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SubmitSessionRunInputShrinkRequest request = SubmitSessionRunInputShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasKnowledgeRefs()) {
    request.setKnowledgeRefsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getKnowledgeRefs(), "KnowledgeRefs", "json"));
  }

  if (!!tmpReq.hasMessage()) {
    request.setMessageShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getMessage(), "Message", "json"));
  }

  json query = {};
  if (!!request.hasInputId()) {
    query["InputId"] = request.getInputId();
  }

  if (!!request.hasKnowledgeRefsShrink()) {
    query["KnowledgeRefs"] = request.getKnowledgeRefsShrink();
  }

  if (!!request.hasMessageShrink()) {
    query["Message"] = request.getMessageShrink();
  }

  if (!!request.hasRunId()) {
    query["RunId"] = request.getRunId();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  if (!!request.hasWorkspaceId()) {
    query["WorkspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SubmitSessionRunInput"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitSessionRunInputResponse>();
}

/**
 * @summary 向当前仍接受补充的 RunId 提交用户消息和可选知识引用，返回 JSON 回执。
 *
 * @description 向当前仍接受补充的 RunId 提交用户消息和可选知识引用，返回 JSON 回执。每条补充由调用方分配 InputId，响应丢失时复用原 RunId、InputId 和全部输入原样重试。accepted 表示已受理。通过 GetSession、ListSessionMessages 或原轮 MESSAGES_SNAPSHOT 读取后续状态。IdempotencyConflict 时核对原始标识和内容。RunNotAcceptingInput 时刷新轮次并保留草稿。InputCapacityExceeded 时等待队列有空位再原样提交。CapabilityUnavailable 或 DependencyUnavailable 时查询当前能力。Forbidden 时核对此 Action 的 RAM 权限和工作空间授权。InvalidParameter 时核对字段、长度和知识引用。
 *
 * @param request SubmitSessionRunInputRequest
 * @return SubmitSessionRunInputResponse
 */
SubmitSessionRunInputResponse Client::submitSessionRunInput(const SubmitSessionRunInputRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return submitSessionRunInputWithOptions(request, runtime);
}

/**
 * @summary 单次更新 Title 或 Archived，恰选一项。
 *
 * @description 单次更新 Title 或 Archived，恰选一项。归档与取消归档须同时提供当前 ExpectedLifecycleETag。返回更新后的元数据。示例：以 GetSession 的 LifecycleETag 和 Archived=true 归档。重命名仅传 Title 和资源标识。InvalidParameter 时检查互斥和条件字段。RevisionConflict（412）时刷新并核对状态后再提交。SessionBusy（409）时等待会话及关联任务空闲。SessionActivityUnknown（409）时刷新关联任务状态后重试。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request UpdateSessionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSessionResponse
 */
UpdateSessionResponse Client::updateSessionWithOptions(const UpdateSessionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasArchived()) {
    query["Archived"] = request.getArchived();
  }

  if (!!request.hasExpectedLifecycleETag()) {
    query["ExpectedLifecycleETag"] = request.getExpectedLifecycleETag();
  }

  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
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
    {"action" , "UpdateSession"},
    {"version" , "2026-11-11"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSessionResponse>();
}

/**
 * @summary 单次更新 Title 或 Archived，恰选一项。
 *
 * @description 单次更新 Title 或 Archived，恰选一项。归档与取消归档须同时提供当前 ExpectedLifecycleETag。返回更新后的元数据。示例：以 GetSession 的 LifecycleETag 和 Archived=true 归档。重命名仅传 Title 和资源标识。InvalidParameter 时检查互斥和条件字段。RevisionConflict（412）时刷新并核对状态后再提交。SessionBusy（409）时等待会话及关联任务空闲。SessionActivityUnknown（409）时刷新关联任务状态后重试。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
 *
 * @param request UpdateSessionRequest
 * @return UpdateSessionResponse
 */
UpdateSessionResponse Client::updateSession(const UpdateSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateSessionWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace ATS20261111