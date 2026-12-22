// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ASKLUMARESULT_HPP_
#define ALIBABACLOUD_MODELS_ASKLUMARESULT_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/Constraints.hpp>
#include <alibabacloud/models/Content.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AskLumaResult : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AskLumaResult& obj) { 
      DARABONBA_PTR_TO_JSON(ClarificationNeeded, clarificationNeeded_);
      DARABONBA_PTR_TO_JSON(ClarificationQuestion, clarificationQuestion_);
      DARABONBA_PTR_TO_JSON(Constraints, constraints_);
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(IsError, isError_);
      DARABONBA_PTR_TO_JSON(MessageId, messageId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(StorageTruncated, storageTruncated_);
      DARABONBA_PTR_TO_JSON(WikiVersion, wikiVersion_);
    };
    friend void from_json(const Darabonba::Json& j, AskLumaResult& obj) { 
      DARABONBA_PTR_FROM_JSON(ClarificationNeeded, clarificationNeeded_);
      DARABONBA_PTR_FROM_JSON(ClarificationQuestion, clarificationQuestion_);
      DARABONBA_PTR_FROM_JSON(Constraints, constraints_);
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(IsError, isError_);
      DARABONBA_PTR_FROM_JSON(MessageId, messageId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(StorageTruncated, storageTruncated_);
      DARABONBA_PTR_FROM_JSON(WikiVersion, wikiVersion_);
    };
    AskLumaResult() = default ;
    AskLumaResult(const AskLumaResult &) = default ;
    AskLumaResult(AskLumaResult &&) = default ;
    AskLumaResult(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AskLumaResult() = default ;
    AskLumaResult& operator=(const AskLumaResult &) = default ;
    AskLumaResult& operator=(AskLumaResult &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clarificationNeeded_ == nullptr
        && this->clarificationQuestion_ == nullptr && this->constraints_ == nullptr && this->content_ == nullptr && this->conversationId_ == nullptr && this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr && this->isError_ == nullptr && this->messageId_ == nullptr && this->status_ == nullptr && this->storageTruncated_ == nullptr
        && this->wikiVersion_ == nullptr; };
    // clarificationNeeded Field Functions 
    bool hasClarificationNeeded() const { return this->clarificationNeeded_ != nullptr;};
    void deleteClarificationNeeded() { this->clarificationNeeded_ = nullptr;};
    inline bool getClarificationNeeded() const { DARABONBA_PTR_GET_DEFAULT(clarificationNeeded_, false) };
    inline AskLumaResult& setClarificationNeeded(bool clarificationNeeded) { DARABONBA_PTR_SET_VALUE(clarificationNeeded_, clarificationNeeded) };


    // clarificationQuestion Field Functions 
    bool hasClarificationQuestion() const { return this->clarificationQuestion_ != nullptr;};
    void deleteClarificationQuestion() { this->clarificationQuestion_ = nullptr;};
    inline string getClarificationQuestion() const { DARABONBA_PTR_GET_DEFAULT(clarificationQuestion_, "") };
    inline AskLumaResult& setClarificationQuestion(string clarificationQuestion) { DARABONBA_PTR_SET_VALUE(clarificationQuestion_, clarificationQuestion) };


    // constraints Field Functions 
    bool hasConstraints() const { return this->constraints_ != nullptr;};
    void deleteConstraints() { this->constraints_ = nullptr;};
    inline const Constraints & getConstraints() const { DARABONBA_PTR_GET_CONST(constraints_, Constraints) };
    inline Constraints getConstraints() { DARABONBA_PTR_GET(constraints_, Constraints) };
    inline AskLumaResult& setConstraints(const Constraints & constraints) { DARABONBA_PTR_SET_VALUE(constraints_, constraints) };
    inline AskLumaResult& setConstraints(Constraints && constraints) { DARABONBA_PTR_SET_RVALUE(constraints_, constraints) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline const Content & getContent() const { DARABONBA_PTR_GET_CONST(content_, Content) };
    inline Content getContent() { DARABONBA_PTR_GET(content_, Content) };
    inline AskLumaResult& setContent(const Content & content) { DARABONBA_PTR_SET_VALUE(content_, content) };
    inline AskLumaResult& setContent(Content && content) { DARABONBA_PTR_SET_RVALUE(content_, content) };


    // conversationId Field Functions 
    bool hasConversationId() const { return this->conversationId_ != nullptr;};
    void deleteConversationId() { this->conversationId_ = nullptr;};
    inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
    inline AskLumaResult& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline AskLumaResult& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline AskLumaResult& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // isError Field Functions 
    bool hasIsError() const { return this->isError_ != nullptr;};
    void deleteIsError() { this->isError_ = nullptr;};
    inline bool getIsError() const { DARABONBA_PTR_GET_DEFAULT(isError_, false) };
    inline AskLumaResult& setIsError(bool isError) { DARABONBA_PTR_SET_VALUE(isError_, isError) };


    // messageId Field Functions 
    bool hasMessageId() const { return this->messageId_ != nullptr;};
    void deleteMessageId() { this->messageId_ = nullptr;};
    inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
    inline AskLumaResult& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline AskLumaResult& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // storageTruncated Field Functions 
    bool hasStorageTruncated() const { return this->storageTruncated_ != nullptr;};
    void deleteStorageTruncated() { this->storageTruncated_ = nullptr;};
    inline bool getStorageTruncated() const { DARABONBA_PTR_GET_DEFAULT(storageTruncated_, false) };
    inline AskLumaResult& setStorageTruncated(bool storageTruncated) { DARABONBA_PTR_SET_VALUE(storageTruncated_, storageTruncated) };


    // wikiVersion Field Functions 
    bool hasWikiVersion() const { return this->wikiVersion_ != nullptr;};
    void deleteWikiVersion() { this->wikiVersion_ = nullptr;};
    inline string getWikiVersion() const { DARABONBA_PTR_GET_DEFAULT(wikiVersion_, "") };
    inline AskLumaResult& setWikiVersion(string wikiVersion) { DARABONBA_PTR_SET_VALUE(wikiVersion_, wikiVersion) };


  protected:
    // Indicates whether clarification is needed.
    shared_ptr<bool> clarificationNeeded_ {};
    // The clarification question text.
    shared_ptr<string> clarificationQuestion_ {};
    // The query constraints.
    shared_ptr<Constraints> constraints_ {};
    // The structured result body.
    shared_ptr<Content> content_ {};
    // The conversation ID, used for multi-turn follow-up questions.
    shared_ptr<string> conversationId_ {};
    // The error code.
    shared_ptr<string> errorCode_ {};
    // The error details.
    shared_ptr<string> errorMessage_ {};
    // Indicates whether an error occurred. A value of false indicates that the query succeeded or a clarification is needed (including empty result sets). A value of true indicates that the execution failed due to a timeout, throttling, or internal error.
    shared_ptr<bool> isError_ {};
    // The message ID, used for polling with PollAskResult.
    shared_ptr<string> messageId_ {};
    // The submit status.
    shared_ptr<string> status_ {};
    // Indicates whether the result was truncated because it exceeded the storage limit. This field is returned only for large result sets.
    shared_ptr<bool> storageTruncated_ {};
    // The business Wiki version that was actually used for this response. This field is not returned if the agent does not have a Wiki configured.
    shared_ptr<string> wikiVersion_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
