// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_ATS20261111_HPP_
#define ALIBABACLOUD_ATS20261111_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/ATS20261111Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/ATS20261111.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary 按 WorkspaceId、SessionId、RunId 取消指定轮。
       *
       * @description 按 WorkspaceId、SessionId、RunId 取消指定轮。返回本次观察到的 Data.Status。重复取消可沿用原标识。cancel_requested 表示已经受理，可用 GetSession(W,S,RunId) 读取 RequestedRun.Status 或接回流观察终态。例：取消当前 ActiveRunId 后查询其最终状态。后台测试另用测试任务操作。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request CancelSessionRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelSessionRunResponse
       */
      Models::CancelSessionRunResponse cancelSessionRunWithOptions(const Models::CancelSessionRunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 按 WorkspaceId、SessionId、RunId 取消指定轮。
       *
       * @description 按 WorkspaceId、SessionId、RunId 取消指定轮。返回本次观察到的 Data.Status。重复取消可沿用原标识。cancel_requested 表示已经受理，可用 GetSession(W,S,RunId) 读取 RequestedRun.Status 或接回流观察终态。例：取消当前 ActiveRunId 后查询其最终状态。后台测试另用测试任务操作。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request CancelSessionRunRequest
       * @return CancelSessionRunResponse
       */
      Models::CancelSessionRunResponse cancelSessionRun(const Models::CancelSessionRunRequest &request);

      /**
       * @summary 确认已上传的文件并查询处理状态。
       *
       * @description 确认已上传的文件并查询处理状态。使用 CreateUpload 返回的 UploadId 标识本次上传。上传记录不存在时返回 ResourceNotFound（HTTP 404）。上传凭证过期时返回 ResourceNotFound（HTTP 410），请重新申请上传凭证。
       *
       * @param request CompleteUploadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CompleteUploadResponse
       */
      Models::CompleteUploadResponse completeUploadWithOptions(const Models::CompleteUploadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 确认已上传的文件并查询处理状态。
       *
       * @description 确认已上传的文件并查询处理状态。使用 CreateUpload 返回的 UploadId 标识本次上传。上传记录不存在时返回 ResourceNotFound（HTTP 404）。上传凭证过期时返回 ResourceNotFound（HTTP 410），请重新申请上传凭证。
       *
       * @param request CompleteUploadRequest
       * @return CompleteUploadResponse
       */
      Models::CompleteUploadResponse completeUpload(const Models::CompleteUploadRequest &request);

      /**
       * @summary 创建知识文件。
       *
       * @description 创建知识文件。
       *
       * @param request CreateKnowledgeFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeFileResponse
       */
      Models::CreateKnowledgeFileResponse createKnowledgeFileWithOptions(const Models::CreateKnowledgeFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 创建知识文件。
       *
       * @description 创建知识文件。
       *
       * @param request CreateKnowledgeFileRequest
       * @return CreateKnowledgeFileResponse
       */
      Models::CreateKnowledgeFileResponse createKnowledgeFile(const Models::CreateKnowledgeFileRequest &request);

      /**
       * @summary 创建空会话并返回 Data.SessionId。
       *
       * @description 创建空会话并返回 Data.SessionId。每次新建生成一个 ClientToken，响应丢失时沿用该 token 和原始标题重试。IdempotencyConflict 表示同一 token 的输入已改变，请核对原请求。示例：以 WorkspaceId 和 ClientToken="create-login-001" 创建，再调用 StartSessionRun。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request CreateSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSessionResponse
       */
      Models::CreateSessionResponse createSessionWithOptions(const Models::CreateSessionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 创建空会话并返回 Data.SessionId。
       *
       * @description 创建空会话并返回 Data.SessionId。每次新建生成一个 ClientToken，响应丢失时沿用该 token 和原始标题重试。IdempotencyConflict 表示同一 token 的输入已改变，请核对原请求。示例：以 WorkspaceId 和 ClientToken="create-login-001" 创建，再调用 StartSessionRun。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request CreateSessionRequest
       * @return CreateSessionResponse
       */
      Models::CreateSessionResponse createSession(const Models::CreateSessionRequest &request);

      /**
       * @summary 申请文件上传授权。
       *
       * @description 申请文件上传授权。
       *
       * @param tmpReq CreateUploadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUploadResponse
       */
      Models::CreateUploadResponse createUploadWithOptions(const Models::CreateUploadRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 申请文件上传授权。
       *
       * @description 申请文件上传授权。
       *
       * @param request CreateUploadRequest
       * @return CreateUploadResponse
       */
      Models::CreateUploadResponse createUpload(const Models::CreateUploadRequest &request);

      /**
       * @summary 创建工作空间
       *
       * @description 创建归属已认证云主账号的 ATS 工作空间及默认知识库。同主体、地域和 ClientToken 重试返回相同结果；不同参数复用 token 返回冲突。
       *
       * @param tmpReq CreateWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWorkspaceResponse
       */
      Models::CreateWorkspaceResponse createWorkspaceWithOptions(const Models::CreateWorkspaceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 创建工作空间
       *
       * @description 创建归属已认证云主账号的 ATS 工作空间及默认知识库。同主体、地域和 ClientToken 重试返回相同结果；不同参数复用 token 返回冲突。
       *
       * @param request CreateWorkspaceRequest
       * @return CreateWorkspaceResponse
       */
      Models::CreateWorkspaceResponse createWorkspace(const Models::CreateWorkspaceRequest &request);

      /**
       * @summary 删除已归档且空闲的会话，返回 Data.SessionId。
       *
       * @description 删除已归档且空闲的会话，返回 Data.SessionId。同一授权范围内可原样重试。示例：归档后把 UpdateSession 返回的 LifecycleETag 原样作为 ExpectedLifecycleETag。SessionNotArchived（409）时先归档。SessionBusy（409）时等待运行、任务或清理完成。SessionActivityUnknown（409）时检查关联任务。RevisionConflict（412）时刷新状态和 ETag。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request DeleteSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSessionResponse
       */
      Models::DeleteSessionResponse deleteSessionWithOptions(const Models::DeleteSessionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 删除已归档且空闲的会话，返回 Data.SessionId。
       *
       * @description 删除已归档且空闲的会话，返回 Data.SessionId。同一授权范围内可原样重试。示例：归档后把 UpdateSession 返回的 LifecycleETag 原样作为 ExpectedLifecycleETag。SessionNotArchived（409）时先归档。SessionBusy（409）时等待运行、任务或清理完成。SessionActivityUnknown（409）时检查关联任务。RevisionConflict（412）时刷新状态和 ETag。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request DeleteSessionRequest
       * @return DeleteSessionResponse
       */
      Models::DeleteSessionResponse deleteSession(const Models::DeleteSessionRequest &request);

      /**
       * @summary 查询知识文件。
       *
       * @description 查询知识文件。
       *
       * @param request GetKnowledgeFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKnowledgeFileResponse
       */
      Models::GetKnowledgeFileResponse getKnowledgeFileWithOptions(const Models::GetKnowledgeFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询知识文件。
       *
       * @description 查询知识文件。
       *
       * @param request GetKnowledgeFileRequest
       * @return GetKnowledgeFileResponse
       */
      Models::GetKnowledgeFileResponse getKnowledgeFile(const Models::GetKnowledgeFileRequest &request);

      /**
       * @summary 查询报告。
       *
       * @description 查询报告。
       *
       * @param tmpReq GetReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetReportResponse
       */
      Models::GetReportResponse getReportWithOptions(const Models::GetReportRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询报告。
       *
       * @description 查询报告。
       *
       * @param request GetReportRequest
       * @return GetReportResponse
       */
      Models::GetReportResponse getReport(const Models::GetReportRequest &request);

      /**
       * @summary 读取会话和最近消息。
       *
       * @description 读取会话和最近消息。传 RunId 取得指定轮的状态及与快照一致的 RequestedRun.LastSequence。顶层 LastSequence 是会话水位。空会话返回 Messages=[]，无值的活动轮、最近轮、指定轮、待确认项及分页游标省略。示例：用 WorkspaceId、SessionId、RunId 和 MessageLimit=10 核对首包丢失的轮次。仅在确认本会话且原轮尚未找到时原样重提。PayloadTooLarge 时减小 MessageLimit，最小页仍超限时报告错误及 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request GetSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSessionResponse
       */
      Models::GetSessionResponse getSessionWithOptions(const Models::GetSessionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 读取会话和最近消息。
       *
       * @description 读取会话和最近消息。传 RunId 取得指定轮的状态及与快照一致的 RequestedRun.LastSequence。顶层 LastSequence 是会话水位。空会话返回 Messages=[]，无值的活动轮、最近轮、指定轮、待确认项及分页游标省略。示例：用 WorkspaceId、SessionId、RunId 和 MessageLimit=10 核对首包丢失的轮次。仅在确认本会话且原轮尚未找到时原样重提。PayloadTooLarge 时减小 MessageLimit，最小页仍超限时报告错误及 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request GetSessionRequest
       * @return GetSessionResponse
       */
      Models::GetSessionResponse getSession(const Models::GetSessionRequest &request);

      /**
       * @summary 只读回放指定轮并接回活跃事件流。
       *
       * @description 只读回放指定轮并接回活跃事件流。已结束的轮回放至业务终态。示例：传 WorkspaceId、原 SessionId、原 RunId 和 AfterSequence="42"，只读大于 42 的帧。无已消费数据帧时省略 AfterSequence。 建流前的错误按 POP 业务错误返回。收到心跳仅保持连接。RUN_FINISHED 或 RUN_ERROR 才表示业务终态。此前 EOF 用最后处理的 Sequence 调 GetSessionRunEventStream。EventCursorExpired 或 CUSTOM/ats.snapshot_required 时用 GetSession 指定同一 RunId 替换快照。该轮仍活跃则传 RequestedRun.LastSequence 续读。快照仍返回 PayloadTooLarge 时减小 MessageLimit。最小页仍超限时向调用方报告并保留 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request GetSessionRunEventStreamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSessionRunEventStreamResponse
       */
      FutureGenerator<Models::GetSessionRunEventStreamResponse> getSessionRunEventStreamWithSSE(const Models::GetSessionRunEventStreamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 只读回放指定轮并接回活跃事件流。
       *
       * @description 只读回放指定轮并接回活跃事件流。已结束的轮回放至业务终态。示例：传 WorkspaceId、原 SessionId、原 RunId 和 AfterSequence="42"，只读大于 42 的帧。无已消费数据帧时省略 AfterSequence。 建流前的错误按 POP 业务错误返回。收到心跳仅保持连接。RUN_FINISHED 或 RUN_ERROR 才表示业务终态。此前 EOF 用最后处理的 Sequence 调 GetSessionRunEventStream。EventCursorExpired 或 CUSTOM/ats.snapshot_required 时用 GetSession 指定同一 RunId 替换快照。该轮仍活跃则传 RequestedRun.LastSequence 续读。快照仍返回 PayloadTooLarge 时减小 MessageLimit。最小页仍超限时向调用方报告并保留 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request GetSessionRunEventStreamRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSessionRunEventStreamResponse
       */
      Models::GetSessionRunEventStreamResponse getSessionRunEventStreamWithOptions(const Models::GetSessionRunEventStreamRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 只读回放指定轮并接回活跃事件流。
       *
       * @description 只读回放指定轮并接回活跃事件流。已结束的轮回放至业务终态。示例：传 WorkspaceId、原 SessionId、原 RunId 和 AfterSequence="42"，只读大于 42 的帧。无已消费数据帧时省略 AfterSequence。 建流前的错误按 POP 业务错误返回。收到心跳仅保持连接。RUN_FINISHED 或 RUN_ERROR 才表示业务终态。此前 EOF 用最后处理的 Sequence 调 GetSessionRunEventStream。EventCursorExpired 或 CUSTOM/ats.snapshot_required 时用 GetSession 指定同一 RunId 替换快照。该轮仍活跃则传 RequestedRun.LastSequence 续读。快照仍返回 PayloadTooLarge 时减小 MessageLimit。最小页仍超限时向调用方报告并保留 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request GetSessionRunEventStreamRequest
       * @return GetSessionRunEventStreamResponse
       */
      Models::GetSessionRunEventStreamResponse getSessionRunEventStream(const Models::GetSessionRunEventStreamRequest &request);

      /**
       * @summary 查询工作空间中当前测试对象或指定版本的智能体快照。
       *
       * @description 查询工作空间中当前测试对象或指定版本的智能体快照。先通过 ListTestObjects 取得 TestObjectRef，再原样传入。当前对象返回测试范围和接入配置摘要，智能体快照返回关联的知识引用。
       *
       * @param tmpReq GetTestObjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTestObjectResponse
       */
      Models::GetTestObjectResponse getTestObjectWithOptions(const Models::GetTestObjectRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询工作空间中当前测试对象或指定版本的智能体快照。
       *
       * @description 查询工作空间中当前测试对象或指定版本的智能体快照。先通过 ListTestObjects 取得 TestObjectRef，再原样传入。当前对象返回测试范围和接入配置摘要，智能体快照返回关联的知识引用。
       *
       * @param request GetTestObjectRequest
       * @return GetTestObjectResponse
       */
      Models::GetTestObjectResponse getTestObject(const Models::GetTestObjectRequest &request);

      /**
       * @summary 读取测试对象的固定版本用例
       *
       * @description 读取对象管理用例的指定版本，ContentDigest 可用于核对。返回 Git 提交、正文与脚本相对引用。
       *
       * @param tmpReq GetTestObjectCaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTestObjectCaseResponse
       */
      Models::GetTestObjectCaseResponse getTestObjectCaseWithOptions(const Models::GetTestObjectCaseRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 读取测试对象的固定版本用例
       *
       * @description 读取对象管理用例的指定版本，ContentDigest 可用于核对。返回 Git 提交、正文与脚本相对引用。
       *
       * @param request GetTestObjectCaseRequest
       * @return GetTestObjectCaseResponse
       */
      Models::GetTestObjectCaseResponse getTestObjectCase(const Models::GetTestObjectCaseRequest &request);

      /**
       * @summary 查询测试任务。
       *
       * @description 查询测试任务。
       *
       * @param request GetTestingTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTestingTaskResponse
       */
      Models::GetTestingTaskResponse getTestingTaskWithOptions(const Models::GetTestingTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询测试任务。
       *
       * @description 查询测试任务。
       *
       * @param request GetTestingTaskRequest
       * @return GetTestingTaskResponse
       */
      Models::GetTestingTaskResponse getTestingTask(const Models::GetTestingTaskRequest &request);

      /**
       * @summary 查询工作空间。
       *
       * @description 查询工作空间。
       *
       * @param request GetWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkspaceResponse
       */
      Models::GetWorkspaceResponse getWorkspaceWithOptions(const Models::GetWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询工作空间。
       *
       * @description 查询工作空间。
       *
       * @param request GetWorkspaceRequest
       * @return GetWorkspaceResponse
       */
      Models::GetWorkspaceResponse getWorkspace(const Models::GetWorkspaceRequest &request);

      /**
       * @summary 分页查询功能点关联的设计用例
       *
       * @description 按已存储的明确设计关联查询功能点对应的有效当前用例版本。仅在关联版本和目标匹配时返回。
       *
       * @param tmpReq ListFeatureDesignCasesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFeatureDesignCasesResponse
       */
      Models::ListFeatureDesignCasesResponse listFeatureDesignCasesWithOptions(const Models::ListFeatureDesignCasesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 分页查询功能点关联的设计用例
       *
       * @description 按已存储的明确设计关联查询功能点对应的有效当前用例版本。仅在关联版本和目标匹配时返回。
       *
       * @param request ListFeatureDesignCasesRequest
       * @return ListFeatureDesignCasesResponse
       */
      Models::ListFeatureDesignCasesResponse listFeatureDesignCases(const Models::ListFeatureDesignCasesRequest &request);

      /**
       * @summary 分页查询功能点关联的测试引用
       *
       * @description 按类型读取已确认的任务范围或执行报告中冻结的功能引用。仅限当前可见会话中的同对象、同目标类型记录。
       *
       * @param tmpReq ListFeatureTestingReferencesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFeatureTestingReferencesResponse
       */
      Models::ListFeatureTestingReferencesResponse listFeatureTestingReferencesWithOptions(const Models::ListFeatureTestingReferencesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 分页查询功能点关联的测试引用
       *
       * @description 按类型读取已确认的任务范围或执行报告中冻结的功能引用。仅限当前可见会话中的同对象、同目标类型记录。
       *
       * @param request ListFeatureTestingReferencesRequest
       * @return ListFeatureTestingReferencesResponse
       */
      Models::ListFeatureTestingReferencesResponse listFeatureTestingReferences(const Models::ListFeatureTestingReferencesRequest &request);

      /**
       * @summary 查询知识库列表。
       *
       * @description 查询知识库列表。
       *
       * @param request ListKnowledgeBasesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgeBasesResponse
       */
      Models::ListKnowledgeBasesResponse listKnowledgeBasesWithOptions(const Models::ListKnowledgeBasesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询知识库列表。
       *
       * @description 查询知识库列表。
       *
       * @param request ListKnowledgeBasesRequest
       * @return ListKnowledgeBasesResponse
       */
      Models::ListKnowledgeBasesResponse listKnowledgeBases(const Models::ListKnowledgeBasesRequest &request);

      /**
       * @summary 查询知识文件列表。
       *
       * @description 查询知识文件列表。
       *
       * @param request ListKnowledgeFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgeFilesResponse
       */
      Models::ListKnowledgeFilesResponse listKnowledgeFilesWithOptions(const Models::ListKnowledgeFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询知识文件列表。
       *
       * @description 查询知识文件列表。
       *
       * @param request ListKnowledgeFilesRequest
       * @return ListKnowledgeFilesResponse
       */
      Models::ListKnowledgeFilesResponse listKnowledgeFiles(const Models::ListKnowledgeFilesRequest &request);

      /**
       * @summary 省略 NextToken 从最近一页开始。
       *
       * @description 省略 NextToken 从最近一页开始。页内按时间顺序展示，下一页包含更早的消息。示例：传 WorkspaceId、SessionId、MaxResults=10，或从 GetSession.Data.NextToken 续页。InvalidParameter 时检查目标会话、游标及分页大小，失效后重新取首页。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request ListSessionMessagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSessionMessagesResponse
       */
      Models::ListSessionMessagesResponse listSessionMessagesWithOptions(const Models::ListSessionMessagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 省略 NextToken 从最近一页开始。
       *
       * @description 省略 NextToken 从最近一页开始。页内按时间顺序展示，下一页包含更早的消息。示例：传 WorkspaceId、SessionId、MaxResults=10，或从 GetSession.Data.NextToken 续页。InvalidParameter 时检查目标会话、游标及分页大小，失效后重新取首页。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request ListSessionMessagesRequest
       * @return ListSessionMessagesResponse
       */
      Models::ListSessionMessagesResponse listSessionMessages(const Models::ListSessionMessagesRequest &request);

      /**
       * @summary 按归档状态或标题关键字分页列出会话。
       *
       * @description 按归档状态或标题关键字分页列出会话。示例：用 WorkspaceId、Archived=true、MaxResults=10 获取归档首页。HasMore 为 true 时携带其 NextToken 和原筛选条件。游标无效或过期返回 InvalidParameter，请从相同筛选的首页重新开始。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request ListSessionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSessionsResponse
       */
      Models::ListSessionsResponse listSessionsWithOptions(const Models::ListSessionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 按归档状态或标题关键字分页列出会话。
       *
       * @description 按归档状态或标题关键字分页列出会话。示例：用 WorkspaceId、Archived=true、MaxResults=10 获取归档首页。HasMore 为 true 时携带其 NextToken 和原筛选条件。游标无效或过期返回 InvalidParameter，请从相同筛选的首页重新开始。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request ListSessionsRequest
       * @return ListSessionsResponse
       */
      Models::ListSessionsResponse listSessions(const Models::ListSessionsRequest &request);

      /**
       * @summary 分页查询测试对象的用例集
       *
       * @description 分页读取对象管理用例集及当前可见成员数。CaseSetId 可用于筛选 ListTestObjectCases。
       *
       * @param tmpReq ListTestObjectCaseSetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTestObjectCaseSetsResponse
       */
      Models::ListTestObjectCaseSetsResponse listTestObjectCaseSetsWithOptions(const Models::ListTestObjectCaseSetsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 分页查询测试对象的用例集
       *
       * @description 分页读取对象管理用例集及当前可见成员数。CaseSetId 可用于筛选 ListTestObjectCases。
       *
       * @param request ListTestObjectCaseSetsRequest
       * @return ListTestObjectCaseSetsResponse
       */
      Models::ListTestObjectCaseSetsResponse listTestObjectCaseSets(const Models::ListTestObjectCaseSetsRequest &request);

      /**
       * @summary 分页查询测试对象的用例
       *
       * @description 分页读取对象或指定用例集中的当前固定版本引用；CaseId、CaseVersion、ContentDigest 可传给 GetTestObjectCase。
       *
       * @param tmpReq ListTestObjectCasesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTestObjectCasesResponse
       */
      Models::ListTestObjectCasesResponse listTestObjectCasesWithOptions(const Models::ListTestObjectCasesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 分页查询测试对象的用例
       *
       * @description 分页读取对象或指定用例集中的当前固定版本引用；CaseId、CaseVersion、ContentDigest 可传给 GetTestObjectCase。
       *
       * @param request ListTestObjectCasesRequest
       * @return ListTestObjectCasesResponse
       */
      Models::ListTestObjectCasesResponse listTestObjectCases(const Models::ListTestObjectCasesRequest &request);

      /**
       * @summary 分页查询测试对象的功能目录
       *
       * @description 按对象类型分页读取模块层级、功能修订与适用目标。FeatureMapStatus 返回地图可用性和新鲜度，missing 时仍可查询独立功能目录。
       *
       * @param tmpReq ListTestObjectFeaturesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTestObjectFeaturesResponse
       */
      Models::ListTestObjectFeaturesResponse listTestObjectFeaturesWithOptions(const Models::ListTestObjectFeaturesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 分页查询测试对象的功能目录
       *
       * @description 按对象类型分页读取模块层级、功能修订与适用目标。FeatureMapStatus 返回地图可用性和新鲜度，missing 时仍可查询独立功能目录。
       *
       * @param request ListTestObjectFeaturesRequest
       * @return ListTestObjectFeaturesResponse
       */
      Models::ListTestObjectFeaturesResponse listTestObjectFeatures(const Models::ListTestObjectFeaturesRequest &request);

      /**
       * @summary 查询工作空间中的测试对象及智能体快照。
       *
       * @description 查询工作空间中的测试对象及智能体快照。可按引用类型、对象类型或关键词筛选，返回的 TestObjectRef 可直接传给 GetTestObject。
       *
       * @param request ListTestObjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTestObjectsResponse
       */
      Models::ListTestObjectsResponse listTestObjectsWithOptions(const Models::ListTestObjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询工作空间中的测试对象及智能体快照。
       *
       * @description 查询工作空间中的测试对象及智能体快照。可按引用类型、对象类型或关键词筛选，返回的 TestObjectRef 可直接传给 GetTestObject。
       *
       * @param request ListTestObjectsRequest
       * @return ListTestObjectsResponse
       */
      Models::ListTestObjectsResponse listTestObjects(const Models::ListTestObjectsRequest &request);

      /**
       * @summary 查询当前阿里云主账号可用的 ATS 工作空间
       *
       * @description 分页列出当前云账号有权访问的 ATS 工作空间，首次查询省略 NextToken。
       *
       * @param request ListWorkspacesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkspacesResponse
       */
      Models::ListWorkspacesResponse listWorkspacesWithOptions(const Models::ListWorkspacesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询当前阿里云主账号可用的 ATS 工作空间
       *
       * @description 分页列出当前云账号有权访问的 ATS 工作空间，首次查询省略 NextToken。
       *
       * @param request ListWorkspacesRequest
       * @return ListWorkspacesResponse
       */
      Models::ListWorkspacesResponse listWorkspaces(const Models::ListWorkspacesRequest &request);

      /**
       * @summary 在已有 SessionId 中提交一轮并接收 SSE。
       *
       * @description 在已有 SessionId 中提交一轮并接收 SSE。Message 和 Resume 恰选一项。每个新问题或中断回复先生成并保存新的 RunId。重试复用原 RunId 和完整输入。示例：传入 WorkspaceId、SessionId、RunId 和 Message={"Text":"生成登录测试用例"}。此权限涵盖已启用的资源准备、材料采用、用例生成和测试编排。IdempotencyConflict 时核对原请求。SessionBusy 时查询 ActiveRunId。SessionArchived 时按需取消归档。InterruptExpired 或 ScopeChanged 时重新读取 PendingInterrupt。 建流前的错误按 POP 业务错误返回。收到心跳仅保持连接。RUN_FINISHED 或 RUN_ERROR 才表示业务终态。此前 EOF 用最后处理的 Sequence 调 GetSessionRunEventStream。EventCursorExpired 或 CUSTOM/ats.snapshot_required 时用 GetSession 指定同一 RunId 替换快照。该轮仍活跃则传 RequestedRun.LastSequence 续读。快照仍返回 PayloadTooLarge 时减小 MessageLimit。最小页仍超限时向调用方报告并保留 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param tmpReq StartSessionRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartSessionRunResponse
       */
      FutureGenerator<Models::StartSessionRunResponse> startSessionRunWithSSE(const Models::StartSessionRunRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 在已有 SessionId 中提交一轮并接收 SSE。
       *
       * @description 在已有 SessionId 中提交一轮并接收 SSE。Message 和 Resume 恰选一项。每个新问题或中断回复先生成并保存新的 RunId。重试复用原 RunId 和完整输入。示例：传入 WorkspaceId、SessionId、RunId 和 Message={"Text":"生成登录测试用例"}。此权限涵盖已启用的资源准备、材料采用、用例生成和测试编排。IdempotencyConflict 时核对原请求。SessionBusy 时查询 ActiveRunId。SessionArchived 时按需取消归档。InterruptExpired 或 ScopeChanged 时重新读取 PendingInterrupt。 建流前的错误按 POP 业务错误返回。收到心跳仅保持连接。RUN_FINISHED 或 RUN_ERROR 才表示业务终态。此前 EOF 用最后处理的 Sequence 调 GetSessionRunEventStream。EventCursorExpired 或 CUSTOM/ats.snapshot_required 时用 GetSession 指定同一 RunId 替换快照。该轮仍活跃则传 RequestedRun.LastSequence 续读。快照仍返回 PayloadTooLarge 时减小 MessageLimit。最小页仍超限时向调用方报告并保留 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param tmpReq StartSessionRunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartSessionRunResponse
       */
      Models::StartSessionRunResponse startSessionRunWithOptions(const Models::StartSessionRunRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 在已有 SessionId 中提交一轮并接收 SSE。
       *
       * @description 在已有 SessionId 中提交一轮并接收 SSE。Message 和 Resume 恰选一项。每个新问题或中断回复先生成并保存新的 RunId。重试复用原 RunId 和完整输入。示例：传入 WorkspaceId、SessionId、RunId 和 Message={"Text":"生成登录测试用例"}。此权限涵盖已启用的资源准备、材料采用、用例生成和测试编排。IdempotencyConflict 时核对原请求。SessionBusy 时查询 ActiveRunId。SessionArchived 时按需取消归档。InterruptExpired 或 ScopeChanged 时重新读取 PendingInterrupt。 建流前的错误按 POP 业务错误返回。收到心跳仅保持连接。RUN_FINISHED 或 RUN_ERROR 才表示业务终态。此前 EOF 用最后处理的 Sequence 调 GetSessionRunEventStream。EventCursorExpired 或 CUSTOM/ats.snapshot_required 时用 GetSession 指定同一 RunId 替换快照。该轮仍活跃则传 RequestedRun.LastSequence 续读。快照仍返回 PayloadTooLarge 时减小 MessageLimit。最小页仍超限时向调用方报告并保留 RequestId。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request StartSessionRunRequest
       * @return StartSessionRunResponse
       */
      Models::StartSessionRunResponse startSessionRun(const Models::StartSessionRunRequest &request);

      /**
       * @summary 向当前仍接受补充的 RunId 提交用户消息和可选知识引用，返回 JSON 回执。
       *
       * @description 向当前仍接受补充的 RunId 提交用户消息和可选知识引用，返回 JSON 回执。每条补充由调用方分配 InputId，响应丢失时复用原 RunId、InputId 和全部输入原样重试。accepted 表示已受理。通过 GetSession、ListSessionMessages 或原轮 MESSAGES_SNAPSHOT 读取后续状态。IdempotencyConflict 时核对原始标识和内容。RunNotAcceptingInput 时刷新轮次并保留草稿。InputCapacityExceeded 时等待队列有空位再原样提交。CapabilityUnavailable 或 DependencyUnavailable 时查询当前能力。Forbidden 时核对此 Action 的 RAM 权限和工作空间授权。InvalidParameter 时核对字段、长度和知识引用。
       *
       * @param tmpReq SubmitSessionRunInputRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitSessionRunInputResponse
       */
      Models::SubmitSessionRunInputResponse submitSessionRunInputWithOptions(const Models::SubmitSessionRunInputRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 向当前仍接受补充的 RunId 提交用户消息和可选知识引用，返回 JSON 回执。
       *
       * @description 向当前仍接受补充的 RunId 提交用户消息和可选知识引用，返回 JSON 回执。每条补充由调用方分配 InputId，响应丢失时复用原 RunId、InputId 和全部输入原样重试。accepted 表示已受理。通过 GetSession、ListSessionMessages 或原轮 MESSAGES_SNAPSHOT 读取后续状态。IdempotencyConflict 时核对原始标识和内容。RunNotAcceptingInput 时刷新轮次并保留草稿。InputCapacityExceeded 时等待队列有空位再原样提交。CapabilityUnavailable 或 DependencyUnavailable 时查询当前能力。Forbidden 时核对此 Action 的 RAM 权限和工作空间授权。InvalidParameter 时核对字段、长度和知识引用。
       *
       * @param request SubmitSessionRunInputRequest
       * @return SubmitSessionRunInputResponse
       */
      Models::SubmitSessionRunInputResponse submitSessionRunInput(const Models::SubmitSessionRunInputRequest &request);

      /**
       * @summary 单次更新 Title 或 Archived，恰选一项。
       *
       * @description 单次更新 Title 或 Archived，恰选一项。归档与取消归档须同时提供当前 ExpectedLifecycleETag。返回更新后的元数据。示例：以 GetSession 的 LifecycleETag 和 Archived=true 归档。重命名仅传 Title 和资源标识。InvalidParameter 时检查互斥和条件字段。RevisionConflict（412）时刷新并核对状态后再提交。SessionBusy（409）时等待会话及关联任务空闲。SessionActivityUnknown（409）时刷新关联任务状态后重试。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request UpdateSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSessionResponse
       */
      Models::UpdateSessionResponse updateSessionWithOptions(const Models::UpdateSessionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 单次更新 Title 或 Archived，恰选一项。
       *
       * @description 单次更新 Title 或 Archived，恰选一项。归档与取消归档须同时提供当前 ExpectedLifecycleETag。返回更新后的元数据。示例：以 GetSession 的 LifecycleETag 和 Archived=true 归档。重命名仅传 Title 和资源标识。InvalidParameter 时检查互斥和条件字段。RevisionConflict（412）时刷新并核对状态后再提交。SessionBusy（409）时等待会话及关联任务空闲。SessionActivityUnknown（409）时刷新关联任务状态后重试。 凭证和 RAM 校验失败时检查签名和该 Action 的授权（Unauthenticated、Forbidden）。ResourceNotFound 时核对当前账号、空间和资源标识。 InvalidParameter 时核对必填项、类型和值域。
       *
       * @param request UpdateSessionRequest
       * @return UpdateSessionResponse
       */
      Models::UpdateSessionResponse updateSession(const Models::UpdateSessionRequest &request);
  };
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
