// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRIGHTSDASHBOARDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETRIGHTSDASHBOARDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class GetRightsDashboardResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRightsDashboardResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetRightsDashboardResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetRightsDashboardResponseBody() = default ;
    GetRightsDashboardResponseBody(const GetRightsDashboardResponseBody &) = default ;
    GetRightsDashboardResponseBody(GetRightsDashboardResponseBody &&) = default ;
    GetRightsDashboardResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRightsDashboardResponseBody() = default ;
    GetRightsDashboardResponseBody& operator=(const GetRightsDashboardResponseBody &) = default ;
    GetRightsDashboardResponseBody& operator=(GetRightsDashboardResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ActivateFailedCount, activateFailedCount_);
        DARABONBA_PTR_TO_JSON(NearExpireCount, nearExpireCount_);
        DARABONBA_PTR_TO_JSON(WaitActivateCount, waitActivateCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ActivateFailedCount, activateFailedCount_);
        DARABONBA_PTR_FROM_JSON(NearExpireCount, nearExpireCount_);
        DARABONBA_PTR_FROM_JSON(WaitActivateCount, waitActivateCount_);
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
      virtual bool empty() const override { return this->activateFailedCount_ == nullptr
        && this->nearExpireCount_ == nullptr && this->waitActivateCount_ == nullptr; };
      // activateFailedCount Field Functions 
      bool hasActivateFailedCount() const { return this->activateFailedCount_ != nullptr;};
      void deleteActivateFailedCount() { this->activateFailedCount_ = nullptr;};
      inline int32_t getActivateFailedCount() const { DARABONBA_PTR_GET_DEFAULT(activateFailedCount_, 0) };
      inline Data& setActivateFailedCount(int32_t activateFailedCount) { DARABONBA_PTR_SET_VALUE(activateFailedCount_, activateFailedCount) };


      // nearExpireCount Field Functions 
      bool hasNearExpireCount() const { return this->nearExpireCount_ != nullptr;};
      void deleteNearExpireCount() { this->nearExpireCount_ = nullptr;};
      inline int32_t getNearExpireCount() const { DARABONBA_PTR_GET_DEFAULT(nearExpireCount_, 0) };
      inline Data& setNearExpireCount(int32_t nearExpireCount) { DARABONBA_PTR_SET_VALUE(nearExpireCount_, nearExpireCount) };


      // waitActivateCount Field Functions 
      bool hasWaitActivateCount() const { return this->waitActivateCount_ != nullptr;};
      void deleteWaitActivateCount() { this->waitActivateCount_ = nullptr;};
      inline int32_t getWaitActivateCount() const { DARABONBA_PTR_GET_DEFAULT(waitActivateCount_, 0) };
      inline Data& setWaitActivateCount(int32_t waitActivateCount) { DARABONBA_PTR_SET_VALUE(waitActivateCount_, waitActivateCount) };


    protected:
      // The number of privileges that failed to activate.
      shared_ptr<int32_t> activateFailedCount_ {};
      // The number of privileges nearing expiration.
      shared_ptr<int32_t> nearExpireCount_ {};
      // The number of privileges pending activation.
      shared_ptr<int32_t> waitActivateCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetRightsDashboardResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetRightsDashboardResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetRightsDashboardResponseBody::Data) };
    inline GetRightsDashboardResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetRightsDashboardResponseBody::Data) };
    inline GetRightsDashboardResponseBody& setData(const GetRightsDashboardResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetRightsDashboardResponseBody& setData(GetRightsDashboardResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetRightsDashboardResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetRightsDashboardResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetRightsDashboardResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetRightsDashboardResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code that indicates the business processing result. If the call fails, you can use this code along with the error message for troubleshooting.
    shared_ptr<string> code_ {};
    // The privilege information.
    shared_ptr<GetRightsDashboardResponseBody::Data> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The error message returned when the call fails.
    shared_ptr<string> message_ {};
    // The request ID used to locate the call.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful. true indicates success, and false indicates failure.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
