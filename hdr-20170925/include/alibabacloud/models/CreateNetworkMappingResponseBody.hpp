// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATENETWORKMAPPINGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATENETWORKMAPPINGRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class CreateNetworkMappingResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateNetworkMappingResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(NetworkMappingId, networkMappingId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, CreateNetworkMappingResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(NetworkMappingId, networkMappingId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    CreateNetworkMappingResponseBody() = default ;
    CreateNetworkMappingResponseBody(const CreateNetworkMappingResponseBody &) = default ;
    CreateNetworkMappingResponseBody(CreateNetworkMappingResponseBody &&) = default ;
    CreateNetworkMappingResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateNetworkMappingResponseBody() = default ;
    CreateNetworkMappingResponseBody& operator=(const CreateNetworkMappingResponseBody &) = default ;
    CreateNetworkMappingResponseBody& operator=(CreateNetworkMappingResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->networkMappingId_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateNetworkMappingResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateNetworkMappingResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // networkMappingId Field Functions 
    bool hasNetworkMappingId() const { return this->networkMappingId_ != nullptr;};
    void deleteNetworkMappingId() { this->networkMappingId_ = nullptr;};
    inline string getNetworkMappingId() const { DARABONBA_PTR_GET_DEFAULT(networkMappingId_, "") };
    inline CreateNetworkMappingResponseBody& setNetworkMappingId(string networkMappingId) { DARABONBA_PTR_SET_VALUE(networkMappingId_, networkMappingId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateNetworkMappingResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CreateNetworkMappingResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The return code. The value is 200 if the call is successful, or a numeric string representing the error code if the call fails.
    shared_ptr<string> code_ {};
    // The return message. The value is successful if the call is successful, or the error description if the call fails.
    shared_ptr<string> message_ {};
    // The ID of the network mapping.
    shared_ptr<string> networkMappingId_ {};
    // The ID of the request. The ID is generated and passed through by the POP gateway for troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful. If the value is false, the gateway maps the response to an API error based on the Code and Message values.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
