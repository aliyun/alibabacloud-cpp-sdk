// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHANGEGATEWAYSPECRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CHANGEGATEWAYSPECRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class ChangeGatewaySpecResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ChangeGatewaySpecResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ChangeGatewaySpecResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ChangeGatewaySpecResponseBody() = default ;
    ChangeGatewaySpecResponseBody(const ChangeGatewaySpecResponseBody &) = default ;
    ChangeGatewaySpecResponseBody(ChangeGatewaySpecResponseBody &&) = default ;
    ChangeGatewaySpecResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ChangeGatewaySpecResponseBody() = default ;
    ChangeGatewaySpecResponseBody& operator=(const ChangeGatewaySpecResponseBody &) = default ;
    ChangeGatewaySpecResponseBody& operator=(ChangeGatewaySpecResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(orderId, orderId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(orderId, orderId_);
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
      virtual bool empty() const override { return this->orderId_ == nullptr; };
      // orderId Field Functions 
      bool hasOrderId() const { return this->orderId_ != nullptr;};
      void deleteOrderId() { this->orderId_ = nullptr;};
      inline string getOrderId() const { DARABONBA_PTR_GET_DEFAULT(orderId_, "") };
      inline Data& setOrderId(string orderId) { DARABONBA_PTR_SET_VALUE(orderId_, orderId) };


    protected:
      // Optional. Returned when the transaction is accepted and the unique order ID can be determined. If omitted, you can query the order in the Order Center by gateway instance and submission time.
      shared_ptr<string> orderId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ChangeGatewaySpecResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ChangeGatewaySpecResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ChangeGatewaySpecResponseBody::Data) };
    inline ChangeGatewaySpecResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ChangeGatewaySpecResponseBody::Data) };
    inline ChangeGatewaySpecResponseBody& setData(const ChangeGatewaySpecResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ChangeGatewaySpecResponseBody& setData(ChangeGatewaySpecResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ChangeGatewaySpecResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ChangeGatewaySpecResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // Ok indicates that the transaction has been accepted. If the call fails, handle the error based on the HTTP status code and specific error code.
    shared_ptr<string> code_ {};
    // Returned when the order ID can be determined, and contains the string orderId. Omitted when the transaction is accepted but the order ID cannot be determined.
    shared_ptr<ChangeGatewaySpecResponseBody::Data> data_ {};
    // The specific cause returned when the call fails. This field is omitted in a successful response. The example shows the error description returned when the specified gateway does not exist.
    shared_ptr<string> message_ {};
    // The unique identifier for this API call. You can provide this ID when troubleshooting request issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
