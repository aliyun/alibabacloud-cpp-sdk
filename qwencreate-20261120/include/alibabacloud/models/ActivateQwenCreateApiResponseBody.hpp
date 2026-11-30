// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ACTIVATEQWENCREATEAPIRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_ACTIVATEQWENCREATEAPIRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenCreate20261120
{
namespace Models
{
  class ActivateQwenCreateApiResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ActivateQwenCreateApiResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ActivateQwenCreateApiResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ActivateQwenCreateApiResponseBody() = default ;
    ActivateQwenCreateApiResponseBody(const ActivateQwenCreateApiResponseBody &) = default ;
    ActivateQwenCreateApiResponseBody(ActivateQwenCreateApiResponseBody &&) = default ;
    ActivateQwenCreateApiResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ActivateQwenCreateApiResponseBody() = default ;
    ActivateQwenCreateApiResponseBody& operator=(const ActivateQwenCreateApiResponseBody &) = default ;
    ActivateQwenCreateApiResponseBody& operator=(ActivateQwenCreateApiResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(failMessage, failMessage_);
        DARABONBA_PTR_TO_JSON(status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(failMessage, failMessage_);
        DARABONBA_PTR_FROM_JSON(status, status_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->failMessage_ == nullptr
        && this->status_ == nullptr; };
      // failMessage Field Functions 
      bool hasFailMessage() const { return this->failMessage_ != nullptr;};
      void deleteFailMessage() { this->failMessage_ = nullptr;};
      inline string getFailMessage() const { DARABONBA_PTR_GET_DEFAULT(failMessage_, "") };
      inline Data& setFailMessage(string failMessage) { DARABONBA_PTR_SET_VALUE(failMessage_, failMessage) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The reason for the failure or unsubscription when the status is `FAILED`, or the items to be verified when the status is `PENDING_CONFIRMATION`. This field is omitted when the status is `ACTIVE` or `ACTIVATING`.
      shared_ptr<string> failMessage_ {};
      // The activation status. Valid values:
      // - `ACTIVATING`: The activation is being processed.
      // - `ACTIVE`: The service is activated.
      // - `FAILED`: The activation failed or the service has been unsubscribed.
      // - `PENDING_CONFIRMATION`: The order placement or activation result is not confirmed. Contact technical support to verify the original order.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ActivateQwenCreateApiResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ActivateQwenCreateApiResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ActivateQwenCreateApiResponseBody::Data) };
    inline ActivateQwenCreateApiResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ActivateQwenCreateApiResponseBody::Data) };
    inline ActivateQwenCreateApiResponseBody& setData(const ActivateQwenCreateApiResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ActivateQwenCreateApiResponseBody& setData(ActivateQwenCreateApiResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ActivateQwenCreateApiResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ActivateQwenCreateApiResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The result code of the request. `OK` indicates that the API operation has returned the activation result. Check `data.status` to determine whether the service is activated. If an error occurs, the corresponding error code is returned, such as `BAD_REQUEST`.
    shared_ptr<string> code_ {};
    // The activation result for the Alibaba Cloud account to which the caller belongs. This includes the activation status and the reason description if applicable. If a RAM user calls the operation, the result of the parent Alibaba Cloud account is returned.
    shared_ptr<ActivateQwenCreateApiResponseBody::Data> data_ {};
    // The text description of `code`. The value is `success` when `code` is `OK`. If the activation fails or the order needs to be verified, check `data.failMessage`.
    shared_ptr<string> message_ {};
    // The request ID of the API call. Provide this value when you troubleshoot call issues or contact technical support.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenCreate20261120
#endif
