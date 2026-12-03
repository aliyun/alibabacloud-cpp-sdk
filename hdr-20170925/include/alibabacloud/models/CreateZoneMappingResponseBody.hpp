// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEZONEMAPPINGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATEZONEMAPPINGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class CreateZoneMappingResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateZoneMappingResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(ZoneMappingId, zoneMappingId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateZoneMappingResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(ZoneMappingId, zoneMappingId_);
    };
    CreateZoneMappingResponseBody() = default ;
    CreateZoneMappingResponseBody(const CreateZoneMappingResponseBody &) = default ;
    CreateZoneMappingResponseBody(CreateZoneMappingResponseBody &&) = default ;
    CreateZoneMappingResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateZoneMappingResponseBody() = default ;
    CreateZoneMappingResponseBody& operator=(const CreateZoneMappingResponseBody &) = default ;
    CreateZoneMappingResponseBody& operator=(CreateZoneMappingResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->zoneMappingId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateZoneMappingResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateZoneMappingResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateZoneMappingResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateZoneMappingResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // zoneMappingId Field Functions 
    bool hasZoneMappingId() const { return this->zoneMappingId_ != nullptr;};
    void deleteZoneMappingId() { this->zoneMappingId_ = nullptr;};
    inline string getZoneMappingId() const { DARABONBA_PTR_GET_DEFAULT(zoneMappingId_, "") };
    inline CreateZoneMappingResponseBody& setZoneMappingId(string zoneMappingId) { DARABONBA_PTR_SET_VALUE(zoneMappingId_, zoneMappingId) };


  protected:
    // The return code. The value is 200 if the call is successful, or a numeric string representing the error code if the call fails.
    shared_ptr<string> code_ {};
    // The return message. The value is successful if the call is successful, or the error description if the call fails.
    shared_ptr<string> message_ {};
    // The request ID. This ID is generated and passed through by the POP gateway for troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful. If the value is false, the gateway maps the response to an API error based on Code and Message.
    shared_ptr<bool> success_ {};
    // The ID of the zone mapping.
    shared_ptr<string> zoneMappingId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
