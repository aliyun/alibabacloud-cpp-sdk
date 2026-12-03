// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESECURITYGROUPMAPPINGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATESECURITYGROUPMAPPINGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class CreateSecurityGroupMappingResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSecurityGroupMappingResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SecurityGroupMappingId, securityGroupMappingId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSecurityGroupMappingResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupMappingId, securityGroupMappingId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CreateSecurityGroupMappingResponseBody() = default ;
    CreateSecurityGroupMappingResponseBody(const CreateSecurityGroupMappingResponseBody &) = default ;
    CreateSecurityGroupMappingResponseBody(CreateSecurityGroupMappingResponseBody &&) = default ;
    CreateSecurityGroupMappingResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSecurityGroupMappingResponseBody() = default ;
    CreateSecurityGroupMappingResponseBody& operator=(const CreateSecurityGroupMappingResponseBody &) = default ;
    CreateSecurityGroupMappingResponseBody& operator=(CreateSecurityGroupMappingResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr && this->securityGroupMappingId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateSecurityGroupMappingResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateSecurityGroupMappingResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateSecurityGroupMappingResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // securityGroupMappingId Field Functions 
    bool hasSecurityGroupMappingId() const { return this->securityGroupMappingId_ != nullptr;};
    void deleteSecurityGroupMappingId() { this->securityGroupMappingId_ = nullptr;};
    inline string getSecurityGroupMappingId() const { DARABONBA_PTR_GET_DEFAULT(securityGroupMappingId_, "") };
    inline CreateSecurityGroupMappingResponseBody& setSecurityGroupMappingId(string securityGroupMappingId) { DARABONBA_PTR_SET_VALUE(securityGroupMappingId_, securityGroupMappingId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateSecurityGroupMappingResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The return code. The value is 200 for a successful call, or a numeric string corresponding to the error code for a failed call.
    shared_ptr<string> code_ {};
    // The return message. The value is successful for a successful call, or the error description for a failed call.
    shared_ptr<string> message_ {};
    // The request ID. It is generated and passed through by the POP gateway for troubleshooting.
    shared_ptr<string> requestId_ {};
    // The security group mapping ID.
    shared_ptr<string> securityGroupMappingId_ {};
    // Indicates whether the call is successful. If the value is false, the gateway maps the response to an API error based on the Code and Message values.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
