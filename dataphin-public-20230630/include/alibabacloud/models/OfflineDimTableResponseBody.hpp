// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OFFLINEDIMTABLERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_OFFLINEDIMTABLERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class OfflineDimTableResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OfflineDimTableResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, OfflineDimTableResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    OfflineDimTableResponseBody() = default ;
    OfflineDimTableResponseBody(const OfflineDimTableResponseBody &) = default ;
    OfflineDimTableResponseBody(OfflineDimTableResponseBody &&) = default ;
    OfflineDimTableResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OfflineDimTableResponseBody() = default ;
    OfflineDimTableResponseBody& operator=(const OfflineDimTableResponseBody &) = default ;
    OfflineDimTableResponseBody& operator=(OfflineDimTableResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(SubmissionId, submissionId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(SubmissionId, submissionId_);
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
      virtual bool empty() const override { return this->submissionId_ == nullptr; };
      // submissionId Field Functions 
      bool hasSubmissionId() const { return this->submissionId_ != nullptr;};
      void deleteSubmissionId() { this->submissionId_ = nullptr;};
      inline string getSubmissionId() const { DARABONBA_PTR_GET_DEFAULT(submissionId_, "") };
      inline Data& setSubmissionId(string submissionId) { DARABONBA_PTR_SET_VALUE(submissionId_, submissionId) };


    protected:
      // The asynchronous query credential for this operation. Keep the S_ or T_ prefix and subsequent characters intact, and pass them to the GetModelAsyncResult operation along with the original ProjectId, tenant, and operating user.
      shared_ptr<string> submissionId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline OfflineDimTableResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const OfflineDimTableResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, OfflineDimTableResponseBody::Data) };
    inline OfflineDimTableResponseBody::Data getData() { DARABONBA_PTR_GET(data_, OfflineDimTableResponseBody::Data) };
    inline OfflineDimTableResponseBody& setData(const OfflineDimTableResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline OfflineDimTableResponseBody& setData(OfflineDimTableResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline OfflineDimTableResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline OfflineDimTableResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline OfflineDimTableResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline OfflineDimTableResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The result code of the request. If the request fails, check the Message parameter to troubleshoot parameter, permission, or business validation errors.
    shared_ptr<string> code_ {};
    // The acceptance result. Save the SubmissionId and call the GetModelAsyncResult operation to query the final status.
    shared_ptr<OfflineDimTableResponseBody::Data> data_ {};
    // The HTTP status code of the request. The success of the business operation depends on the Success parameter and the specific operation result.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result description of the request. For asynchronous operations, refer to the Items[].ErrorMessage parameter returned by the GetModelAsyncResult operation for the failure cause of each object.
    shared_ptr<string> message_ {};
    // The trace ID of the request. Provide this value when troubleshooting API errors. Do not use it as a model ID or an asynchronous query credential.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. If the value is false, check the Code and Message parameters. For asynchronous operations, you must query the final status after the request is accepted.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
