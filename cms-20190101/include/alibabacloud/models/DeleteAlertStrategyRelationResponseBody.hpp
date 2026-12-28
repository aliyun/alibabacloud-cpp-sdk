// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEALERTSTRATEGYRELATIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DELETEALERTSTRATEGYRELATIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class DeleteAlertStrategyRelationResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteAlertStrategyRelationResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteAlertStrategyRelationResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DeleteAlertStrategyRelationResponseBody() = default ;
    DeleteAlertStrategyRelationResponseBody(const DeleteAlertStrategyRelationResponseBody &) = default ;
    DeleteAlertStrategyRelationResponseBody(DeleteAlertStrategyRelationResponseBody &&) = default ;
    DeleteAlertStrategyRelationResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteAlertStrategyRelationResponseBody() = default ;
    DeleteAlertStrategyRelationResponseBody& operator=(const DeleteAlertStrategyRelationResponseBody &) = default ;
    DeleteAlertStrategyRelationResponseBody& operator=(DeleteAlertStrategyRelationResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline DeleteAlertStrategyRelationResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline string getData() const { DARABONBA_PTR_GET_DEFAULT(data_, "") };
    inline DeleteAlertStrategyRelationResponseBody& setData(string data) { DARABONBA_PTR_SET_VALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DeleteAlertStrategyRelationResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DeleteAlertStrategyRelationResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DeleteAlertStrategyRelationResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business return code. A value of `200` indicates success. Business logic failure may also occur under HTTP `200`. For example, when the region to which the account belongs does not match the requested region, the business code is the string `403`. The success example of this field and the failure example of `Message` correspond to two independent calls. For field examples concatenated by supporting tools, check them item by item. The success response is based on the return of the same successful call.
    shared_ptr<string> code_ {};
    // The name of the alert returned when the notification policy is successfully dissociated. The value is the same as the `AlertName` in the request.
    shared_ptr<string> data_ {};
    // The error message returned when the business logic fails. This field is usually omitted when the business logic succeeds. The example for this field applies only to business logic failure scenarios under HTTP `200`. When `Code` is the string `403` and `Message` contains `does not belong to this region`, it indicates that the region to which the account belongs does not match the requested region.
    shared_ptr<string> message_ {};
    // The ID of the request. The field example shows a trace ID generated when the backend does not receive an upstream request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the business logic succeeded. A value of `true` indicates success, and a value of `false` indicates failure.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
