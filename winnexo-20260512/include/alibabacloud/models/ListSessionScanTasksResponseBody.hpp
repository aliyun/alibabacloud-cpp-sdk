// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSESSIONSCANTASKSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSESSIONSCANTASKSRESPONSEBODY_HPP_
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
  class ListSessionScanTasksResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSessionScanTasksResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(total, total_);
    };
    friend void from_json(const Darabonba::Json& j, ListSessionScanTasksResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(total, total_);
    };
    ListSessionScanTasksResponseBody() = default ;
    ListSessionScanTasksResponseBody(const ListSessionScanTasksResponseBody &) = default ;
    ListSessionScanTasksResponseBody(ListSessionScanTasksResponseBody &&) = default ;
    ListSessionScanTasksResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSessionScanTasksResponseBody() = default ;
    ListSessionScanTasksResponseBody& operator=(const ListSessionScanTasksResponseBody &) = default ;
    ListSessionScanTasksResponseBody& operator=(ListSessionScanTasksResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(analysisType, analysisType_);
        DARABONBA_PTR_TO_JSON(definitionId, definitionId_);
        DARABONBA_PTR_TO_JSON(executionMode, executionMode_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(nextRunAt, nextRunAt_);
        DARABONBA_PTR_TO_JSON(scenario, scenario_);
        DARABONBA_PTR_TO_JSON(scheduleEnabled, scheduleEnabled_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_TO_JSON(version, version_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(analysisType, analysisType_);
        DARABONBA_PTR_FROM_JSON(definitionId, definitionId_);
        DARABONBA_PTR_FROM_JSON(executionMode, executionMode_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(nextRunAt, nextRunAt_);
        DARABONBA_PTR_FROM_JSON(scenario, scenario_);
        DARABONBA_PTR_FROM_JSON(scheduleEnabled, scheduleEnabled_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_FROM_JSON(version, version_);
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
        && this->definitionId_ == nullptr && this->executionMode_ == nullptr && this->name_ == nullptr && this->nextRunAt_ == nullptr && this->scenario_ == nullptr
        && this->scheduleEnabled_ == nullptr && this->updatedAt_ == nullptr && this->version_ == nullptr; };
      // analysisType Field Functions 
      bool hasAnalysisType() const { return this->analysisType_ != nullptr;};
      void deleteAnalysisType() { this->analysisType_ = nullptr;};
      inline string getAnalysisType() const { DARABONBA_PTR_GET_DEFAULT(analysisType_, "") };
      inline Items& setAnalysisType(string analysisType) { DARABONBA_PTR_SET_VALUE(analysisType_, analysisType) };


      // definitionId Field Functions 
      bool hasDefinitionId() const { return this->definitionId_ != nullptr;};
      void deleteDefinitionId() { this->definitionId_ = nullptr;};
      inline string getDefinitionId() const { DARABONBA_PTR_GET_DEFAULT(definitionId_, "") };
      inline Items& setDefinitionId(string definitionId) { DARABONBA_PTR_SET_VALUE(definitionId_, definitionId) };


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


      // nextRunAt Field Functions 
      bool hasNextRunAt() const { return this->nextRunAt_ != nullptr;};
      void deleteNextRunAt() { this->nextRunAt_ = nullptr;};
      inline string getNextRunAt() const { DARABONBA_PTR_GET_DEFAULT(nextRunAt_, "") };
      inline Items& setNextRunAt(string nextRunAt) { DARABONBA_PTR_SET_VALUE(nextRunAt_, nextRunAt) };


      // scenario Field Functions 
      bool hasScenario() const { return this->scenario_ != nullptr;};
      void deleteScenario() { this->scenario_ = nullptr;};
      inline string getScenario() const { DARABONBA_PTR_GET_DEFAULT(scenario_, "") };
      inline Items& setScenario(string scenario) { DARABONBA_PTR_SET_VALUE(scenario_, scenario) };


      // scheduleEnabled Field Functions 
      bool hasScheduleEnabled() const { return this->scheduleEnabled_ != nullptr;};
      void deleteScheduleEnabled() { this->scheduleEnabled_ = nullptr;};
      inline bool getScheduleEnabled() const { DARABONBA_PTR_GET_DEFAULT(scheduleEnabled_, false) };
      inline Items& setScheduleEnabled(bool scheduleEnabled) { DARABONBA_PTR_SET_VALUE(scheduleEnabled_, scheduleEnabled) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Items& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline int32_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0) };
      inline Items& setVersion(int32_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    protected:
      // The analysis type. Valid values:
      // - SEMANTIC: semantic optimization.
      // - CUSTOM_ANALYSIS: custom analysis.
      shared_ptr<string> analysisType_ {};
      // The task definition ID, which is returned when a task is created or listed. The value is a string representing a positive integer.
      shared_ptr<string> definitionId_ {};
      // The execution mode. Valid values:
      // - MANUAL: manual.
      // - SCHEDULED: scheduled.
      shared_ptr<string> executionMode_ {};
      // The task name. The length is 1 to 30 characters after leading and trailing spaces are removed.
      shared_ptr<string> name_ {};
      // The next scheduled execution time. The time is displayed in UTC. This parameter is empty if the scheduled plan is disabled.
      shared_ptr<string> nextRunAt_ {};
      // The analysis scenario. Valid values:
      // - GENERAL: general analysis. This is the default value.
      // - FEEDBACK: thumbs-up and thumbs-down analysis.
      // - CREDIT: actual deduction analysis.
      shared_ptr<string> scenario_ {};
      // Indicates whether the scheduled plan is enabled. If disabled, scheduled execution is not triggered.
      shared_ptr<bool> scheduleEnabled_ {};
      // The time when the configuration was last updated. The time is displayed in UTC.
      shared_ptr<string> updatedAt_ {};
      // The current task version. Specify the version number returned by the latest query when you update the task.
      shared_ptr<int32_t> version_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->items_ == nullptr && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr
        && this->total_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListSessionScanTasksResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListSessionScanTasksResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListSessionScanTasksResponseBody::Items>) };
    inline vector<ListSessionScanTasksResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListSessionScanTasksResponseBody::Items>) };
    inline ListSessionScanTasksResponseBody& setItems(const vector<ListSessionScanTasksResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListSessionScanTasksResponseBody& setItems(vector<ListSessionScanTasksResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListSessionScanTasksResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListSessionScanTasksResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListSessionScanTasksResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSessionScanTasksResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline ListSessionScanTasksResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The business status code. A value of 200 indicates success. A backend error code such as ERR.* or InvalidParameter.* indicates failure.
    shared_ptr<string> code_ {};
    // The list of session scan tasks.
    shared_ptr<vector<ListSessionScanTasksResponseBody::Items>> items_ {};
    // The error message. This parameter is empty if the request is successful.
    shared_ptr<string> message_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Valid values: 1 to 100. Default value: 20.
    shared_ptr<int32_t> pageSize_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // The total number of records visible based on the current permissions and filter conditions.
    shared_ptr<int32_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
