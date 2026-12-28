// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEEVALUATIONTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEEVALUATIONTASKREQUEST_HPP_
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
  class UpdateEvaluationTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateEvaluationTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(channel, channel_);
      DARABONBA_PTR_TO_JSON(config, config_);
      DARABONBA_PTR_TO_JSON(dataFilter, dataFilter_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(evaluators, evaluators_);
      DARABONBA_PTR_TO_JSON(runStrategies, runStrategies_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(tags, tags_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateEvaluationTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(channel, channel_);
      DARABONBA_PTR_FROM_JSON(config, config_);
      DARABONBA_PTR_FROM_JSON(dataFilter, dataFilter_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(evaluators, evaluators_);
      DARABONBA_PTR_FROM_JSON(runStrategies, runStrategies_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(tags, tags_);
    };
    UpdateEvaluationTaskRequest() = default ;
    UpdateEvaluationTaskRequest(const UpdateEvaluationTaskRequest &) = default ;
    UpdateEvaluationTaskRequest(UpdateEvaluationTaskRequest &&) = default ;
    UpdateEvaluationTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateEvaluationTaskRequest() = default ;
    UpdateEvaluationTaskRequest& operator=(const UpdateEvaluationTaskRequest &) = default ;
    UpdateEvaluationTaskRequest& operator=(UpdateEvaluationTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->channel_ == nullptr
        && this->config_ == nullptr && this->dataFilter_ == nullptr && this->description_ == nullptr && this->evaluators_ == nullptr && this->runStrategies_ == nullptr
        && this->status_ == nullptr && this->tags_ == nullptr; };
    // channel Field Functions 
    bool hasChannel() const { return this->channel_ != nullptr;};
    void deleteChannel() { this->channel_ = nullptr;};
    inline string getChannel() const { DARABONBA_PTR_GET_DEFAULT(channel_, "") };
    inline UpdateEvaluationTaskRequest& setChannel(string channel) { DARABONBA_PTR_SET_VALUE(channel_, channel) };


    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline const map<string, string> & getConfig() const { DARABONBA_PTR_GET_CONST(config_, map<string, string>) };
    inline map<string, string> getConfig() { DARABONBA_PTR_GET(config_, map<string, string>) };
    inline UpdateEvaluationTaskRequest& setConfig(const map<string, string> & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
    inline UpdateEvaluationTaskRequest& setConfig(map<string, string> && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


    // dataFilter Field Functions 
    bool hasDataFilter() const { return this->dataFilter_ != nullptr;};
    void deleteDataFilter() { this->dataFilter_ = nullptr;};
    inline string getDataFilter() const { DARABONBA_PTR_GET_DEFAULT(dataFilter_, "") };
    inline UpdateEvaluationTaskRequest& setDataFilter(string dataFilter) { DARABONBA_PTR_SET_VALUE(dataFilter_, dataFilter) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateEvaluationTaskRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // evaluators Field Functions 
    bool hasEvaluators() const { return this->evaluators_ != nullptr;};
    void deleteEvaluators() { this->evaluators_ = nullptr;};
    inline const vector<Evaluator> & getEvaluators() const { DARABONBA_PTR_GET_CONST(evaluators_, vector<Evaluator>) };
    inline vector<Evaluator> getEvaluators() { DARABONBA_PTR_GET(evaluators_, vector<Evaluator>) };
    inline UpdateEvaluationTaskRequest& setEvaluators(const vector<Evaluator> & evaluators) { DARABONBA_PTR_SET_VALUE(evaluators_, evaluators) };
    inline UpdateEvaluationTaskRequest& setEvaluators(vector<Evaluator> && evaluators) { DARABONBA_PTR_SET_RVALUE(evaluators_, evaluators) };


    // runStrategies Field Functions 
    bool hasRunStrategies() const { return this->runStrategies_ != nullptr;};
    void deleteRunStrategies() { this->runStrategies_ = nullptr;};
    inline string getRunStrategies() const { DARABONBA_PTR_GET_DEFAULT(runStrategies_, "") };
    inline UpdateEvaluationTaskRequest& setRunStrategies(string runStrategies) { DARABONBA_PTR_SET_VALUE(runStrategies_, runStrategies) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdateEvaluationTaskRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const map<string, string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, map<string, string>) };
    inline map<string, string> getTags() { DARABONBA_PTR_GET(tags_, map<string, string>) };
    inline UpdateEvaluationTaskRequest& setTags(const map<string, string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline UpdateEvaluationTaskRequest& setTags(map<string, string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


  protected:
    // The channel identifier associated with the evaluation task, which corresponds to the channel filter field in list queries.
    shared_ptr<string> channel_ {};
    // The configuration items of the evaluation task. The key is the configuration item name and the value is a string. In the example, `dataScope` is set to `trace`, indicating that the entire call chain is used as the evaluation scope.
    shared_ptr<map<string, string>> config_ {};
    // The filter conditions for the evaluation data, used to limit the scope of data included in the evaluation. Passed as a JSON string. The example filters by service name and specifies the maximum number of records and the sampling ratio.
    shared_ptr<string> dataFilter_ {};
    // The description of the evaluation task, used to record the purpose of the task.
    shared_ptr<string> description_ {};
    // The list of evaluators used by the evaluation task. Each item is the configuration of an evaluator.
    shared_ptr<vector<Evaluator>> evaluators_ {};
    // The run strategies for the evaluation task, used to set the execution method of the task. Passed as a JSON string. The example performs continuous evaluation on new data every hour with a data delay of 5 minutes.
    shared_ptr<string> runStrategies_ {};
    // The status of the evaluation task. The example value `Terminated` indicates that the task is manually terminated. Confirm your intent to terminate the task before passing this value.
    shared_ptr<string> status_ {};
    // The tags of the evaluation task. The key is the tag name and the value is a string.
    shared_ptr<map<string, string>> tags_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
