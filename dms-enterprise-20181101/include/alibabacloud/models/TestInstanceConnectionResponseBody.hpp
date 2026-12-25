// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TESTINSTANCECONNECTIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_TESTINSTANCECONNECTIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class TestInstanceConnectionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TestInstanceConnectionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(PingResult, pingResult_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, TestInstanceConnectionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(PingResult, pingResult_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    TestInstanceConnectionResponseBody() = default ;
    TestInstanceConnectionResponseBody(const TestInstanceConnectionResponseBody &) = default ;
    TestInstanceConnectionResponseBody(TestInstanceConnectionResponseBody &&) = default ;
    TestInstanceConnectionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TestInstanceConnectionResponseBody() = default ;
    TestInstanceConnectionResponseBody& operator=(const TestInstanceConnectionResponseBody &) = default ;
    TestInstanceConnectionResponseBody& operator=(TestInstanceConnectionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class PingResult : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PingResult& obj) { 
        DARABONBA_PTR_TO_JSON(ErrorType, errorType_);
        DARABONBA_PTR_TO_JSON(Message, message_);
        DARABONBA_PTR_TO_JSON(Success, success_);
        DARABONBA_PTR_TO_JSON(Title, title_);
      };
      friend void from_json(const Darabonba::Json& j, PingResult& obj) { 
        DARABONBA_PTR_FROM_JSON(ErrorType, errorType_);
        DARABONBA_PTR_FROM_JSON(Message, message_);
        DARABONBA_PTR_FROM_JSON(Success, success_);
        DARABONBA_PTR_FROM_JSON(Title, title_);
      };
      PingResult() = default ;
      PingResult(const PingResult &) = default ;
      PingResult(PingResult &&) = default ;
      PingResult(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PingResult() = default ;
      PingResult& operator=(const PingResult &) = default ;
      PingResult& operator=(PingResult &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->errorType_ == nullptr
        && this->message_ == nullptr && this->success_ == nullptr && this->title_ == nullptr; };
      // errorType Field Functions 
      bool hasErrorType() const { return this->errorType_ != nullptr;};
      void deleteErrorType() { this->errorType_ = nullptr;};
      inline string getErrorType() const { DARABONBA_PTR_GET_DEFAULT(errorType_, "") };
      inline PingResult& setErrorType(string errorType) { DARABONBA_PTR_SET_VALUE(errorType_, errorType) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline PingResult& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // success Field Functions 
      bool hasSuccess() const { return this->success_ != nullptr;};
      void deleteSuccess() { this->success_ = nullptr;};
      inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
      inline PingResult& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline PingResult& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    protected:
      // The error type.
      shared_ptr<string> errorType_ {};
      // The error message returned if the execution fails.
      shared_ptr<string> message_ {};
      // Indicates whether the request is successful. Valid values:
      // - **true**: The request is successful.
      // - **false**: The request fails.
      shared_ptr<bool> success_ {};
      // The title.
      shared_ptr<string> title_ {};
    };

    virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr && this->pingResult_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline TestInstanceConnectionResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline TestInstanceConnectionResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // pingResult Field Functions 
    bool hasPingResult() const { return this->pingResult_ != nullptr;};
    void deletePingResult() { this->pingResult_ = nullptr;};
    inline const TestInstanceConnectionResponseBody::PingResult & getPingResult() const { DARABONBA_PTR_GET_CONST(pingResult_, TestInstanceConnectionResponseBody::PingResult) };
    inline TestInstanceConnectionResponseBody::PingResult getPingResult() { DARABONBA_PTR_GET(pingResult_, TestInstanceConnectionResponseBody::PingResult) };
    inline TestInstanceConnectionResponseBody& setPingResult(const TestInstanceConnectionResponseBody::PingResult & pingResult) { DARABONBA_PTR_SET_VALUE(pingResult_, pingResult) };
    inline TestInstanceConnectionResponseBody& setPingResult(TestInstanceConnectionResponseBody::PingResult && pingResult) { DARABONBA_PTR_SET_RVALUE(pingResult_, pingResult) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline TestInstanceConnectionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline TestInstanceConnectionResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code returned if an exception occurs during the request.
    shared_ptr<string> errorCode_ {};
    // The error message returned if the call fails.
    shared_ptr<string> errorMessage_ {};
    // The returned result.
    shared_ptr<TestInstanceConnectionResponseBody::PingResult> pingResult_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
