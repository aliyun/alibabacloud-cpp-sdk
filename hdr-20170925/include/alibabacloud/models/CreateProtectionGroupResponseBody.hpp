// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEPROTECTIONGROUPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEPROTECTIONGROUPRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class CreateProtectionGroupResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateProtectionGroupResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(ProtectionGroupId, protectionGroupId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateProtectionGroupResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(ProtectionGroupId, protectionGroupId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CreateProtectionGroupResponseBody() = default ;
    CreateProtectionGroupResponseBody(const CreateProtectionGroupResponseBody &) = default ;
    CreateProtectionGroupResponseBody(CreateProtectionGroupResponseBody &&) = default ;
    CreateProtectionGroupResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateProtectionGroupResponseBody() = default ;
    CreateProtectionGroupResponseBody& operator=(const CreateProtectionGroupResponseBody &) = default ;
    CreateProtectionGroupResponseBody& operator=(CreateProtectionGroupResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->protectionGroupId_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateProtectionGroupResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateProtectionGroupResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // protectionGroupId Field Functions 
    bool hasProtectionGroupId() const { return this->protectionGroupId_ != nullptr;};
    void deleteProtectionGroupId() { this->protectionGroupId_ = nullptr;};
    inline string getProtectionGroupId() const { DARABONBA_PTR_GET_DEFAULT(protectionGroupId_, "") };
    inline CreateProtectionGroupResponseBody& setProtectionGroupId(string protectionGroupId) { DARABONBA_PTR_SET_VALUE(protectionGroupId_, protectionGroupId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateProtectionGroupResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateProtectionGroupResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The return code. The value is 200 if the call succeeds. If the call fails, the value is the numeric string of the error code.
    shared_ptr<string> code_ {};
    // The return message. The value is successful if the call succeeds. If the call fails, the value is the error description.
    shared_ptr<string> message_ {};
    // The ID of the protection group.
    shared_ptr<string> protectionGroupId_ {};
    // The request ID. The ID is generated and forwarded by the POP gateway for troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful. If the value is false, the gateway maps the Code and Message fields to an API error.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
