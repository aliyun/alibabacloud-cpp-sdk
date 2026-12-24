// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDITSMVERIFYCODERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SENDITSMVERIFYCODERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class SendItsmVerifyCodeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendItsmVerifyCodeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SendItsmVerifyCodeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    SendItsmVerifyCodeResponseBody() = default ;
    SendItsmVerifyCodeResponseBody(const SendItsmVerifyCodeResponseBody &) = default ;
    SendItsmVerifyCodeResponseBody(SendItsmVerifyCodeResponseBody &&) = default ;
    SendItsmVerifyCodeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendItsmVerifyCodeResponseBody() = default ;
    SendItsmVerifyCodeResponseBody& operator=(const SendItsmVerifyCodeResponseBody &) = default ;
    SendItsmVerifyCodeResponseBody& operator=(SendItsmVerifyCodeResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->message_ == nullptr
        && this->requestId_ == nullptr; };
    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SendItsmVerifyCodeResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SendItsmVerifyCodeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The processing result of the request to send the verification code. If the request is processed successfully, `success` is returned.
    shared_ptr<string> message_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
