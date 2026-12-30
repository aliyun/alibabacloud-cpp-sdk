// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CANCELOPERATORTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CANCELOPERATORTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class CancelOperatorTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CancelOperatorTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, CancelOperatorTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    CancelOperatorTaskResponseBody() = default ;
    CancelOperatorTaskResponseBody(const CancelOperatorTaskResponseBody &) = default ;
    CancelOperatorTaskResponseBody(CancelOperatorTaskResponseBody &&) = default ;
    CancelOperatorTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CancelOperatorTaskResponseBody() = default ;
    CancelOperatorTaskResponseBody& operator=(const CancelOperatorTaskResponseBody &) = default ;
    CancelOperatorTaskResponseBody& operator=(CancelOperatorTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_ANY_TO_JSON(Error, error_);
        DARABONBA_ANY_TO_JSON(Results, results_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Success, success_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(TraceId, traceId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_ANY_FROM_JSON(Error, error_);
        DARABONBA_ANY_FROM_JSON(Results, results_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Success, success_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(TraceId, traceId_);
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
      virtual bool empty() const override { return this->error_ == nullptr
        && this->results_ == nullptr && this->status_ == nullptr && this->success_ == nullptr && this->taskId_ == nullptr && this->traceId_ == nullptr; };
      // error Field Functions 
      bool hasError() const { return this->error_ != nullptr;};
      void deleteError() { this->error_ = nullptr;};
      inline       const Darabonba::Json & getError() const { DARABONBA_GET(error_) };
      Darabonba::Json & getError() { DARABONBA_GET(error_) };
      inline Data& setError(const Darabonba::Json & error) { DARABONBA_SET_VALUE(error_, error) };
      inline Data& setError(Darabonba::Json && error) { DARABONBA_SET_RVALUE(error_, error) };


      // results Field Functions 
      bool hasResults() const { return this->results_ != nullptr;};
      void deleteResults() { this->results_ = nullptr;};
      inline       const Darabonba::Json & getResults() const { DARABONBA_GET(results_) };
      Darabonba::Json & getResults() { DARABONBA_GET(results_) };
      inline Data& setResults(const Darabonba::Json & results) { DARABONBA_SET_VALUE(results_, results) };
      inline Data& setResults(Darabonba::Json && results) { DARABONBA_SET_RVALUE(results_, results) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // success Field Functions 
      bool hasSuccess() const { return this->success_ != nullptr;};
      void deleteSuccess() { this->success_ = nullptr;};
      inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
      inline Data& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Data& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // traceId Field Functions 
      bool hasTraceId() const { return this->traceId_ != nullptr;};
      void deleteTraceId() { this->traceId_ = nullptr;};
      inline string getTraceId() const { DARABONBA_PTR_GET_DEFAULT(traceId_, "") };
      inline Data& setTraceId(string traceId) { DARABONBA_PTR_SET_VALUE(traceId_, traceId) };


    protected:
      // The error message.
      Darabonba::Json error_ {};
      // The list of cancellation results.
      Darabonba::Json results_ {};
      // The recalculated aggregated status of the task after cancellation. Valid values: PENDING, RUNNING, SUCCEEDED, PARTIAL, FAILED, and CANCELLED. If there are still pending or running items, the value is RUNNING. If all items are canceled, the value is CANCELLED. If there is a mix of terminal states, the value is PARTIAL. It is returned only when the operation is successful.
      shared_ptr<string> status_ {};
      // Indicates whether the business operation is successful. If the value is true, the cancellation results for individual items are returned. If the value is false, a business error envelope is returned. In this case, Data contains only Success, TraceId, and Error, and the HTTP status code remains 200. The failure to cancel a single item does not count as a business failure and is indicated by Results[].CancelResult.
      shared_ptr<bool> success_ {};
      // The ID of the task, in the format of op_ followed by a 32-character hexadecimal string, totaling 35 characters. It is returned only when the operation is successful.
      shared_ptr<string> taskId_ {};
      // The backend Tracing Analysis ID, in the format of tr_ followed by a 12-character hexadecimal string. It is returned for both successful and failed business operations.
      shared_ptr<string> traceId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const CancelOperatorTaskResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, CancelOperatorTaskResponseBody::Data) };
    inline CancelOperatorTaskResponseBody::Data getData() { DARABONBA_PTR_GET(data_, CancelOperatorTaskResponseBody::Data) };
    inline CancelOperatorTaskResponseBody& setData(const CancelOperatorTaskResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline CancelOperatorTaskResponseBody& setData(CancelOperatorTaskResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CancelOperatorTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The returned data.
    shared_ptr<CancelOperatorTaskResponseBody::Data> data_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
