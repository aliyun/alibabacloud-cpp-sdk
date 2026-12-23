// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSESSIONSCANEXECUTIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSESSIONSCANEXECUTIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class ListSessionScanExecutionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSessionScanExecutionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(total, total_);
    };
    friend void from_json(const Darabonba::Json& j, ListSessionScanExecutionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(total, total_);
    };
    ListSessionScanExecutionsResponseBody() = default ;
    ListSessionScanExecutionsResponseBody(const ListSessionScanExecutionsResponseBody &) = default ;
    ListSessionScanExecutionsResponseBody(ListSessionScanExecutionsResponseBody &&) = default ;
    ListSessionScanExecutionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSessionScanExecutionsResponseBody() = default ;
    ListSessionScanExecutionsResponseBody& operator=(const ListSessionScanExecutionsResponseBody &) = default ;
    ListSessionScanExecutionsResponseBody& operator=(ListSessionScanExecutionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(analysisType, analysisType_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(definitionId, definitionId_);
        DARABONBA_PTR_TO_JSON(dispatchStatus, dispatchStatus_);
        DARABONBA_PTR_TO_JSON(endedAt, endedAt_);
        DARABONBA_PTR_TO_JSON(executionMode, executionMode_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(scenario, scenario_);
        DARABONBA_PTR_TO_JSON(startedAt, startedAt_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(taskKey, taskKey_);
        DARABONBA_PTR_TO_JSON(triggerType, triggerType_);
        DARABONBA_PTR_TO_JSON(windowEnd, windowEnd_);
        DARABONBA_PTR_TO_JSON(windowStart, windowStart_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(analysisType, analysisType_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(definitionId, definitionId_);
        DARABONBA_PTR_FROM_JSON(dispatchStatus, dispatchStatus_);
        DARABONBA_PTR_FROM_JSON(endedAt, endedAt_);
        DARABONBA_PTR_FROM_JSON(executionMode, executionMode_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(scenario, scenario_);
        DARABONBA_PTR_FROM_JSON(startedAt, startedAt_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(taskKey, taskKey_);
        DARABONBA_PTR_FROM_JSON(triggerType, triggerType_);
        DARABONBA_PTR_FROM_JSON(windowEnd, windowEnd_);
        DARABONBA_PTR_FROM_JSON(windowStart, windowStart_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->analysisType_ == nullptr
        && this->createdAt_ == nullptr && this->definitionId_ == nullptr && this->dispatchStatus_ == nullptr && this->endedAt_ == nullptr && this->executionMode_ == nullptr
        && this->name_ == nullptr && this->scenario_ == nullptr && this->startedAt_ == nullptr && this->status_ == nullptr && this->taskKey_ == nullptr
        && this->triggerType_ == nullptr && this->windowEnd_ == nullptr && this->windowStart_ == nullptr; };
      // analysisType Field Functions 
      bool hasAnalysisType() const { return this->analysisType_ != nullptr;};
      void deleteAnalysisType() { this->analysisType_ = nullptr;};
      inline string getAnalysisType() const { DARABONBA_PTR_GET_DEFAULT(analysisType_, "") };
      inline Items& setAnalysisType(string analysisType) { DARABONBA_PTR_SET_VALUE(analysisType_, analysisType) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Items& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // definitionId Field Functions 
      bool hasDefinitionId() const { return this->definitionId_ != nullptr;};
      void deleteDefinitionId() { this->definitionId_ = nullptr;};
      inline string getDefinitionId() const { DARABONBA_PTR_GET_DEFAULT(definitionId_, "") };
      inline Items& setDefinitionId(string definitionId) { DARABONBA_PTR_SET_VALUE(definitionId_, definitionId) };


      // dispatchStatus Field Functions 
      bool hasDispatchStatus() const { return this->dispatchStatus_ != nullptr;};
      void deleteDispatchStatus() { this->dispatchStatus_ = nullptr;};
      inline string getDispatchStatus() const { DARABONBA_PTR_GET_DEFAULT(dispatchStatus_, "") };
      inline Items& setDispatchStatus(string dispatchStatus) { DARABONBA_PTR_SET_VALUE(dispatchStatus_, dispatchStatus) };


      // endedAt Field Functions 
      bool hasEndedAt() const { return this->endedAt_ != nullptr;};
      void deleteEndedAt() { this->endedAt_ = nullptr;};
      inline string getEndedAt() const { DARABONBA_PTR_GET_DEFAULT(endedAt_, "") };
      inline Items& setEndedAt(string endedAt) { DARABONBA_PTR_SET_VALUE(endedAt_, endedAt) };


      // executionMode Field Functions 
      bool hasExecutionMode() const { return this->executionMode_ != nullptr;};
      void deleteExecutionMode() { this->executionMode_ = nullptr;};
      inline string getExecutionMode() const { DARABONBA_PTR_GET_DEFAULT(executionMode_, "") };
      inline Items& setExecutionMode(string executionMode) { DARABONBA_PTR_SET_VALUE(executionMode_, executionMode) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // scenario Field Functions 
      bool hasScenario() const { return this->scenario_ != nullptr;};
      void deleteScenario() { this->scenario_ = nullptr;};
      inline string getScenario() const { DARABONBA_PTR_GET_DEFAULT(scenario_, "") };
      inline Items& setScenario(string scenario) { DARABONBA_PTR_SET_VALUE(scenario_, scenario) };


      // startedAt Field Functions 
      bool hasStartedAt() const { return this->startedAt_ != nullptr;};
      void deleteStartedAt() { this->startedAt_ = nullptr;};
      inline string getStartedAt() const { DARABONBA_PTR_GET_DEFAULT(startedAt_, "") };
      inline Items& setStartedAt(string startedAt) { DARABONBA_PTR_SET_VALUE(startedAt_, startedAt) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Items& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // taskKey Field Functions 
      bool hasTaskKey() const { return this->taskKey_ != nullptr;};
      void deleteTaskKey() { this->taskKey_ = nullptr;};
      inline string getTaskKey() const { DARABONBA_PTR_GET_DEFAULT(taskKey_, "") };
      inline Items& setTaskKey(string taskKey) { DARABONBA_PTR_SET_VALUE(taskKey_, taskKey) };


      // triggerType Field Functions 
      bool hasTriggerType() const { return this->triggerType_ != nullptr;};
      void deleteTriggerType() { this->triggerType_ = nullptr;};
      inline string getTriggerType() const { DARABONBA_PTR_GET_DEFAULT(triggerType_, "") };
      inline Items& setTriggerType(string triggerType) { DARABONBA_PTR_SET_VALUE(triggerType_, triggerType) };


      // windowEnd Field Functions 
      bool hasWindowEnd() const { return this->windowEnd_ != nullptr;};
      void deleteWindowEnd() { this->windowEnd_ = nullptr;};
      inline string getWindowEnd() const { DARABONBA_PTR_GET_DEFAULT(windowEnd_, "") };
      inline Items& setWindowEnd(string windowEnd) { DARABONBA_PTR_SET_VALUE(windowEnd_, windowEnd) };


      // windowStart Field Functions 
      bool hasWindowStart() const { return this->windowStart_ != nullptr;};
      void deleteWindowStart() { this->windowStart_ = nullptr;};
      inline string getWindowStart() const { DARABONBA_PTR_GET_DEFAULT(windowStart_, "") };
      inline Items& setWindowStart(string windowStart) { DARABONBA_PTR_SET_VALUE(windowStart_, windowStart) };


    protected:
      // The analysis type. Valid values: SEMANTIC for semantic optimization, and CUSTOM_ANALYSIS for custom analysis.
      shared_ptr<string> analysisType_ {};
      // The time when the record was created. The time is displayed in UTC.
      shared_ptr<string> createdAt_ {};
      // The task definition ID, which is returned by the create operation or the task list. The value is a string representing a positive integer.
      shared_ptr<string> definitionId_ {};
      // The scheduling and delivery status. This status changes asynchronously after the task is accepted.
      shared_ptr<string> dispatchStatus_ {};
      // The execution end time. The time is displayed in UTC. This parameter is empty if the task has not ended.
      shared_ptr<string> endedAt_ {};
      // The execution mode. Valid values: MANUAL for manual execution, and SCHEDULED for scheduled execution.
      shared_ptr<string> executionMode_ {};
      // The task name. The name must be 1 to 30 characters in length after leading and trailing spaces are removed.
      shared_ptr<string> name_ {};
      // The analysis scenario. Valid values: GENERAL for general analysis (default), FEEDBACK for like and dislike analysis, and CREDIT for actual deduction analysis.
      shared_ptr<string> scenario_ {};
      // The actual start time. The time is displayed in UTC. This parameter is empty if the task has not started.
      shared_ptr<string> startedAt_ {};
      // The scan status. Valid values: QUEUED for queued, RUNNING for running, SUCCESS for successful, FAILED for failed, and CANCELLED for canceled.
      shared_ptr<string> status_ {};
      // The execution ID of a scan. This ID is returned by the run operation or the execution record list.
      shared_ptr<string> taskKey_ {};
      // The trigger source of the current execution.
      shared_ptr<string> triggerType_ {};
      // The end time of the current scan window, exclusive. The time is displayed in UTC.
      shared_ptr<string> windowEnd_ {};
      // The start time of the current scan window, inclusive. The time is displayed in UTC.
      shared_ptr<string> windowStart_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->items_ == nullptr && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr
        && this->total_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListSessionScanExecutionsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListSessionScanExecutionsResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListSessionScanExecutionsResponseBody::Items>) };
    inline vector<ListSessionScanExecutionsResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListSessionScanExecutionsResponseBody::Items>) };
    inline ListSessionScanExecutionsResponseBody& setItems(const vector<ListSessionScanExecutionsResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListSessionScanExecutionsResponseBody& setItems(vector<ListSessionScanExecutionsResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListSessionScanExecutionsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListSessionScanExecutionsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListSessionScanExecutionsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSessionScanExecutionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline ListSessionScanExecutionsResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The business status code. A value of 200 indicates success. If the request fails, a backend error code such as ERR.* or InvalidParameter.* is returned.
    shared_ptr<string> code_ {};
    // The list of execution records.
    shared_ptr<vector<ListSessionScanExecutionsResponseBody::Items>> items_ {};
    // The error message. This parameter is empty if the request is successful.
    shared_ptr<string> message_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Valid values: 1 to 100. Default value: 20.
    shared_ptr<int32_t> pageSize_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // The total number of records that are visible based on the current permissions and filter conditions.
    shared_ptr<int32_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
