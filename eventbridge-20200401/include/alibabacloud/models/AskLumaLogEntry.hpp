// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ASKLUMALOGENTRY_HPP_
#define ALIBABACLOUD_MODELS_ASKLUMALOGENTRY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/Content.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AskLumaLogEntry : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AskLumaLogEntry& obj) { 
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
      DARABONBA_PTR_TO_JSON(ClarificationNeeded, clarificationNeeded_);
      DARABONBA_PTR_TO_JSON(ClarificationQuestion, clarificationQuestion_);
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_TO_JSON(DurationMs, durationMs_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(IsError, isError_);
      DARABONBA_PTR_TO_JSON(MessageId, messageId_);
      DARABONBA_PTR_TO_JSON(Question, question_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, AskLumaLogEntry& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
      DARABONBA_PTR_FROM_JSON(ClarificationNeeded, clarificationNeeded_);
      DARABONBA_PTR_FROM_JSON(ClarificationQuestion, clarificationQuestion_);
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(DurationMs, durationMs_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(IsError, isError_);
      DARABONBA_PTR_FROM_JSON(MessageId, messageId_);
      DARABONBA_PTR_FROM_JSON(Question, question_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    AskLumaLogEntry() = default ;
    AskLumaLogEntry(const AskLumaLogEntry &) = default ;
    AskLumaLogEntry(AskLumaLogEntry &&) = default ;
    AskLumaLogEntry(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AskLumaLogEntry() = default ;
    AskLumaLogEntry& operator=(const AskLumaLogEntry &) = default ;
    AskLumaLogEntry& operator=(AskLumaLogEntry &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentName_ == nullptr
        && this->clarificationNeeded_ == nullptr && this->clarificationQuestion_ == nullptr && this->content_ == nullptr && this->conversationId_ == nullptr && this->createdAt_ == nullptr
        && this->durationMs_ == nullptr && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->isError_ == nullptr && this->messageId_ == nullptr
        && this->question_ == nullptr && this->source_ == nullptr && this->status_ == nullptr; };
    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline AskLumaLogEntry& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


    // clarificationNeeded Field Functions 
    bool hasClarificationNeeded() const { return this->clarificationNeeded_ != nullptr;};
    void deleteClarificationNeeded() { this->clarificationNeeded_ = nullptr;};
    inline bool getClarificationNeeded() const { DARABONBA_PTR_GET_DEFAULT(clarificationNeeded_, false) };
    inline AskLumaLogEntry& setClarificationNeeded(bool clarificationNeeded) { DARABONBA_PTR_SET_VALUE(clarificationNeeded_, clarificationNeeded) };


    // clarificationQuestion Field Functions 
    bool hasClarificationQuestion() const { return this->clarificationQuestion_ != nullptr;};
    void deleteClarificationQuestion() { this->clarificationQuestion_ = nullptr;};
    inline string getClarificationQuestion() const { DARABONBA_PTR_GET_DEFAULT(clarificationQuestion_, "") };
    inline AskLumaLogEntry& setClarificationQuestion(string clarificationQuestion) { DARABONBA_PTR_SET_VALUE(clarificationQuestion_, clarificationQuestion) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline const Content & getContent() const { DARABONBA_PTR_GET_CONST(content_, Content) };
    inline Content getContent() { DARABONBA_PTR_GET(content_, Content) };
    inline AskLumaLogEntry& setContent(const Content & content) { DARABONBA_PTR_SET_VALUE(content_, content) };
    inline AskLumaLogEntry& setContent(Content && content) { DARABONBA_PTR_SET_RVALUE(content_, content) };


    // conversationId Field Functions 
    bool hasConversationId() const { return this->conversationId_ != nullptr;};
    void deleteConversationId() { this->conversationId_ = nullptr;};
    inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
    inline AskLumaLogEntry& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
    inline AskLumaLogEntry& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // durationMs Field Functions 
    bool hasDurationMs() const { return this->durationMs_ != nullptr;};
    void deleteDurationMs() { this->durationMs_ = nullptr;};
    inline int64_t getDurationMs() const { DARABONBA_PTR_GET_DEFAULT(durationMs_, 0L) };
    inline AskLumaLogEntry& setDurationMs(int64_t durationMs) { DARABONBA_PTR_SET_VALUE(durationMs_, durationMs) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline AskLumaLogEntry& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline AskLumaLogEntry& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // isError Field Functions 
    bool hasIsError() const { return this->isError_ != nullptr;};
    void deleteIsError() { this->isError_ = nullptr;};
    inline bool getIsError() const { DARABONBA_PTR_GET_DEFAULT(isError_, false) };
    inline AskLumaLogEntry& setIsError(bool isError) { DARABONBA_PTR_SET_VALUE(isError_, isError) };


    // messageId Field Functions 
    bool hasMessageId() const { return this->messageId_ != nullptr;};
    void deleteMessageId() { this->messageId_ = nullptr;};
    inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
    inline AskLumaLogEntry& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


    // question Field Functions 
    bool hasQuestion() const { return this->question_ != nullptr;};
    void deleteQuestion() { this->question_ = nullptr;};
    inline string getQuestion() const { DARABONBA_PTR_GET_DEFAULT(question_, "") };
    inline AskLumaLogEntry& setQuestion(string question) { DARABONBA_PTR_SET_VALUE(question_, question) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline AskLumaLogEntry& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline AskLumaLogEntry& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // Agent name
    shared_ptr<string> agentName_ {};
    // Whether clarification is needed
    shared_ptr<bool> clarificationNeeded_ {};
    // Clarification question text
    shared_ptr<string> clarificationQuestion_ {};
    // Structured result body
    shared_ptr<Content> content_ {};
    // Conversation ID
    shared_ptr<string> conversationId_ {};
    // Creation time (milliseconds)
    shared_ptr<string> createdAt_ {};
    // Invocation duration (milliseconds)
    shared_ptr<int64_t> durationMs_ {};
    // Error code
    shared_ptr<string> errorCode_ {};
    // Error details
    shared_ptr<string> errorMessage_ {};
    // Whether it is an error
    shared_ptr<bool> isError_ {};
    // Message ID
    shared_ptr<string> messageId_ {};
    // Input question
    shared_ptr<string> question_ {};
    // Log source
    shared_ptr<string> source_ {};
    // Execution status
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
