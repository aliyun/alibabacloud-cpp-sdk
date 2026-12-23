// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEAGENTSESSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETEAGENTSESSIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class DeleteAgentSessionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteAgentSessionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(deleted, deleted_);
      DARABONBA_ANY_TO_JSON(detail, detail_);
      DARABONBA_PTR_TO_JSON(env, env_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(sessionId, sessionId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteAgentSessionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(deleted, deleted_);
      DARABONBA_ANY_FROM_JSON(detail, detail_);
      DARABONBA_PTR_FROM_JSON(env, env_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(sessionId, sessionId_);
    };
    DeleteAgentSessionResponseBody() = default ;
    DeleteAgentSessionResponseBody(const DeleteAgentSessionResponseBody &) = default ;
    DeleteAgentSessionResponseBody(DeleteAgentSessionResponseBody &&) = default ;
    DeleteAgentSessionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteAgentSessionResponseBody() = default ;
    DeleteAgentSessionResponseBody& operator=(const DeleteAgentSessionResponseBody &) = default ;
    DeleteAgentSessionResponseBody& operator=(DeleteAgentSessionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->deleted_ == nullptr && this->detail_ == nullptr && this->env_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr
        && this->sessionId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DeleteAgentSessionResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // deleted Field Functions 
    bool hasDeleted() const { return this->deleted_ != nullptr;};
    void deleteDeleted() { this->deleted_ = nullptr;};
    inline bool getDeleted() const { DARABONBA_PTR_GET_DEFAULT(deleted_, false) };
    inline DeleteAgentSessionResponseBody& setDeleted(bool deleted) { DARABONBA_PTR_SET_VALUE(deleted_, deleted) };


    // detail Field Functions 
    bool hasDetail() const { return this->detail_ != nullptr;};
    void deleteDetail() { this->detail_ = nullptr;};
    inline     const Darabonba::Json & getDetail() const { DARABONBA_GET(detail_) };
    Darabonba::Json & getDetail() { DARABONBA_GET(detail_) };
    inline DeleteAgentSessionResponseBody& setDetail(const Darabonba::Json & detail) { DARABONBA_SET_VALUE(detail_, detail) };
    inline DeleteAgentSessionResponseBody& setDetail(Darabonba::Json && detail) { DARABONBA_SET_RVALUE(detail_, detail) };


    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline DeleteAgentSessionResponseBody& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DeleteAgentSessionResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteAgentSessionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline DeleteAgentSessionResponseBody& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


  protected:
    // The POP response code. A value of 200 indicates success.
    shared_ptr<string> code_ {};
    // Indicates whether the CodeAgent sandbox session was successfully deleted.
    shared_ptr<bool> deleted_ {};
    // The details of the deletion result returned by CodeAgent.
    Darabonba::Json detail_ {};
    // The identifier of the CodeAgent environment where the delete operation was actually performed.
    shared_ptr<string> env_ {};
    // The response message. The value is success if the request is successful, or an error description if the request fails.
    shared_ptr<string> message_ {};
    // The request ID, used for Tracing Analysis and troubleshooting.
    shared_ptr<string> requestId_ {};
    // The ID of the session for which the delete operation was performed.
    shared_ptr<string> sessionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
