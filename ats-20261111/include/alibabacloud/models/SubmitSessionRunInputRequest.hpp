// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITSESSIONRUNINPUTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITSESSIONRUNINPUTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class SubmitSessionRunInputRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitSessionRunInputRequest& obj) { 
      DARABONBA_PTR_TO_JSON(InputId, inputId_);
      DARABONBA_PTR_TO_JSON(KnowledgeRefs, knowledgeRefs_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RunId, runId_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitSessionRunInputRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(InputId, inputId_);
      DARABONBA_PTR_FROM_JSON(KnowledgeRefs, knowledgeRefs_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RunId, runId_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    SubmitSessionRunInputRequest() = default ;
    SubmitSessionRunInputRequest(const SubmitSessionRunInputRequest &) = default ;
    SubmitSessionRunInputRequest(SubmitSessionRunInputRequest &&) = default ;
    SubmitSessionRunInputRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitSessionRunInputRequest() = default ;
    SubmitSessionRunInputRequest& operator=(const SubmitSessionRunInputRequest &) = default ;
    SubmitSessionRunInputRequest& operator=(SubmitSessionRunInputRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Message : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Message& obj) { 
        DARABONBA_PTR_TO_JSON(Text, text_);
      };
      friend void from_json(const Darabonba::Json& j, Message& obj) { 
        DARABONBA_PTR_FROM_JSON(Text, text_);
      };
      Message() = default ;
      Message(const Message &) = default ;
      Message(Message &&) = default ;
      Message(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Message() = default ;
      Message& operator=(const Message &) = default ;
      Message& operator=(Message &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->text_ == nullptr; };
      // text Field Functions 
      bool hasText() const { return this->text_ != nullptr;};
      void deleteText() { this->text_ = nullptr;};
      inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
      inline Message& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


    protected:
      // 用户的非空白补充内容，最多 200000 个字符，并受当前部署输入上限约束。
      // 
      // This parameter is required.
      shared_ptr<string> text_ {};
    };

    class KnowledgeRefs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const KnowledgeRefs& obj) { 
        DARABONBA_PTR_TO_JSON(DirectoryPath, directoryPath_);
        DARABONBA_PTR_TO_JSON(FileId, fileId_);
        DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
      };
      friend void from_json(const Darabonba::Json& j, KnowledgeRefs& obj) { 
        DARABONBA_PTR_FROM_JSON(DirectoryPath, directoryPath_);
        DARABONBA_PTR_FROM_JSON(FileId, fileId_);
        DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
      };
      KnowledgeRefs() = default ;
      KnowledgeRefs(const KnowledgeRefs &) = default ;
      KnowledgeRefs(KnowledgeRefs &&) = default ;
      KnowledgeRefs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~KnowledgeRefs() = default ;
      KnowledgeRefs& operator=(const KnowledgeRefs &) = default ;
      KnowledgeRefs& operator=(KnowledgeRefs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->directoryPath_ == nullptr
        && this->fileId_ == nullptr && this->knowledgeBaseId_ == nullptr; };
      // directoryPath Field Functions 
      bool hasDirectoryPath() const { return this->directoryPath_ != nullptr;};
      void deleteDirectoryPath() { this->directoryPath_ = nullptr;};
      inline string getDirectoryPath() const { DARABONBA_PTR_GET_DEFAULT(directoryPath_, "") };
      inline KnowledgeRefs& setDirectoryPath(string directoryPath) { DARABONBA_PTR_SET_VALUE(directoryPath_, directoryPath) };


      // fileId Field Functions 
      bool hasFileId() const { return this->fileId_ != nullptr;};
      void deleteFileId() { this->fileId_ = nullptr;};
      inline string getFileId() const { DARABONBA_PTR_GET_DEFAULT(fileId_, "") };
      inline KnowledgeRefs& setFileId(string fileId) { DARABONBA_PTR_SET_VALUE(fileId_, fileId) };


      // knowledgeBaseId Field Functions 
      bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
      void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
      inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
      inline KnowledgeRefs& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


    protected:
      // 相对于知识库根目录的路径。
      shared_ptr<string> directoryPath_ {};
      // 文件 ID。
      shared_ptr<string> fileId_ {};
      // 知识库 ID。
      // 
      // This parameter is required.
      shared_ptr<string> knowledgeBaseId_ {};
    };

    virtual bool empty() const override { return this->inputId_ == nullptr
        && this->knowledgeRefs_ == nullptr && this->message_ == nullptr && this->runId_ == nullptr && this->sessionId_ == nullptr && this->workspaceId_ == nullptr; };
    // inputId Field Functions 
    bool hasInputId() const { return this->inputId_ != nullptr;};
    void deleteInputId() { this->inputId_ = nullptr;};
    inline string getInputId() const { DARABONBA_PTR_GET_DEFAULT(inputId_, "") };
    inline SubmitSessionRunInputRequest& setInputId(string inputId) { DARABONBA_PTR_SET_VALUE(inputId_, inputId) };


    // knowledgeRefs Field Functions 
    bool hasKnowledgeRefs() const { return this->knowledgeRefs_ != nullptr;};
    void deleteKnowledgeRefs() { this->knowledgeRefs_ = nullptr;};
    inline const vector<SubmitSessionRunInputRequest::KnowledgeRefs> & getKnowledgeRefs() const { DARABONBA_PTR_GET_CONST(knowledgeRefs_, vector<SubmitSessionRunInputRequest::KnowledgeRefs>) };
    inline vector<SubmitSessionRunInputRequest::KnowledgeRefs> getKnowledgeRefs() { DARABONBA_PTR_GET(knowledgeRefs_, vector<SubmitSessionRunInputRequest::KnowledgeRefs>) };
    inline SubmitSessionRunInputRequest& setKnowledgeRefs(const vector<SubmitSessionRunInputRequest::KnowledgeRefs> & knowledgeRefs) { DARABONBA_PTR_SET_VALUE(knowledgeRefs_, knowledgeRefs) };
    inline SubmitSessionRunInputRequest& setKnowledgeRefs(vector<SubmitSessionRunInputRequest::KnowledgeRefs> && knowledgeRefs) { DARABONBA_PTR_SET_RVALUE(knowledgeRefs_, knowledgeRefs) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline const SubmitSessionRunInputRequest::Message & getMessage() const { DARABONBA_PTR_GET_CONST(message_, SubmitSessionRunInputRequest::Message) };
    inline SubmitSessionRunInputRequest::Message getMessage() { DARABONBA_PTR_GET(message_, SubmitSessionRunInputRequest::Message) };
    inline SubmitSessionRunInputRequest& setMessage(const SubmitSessionRunInputRequest::Message & message) { DARABONBA_PTR_SET_VALUE(message_, message) };
    inline SubmitSessionRunInputRequest& setMessage(SubmitSessionRunInputRequest::Message && message) { DARABONBA_PTR_SET_RVALUE(message_, message) };


    // runId Field Functions 
    bool hasRunId() const { return this->runId_ != nullptr;};
    void deleteRunId() { this->runId_ = nullptr;};
    inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
    inline SubmitSessionRunInputRequest& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline SubmitSessionRunInputRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline SubmitSessionRunInputRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 每条新补充使用新的不透明字符串，1–160 字符，首尾无空白。同一次补充重试时沿用原值，支持 msg-UUID。含 U+0000–U+001F、U+007F 控制字符或会触发脱敏的凭证内容时返回 InvalidParameter。
    // 
    // This parameter is required.
    shared_ptr<string> inputId_ {};
    // 最多 10 项。每项传 KnowledgeBaseId，另从 FileId 或 DirectoryPath 中恰选一项。
    shared_ptr<vector<SubmitSessionRunInputRequest::KnowledgeRefs>> knowledgeRefs_ {};
    // 本次补充消息，只传用户输入的 Text。
    // 
    // This parameter is required.
    shared_ptr<SubmitSessionRunInputRequest::Message> message_ {};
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
