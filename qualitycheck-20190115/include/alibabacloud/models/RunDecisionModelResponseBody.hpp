// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RUNDECISIONMODELRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_RUNDECISIONMODELRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Qualitycheck20190115
{
namespace Models
{
  class RunDecisionModelResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RunDecisionModelResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_ANY_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, RunDecisionModelResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_ANY_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    RunDecisionModelResponseBody() = default ;
    RunDecisionModelResponseBody(const RunDecisionModelResponseBody &) = default ;
    RunDecisionModelResponseBody(RunDecisionModelResponseBody &&) = default ;
    RunDecisionModelResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RunDecisionModelResponseBody() = default ;
    RunDecisionModelResponseBody& operator=(const RunDecisionModelResponseBody &) = default ;
    RunDecisionModelResponseBody& operator=(RunDecisionModelResponseBody &&) = default ;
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
    inline RunDecisionModelResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline     const Darabonba::Json & getData() const { DARABONBA_GET(data_) };
    Darabonba::Json & getData() { DARABONBA_GET(data_) };
    inline RunDecisionModelResponseBody& setData(const Darabonba::Json & data) { DARABONBA_SET_VALUE(data_, data) };
    inline RunDecisionModelResponseBody& setData(Darabonba::Json && data) { DARABONBA_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline RunDecisionModelResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RunDecisionModelResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline RunDecisionModelResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The call result code. Returns the string `200` if the call is successful, or the corresponding error code if the call fails.
    shared_ptr<string> code_ {};
    // The structured results returned by the model. `model` indicates the model actually used, and `answers` stores the answers by question ID. For example, you can retrieve the refund status from `Data.answers.refund.choice`. `usage` indicates the token usage for the entire call, and `latency_ms` indicates the model processing duration in milliseconds.
    Darabonba::Json data_ {};
    // The call result message. Returns `successful` if the call is successful, or the error details if the call fails.
    shared_ptr<string> message_ {};
    // The request ID of the API call. Provide this value when troubleshooting call issues. `Data.request_id` is the model request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. `true` indicates success, and `false` indicates failure.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Qualitycheck20190115
#endif
