// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEEVALUATIONTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEEVALUATIONTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
#include <alibabacloud/models/Evaluator.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CreateEvaluationTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateEvaluationTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(channel, channel_);
      DARABONBA_PTR_TO_JSON(config, config_);
      DARABONBA_PTR_TO_JSON(dataFilter, dataFilter_);
      DARABONBA_PTR_TO_JSON(dataType, dataType_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(evaluators, evaluators_);
      DARABONBA_PTR_TO_JSON(runStrategies, runStrategies_);
      DARABONBA_PTR_TO_JSON(tags, tags_);
      DARABONBA_PTR_TO_JSON(taskMode, taskMode_);
      DARABONBA_PTR_TO_JSON(taskName, taskName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateEvaluationTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(channel, channel_);
      DARABONBA_PTR_FROM_JSON(config, config_);
      DARABONBA_PTR_FROM_JSON(dataFilter, dataFilter_);
      DARABONBA_PTR_FROM_JSON(dataType, dataType_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(evaluators, evaluators_);
      DARABONBA_PTR_FROM_JSON(runStrategies, runStrategies_);
      DARABONBA_PTR_FROM_JSON(tags, tags_);
      DARABONBA_PTR_FROM_JSON(taskMode, taskMode_);
      DARABONBA_PTR_FROM_JSON(taskName, taskName_);
    };
    CreateEvaluationTaskRequest() = default ;
    CreateEvaluationTaskRequest(const CreateEvaluationTaskRequest &) = default ;
    CreateEvaluationTaskRequest(CreateEvaluationTaskRequest &&) = default ;
    CreateEvaluationTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateEvaluationTaskRequest() = default ;
    CreateEvaluationTaskRequest& operator=(const CreateEvaluationTaskRequest &) = default ;
    CreateEvaluationTaskRequest& operator=(CreateEvaluationTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->channel_ == nullptr
        && this->config_ == nullptr && this->dataFilter_ == nullptr && this->dataType_ == nullptr && this->description_ == nullptr && this->evaluators_ == nullptr
        && this->runStrategies_ == nullptr && this->tags_ == nullptr && this->taskMode_ == nullptr && this->taskName_ == nullptr; };
    // channel Field Functions 
    bool hasChannel() const { return this->channel_ != nullptr;};
    void deleteChannel() { this->channel_ = nullptr;};
    inline string getChannel() const { DARABONBA_PTR_GET_DEFAULT(channel_, "") };
    inline CreateEvaluationTaskRequest& setChannel(string channel) { DARABONBA_PTR_SET_VALUE(channel_, channel) };


    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline const map<string, string> & getConfig() const { DARABONBA_PTR_GET_CONST(config_, map<string, string>) };
    inline map<string, string> getConfig() { DARABONBA_PTR_GET(config_, map<string, string>) };
    inline CreateEvaluationTaskRequest& setConfig(const map<string, string> & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
    inline CreateEvaluationTaskRequest& setConfig(map<string, string> && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


    // dataFilter Field Functions 
    bool hasDataFilter() const { return this->dataFilter_ != nullptr;};
    void deleteDataFilter() { this->dataFilter_ = nullptr;};
    inline string getDataFilter() const { DARABONBA_PTR_GET_DEFAULT(dataFilter_, "") };
    inline CreateEvaluationTaskRequest& setDataFilter(string dataFilter) { DARABONBA_PTR_SET_VALUE(dataFilter_, dataFilter) };


    // dataType Field Functions 
    bool hasDataType() const { return this->dataType_ != nullptr;};
    void deleteDataType() { this->dataType_ = nullptr;};
    inline string getDataType() const { DARABONBA_PTR_GET_DEFAULT(dataType_, "") };
    inline CreateEvaluationTaskRequest& setDataType(string dataType) { DARABONBA_PTR_SET_VALUE(dataType_, dataType) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateEvaluationTaskRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // evaluators Field Functions 
    bool hasEvaluators() const { return this->evaluators_ != nullptr;};
    void deleteEvaluators() { this->evaluators_ = nullptr;};
    inline const vector<Evaluator> & getEvaluators() const { DARABONBA_PTR_GET_CONST(evaluators_, vector<Evaluator>) };
    inline vector<Evaluator> getEvaluators() { DARABONBA_PTR_GET(evaluators_, vector<Evaluator>) };
    inline CreateEvaluationTaskRequest& setEvaluators(const vector<Evaluator> & evaluators) { DARABONBA_PTR_SET_VALUE(evaluators_, evaluators) };
    inline CreateEvaluationTaskRequest& setEvaluators(vector<Evaluator> && evaluators) { DARABONBA_PTR_SET_RVALUE(evaluators_, evaluators) };


    // runStrategies Field Functions 
    bool hasRunStrategies() const { return this->runStrategies_ != nullptr;};
    void deleteRunStrategies() { this->runStrategies_ = nullptr;};
    inline string getRunStrategies() const { DARABONBA_PTR_GET_DEFAULT(runStrategies_, "") };
    inline CreateEvaluationTaskRequest& setRunStrategies(string runStrategies) { DARABONBA_PTR_SET_VALUE(runStrategies_, runStrategies) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const map<string, string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, map<string, string>) };
    inline map<string, string> getTags() { DARABONBA_PTR_GET(tags_, map<string, string>) };
    inline CreateEvaluationTaskRequest& setTags(const map<string, string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline CreateEvaluationTaskRequest& setTags(map<string, string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    // taskMode Field Functions 
    bool hasTaskMode() const { return this->taskMode_ != nullptr;};
    void deleteTaskMode() { this->taskMode_ = nullptr;};
    inline string getTaskMode() const { DARABONBA_PTR_GET_DEFAULT(taskMode_, "") };
    inline CreateEvaluationTaskRequest& setTaskMode(string taskMode) { DARABONBA_PTR_SET_VALUE(taskMode_, taskMode) };


    // taskName Field Functions 
    bool hasTaskName() const { return this->taskName_ != nullptr;};
    void deleteTaskName() { this->taskName_ = nullptr;};
    inline string getTaskName() const { DARABONBA_PTR_GET_DEFAULT(taskName_, "") };
    inline CreateEvaluationTaskRequest& setTaskName(string taskName) { DARABONBA_PTR_SET_VALUE(taskName_, taskName) };


  protected:
    // The source channel of the evaluation task.
    shared_ptr<string> channel_ {};
    // The configuration items of the evaluation task, passed as key-value pairs. The value of a configuration item is a string. In the example, `dataScope` indicates the level of trace evaluation.
    shared_ptr<map<string, string>> config_ {};
    // Filters the data to be evaluated to limit the scope of data involved in the current evaluation. Trace evaluation can be filtered by service name. The example is represented as a JSON string.
    shared_ptr<string> dataFilter_ {};
    // The type of data to be evaluated. `trace` indicates application trace data.
    shared_ptr<string> dataType_ {};
    // The description of the evaluation task, which can be used to record the evaluation purpose.
    shared_ptr<string> description_ {};
    // The list of evaluators to execute the current evaluation. Each element configures one evaluator.
    shared_ptr<vector<Evaluator>> evaluators_ {};
    // The run strategies of the evaluation task, used to configure when to evaluate the selected data. Continuous evaluation processes new data at configured intervals. The example is represented as a JSON string.
    shared_ptr<string> runStrategies_ {};
    // The tags of the evaluation task, passed as key-value pairs with string values. For example, you can use the key `env` and the value `dev` to indicate the development environment.
    shared_ptr<map<string, string>> tags_ {};
    // The execution mode adopted by the evaluation task.
    shared_ptr<string> taskMode_ {};
    // The name of the evaluation task, used to identify the task in the task list.
    shared_ptr<string> taskName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
