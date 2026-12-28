// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTASKSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTTASKSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListTasksResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTasksResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(statusCounts, statusCounts_);
      DARABONBA_PTR_TO_JSON(tasks, tasks_);
      DARABONBA_PTR_TO_JSON(total, total_);
    };
    friend void from_json(const Darabonba::Json& j, ListTasksResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(statusCounts, statusCounts_);
      DARABONBA_PTR_FROM_JSON(tasks, tasks_);
      DARABONBA_PTR_FROM_JSON(total, total_);
    };
    ListTasksResponseBody() = default ;
    ListTasksResponseBody(const ListTasksResponseBody &) = default ;
    ListTasksResponseBody(ListTasksResponseBody &&) = default ;
    ListTasksResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTasksResponseBody() = default ;
    ListTasksResponseBody& operator=(const ListTasksResponseBody &) = default ;
    ListTasksResponseBody& operator=(ListTasksResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tasks : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tasks& obj) { 
        DARABONBA_PTR_TO_JSON(artifacts, artifacts_);
        DARABONBA_PTR_TO_JSON(blueprintId, blueprintId_);
        DARABONBA_PTR_TO_JSON(blueprintType, blueprintType_);
        DARABONBA_PTR_TO_JSON(endTime, endTime_);
        DARABONBA_PTR_TO_JSON(errorMessage, errorMessage_);
        DARABONBA_PTR_TO_JSON(missionName, missionName_);
        DARABONBA_PTR_TO_JSON(region, region_);
        DARABONBA_PTR_TO_JSON(startTime, startTime_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(taskId, taskId_);
        DARABONBA_PTR_TO_JSON(threadId, threadId_);
        DARABONBA_PTR_TO_JSON(title, title_);
        DARABONBA_PTR_TO_JSON(triggerTime, triggerTime_);
      };
      friend void from_json(const Darabonba::Json& j, Tasks& obj) { 
        DARABONBA_PTR_FROM_JSON(artifacts, artifacts_);
        DARABONBA_PTR_FROM_JSON(blueprintId, blueprintId_);
        DARABONBA_PTR_FROM_JSON(blueprintType, blueprintType_);
        DARABONBA_PTR_FROM_JSON(endTime, endTime_);
        DARABONBA_PTR_FROM_JSON(errorMessage, errorMessage_);
        DARABONBA_PTR_FROM_JSON(missionName, missionName_);
        DARABONBA_PTR_FROM_JSON(region, region_);
        DARABONBA_PTR_FROM_JSON(startTime, startTime_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(taskId, taskId_);
        DARABONBA_PTR_FROM_JSON(threadId, threadId_);
        DARABONBA_PTR_FROM_JSON(title, title_);
        DARABONBA_PTR_FROM_JSON(triggerTime, triggerTime_);
      };
      Tasks() = default ;
      Tasks(const Tasks &) = default ;
      Tasks(Tasks &&) = default ;
      Tasks(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tasks() = default ;
      Tasks& operator=(const Tasks &) = default ;
      Tasks& operator=(Tasks &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->artifacts_ == nullptr
        && this->blueprintId_ == nullptr && this->blueprintType_ == nullptr && this->endTime_ == nullptr && this->errorMessage_ == nullptr && this->missionName_ == nullptr
        && this->region_ == nullptr && this->startTime_ == nullptr && this->status_ == nullptr && this->taskId_ == nullptr && this->threadId_ == nullptr
        && this->title_ == nullptr && this->triggerTime_ == nullptr; };
      // artifacts Field Functions 
      bool hasArtifacts() const { return this->artifacts_ != nullptr;};
      void deleteArtifacts() { this->artifacts_ = nullptr;};
      inline string getArtifacts() const { DARABONBA_PTR_GET_DEFAULT(artifacts_, "") };
      inline Tasks& setArtifacts(string artifacts) { DARABONBA_PTR_SET_VALUE(artifacts_, artifacts) };


      // blueprintId Field Functions 
      bool hasBlueprintId() const { return this->blueprintId_ != nullptr;};
      void deleteBlueprintId() { this->blueprintId_ = nullptr;};
      inline string getBlueprintId() const { DARABONBA_PTR_GET_DEFAULT(blueprintId_, "") };
      inline Tasks& setBlueprintId(string blueprintId) { DARABONBA_PTR_SET_VALUE(blueprintId_, blueprintId) };


      // blueprintType Field Functions 
      bool hasBlueprintType() const { return this->blueprintType_ != nullptr;};
      void deleteBlueprintType() { this->blueprintType_ = nullptr;};
      inline string getBlueprintType() const { DARABONBA_PTR_GET_DEFAULT(blueprintType_, "") };
      inline Tasks& setBlueprintType(string blueprintType) { DARABONBA_PTR_SET_VALUE(blueprintType_, blueprintType) };


      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
      inline Tasks& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      // errorMessage Field Functions 
      bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
      void deleteErrorMessage() { this->errorMessage_ = nullptr;};
      inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
      inline Tasks& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


      // missionName Field Functions 
      bool hasMissionName() const { return this->missionName_ != nullptr;};
      void deleteMissionName() { this->missionName_ = nullptr;};
      inline string getMissionName() const { DARABONBA_PTR_GET_DEFAULT(missionName_, "") };
      inline Tasks& setMissionName(string missionName) { DARABONBA_PTR_SET_VALUE(missionName_, missionName) };


      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline Tasks& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


      // startTime Field Functions 
      bool hasStartTime() const { return this->startTime_ != nullptr;};
      void deleteStartTime() { this->startTime_ = nullptr;};
      inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
      inline Tasks& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Tasks& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Tasks& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // threadId Field Functions 
      bool hasThreadId() const { return this->threadId_ != nullptr;};
      void deleteThreadId() { this->threadId_ = nullptr;};
      inline string getThreadId() const { DARABONBA_PTR_GET_DEFAULT(threadId_, "") };
      inline Tasks& setThreadId(string threadId) { DARABONBA_PTR_SET_VALUE(threadId_, threadId) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline Tasks& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


      // triggerTime Field Functions 
      bool hasTriggerTime() const { return this->triggerTime_ != nullptr;};
      void deleteTriggerTime() { this->triggerTime_ = nullptr;};
      inline string getTriggerTime() const { DARABONBA_PTR_GET_DEFAULT(triggerTime_, "") };
      inline Tasks& setTriggerTime(string triggerTime) { DARABONBA_PTR_SET_VALUE(triggerTime_, triggerTime) };


    protected:
      // The artifact information of the task, returned as a string.
      shared_ptr<string> artifacts_ {};
      // The ID of the blueprint corresponding to the task.
      shared_ptr<string> blueprintId_ {};
      // The type of the blueprint corresponding to the task. Valid values: `cron` (Cron scheduling), `calendar` (calendar scheduling), and `event` (event triggering).
      shared_ptr<string> blueprintType_ {};
      // The time when the task finished execution, in ISO 8601 format.
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mmZ
      shared_ptr<string> endTime_ {};
      // The execution error message of the task.
      shared_ptr<string> errorMessage_ {};
      // The name of the mission to which the task belongs.
      shared_ptr<string> missionName_ {};
      // The region ID in the task record.
      shared_ptr<string> region_ {};
      // The time when the task started execution, in ISO 8601 format.
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mmZ
      shared_ptr<string> startTime_ {};
      // The current status of the task. Common values include `ready` (pending), `running` (running), `completed` (completed), `failed` (failed), `cancelled` (cancelled), `timeout` (timed out), and `suspended` (suspended).
      shared_ptr<string> status_ {};
      // The ID of the execution task, which is used to identify the task.
      shared_ptr<string> taskId_ {};
      // The ID of the session associated with the task.
      shared_ptr<string> threadId_ {};
      // The title of the task.
      shared_ptr<string> title_ {};
      // The time when the task was triggered, returned in ISO 8601 format in UTC.
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mmZ
      shared_ptr<string> triggerTime_ {};
    };

    class StatusCounts : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const StatusCounts& obj) { 
        DARABONBA_PTR_TO_JSON(cancelled, cancelled_);
        DARABONBA_PTR_TO_JSON(completed, completed_);
        DARABONBA_PTR_TO_JSON(failed, failed_);
        DARABONBA_PTR_TO_JSON(ready, ready_);
        DARABONBA_PTR_TO_JSON(running, running_);
        DARABONBA_PTR_TO_JSON(suspended, suspended_);
        DARABONBA_PTR_TO_JSON(timeout, timeout_);
      };
      friend void from_json(const Darabonba::Json& j, StatusCounts& obj) { 
        DARABONBA_PTR_FROM_JSON(cancelled, cancelled_);
        DARABONBA_PTR_FROM_JSON(completed, completed_);
        DARABONBA_PTR_FROM_JSON(failed, failed_);
        DARABONBA_PTR_FROM_JSON(ready, ready_);
        DARABONBA_PTR_FROM_JSON(running, running_);
        DARABONBA_PTR_FROM_JSON(suspended, suspended_);
        DARABONBA_PTR_FROM_JSON(timeout, timeout_);
      };
      StatusCounts() = default ;
      StatusCounts(const StatusCounts &) = default ;
      StatusCounts(StatusCounts &&) = default ;
      StatusCounts(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~StatusCounts() = default ;
      StatusCounts& operator=(const StatusCounts &) = default ;
      StatusCounts& operator=(StatusCounts &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cancelled_ == nullptr
        && this->completed_ == nullptr && this->failed_ == nullptr && this->ready_ == nullptr && this->running_ == nullptr && this->suspended_ == nullptr
        && this->timeout_ == nullptr; };
      // cancelled Field Functions 
      bool hasCancelled() const { return this->cancelled_ != nullptr;};
      void deleteCancelled() { this->cancelled_ = nullptr;};
      inline int64_t getCancelled() const { DARABONBA_PTR_GET_DEFAULT(cancelled_, 0L) };
      inline StatusCounts& setCancelled(int64_t cancelled) { DARABONBA_PTR_SET_VALUE(cancelled_, cancelled) };


      // completed Field Functions 
      bool hasCompleted() const { return this->completed_ != nullptr;};
      void deleteCompleted() { this->completed_ = nullptr;};
      inline int64_t getCompleted() const { DARABONBA_PTR_GET_DEFAULT(completed_, 0L) };
      inline StatusCounts& setCompleted(int64_t completed) { DARABONBA_PTR_SET_VALUE(completed_, completed) };


      // failed Field Functions 
      bool hasFailed() const { return this->failed_ != nullptr;};
      void deleteFailed() { this->failed_ = nullptr;};
      inline int64_t getFailed() const { DARABONBA_PTR_GET_DEFAULT(failed_, 0L) };
      inline StatusCounts& setFailed(int64_t failed) { DARABONBA_PTR_SET_VALUE(failed_, failed) };


      // ready Field Functions 
      bool hasReady() const { return this->ready_ != nullptr;};
      void deleteReady() { this->ready_ = nullptr;};
      inline int64_t getReady() const { DARABONBA_PTR_GET_DEFAULT(ready_, 0L) };
      inline StatusCounts& setReady(int64_t ready) { DARABONBA_PTR_SET_VALUE(ready_, ready) };


      // running Field Functions 
      bool hasRunning() const { return this->running_ != nullptr;};
      void deleteRunning() { this->running_ = nullptr;};
      inline int64_t getRunning() const { DARABONBA_PTR_GET_DEFAULT(running_, 0L) };
      inline StatusCounts& setRunning(int64_t running) { DARABONBA_PTR_SET_VALUE(running_, running) };


      // suspended Field Functions 
      bool hasSuspended() const { return this->suspended_ != nullptr;};
      void deleteSuspended() { this->suspended_ = nullptr;};
      inline int64_t getSuspended() const { DARABONBA_PTR_GET_DEFAULT(suspended_, 0L) };
      inline StatusCounts& setSuspended(int64_t suspended) { DARABONBA_PTR_SET_VALUE(suspended_, suspended) };


      // timeout Field Functions 
      bool hasTimeout() const { return this->timeout_ != nullptr;};
      void deleteTimeout() { this->timeout_ = nullptr;};
      inline int64_t getTimeout() const { DARABONBA_PTR_GET_DEFAULT(timeout_, 0L) };
      inline StatusCounts& setTimeout(int64_t timeout) { DARABONBA_PTR_SET_VALUE(timeout_, timeout) };


    protected:
      // The number of tasks that match the filter conditions and are in the cancelled status.
      shared_ptr<int64_t> cancelled_ {};
      // The number of tasks that match the filter conditions and are in the completed status.
      shared_ptr<int64_t> completed_ {};
      // The number of tasks that match the filter conditions and are in the failed status.
      shared_ptr<int64_t> failed_ {};
      // The number of tasks that match the filter conditions and are in the ready status.
      shared_ptr<int64_t> ready_ {};
      // The number of tasks that match the filter conditions and are in the running status.
      shared_ptr<int64_t> running_ {};
      // The number of tasks that match the filter conditions and are in the suspended status.
      shared_ptr<int64_t> suspended_ {};
      // The number of tasks that match the filter conditions and are in the timeout status.
      shared_ptr<int64_t> timeout_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->statusCounts_ == nullptr && this->tasks_ == nullptr && this->total_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListTasksResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListTasksResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListTasksResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // statusCounts Field Functions 
    bool hasStatusCounts() const { return this->statusCounts_ != nullptr;};
    void deleteStatusCounts() { this->statusCounts_ = nullptr;};
    inline const ListTasksResponseBody::StatusCounts & getStatusCounts() const { DARABONBA_PTR_GET_CONST(statusCounts_, ListTasksResponseBody::StatusCounts) };
    inline ListTasksResponseBody::StatusCounts getStatusCounts() { DARABONBA_PTR_GET(statusCounts_, ListTasksResponseBody::StatusCounts) };
    inline ListTasksResponseBody& setStatusCounts(const ListTasksResponseBody::StatusCounts & statusCounts) { DARABONBA_PTR_SET_VALUE(statusCounts_, statusCounts) };
    inline ListTasksResponseBody& setStatusCounts(ListTasksResponseBody::StatusCounts && statusCounts) { DARABONBA_PTR_SET_RVALUE(statusCounts_, statusCounts) };


    // tasks Field Functions 
    bool hasTasks() const { return this->tasks_ != nullptr;};
    void deleteTasks() { this->tasks_ = nullptr;};
    inline const vector<ListTasksResponseBody::Tasks> & getTasks() const { DARABONBA_PTR_GET_CONST(tasks_, vector<ListTasksResponseBody::Tasks>) };
    inline vector<ListTasksResponseBody::Tasks> getTasks() { DARABONBA_PTR_GET(tasks_, vector<ListTasksResponseBody::Tasks>) };
    inline ListTasksResponseBody& setTasks(const vector<ListTasksResponseBody::Tasks> & tasks) { DARABONBA_PTR_SET_VALUE(tasks_, tasks) };
    inline ListTasksResponseBody& setTasks(vector<ListTasksResponseBody::Tasks> && tasks) { DARABONBA_PTR_SET_RVALUE(tasks_, tasks) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
    inline ListTasksResponseBody& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The maximum number of tasks returned per page in the current query.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token for the next page. An empty string indicates that no more pages are available. To query the next page, pass this value as is to the nextToken parameter in the request.
    shared_ptr<string> nextToken_ {};
    // The ID of the API request, which is used to locate the request.
    shared_ptr<string> requestId_ {};
    // The number of tasks that match the filter conditions, counted by status, covering all pages of the matched results.
    shared_ptr<ListTasksResponseBody::StatusCounts> statusCounts_ {};
    // The list of execution tasks on the current page, sorted by trigger time in descending order.
    shared_ptr<vector<ListTasksResponseBody::Tasks>> tasks_ {};
    // The total number of tasks that meet the filter conditions, covering all pages of the matched results.
    shared_ptr<int64_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
