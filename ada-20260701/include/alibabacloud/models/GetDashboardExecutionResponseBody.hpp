// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDASHBOARDEXECUTIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETDASHBOARDEXECUTIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class GetDashboardExecutionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDashboardExecutionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AutoPinStatus, autoPinStatus_);
      DARABONBA_PTR_TO_JSON(DeadlineAt, deadlineAt_);
      DARABONBA_PTR_TO_JSON(Error, error_);
      DARABONBA_PTR_TO_JSON(ExecutionId, executionId_);
      DARABONBA_PTR_TO_JSON(FinishedAt, finishedAt_);
      DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
      DARABONBA_PTR_TO_JSON(QueryId, queryId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(Version, version_);
    };
    friend void from_json(const Darabonba::Json& j, GetDashboardExecutionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoPinStatus, autoPinStatus_);
      DARABONBA_PTR_FROM_JSON(DeadlineAt, deadlineAt_);
      DARABONBA_PTR_FROM_JSON(Error, error_);
      DARABONBA_PTR_FROM_JSON(ExecutionId, executionId_);
      DARABONBA_PTR_FROM_JSON(FinishedAt, finishedAt_);
      DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
      DARABONBA_PTR_FROM_JSON(QueryId, queryId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(Version, version_);
    };
    GetDashboardExecutionResponseBody() = default ;
    GetDashboardExecutionResponseBody(const GetDashboardExecutionResponseBody &) = default ;
    GetDashboardExecutionResponseBody(GetDashboardExecutionResponseBody &&) = default ;
    GetDashboardExecutionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDashboardExecutionResponseBody() = default ;
    GetDashboardExecutionResponseBody& operator=(const GetDashboardExecutionResponseBody &) = default ;
    GetDashboardExecutionResponseBody& operator=(GetDashboardExecutionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Error : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Error& obj) { 
        DARABONBA_PTR_TO_JSON(Code, code_);
        DARABONBA_PTR_TO_JSON(Message, message_);
        DARABONBA_PTR_TO_JSON(Retryable, retryable_);
        DARABONBA_PTR_TO_JSON(UpstreamCode, upstreamCode_);
      };
      friend void from_json(const Darabonba::Json& j, Error& obj) { 
        DARABONBA_PTR_FROM_JSON(Code, code_);
        DARABONBA_PTR_FROM_JSON(Message, message_);
        DARABONBA_PTR_FROM_JSON(Retryable, retryable_);
        DARABONBA_PTR_FROM_JSON(UpstreamCode, upstreamCode_);
      };
      Error() = default ;
      Error(const Error &) = default ;
      Error(Error &&) = default ;
      Error(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Error() = default ;
      Error& operator=(const Error &) = default ;
      Error& operator=(Error &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->retryable_ == nullptr && this->upstreamCode_ == nullptr; };
      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
      inline Error& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Error& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // retryable Field Functions 
      bool hasRetryable() const { return this->retryable_ != nullptr;};
      void deleteRetryable() { this->retryable_ = nullptr;};
      inline bool getRetryable() const { DARABONBA_PTR_GET_DEFAULT(retryable_, false) };
      inline Error& setRetryable(bool retryable) { DARABONBA_PTR_SET_VALUE(retryable_, retryable) };


      // upstreamCode Field Functions 
      bool hasUpstreamCode() const { return this->upstreamCode_ != nullptr;};
      void deleteUpstreamCode() { this->upstreamCode_ = nullptr;};
      inline string getUpstreamCode() const { DARABONBA_PTR_GET_DEFAULT(upstreamCode_, "") };
      inline Error& setUpstreamCode(string upstreamCode) { DARABONBA_PTR_SET_VALUE(upstreamCode_, upstreamCode) };


    protected:
      // The normalized diagnostic error code for the query execution failure. Valid values: `EXECUTION_EXPIRED`, `EXECUTION_CANCELLED`, `CONNECTOR_THROTTLED`, `CONNECTOR_TIMEOUT`, `CONNECTOR_ERROR`, `RESULT_SCHEMA_MISMATCH`, `RESULT_BUDGET_EXCEEDED`, and `EXECUTION_FAILED`.
      shared_ptr<string> code_ {};
      // The human-readable description of the failure cause.
      shared_ptr<string> message_ {};
      // Indicates whether the error is a retryable fault. A value of `true` indicates that the error is retryable. A value of `false` indicates that you must modify the query or configuration.
      shared_ptr<bool> retryable_ {};
      // The raw error code from the upstream service.
      shared_ptr<string> upstreamCode_ {};
    };

    virtual bool empty() const override { return this->autoPinStatus_ == nullptr
        && this->deadlineAt_ == nullptr && this->error_ == nullptr && this->executionId_ == nullptr && this->finishedAt_ == nullptr && this->gmtCreate_ == nullptr
        && this->queryId_ == nullptr && this->requestId_ == nullptr && this->status_ == nullptr && this->version_ == nullptr; };
    // autoPinStatus Field Functions 
    bool hasAutoPinStatus() const { return this->autoPinStatus_ != nullptr;};
    void deleteAutoPinStatus() { this->autoPinStatus_ = nullptr;};
    inline string getAutoPinStatus() const { DARABONBA_PTR_GET_DEFAULT(autoPinStatus_, "") };
    inline GetDashboardExecutionResponseBody& setAutoPinStatus(string autoPinStatus) { DARABONBA_PTR_SET_VALUE(autoPinStatus_, autoPinStatus) };


    // deadlineAt Field Functions 
    bool hasDeadlineAt() const { return this->deadlineAt_ != nullptr;};
    void deleteDeadlineAt() { this->deadlineAt_ = nullptr;};
    inline int64_t getDeadlineAt() const { DARABONBA_PTR_GET_DEFAULT(deadlineAt_, 0L) };
    inline GetDashboardExecutionResponseBody& setDeadlineAt(int64_t deadlineAt) { DARABONBA_PTR_SET_VALUE(deadlineAt_, deadlineAt) };


    // error Field Functions 
    bool hasError() const { return this->error_ != nullptr;};
    void deleteError() { this->error_ = nullptr;};
    inline const GetDashboardExecutionResponseBody::Error & getError() const { DARABONBA_PTR_GET_CONST(error_, GetDashboardExecutionResponseBody::Error) };
    inline GetDashboardExecutionResponseBody::Error getError() { DARABONBA_PTR_GET(error_, GetDashboardExecutionResponseBody::Error) };
    inline GetDashboardExecutionResponseBody& setError(const GetDashboardExecutionResponseBody::Error & error) { DARABONBA_PTR_SET_VALUE(error_, error) };
    inline GetDashboardExecutionResponseBody& setError(GetDashboardExecutionResponseBody::Error && error) { DARABONBA_PTR_SET_RVALUE(error_, error) };


    // executionId Field Functions 
    bool hasExecutionId() const { return this->executionId_ != nullptr;};
    void deleteExecutionId() { this->executionId_ = nullptr;};
    inline string getExecutionId() const { DARABONBA_PTR_GET_DEFAULT(executionId_, "") };
    inline GetDashboardExecutionResponseBody& setExecutionId(string executionId) { DARABONBA_PTR_SET_VALUE(executionId_, executionId) };


    // finishedAt Field Functions 
    bool hasFinishedAt() const { return this->finishedAt_ != nullptr;};
    void deleteFinishedAt() { this->finishedAt_ = nullptr;};
    inline int64_t getFinishedAt() const { DARABONBA_PTR_GET_DEFAULT(finishedAt_, 0L) };
    inline GetDashboardExecutionResponseBody& setFinishedAt(int64_t finishedAt) { DARABONBA_PTR_SET_VALUE(finishedAt_, finishedAt) };


    // gmtCreate Field Functions 
    bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
    void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
    inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
    inline GetDashboardExecutionResponseBody& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


    // queryId Field Functions 
    bool hasQueryId() const { return this->queryId_ != nullptr;};
    void deleteQueryId() { this->queryId_ = nullptr;};
    inline string getQueryId() const { DARABONBA_PTR_GET_DEFAULT(queryId_, "") };
    inline GetDashboardExecutionResponseBody& setQueryId(string queryId) { DARABONBA_PTR_SET_VALUE(queryId_, queryId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetDashboardExecutionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GetDashboardExecutionResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
    inline GetDashboardExecutionResponseBody& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // This parameter is returned only when the execution is submitted with `AutoPin=true` (strictly read-only computation). Valid values: `PENDING`, `PINNED`, `SUPERSEDED`, and `FAILED`.
    shared_ptr<string> autoPinStatus_ {};
    // The latest time by which the execution must be completed. The value is a UNIX timestamp in milliseconds. If the execution is not completed within this time limit, the status is `EXPIRED`.
    shared_ptr<int64_t> deadlineAt_ {};
    // The error details when the execution fails, is canceled, or times out. This parameter is empty or not returned if no error occurs.
    shared_ptr<GetDashboardExecutionResponseBody::Error> error_ {};
    // The unique identifier of the query execution.
    shared_ptr<string> executionId_ {};
    // The time when the execution reaches a terminal state. The value is a UNIX timestamp in milliseconds. This parameter is empty or not returned if the execution is not completed.
    shared_ptr<int64_t> finishedAt_ {};
    // The time when the execution record was created. The value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> gmtCreate_ {};
    // The ID of the logical query that corresponds to the execution.
    shared_ptr<string> queryId_ {};
    // The unique identity of the request. It is used for Tracing Analysis and troubleshooting.
    shared_ptr<string> requestId_ {};
    // The current execution status. Valid values: `QUEUED`, `RUNNING`, `SUCCEEDED`, `FAILED`, `CANCELLED`, and `EXPIRED`.
    shared_ptr<string> status_ {};
    // The dashboard version number specified when the execution was submitted.
    shared_ptr<string> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
