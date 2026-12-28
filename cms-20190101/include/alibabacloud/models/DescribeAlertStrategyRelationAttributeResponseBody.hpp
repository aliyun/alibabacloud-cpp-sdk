// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEALERTSTRATEGYRELATIONATTRIBUTERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEALERTSTRATEGYRELATIONATTRIBUTERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AlertStrategyRelation.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class DescribeAlertStrategyRelationAttributeResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAlertStrategyRelationAttributeResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAlertStrategyRelationAttributeResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeAlertStrategyRelationAttributeResponseBody() = default ;
    DescribeAlertStrategyRelationAttributeResponseBody(const DescribeAlertStrategyRelationAttributeResponseBody &) = default ;
    DescribeAlertStrategyRelationAttributeResponseBody(DescribeAlertStrategyRelationAttributeResponseBody &&) = default ;
    DescribeAlertStrategyRelationAttributeResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAlertStrategyRelationAttributeResponseBody() = default ;
    DescribeAlertStrategyRelationAttributeResponseBody& operator=(const DescribeAlertStrategyRelationAttributeResponseBody &) = default ;
    DescribeAlertStrategyRelationAttributeResponseBody& operator=(DescribeAlertStrategyRelationAttributeResponseBody &&) = default ;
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
    inline DescribeAlertStrategyRelationAttributeResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const AlertStrategyRelation & getData() const { DARABONBA_PTR_GET_CONST(data_, AlertStrategyRelation) };
    inline AlertStrategyRelation getData() { DARABONBA_PTR_GET(data_, AlertStrategyRelation) };
    inline DescribeAlertStrategyRelationAttributeResponseBody& setData(const AlertStrategyRelation & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeAlertStrategyRelationAttributeResponseBody& setData(AlertStrategyRelation && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline DescribeAlertStrategyRelationAttributeResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAlertStrategyRelationAttributeResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeAlertStrategyRelationAttributeResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business result code. The string `200` is returned when the request is processed successfully. The success example for this field and the failure example with the business code `400` for `Message` correspond to two separate requests when you invoke the API. For success messages, refer to the response returned when you successfully invoke the API. The mixed example assembled by the supporting tool is provided only to demonstrate the values of each field.
    shared_ptr<string> code_ {};
    // The association record between the alert rule and the notification policy, which includes the alert rule name and the notification policy UUID.
    shared_ptr<AlertStrategyRelation> data_ {};
    // The error message returned when the request fails. This field is usually omitted when the business processing succeeds. The field example applies to a parameter validation failure scenario where the HTTP status code is 200 and the business code is the string `400`. The business field snippet in this failure response is `{"Code":"400","Message":"invalid request paramter"}`.
    shared_ptr<string> message_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is processed successfully. A value of true indicates success, and a value of false indicates failure.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
