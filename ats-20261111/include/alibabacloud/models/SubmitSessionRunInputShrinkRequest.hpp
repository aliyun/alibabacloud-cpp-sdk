// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITSESSIONRUNINPUTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITSESSIONRUNINPUTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class SubmitSessionRunInputShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitSessionRunInputShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(InputId, inputId_);
      DARABONBA_PTR_TO_JSON(KnowledgeRefs, knowledgeRefsShrink_);
      DARABONBA_PTR_TO_JSON(Message, messageShrink_);
      DARABONBA_PTR_TO_JSON(RunId, runId_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitSessionRunInputShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(InputId, inputId_);
      DARABONBA_PTR_FROM_JSON(KnowledgeRefs, knowledgeRefsShrink_);
      DARABONBA_PTR_FROM_JSON(Message, messageShrink_);
      DARABONBA_PTR_FROM_JSON(RunId, runId_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    SubmitSessionRunInputShrinkRequest() = default ;
    SubmitSessionRunInputShrinkRequest(const SubmitSessionRunInputShrinkRequest &) = default ;
    SubmitSessionRunInputShrinkRequest(SubmitSessionRunInputShrinkRequest &&) = default ;
    SubmitSessionRunInputShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitSessionRunInputShrinkRequest() = default ;
    SubmitSessionRunInputShrinkRequest& operator=(const SubmitSessionRunInputShrinkRequest &) = default ;
    SubmitSessionRunInputShrinkRequest& operator=(SubmitSessionRunInputShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->inputId_ == nullptr
        && this->knowledgeRefsShrink_ == nullptr && this->messageShrink_ == nullptr && this->runId_ == nullptr && this->sessionId_ == nullptr && this->workspaceId_ == nullptr; };
    // inputId Field Functions 
    bool hasInputId() const { return this->inputId_ != nullptr;};
    void deleteInputId() { this->inputId_ = nullptr;};
    inline string getInputId() const { DARABONBA_PTR_GET_DEFAULT(inputId_, "") };
    inline SubmitSessionRunInputShrinkRequest& setInputId(string inputId) { DARABONBA_PTR_SET_VALUE(inputId_, inputId) };


    // knowledgeRefsShrink Field Functions 
    bool hasKnowledgeRefsShrink() const { return this->knowledgeRefsShrink_ != nullptr;};
    void deleteKnowledgeRefsShrink() { this->knowledgeRefsShrink_ = nullptr;};
    inline string getKnowledgeRefsShrink() const { DARABONBA_PTR_GET_DEFAULT(knowledgeRefsShrink_, "") };
    inline SubmitSessionRunInputShrinkRequest& setKnowledgeRefsShrink(string knowledgeRefsShrink) { DARABONBA_PTR_SET_VALUE(knowledgeRefsShrink_, knowledgeRefsShrink) };


    // messageShrink Field Functions 
    bool hasMessageShrink() const { return this->messageShrink_ != nullptr;};
    void deleteMessageShrink() { this->messageShrink_ = nullptr;};
    inline string getMessageShrink() const { DARABONBA_PTR_GET_DEFAULT(messageShrink_, "") };
    inline SubmitSessionRunInputShrinkRequest& setMessageShrink(string messageShrink) { DARABONBA_PTR_SET_VALUE(messageShrink_, messageShrink) };


    // runId Field Functions 
    bool hasRunId() const { return this->runId_ != nullptr;};
    void deleteRunId() { this->runId_ = nullptr;};
    inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
    inline SubmitSessionRunInputShrinkRequest& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline SubmitSessionRunInputShrinkRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline SubmitSessionRunInputShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 每条新补充使用新的不透明字符串，1–160 字符，首尾无空白。同一次补充重试时沿用原值，支持 msg-UUID。含 U+0000–U+001F、U+007F 控制字符或会触发脱敏的凭证内容时返回 InvalidParameter。
    // 
    // This parameter is required.
    shared_ptr<string> inputId_ {};
    // 最多 10 项。每项传 KnowledgeBaseId，另从 FileId 或 DirectoryPath 中恰选一项。
    shared_ptr<string> knowledgeRefsShrink_ {};
    // 本次补充消息，只传用户输入的 Text。
    // 
    // This parameter is required.
    shared_ptr<string> messageShrink_ {};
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
