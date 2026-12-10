// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSESSIONRUNEVENTSTREAMREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSESSIONRUNEVENTSTREAMREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class GetSessionRunEventStreamRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSessionRunEventStreamRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AfterSequence, afterSequence_);
      DARABONBA_PTR_TO_JSON(RunId, runId_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSessionRunEventStreamRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AfterSequence, afterSequence_);
      DARABONBA_PTR_FROM_JSON(RunId, runId_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    GetSessionRunEventStreamRequest() = default ;
    GetSessionRunEventStreamRequest(const GetSessionRunEventStreamRequest &) = default ;
    GetSessionRunEventStreamRequest(GetSessionRunEventStreamRequest &&) = default ;
    GetSessionRunEventStreamRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSessionRunEventStreamRequest() = default ;
    GetSessionRunEventStreamRequest& operator=(const GetSessionRunEventStreamRequest &) = default ;
    GetSessionRunEventStreamRequest& operator=(GetSessionRunEventStreamRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->afterSequence_ == nullptr
        && this->runId_ == nullptr && this->sessionId_ == nullptr && this->workspaceId_ == nullptr; };
    // afterSequence Field Functions 
    bool hasAfterSequence() const { return this->afterSequence_ != nullptr;};
    void deleteAfterSequence() { this->afterSequence_ = nullptr;};
    inline string getAfterSequence() const { DARABONBA_PTR_GET_DEFAULT(afterSequence_, "") };
    inline GetSessionRunEventStreamRequest& setAfterSequence(string afterSequence) { DARABONBA_PTR_SET_VALUE(afterSequence_, afterSequence) };


    // runId Field Functions 
    bool hasRunId() const { return this->runId_ != nullptr;};
    void deleteRunId() { this->runId_ = nullptr;};
    inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
    inline GetSessionRunEventStreamRequest& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline GetSessionRunEventStreamRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline GetSessionRunEventStreamRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 最后成功消费的数据帧 Sequence。省略或 "-1" 表示从本轮开头读。仅接受 "-1" 或无前导零的非负十进制整数字符串，最大 9007199254740991。序号属于会话，严格返回该轮中大于游标的公开帧。游标早于本轮时从本轮首帧读，超过 RequestedRun.LastSequence 时返回 InvalidParameter。请求的历史已超出保留范围时返回 EventCursorExpired，请用 GetSession 恢复。
    shared_ptr<string> afterSequence_ {};
    // 调用方为一轮生成并保存的 UUID。按该轮查询、取消或重试时复用。
    // 
    // This parameter is required.
    shared_ptr<string> runId_ {};
    // CreateSession 返回的 Data.SessionId。
    // 
    // This parameter is required.
    shared_ptr<string> sessionId_ {};
    // 从授权工作空间配置或 ListWorkspaces 取得的 UUID。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
