// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESESSIONSCANTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATESESSIONSCANTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class CreateSessionScanTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSessionScanTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(blockedReason, blockedReason_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(definitionId, definitionId_);
      DARABONBA_PTR_TO_JSON(execution, execution_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(nextRunAt, nextRunAt_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(scheduleEnabled, scheduleEnabled_);
      DARABONBA_PTR_TO_JSON(version, version_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSessionScanTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(blockedReason, blockedReason_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(definitionId, definitionId_);
      DARABONBA_PTR_FROM_JSON(execution, execution_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(nextRunAt, nextRunAt_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(scheduleEnabled, scheduleEnabled_);
      DARABONBA_PTR_FROM_JSON(version, version_);
    };
    CreateSessionScanTaskResponseBody() = default ;
    CreateSessionScanTaskResponseBody(const CreateSessionScanTaskResponseBody &) = default ;
    CreateSessionScanTaskResponseBody(CreateSessionScanTaskResponseBody &&) = default ;
    CreateSessionScanTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSessionScanTaskResponseBody() = default ;
    CreateSessionScanTaskResponseBody& operator=(const CreateSessionScanTaskResponseBody &) = default ;
    CreateSessionScanTaskResponseBody& operator=(CreateSessionScanTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Execution : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Execution& obj) { 
        DARABONBA_PTR_TO_JSON(dispatchStatus, dispatchStatus_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(taskKey, taskKey_);
      };
      friend void from_json(const Darabonba::Json& j, Execution& obj) { 
        DARABONBA_PTR_FROM_JSON(dispatchStatus, dispatchStatus_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(taskKey, taskKey_);
      };
      Execution() = default ;
      Execution(const Execution &) = default ;
      Execution(Execution &&) = default ;
      Execution(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Execution() = default ;
      Execution& operator=(const Execution &) = default ;
      Execution& operator=(Execution &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dispatchStatus_ == nullptr
        && this->status_ == nullptr && this->taskKey_ == nullptr; };
      // dispatchStatus Field Functions 
      bool hasDispatchStatus() const { return this->dispatchStatus_ != nullptr;};
      void deleteDispatchStatus() { this->dispatchStatus_ = nullptr;};
      inline string getDispatchStatus() const { DARABONBA_PTR_GET_DEFAULT(dispatchStatus_, "") };
      inline Execution& setDispatchStatus(string dispatchStatus) { DARABONBA_PTR_SET_VALUE(dispatchStatus_, dispatchStatus) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Execution& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // taskKey Field Functions 
      bool hasTaskKey() const { return this->taskKey_ != nullptr;};
      void deleteTaskKey() { this->taskKey_ = nullptr;};
      inline string getTaskKey() const { DARABONBA_PTR_GET_DEFAULT(taskKey_, "") };
      inline Execution& setTaskKey(string taskKey) { DARABONBA_PTR_SET_VALUE(taskKey_, taskKey) };


    protected:
      // The scheduling and delivery status. This status changes asynchronously after the request is accepted.
      shared_ptr<string> dispatchStatus_ {};
      // The scan status. Valid values:
      // - QUEUED: The scan is queued.
      // - RUNNING: The scan is running.
      // - SUCCESS: The scan is successful.
      // - FAILED: The scan failed.
      // - CANCELLED: The scan is canceled.
      shared_ptr<string> status_ {};
      // The execution ID of a scan. This ID is returned by the run operation or the execution record list.
      shared_ptr<string> taskKey_ {};
    };

    virtual bool empty() const override { return this->blockedReason_ == nullptr
        && this->code_ == nullptr && this->definitionId_ == nullptr && this->execution_ == nullptr && this->message_ == nullptr && this->nextRunAt_ == nullptr
        && this->requestId_ == nullptr && this->scheduleEnabled_ == nullptr && this->version_ == nullptr; };
    // blockedReason Field Functions 
    bool hasBlockedReason() const { return this->blockedReason_ != nullptr;};
    void deleteBlockedReason() { this->blockedReason_ = nullptr;};
    inline string getBlockedReason() const { DARABONBA_PTR_GET_DEFAULT(blockedReason_, "") };
    inline CreateSessionScanTaskResponseBody& setBlockedReason(string blockedReason) { DARABONBA_PTR_SET_VALUE(blockedReason_, blockedReason) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateSessionScanTaskResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // definitionId Field Functions 
    bool hasDefinitionId() const { return this->definitionId_ != nullptr;};
    void deleteDefinitionId() { this->definitionId_ = nullptr;};
    inline string getDefinitionId() const { DARABONBA_PTR_GET_DEFAULT(definitionId_, "") };
    inline CreateSessionScanTaskResponseBody& setDefinitionId(string definitionId) { DARABONBA_PTR_SET_VALUE(definitionId_, definitionId) };


    // execution Field Functions 
    bool hasExecution() const { return this->execution_ != nullptr;};
    void deleteExecution() { this->execution_ = nullptr;};
    inline const CreateSessionScanTaskResponseBody::Execution & getExecution() const { DARABONBA_PTR_GET_CONST(execution_, CreateSessionScanTaskResponseBody::Execution) };
    inline CreateSessionScanTaskResponseBody::Execution getExecution() { DARABONBA_PTR_GET(execution_, CreateSessionScanTaskResponseBody::Execution) };
    inline CreateSessionScanTaskResponseBody& setExecution(const CreateSessionScanTaskResponseBody::Execution & execution) { DARABONBA_PTR_SET_VALUE(execution_, execution) };
    inline CreateSessionScanTaskResponseBody& setExecution(CreateSessionScanTaskResponseBody::Execution && execution) { DARABONBA_PTR_SET_RVALUE(execution_, execution) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateSessionScanTaskResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // nextRunAt Field Functions 
    bool hasNextRunAt() const { return this->nextRunAt_ != nullptr;};
    void deleteNextRunAt() { this->nextRunAt_ = nullptr;};
    inline string getNextRunAt() const { DARABONBA_PTR_GET_DEFAULT(nextRunAt_, "") };
    inline CreateSessionScanTaskResponseBody& setNextRunAt(string nextRunAt) { DARABONBA_PTR_SET_VALUE(nextRunAt_, nextRunAt) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateSessionScanTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // scheduleEnabled Field Functions 
    bool hasScheduleEnabled() const { return this->scheduleEnabled_ != nullptr;};
    void deleteScheduleEnabled() { this->scheduleEnabled_ = nullptr;};
    inline bool getScheduleEnabled() const { DARABONBA_PTR_GET_DEFAULT(scheduleEnabled_, false) };
    inline CreateSessionScanTaskResponseBody& setScheduleEnabled(bool scheduleEnabled) { DARABONBA_PTR_SET_VALUE(scheduleEnabled_, scheduleEnabled) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline int32_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0) };
    inline CreateSessionScanTaskResponseBody& setVersion(int32_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


  protected:
    // The identifier of the reason why the current operation cannot be performed. This field is empty when the operation is allowed.
    shared_ptr<string> blockedReason_ {};
    // The business status code. A value of 200 indicates success. A failure returns a backend error code, such as ERR.* or InvalidParameter.*.
    shared_ptr<string> code_ {};
    // The task definition ID. This ID is returned by the create or list tasks operation and is a positive integer in string format.
    shared_ptr<string> definitionId_ {};
    // The initial execution information returned when the task is created and run immediately.
    shared_ptr<CreateSessionScanTaskResponseBody::Execution> execution_ {};
    // The error description. This field is empty when the operation is successful.
    shared_ptr<string> message_ {};
    // The next scheduled execution time in UTC. This field is empty when the schedule is disabled.
    shared_ptr<string> nextRunAt_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the schedule is enabled. Scheduled executions are not triggered when the schedule is disabled.
    shared_ptr<bool> scheduleEnabled_ {};
    // The current task version. Pass the version number returned by the most recent query when you update the task.
    shared_ptr<int32_t> version_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
