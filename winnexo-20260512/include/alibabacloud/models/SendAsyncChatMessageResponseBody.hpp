// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDASYNCCHATMESSAGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SENDASYNCCHATMESSAGERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class SendAsyncChatMessageResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendAsyncChatMessageResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(messageId, messageId_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(sessionCreated, sessionCreated_);
      DARABONBA_PTR_TO_JSON(sessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(userMessageId, userMessageId_);
      DARABONBA_PTR_TO_JSON(workMode, workMode_);
    };
    friend void from_json(const Darabonba::Json& j, SendAsyncChatMessageResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(messageId, messageId_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(sessionCreated, sessionCreated_);
      DARABONBA_PTR_FROM_JSON(sessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(userMessageId, userMessageId_);
      DARABONBA_PTR_FROM_JSON(workMode, workMode_);
    };
    SendAsyncChatMessageResponseBody() = default ;
    SendAsyncChatMessageResponseBody(const SendAsyncChatMessageResponseBody &) = default ;
    SendAsyncChatMessageResponseBody(SendAsyncChatMessageResponseBody &&) = default ;
    SendAsyncChatMessageResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendAsyncChatMessageResponseBody() = default ;
    SendAsyncChatMessageResponseBody& operator=(const SendAsyncChatMessageResponseBody &) = default ;
    SendAsyncChatMessageResponseBody& operator=(SendAsyncChatMessageResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->messageId_ == nullptr && this->requestId_ == nullptr && this->sessionCreated_ == nullptr && this->sessionId_ == nullptr
        && this->userMessageId_ == nullptr && this->workMode_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline SendAsyncChatMessageResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SendAsyncChatMessageResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // messageId Field Functions 
    bool hasMessageId() const { return this->messageId_ != nullptr;};
    void deleteMessageId() { this->messageId_ = nullptr;};
    inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
    inline SendAsyncChatMessageResponseBody& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SendAsyncChatMessageResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // sessionCreated Field Functions 
    bool hasSessionCreated() const { return this->sessionCreated_ != nullptr;};
    void deleteSessionCreated() { this->sessionCreated_ = nullptr;};
    inline bool getSessionCreated() const { DARABONBA_PTR_GET_DEFAULT(sessionCreated_, false) };
    inline SendAsyncChatMessageResponseBody& setSessionCreated(bool sessionCreated) { DARABONBA_PTR_SET_VALUE(sessionCreated_, sessionCreated) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline SendAsyncChatMessageResponseBody& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // userMessageId Field Functions 
    bool hasUserMessageId() const { return this->userMessageId_ != nullptr;};
    void deleteUserMessageId() { this->userMessageId_ = nullptr;};
    inline string getUserMessageId() const { DARABONBA_PTR_GET_DEFAULT(userMessageId_, "") };
    inline SendAsyncChatMessageResponseBody& setUserMessageId(string userMessageId) { DARABONBA_PTR_SET_VALUE(userMessageId_, userMessageId) };


    // workMode Field Functions 
    bool hasWorkMode() const { return this->workMode_ != nullptr;};
    void deleteWorkMode() { this->workMode_ = nullptr;};
    inline string getWorkMode() const { DARABONBA_PTR_GET_DEFAULT(workMode_, "") };
    inline SendAsyncChatMessageResponseBody& setWorkMode(string workMode) { DARABONBA_PTR_SET_VALUE(workMode_, workMode) };


  protected:
    // The business status code. The value is 200 for success, or a backend error code (ERR.* or InvalidParameter.*) for failure.
    shared_ptr<string> code_ {};
    // The error description. This field is empty when the request is successful.
    shared_ptr<string> message_ {};
    // The assistant message ID. Use this ID to subsequently call streamChatMessage to subscribe to the generated results.
    shared_ptr<string> messageId_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether a new session was created in this call.
    shared_ptr<bool> sessionCreated_ {};
    // The session ID. When continuing a session, this value is the same as the input parameter. When creating a new session, this value is generated by the server.
    shared_ptr<string> sessionId_ {};
    // The user message ID.
    shared_ptr<string> userMessageId_ {};
    // The actual session work mode that takes effect in the current round. Valid values:
    // - ask: Quick question answering.
    // - work: Deep work.
    // - direct: Direct connection mode at the request level.
    // If ask is specified in multi-agent or task execution scenarios, it takes effect as work.
    shared_ptr<string> workMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
