// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STARTSESSIONRUNSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STARTSESSIONRUNSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class StartSessionRunShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StartSessionRunShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Message, messageShrink_);
      DARABONBA_PTR_TO_JSON(Resources, resourcesShrink_);
      DARABONBA_PTR_TO_JSON(Resume, resumeShrink_);
      DARABONBA_PTR_TO_JSON(RunId, runId_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, StartSessionRunShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Message, messageShrink_);
      DARABONBA_PTR_FROM_JSON(Resources, resourcesShrink_);
      DARABONBA_PTR_FROM_JSON(Resume, resumeShrink_);
      DARABONBA_PTR_FROM_JSON(RunId, runId_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    StartSessionRunShrinkRequest() = default ;
    StartSessionRunShrinkRequest(const StartSessionRunShrinkRequest &) = default ;
    StartSessionRunShrinkRequest(StartSessionRunShrinkRequest &&) = default ;
    StartSessionRunShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StartSessionRunShrinkRequest() = default ;
    StartSessionRunShrinkRequest& operator=(const StartSessionRunShrinkRequest &) = default ;
    StartSessionRunShrinkRequest& operator=(StartSessionRunShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->messageShrink_ == nullptr
        && this->resourcesShrink_ == nullptr && this->resumeShrink_ == nullptr && this->runId_ == nullptr && this->sessionId_ == nullptr && this->workspaceId_ == nullptr; };
    // messageShrink Field Functions 
    bool hasMessageShrink() const { return this->messageShrink_ != nullptr;};
    void deleteMessageShrink() { this->messageShrink_ = nullptr;};
    inline string getMessageShrink() const { DARABONBA_PTR_GET_DEFAULT(messageShrink_, "") };
    inline StartSessionRunShrinkRequest& setMessageShrink(string messageShrink) { DARABONBA_PTR_SET_VALUE(messageShrink_, messageShrink) };


    // resourcesShrink Field Functions 
    bool hasResourcesShrink() const { return this->resourcesShrink_ != nullptr;};
    void deleteResourcesShrink() { this->resourcesShrink_ = nullptr;};
    inline string getResourcesShrink() const { DARABONBA_PTR_GET_DEFAULT(resourcesShrink_, "") };
    inline StartSessionRunShrinkRequest& setResourcesShrink(string resourcesShrink) { DARABONBA_PTR_SET_VALUE(resourcesShrink_, resourcesShrink) };


    // resumeShrink Field Functions 
    bool hasResumeShrink() const { return this->resumeShrink_ != nullptr;};
    void deleteResumeShrink() { this->resumeShrink_ = nullptr;};
    inline string getResumeShrink() const { DARABONBA_PTR_GET_DEFAULT(resumeShrink_, "") };
    inline StartSessionRunShrinkRequest& setResumeShrink(string resumeShrink) { DARABONBA_PTR_SET_VALUE(resumeShrink_, resumeShrink) };


    // runId Field Functions 
    bool hasRunId() const { return this->runId_ != nullptr;};
    void deleteRunId() { this->runId_ = nullptr;};
    inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
    inline StartSessionRunShrinkRequest& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline StartSessionRunShrinkRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline StartSessionRunShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 与 Resume 恰选一项，携带用户本轮的新问题。
    shared_ptr<string> messageShrink_ {};
    // 本轮使用的工作空间资源引用，可省略。已解析的文档或图片使用 KnowledgeRefs。
    shared_ptr<string> resourcesShrink_ {};
    // 与 Message 恰选一项，依据 GetSession 或 STATE_SNAPSHOT 的 PendingInterrupt 回复，使用新的 RunId。
    shared_ptr<string> resumeShrink_ {};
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
