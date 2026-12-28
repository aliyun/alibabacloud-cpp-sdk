// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTRCATASKSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTRCATASKSRESPONSEBODY_HPP_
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
  class ListRcaTasksResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListRcaTasksResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(taskList, taskList_);
      DARABONBA_PTR_TO_JSON(total, total_);
    };
    friend void from_json(const Darabonba::Json& j, ListRcaTasksResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(taskList, taskList_);
      DARABONBA_PTR_FROM_JSON(total, total_);
    };
    ListRcaTasksResponseBody() = default ;
    ListRcaTasksResponseBody(const ListRcaTasksResponseBody &) = default ;
    ListRcaTasksResponseBody(ListRcaTasksResponseBody &&) = default ;
    ListRcaTasksResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListRcaTasksResponseBody() = default ;
    ListRcaTasksResponseBody& operator=(const ListRcaTasksResponseBody &) = default ;
    ListRcaTasksResponseBody& operator=(ListRcaTasksResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TaskList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TaskList& obj) { 
        DARABONBA_PTR_TO_JSON(alertId, alertId_);
        DARABONBA_PTR_TO_JSON(analysisResult, analysisResult_);
        DARABONBA_PTR_TO_JSON(digitalEmployeeName, digitalEmployeeName_);
        DARABONBA_PTR_TO_JSON(errorMessage, errorMessage_);
        DARABONBA_PTR_TO_JSON(incidentUuid, incidentUuid_);
        DARABONBA_PTR_TO_JSON(regionId, regionId_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(taskId, taskId_);
        DARABONBA_PTR_TO_JSON(threadId, threadId_);
        DARABONBA_PTR_TO_JSON(time, time_);
        DARABONBA_PTR_TO_JSON(triggerSource, triggerSource_);
        DARABONBA_PTR_TO_JSON(workspace, workspace_);
      };
      friend void from_json(const Darabonba::Json& j, TaskList& obj) { 
        DARABONBA_PTR_FROM_JSON(alertId, alertId_);
        DARABONBA_PTR_FROM_JSON(analysisResult, analysisResult_);
        DARABONBA_PTR_FROM_JSON(digitalEmployeeName, digitalEmployeeName_);
        DARABONBA_PTR_FROM_JSON(errorMessage, errorMessage_);
        DARABONBA_PTR_FROM_JSON(incidentUuid, incidentUuid_);
        DARABONBA_PTR_FROM_JSON(regionId, regionId_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(taskId, taskId_);
        DARABONBA_PTR_FROM_JSON(threadId, threadId_);
        DARABONBA_PTR_FROM_JSON(time, time_);
        DARABONBA_PTR_FROM_JSON(triggerSource, triggerSource_);
        DARABONBA_PTR_FROM_JSON(workspace, workspace_);
      };
      TaskList() = default ;
      TaskList(const TaskList &) = default ;
      TaskList(TaskList &&) = default ;
      TaskList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TaskList() = default ;
      TaskList& operator=(const TaskList &) = default ;
      TaskList& operator=(TaskList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->alertId_ == nullptr
        && this->analysisResult_ == nullptr && this->digitalEmployeeName_ == nullptr && this->errorMessage_ == nullptr && this->incidentUuid_ == nullptr && this->regionId_ == nullptr
        && this->status_ == nullptr && this->taskId_ == nullptr && this->threadId_ == nullptr && this->time_ == nullptr && this->triggerSource_ == nullptr
        && this->workspace_ == nullptr; };
      // alertId Field Functions 
      bool hasAlertId() const { return this->alertId_ != nullptr;};
      void deleteAlertId() { this->alertId_ = nullptr;};
      inline string getAlertId() const { DARABONBA_PTR_GET_DEFAULT(alertId_, "") };
      inline TaskList& setAlertId(string alertId) { DARABONBA_PTR_SET_VALUE(alertId_, alertId) };


      // analysisResult Field Functions 
      bool hasAnalysisResult() const { return this->analysisResult_ != nullptr;};
      void deleteAnalysisResult() { this->analysisResult_ = nullptr;};
      inline string getAnalysisResult() const { DARABONBA_PTR_GET_DEFAULT(analysisResult_, "") };
      inline TaskList& setAnalysisResult(string analysisResult) { DARABONBA_PTR_SET_VALUE(analysisResult_, analysisResult) };


      // digitalEmployeeName Field Functions 
      bool hasDigitalEmployeeName() const { return this->digitalEmployeeName_ != nullptr;};
      void deleteDigitalEmployeeName() { this->digitalEmployeeName_ = nullptr;};
      inline string getDigitalEmployeeName() const { DARABONBA_PTR_GET_DEFAULT(digitalEmployeeName_, "") };
      inline TaskList& setDigitalEmployeeName(string digitalEmployeeName) { DARABONBA_PTR_SET_VALUE(digitalEmployeeName_, digitalEmployeeName) };


      // errorMessage Field Functions 
      bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
      void deleteErrorMessage() { this->errorMessage_ = nullptr;};
      inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
      inline TaskList& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


      // incidentUuid Field Functions 
      bool hasIncidentUuid() const { return this->incidentUuid_ != nullptr;};
      void deleteIncidentUuid() { this->incidentUuid_ = nullptr;};
      inline string getIncidentUuid() const { DARABONBA_PTR_GET_DEFAULT(incidentUuid_, "") };
      inline TaskList& setIncidentUuid(string incidentUuid) { DARABONBA_PTR_SET_VALUE(incidentUuid_, incidentUuid) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline TaskList& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline TaskList& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline TaskList& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // threadId Field Functions 
      bool hasThreadId() const { return this->threadId_ != nullptr;};
      void deleteThreadId() { this->threadId_ = nullptr;};
      inline string getThreadId() const { DARABONBA_PTR_GET_DEFAULT(threadId_, "") };
      inline TaskList& setThreadId(string threadId) { DARABONBA_PTR_SET_VALUE(threadId_, threadId) };


      // time Field Functions 
      bool hasTime() const { return this->time_ != nullptr;};
      void deleteTime() { this->time_ = nullptr;};
      inline int64_t getTime() const { DARABONBA_PTR_GET_DEFAULT(time_, 0L) };
      inline TaskList& setTime(int64_t time) { DARABONBA_PTR_SET_VALUE(time_, time) };


      // triggerSource Field Functions 
      bool hasTriggerSource() const { return this->triggerSource_ != nullptr;};
      void deleteTriggerSource() { this->triggerSource_ = nullptr;};
      inline string getTriggerSource() const { DARABONBA_PTR_GET_DEFAULT(triggerSource_, "") };
      inline TaskList& setTriggerSource(string triggerSource) { DARABONBA_PTR_SET_VALUE(triggerSource_, triggerSource) };


      // workspace Field Functions 
      bool hasWorkspace() const { return this->workspace_ != nullptr;};
      void deleteWorkspace() { this->workspace_ = nullptr;};
      inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
      inline TaskList& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


    protected:
      // The alert identifier associated with the task that is directly triggered by an alert. The format is alert rule ID:alert flow ID. This field is empty in incident scenarios.
      shared_ptr<string> alertId_ {};
      // The summary of the root cause analysis results, returned as a JSON string. The hasDiagnosisReport field indicates whether a diagnostic report is included. The notificationContent field is returned when text is available, and the content is the diagnostic report or analysis text.
      shared_ptr<string> analysisResult_ {};
      // The name of the digital employee that executes the root cause analysis task.
      shared_ptr<string> digitalEmployeeName_ {};
      // The error message recorded when the root cause analysis task fails.
      shared_ptr<string> errorMessage_ {};
      // The incident identifier associated with the task. For tasks directly triggered by alerts, the associated identifier is in the format of alert-<alert rule ID>:<alert flow ID>.
      shared_ptr<string> incidentUuid_ {};
      // The region ID of the root cause analysis task.
      shared_ptr<string> regionId_ {};
      // The status of the root cause analysis task. Valid values:
      // - pending: The task is pending.
      // - analyzing: The task is being analyzed.
      // - completed: The task is completed.
      // - failed: The task failed.
      shared_ptr<string> status_ {};
      // The ID of the root cause analysis task. You can use this value as the taskId request parameter to query the task.
      shared_ptr<string> taskId_ {};
      // The ID of the session used by the digital employee to perform root cause analysis.
      shared_ptr<string> threadId_ {};
      // The time when the task was created. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> time_ {};
      // The trigger method of the task. Valid values:
      // - manual: The task is manually triggered.
      // - auto: The task is automatically triggered.
      shared_ptr<string> triggerSource_ {};
      // The name of the workspace to which the root cause analysis task belongs.
      shared_ptr<string> workspace_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->taskList_ == nullptr && this->total_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListRcaTasksResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListRcaTasksResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListRcaTasksResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // taskList Field Functions 
    bool hasTaskList() const { return this->taskList_ != nullptr;};
    void deleteTaskList() { this->taskList_ = nullptr;};
    inline const vector<ListRcaTasksResponseBody::TaskList> & getTaskList() const { DARABONBA_PTR_GET_CONST(taskList_, vector<ListRcaTasksResponseBody::TaskList>) };
    inline vector<ListRcaTasksResponseBody::TaskList> getTaskList() { DARABONBA_PTR_GET(taskList_, vector<ListRcaTasksResponseBody::TaskList>) };
    inline ListRcaTasksResponseBody& setTaskList(const vector<ListRcaTasksResponseBody::TaskList> & taskList) { DARABONBA_PTR_SET_VALUE(taskList_, taskList) };
    inline ListRcaTasksResponseBody& setTaskList(vector<ListRcaTasksResponseBody::TaskList> && taskList) { DARABONBA_PTR_SET_RVALUE(taskList_, taskList) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
    inline ListRcaTasksResponseBody& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The maxResults Settings value returned for the current paged query when paging is used. If you query a single node by taskId, 1 is returned.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination cursor for the next page. If a value is returned, pass it as the nextToken parameter in the next request.
    shared_ptr<string> nextToken_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The list of root cause analysis tasks returned in the current query. Each element represents a task.
    shared_ptr<vector<ListRcaTasksResponseBody::TaskList>> taskList_ {};
    // The total number of tasks that meet the query conditions. If you query a task by taskId and the task is found, the value 1 is returned.
    shared_ptr<int64_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
