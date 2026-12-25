// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEEXPRESSSYNCRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEEXPRESSSYNCRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class CreateExpressSyncResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateExpressSyncResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(ExpressSyncId, expressSyncId_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateExpressSyncResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(ExpressSyncId, expressSyncId_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CreateExpressSyncResponseBody() = default ;
    CreateExpressSyncResponseBody(const CreateExpressSyncResponseBody &) = default ;
    CreateExpressSyncResponseBody(CreateExpressSyncResponseBody &&) = default ;
    CreateExpressSyncResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateExpressSyncResponseBody() = default ;
    CreateExpressSyncResponseBody& operator=(const CreateExpressSyncResponseBody &) = default ;
    CreateExpressSyncResponseBody& operator=(CreateExpressSyncResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->expressSyncId_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateExpressSyncResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // expressSyncId Field Functions 
    bool hasExpressSyncId() const { return this->expressSyncId_ != nullptr;};
    void deleteExpressSyncId() { this->expressSyncId_ = nullptr;};
    inline string getExpressSyncId() const { DARABONBA_PTR_GET_DEFAULT(expressSyncId_, "") };
    inline CreateExpressSyncResponseBody& setExpressSyncId(string expressSyncId) { DARABONBA_PTR_SET_VALUE(expressSyncId_, expressSyncId) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateExpressSyncResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateExpressSyncResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateExpressSyncResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The HTTP status code. A status code of 200 indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The ID of the express synchronization group.
    shared_ptr<string> expressSyncId_ {};
    // The description of the request result.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
