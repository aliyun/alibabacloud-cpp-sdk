// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VERIFYWITHFUSIONAUTHTOKENRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_VERIFYWITHFUSIONAUTHTOKENRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dypnsapi20170525
{
namespace Models
{
  class VerifyWithFusionAuthTokenResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VerifyWithFusionAuthTokenResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, VerifyWithFusionAuthTokenResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    VerifyWithFusionAuthTokenResponseBody() = default ;
    VerifyWithFusionAuthTokenResponseBody(const VerifyWithFusionAuthTokenResponseBody &) = default ;
    VerifyWithFusionAuthTokenResponseBody(VerifyWithFusionAuthTokenResponseBody &&) = default ;
    VerifyWithFusionAuthTokenResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VerifyWithFusionAuthTokenResponseBody() = default ;
    VerifyWithFusionAuthTokenResponseBody& operator=(const VerifyWithFusionAuthTokenResponseBody &) = default ;
    VerifyWithFusionAuthTokenResponseBody& operator=(VerifyWithFusionAuthTokenResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Model : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Model& obj) { 
        DARABONBA_PTR_TO_JSON(PhoneNumber, phoneNumber_);
        DARABONBA_PTR_TO_JSON(PhoneScore, phoneScore_);
        DARABONBA_PTR_TO_JSON(VerifyResult, verifyResult_);
      };
      friend void from_json(const Darabonba::Json& j, Model& obj) { 
        DARABONBA_PTR_FROM_JSON(PhoneNumber, phoneNumber_);
        DARABONBA_PTR_FROM_JSON(PhoneScore, phoneScore_);
        DARABONBA_PTR_FROM_JSON(VerifyResult, verifyResult_);
      };
      Model() = default ;
      Model(const Model &) = default ;
      Model(Model &&) = default ;
      Model(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Model() = default ;
      Model& operator=(const Model &) = default ;
      Model& operator=(Model &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->phoneNumber_ == nullptr
        && this->phoneScore_ == nullptr && this->verifyResult_ == nullptr; };
      // phoneNumber Field Functions 
      bool hasPhoneNumber() const { return this->phoneNumber_ != nullptr;};
      void deletePhoneNumber() { this->phoneNumber_ = nullptr;};
      inline string getPhoneNumber() const { DARABONBA_PTR_GET_DEFAULT(phoneNumber_, "") };
      inline Model& setPhoneNumber(string phoneNumber) { DARABONBA_PTR_SET_VALUE(phoneNumber_, phoneNumber) };


      // phoneScore Field Functions 
      bool hasPhoneScore() const { return this->phoneScore_ != nullptr;};
      void deletePhoneScore() { this->phoneScore_ = nullptr;};
      inline int64_t getPhoneScore() const { DARABONBA_PTR_GET_DEFAULT(phoneScore_, 0L) };
      inline Model& setPhoneScore(int64_t phoneScore) { DARABONBA_PTR_SET_VALUE(phoneScore_, phoneScore) };


      // verifyResult Field Functions 
      bool hasVerifyResult() const { return this->verifyResult_ != nullptr;};
      void deleteVerifyResult() { this->verifyResult_ = nullptr;};
      inline string getVerifyResult() const { DARABONBA_PTR_GET_DEFAULT(verifyResult_, "") };
      inline Model& setVerifyResult(string verifyResult) { DARABONBA_PTR_SET_VALUE(verifyResult_, verifyResult) };


    protected:
      // The mobile phone number. This field is returned only when the authentication is successful.
      // >Notice: The example value of this field is desensitized. An 11-digit plaintext mobile phone number is returned when the authentication is successful.
      shared_ptr<string> phoneNumber_ {};
      // The score of the mobile phone number. This score is returned only when the mobile phone number scoring node is enabled and the authentication is successful. Valid values: 0 to 100. A higher score indicates a higher risk.
      shared_ptr<int64_t> phoneScore_ {};
      // The authentication result. Valid values:
      // - PASS: Authentication succeeded.
      // - UNKNOWN: Authentication failed.
      shared_ptr<string> verifyResult_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->model_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline VerifyWithFusionAuthTokenResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline VerifyWithFusionAuthTokenResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline const VerifyWithFusionAuthTokenResponseBody::Model & getModel() const { DARABONBA_PTR_GET_CONST(model_, VerifyWithFusionAuthTokenResponseBody::Model) };
    inline VerifyWithFusionAuthTokenResponseBody::Model getModel() { DARABONBA_PTR_GET(model_, VerifyWithFusionAuthTokenResponseBody::Model) };
    inline VerifyWithFusionAuthTokenResponseBody& setModel(const VerifyWithFusionAuthTokenResponseBody::Model & model) { DARABONBA_PTR_SET_VALUE(model_, model) };
    inline VerifyWithFusionAuthTokenResponseBody& setModel(VerifyWithFusionAuthTokenResponseBody::Model && model) { DARABONBA_PTR_SET_RVALUE(model_, model) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline VerifyWithFusionAuthTokenResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline VerifyWithFusionAuthTokenResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code of the request.
    // - OK: The request is successful.
    // - Other error codes: For more information, see Error codes.
    shared_ptr<string> code_ {};
    // The description of the status code.
    shared_ptr<string> message_ {};
    // The result data of the request.
    shared_ptr<VerifyWithFusionAuthTokenResponseBody::Model> model_ {};
    // The ID of the request. The ID is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
    // Indicates whether the API call is successful. Valid values:
    // - true: The call succeeded.
    // - false: The call failed.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dypnsapi20170525
#endif
