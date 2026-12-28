// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTEVALUATIONTASKSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTEVALUATIONTASKSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListEvaluationTasksResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListEvaluationTasksResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(evaluationTasks, evaluationTasks_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListEvaluationTasksResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(evaluationTasks, evaluationTasks_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListEvaluationTasksResponseBody() = default ;
    ListEvaluationTasksResponseBody(const ListEvaluationTasksResponseBody &) = default ;
    ListEvaluationTasksResponseBody(ListEvaluationTasksResponseBody &&) = default ;
    ListEvaluationTasksResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListEvaluationTasksResponseBody() = default ;
    ListEvaluationTasksResponseBody& operator=(const ListEvaluationTasksResponseBody &) = default ;
    ListEvaluationTasksResponseBody& operator=(ListEvaluationTasksResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class EvaluationTasks : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EvaluationTasks& obj) { 
        DARABONBA_PTR_TO_JSON(config, config_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(dataType, dataType_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(evaluators, evaluators_);
        DARABONBA_PTR_TO_JSON(runStrategies, runStrategies_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(tags, tags_);
        DARABONBA_PTR_TO_JSON(taskId, taskId_);
        DARABONBA_PTR_TO_JSON(taskMode, taskMode_);
        DARABONBA_PTR_TO_JSON(taskName, taskName_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
      };
      friend void from_json(const Darabonba::Json& j, EvaluationTasks& obj) { 
        DARABONBA_PTR_FROM_JSON(config, config_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(dataType, dataType_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(evaluators, evaluators_);
        DARABONBA_PTR_FROM_JSON(runStrategies, runStrategies_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(tags, tags_);
        DARABONBA_PTR_FROM_JSON(taskId, taskId_);
        DARABONBA_PTR_FROM_JSON(taskMode, taskMode_);
        DARABONBA_PTR_FROM_JSON(taskName, taskName_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
      };
      EvaluationTasks() = default ;
      EvaluationTasks(const EvaluationTasks &) = default ;
      EvaluationTasks(EvaluationTasks &&) = default ;
      EvaluationTasks(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EvaluationTasks() = default ;
      EvaluationTasks& operator=(const EvaluationTasks &) = default ;
      EvaluationTasks& operator=(EvaluationTasks &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->config_ == nullptr
        && this->createdAt_ == nullptr && this->dataType_ == nullptr && this->description_ == nullptr && this->evaluators_ == nullptr && this->runStrategies_ == nullptr
        && this->status_ == nullptr && this->tags_ == nullptr && this->taskId_ == nullptr && this->taskMode_ == nullptr && this->taskName_ == nullptr
        && this->updatedAt_ == nullptr; };
      // config Field Functions 
      bool hasConfig() const { return this->config_ != nullptr;};
      void deleteConfig() { this->config_ = nullptr;};
      inline const map<string, string> & getConfig() const { DARABONBA_PTR_GET_CONST(config_, map<string, string>) };
      inline map<string, string> getConfig() { DARABONBA_PTR_GET(config_, map<string, string>) };
      inline EvaluationTasks& setConfig(const map<string, string> & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
      inline EvaluationTasks& setConfig(map<string, string> && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline int32_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0) };
      inline EvaluationTasks& setCreatedAt(int32_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // dataType Field Functions 
      bool hasDataType() const { return this->dataType_ != nullptr;};
      void deleteDataType() { this->dataType_ = nullptr;};
      inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
      inline EvaluationTasks& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline EvaluationTasks& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // evaluators Field Functions 
      bool hasEvaluators() const { return this->evaluators_ != nullptr;};
      void deleteEvaluators() { this->evaluators_ = nullptr;};
      inline string getEvaluators() const { DARABONBA_PTR_GET_DEFAULT(evaluators_, "") };
      inline EvaluationTasks& setEvaluators(string evaluators) { DARABONBA_PTR_SET_VALUE(evaluators_, evaluators) };


      // runStrategies Field Functions 
      bool hasRunStrategies() const { return this->runStrategies_ != nullptr;};
      void deleteRunStrategies() { this->runStrategies_ = nullptr;};
      inline string getRunStrategies() const { DARABONBA_PTR_GET_DEFAULT(runStrategies_, "") };
      inline EvaluationTasks& setRunStrategies(string runStrategies) { DARABONBA_PTR_SET_VALUE(runStrategies_, runStrategies) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline EvaluationTasks& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const map<string, string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, map<string, string>) };
      inline map<string, string> getTags() { DARABONBA_PTR_GET(tags_, map<string, string>) };
      inline EvaluationTasks& setTags(const map<string, string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline EvaluationTasks& setTags(map<string, string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline EvaluationTasks& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // taskMode Field Functions 
      bool hasTaskMode() const { return this->taskMode_ != nullptr;};
      void deleteTaskMode() { this->taskMode_ = nullptr;};
      inline string getTaskMode() const { DARABONBA_PTR_GET_DEFAULT(taskMode_, "") };
      inline EvaluationTasks& setTaskMode(string taskMode) { DARABONBA_PTR_SET_VALUE(taskMode_, taskMode) };


      // taskName Field Functions 
      bool hasTaskName() const { return this->taskName_ != nullptr;};
      void deleteTaskName() { this->taskName_ = nullptr;};
      inline string getTaskName() const { DARABONBA_PTR_GET_DEFAULT(taskName_, "") };
      inline EvaluationTasks& setTaskName(string taskName) { DARABONBA_PTR_SET_VALUE(taskName_, taskName) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline int32_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0) };
      inline EvaluationTasks& setUpdatedAt(int32_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    protected:
      // The data source and execution configurations of the evaluation task. The key is the configuration item name, and the value is a string.
      shared_ptr<map<string, string>> config_ {};
      // The creation time of the evaluation task, as a UNIX timestamp in seconds.
      shared_ptr<int32_t> createdAt_ {};
      // The data source type of the evaluation task, such as application call traces.
      shared_ptr<string> dataType_ {};
      // The description of the purpose or content of the evaluation task.
      shared_ptr<string> description_ {};
      // The summary of the evaluator configurations selected for the evaluation task, returned as a JSON array string.
      shared_ptr<string> evaluators_ {};
      // The run strategy configurations of the evaluation task, returned as a JSON string. Run strategies are used to specify execution methods such as continuous evaluation or historical data evaluation.
      shared_ptr<string> runStrategies_ {};
      // The current status of the evaluation task, such as running or completed.
      shared_ptr<string> status_ {};
      // The tag key-value pairs of the evaluation task. The key is the tag name, and the value is a string.
      shared_ptr<map<string, string>> tags_ {};
      // The unique identifier of the evaluation task.
      shared_ptr<string> taskId_ {};
      // The execution mode adopted by the evaluation task.
      shared_ptr<string> taskMode_ {};
      // The name of the evaluation task.
      shared_ptr<string> taskName_ {};
      // The time when the evaluation task was last updated, as a UNIX timestamp in seconds.
      shared_ptr<int32_t> updatedAt_ {};
    };

    virtual bool empty() const override { return this->evaluationTasks_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // evaluationTasks Field Functions 
    bool hasEvaluationTasks() const { return this->evaluationTasks_ != nullptr;};
    void deleteEvaluationTasks() { this->evaluationTasks_ = nullptr;};
    inline const vector<ListEvaluationTasksResponseBody::EvaluationTasks> & getEvaluationTasks() const { DARABONBA_PTR_GET_CONST(evaluationTasks_, vector<ListEvaluationTasksResponseBody::EvaluationTasks>) };
    inline vector<ListEvaluationTasksResponseBody::EvaluationTasks> getEvaluationTasks() { DARABONBA_PTR_GET(evaluationTasks_, vector<ListEvaluationTasksResponseBody::EvaluationTasks>) };
    inline ListEvaluationTasksResponseBody& setEvaluationTasks(const vector<ListEvaluationTasksResponseBody::EvaluationTasks> & evaluationTasks) { DARABONBA_PTR_SET_VALUE(evaluationTasks_, evaluationTasks) };
    inline ListEvaluationTasksResponseBody& setEvaluationTasks(vector<ListEvaluationTasksResponseBody::EvaluationTasks> && evaluationTasks) { DARABONBA_PTR_SET_RVALUE(evaluationTasks_, evaluationTasks) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListEvaluationTasksResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListEvaluationTasksResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListEvaluationTasksResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListEvaluationTasksResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of evaluation tasks returned in this query. Each element contains information such as the task ID, name, and status.
    shared_ptr<vector<ListEvaluationTasksResponseBody::EvaluationTasks>> evaluationTasks_ {};
    // The maximum number of tasks per page in this paging query.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token returned in this query for the next paging query.
    shared_ptr<string> nextToken_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The total number of evaluation tasks that meet the query conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
