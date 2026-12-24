// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEEXPERIMENTPLANREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEEXPERIMENTPLANREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/Evaluator.hpp>
#include <alibabacloud/models/ExperimentConfig.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class CreateExperimentPlanRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateExperimentPlanRequest& obj) { 
      DARABONBA_ANY_TO_JSON(config, config_);
      DARABONBA_PTR_TO_JSON(datasetId, datasetId_);
      DARABONBA_PTR_TO_JSON(datasetVersion, datasetVersion_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(evaluators, evaluators_);
      DARABONBA_PTR_TO_JSON(experimentType, experimentType_);
      DARABONBA_PTR_TO_JSON(experiments, experiments_);
      DARABONBA_ANY_TO_JSON(input, input_);
      DARABONBA_PTR_TO_JSON(pipelineName, pipelineName_);
      DARABONBA_PTR_TO_JSON(planName, planName_);
      DARABONBA_PTR_TO_JSON(querySql, querySql_);
      DARABONBA_PTR_TO_JSON(selectedItemIds, selectedItemIds_);
    };
    friend void from_json(const Darabonba::Json& j, CreateExperimentPlanRequest& obj) { 
      DARABONBA_ANY_FROM_JSON(config, config_);
      DARABONBA_PTR_FROM_JSON(datasetId, datasetId_);
      DARABONBA_PTR_FROM_JSON(datasetVersion, datasetVersion_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(evaluators, evaluators_);
      DARABONBA_PTR_FROM_JSON(experimentType, experimentType_);
      DARABONBA_PTR_FROM_JSON(experiments, experiments_);
      DARABONBA_ANY_FROM_JSON(input, input_);
      DARABONBA_PTR_FROM_JSON(pipelineName, pipelineName_);
      DARABONBA_PTR_FROM_JSON(planName, planName_);
      DARABONBA_PTR_FROM_JSON(querySql, querySql_);
      DARABONBA_PTR_FROM_JSON(selectedItemIds, selectedItemIds_);
    };
    CreateExperimentPlanRequest() = default ;
    CreateExperimentPlanRequest(const CreateExperimentPlanRequest &) = default ;
    CreateExperimentPlanRequest(CreateExperimentPlanRequest &&) = default ;
    CreateExperimentPlanRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateExperimentPlanRequest() = default ;
    CreateExperimentPlanRequest& operator=(const CreateExperimentPlanRequest &) = default ;
    CreateExperimentPlanRequest& operator=(CreateExperimentPlanRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->config_ == nullptr
        && this->datasetId_ == nullptr && this->datasetVersion_ == nullptr && this->description_ == nullptr && this->evaluators_ == nullptr && this->experimentType_ == nullptr
        && this->experiments_ == nullptr && this->input_ == nullptr && this->pipelineName_ == nullptr && this->planName_ == nullptr && this->querySql_ == nullptr
        && this->selectedItemIds_ == nullptr; };
    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline     const Darabonba::Json & getConfig() const { DARABONBA_GET(config_) };
    Darabonba::Json & getConfig() { DARABONBA_GET(config_) };
    inline CreateExperimentPlanRequest& setConfig(const Darabonba::Json & config) { DARABONBA_SET_VALUE(config_, config) };
    inline CreateExperimentPlanRequest& setConfig(Darabonba::Json && config) { DARABONBA_SET_RVALUE(config_, config) };


    // datasetId Field Functions 
    bool hasDatasetId() const { return this->datasetId_ != nullptr;};
    void deleteDatasetId() { this->datasetId_ = nullptr;};
    inline string getDatasetId() const { DARABONBA_PTR_GET_DEFAULT(datasetId_, "") };
    inline CreateExperimentPlanRequest& setDatasetId(string datasetId) { DARABONBA_PTR_SET_VALUE(datasetId_, datasetId) };


    // datasetVersion Field Functions 
    bool hasDatasetVersion() const { return this->datasetVersion_ != nullptr;};
    void deleteDatasetVersion() { this->datasetVersion_ = nullptr;};
    inline string getDatasetVersion() const { DARABONBA_PTR_GET_DEFAULT(datasetVersion_, "") };
    inline CreateExperimentPlanRequest& setDatasetVersion(string datasetVersion) { DARABONBA_PTR_SET_VALUE(datasetVersion_, datasetVersion) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateExperimentPlanRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // evaluators Field Functions 
    bool hasEvaluators() const { return this->evaluators_ != nullptr;};
    void deleteEvaluators() { this->evaluators_ = nullptr;};
    inline const vector<Evaluator> & getEvaluators() const { DARABONBA_PTR_GET_CONST(evaluators_, vector<Evaluator>) };
    inline vector<Evaluator> getEvaluators() { DARABONBA_PTR_GET(evaluators_, vector<Evaluator>) };
    inline CreateExperimentPlanRequest& setEvaluators(const vector<Evaluator> & evaluators) { DARABONBA_PTR_SET_VALUE(evaluators_, evaluators) };
    inline CreateExperimentPlanRequest& setEvaluators(vector<Evaluator> && evaluators) { DARABONBA_PTR_SET_RVALUE(evaluators_, evaluators) };


    // experimentType Field Functions 
    bool hasExperimentType() const { return this->experimentType_ != nullptr;};
    void deleteExperimentType() { this->experimentType_ = nullptr;};
    inline string getExperimentType() const { DARABONBA_PTR_GET_DEFAULT(experimentType_, "") };
    inline CreateExperimentPlanRequest& setExperimentType(string experimentType) { DARABONBA_PTR_SET_VALUE(experimentType_, experimentType) };


    // experiments Field Functions 
    bool hasExperiments() const { return this->experiments_ != nullptr;};
    void deleteExperiments() { this->experiments_ = nullptr;};
    inline const vector<ExperimentConfig> & getExperiments() const { DARABONBA_PTR_GET_CONST(experiments_, vector<ExperimentConfig>) };
    inline vector<ExperimentConfig> getExperiments() { DARABONBA_PTR_GET(experiments_, vector<ExperimentConfig>) };
    inline CreateExperimentPlanRequest& setExperiments(const vector<ExperimentConfig> & experiments) { DARABONBA_PTR_SET_VALUE(experiments_, experiments) };
    inline CreateExperimentPlanRequest& setExperiments(vector<ExperimentConfig> && experiments) { DARABONBA_PTR_SET_RVALUE(experiments_, experiments) };


    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline     const Darabonba::Json & getInput() const { DARABONBA_GET(input_) };
    Darabonba::Json & getInput() { DARABONBA_GET(input_) };
    inline CreateExperimentPlanRequest& setInput(const Darabonba::Json & input) { DARABONBA_SET_VALUE(input_, input) };
    inline CreateExperimentPlanRequest& setInput(Darabonba::Json && input) { DARABONBA_SET_RVALUE(input_, input) };


    // pipelineName Field Functions 
    bool hasPipelineName() const { return this->pipelineName_ != nullptr;};
    void deletePipelineName() { this->pipelineName_ = nullptr;};
    inline string getPipelineName() const { DARABONBA_PTR_GET_DEFAULT(pipelineName_, "") };
    inline CreateExperimentPlanRequest& setPipelineName(string pipelineName) { DARABONBA_PTR_SET_VALUE(pipelineName_, pipelineName) };


    // planName Field Functions 
    bool hasPlanName() const { return this->planName_ != nullptr;};
    void deletePlanName() { this->planName_ = nullptr;};
    inline string getPlanName() const { DARABONBA_PTR_GET_DEFAULT(planName_, "") };
    inline CreateExperimentPlanRequest& setPlanName(string planName) { DARABONBA_PTR_SET_VALUE(planName_, planName) };


    // querySql Field Functions 
    bool hasQuerySql() const { return this->querySql_ != nullptr;};
    void deleteQuerySql() { this->querySql_ = nullptr;};
    inline string getQuerySql() const { DARABONBA_PTR_GET_DEFAULT(querySql_, "") };
    inline CreateExperimentPlanRequest& setQuerySql(string querySql) { DARABONBA_PTR_SET_VALUE(querySql_, querySql) };


    // selectedItemIds Field Functions 
    bool hasSelectedItemIds() const { return this->selectedItemIds_ != nullptr;};
    void deleteSelectedItemIds() { this->selectedItemIds_ = nullptr;};
    inline const vector<string> & getSelectedItemIds() const { DARABONBA_PTR_GET_CONST(selectedItemIds_, vector<string>) };
    inline vector<string> getSelectedItemIds() { DARABONBA_PTR_GET(selectedItemIds_, vector<string>) };
    inline CreateExperimentPlanRequest& setSelectedItemIds(const vector<string> & selectedItemIds) { DARABONBA_PTR_SET_VALUE(selectedItemIds_, selectedItemIds) };
    inline CreateExperimentPlanRequest& setSelectedItemIds(vector<string> && selectedItemIds) { DARABONBA_PTR_SET_RVALUE(selectedItemIds_, selectedItemIds) };


  protected:
    // The experiment-level general configuration. The evaluation.scoringCount parameter specifies the number of evaluation times for each data entry. Valid values: 1, 3, and 5. Default value: 1. When you update the configuration, omit the config parameter to retain the original value, or pass an empty object to reset to the default settings.
    Darabonba::Json config_ {};
    // The ID of the associated dataset. If this parameter is not specified, the execution phase is processed in simple mode.
    shared_ptr<string> datasetId_ {};
    // Optional. If missing or blank, the current real-time data is used.
    shared_ptr<string> datasetVersion_ {};
    // The description of the experiment plan.
    shared_ptr<string> description_ {};
    // The list of evaluators. After configuration, evaluation is automatically triggered when the experiment is completed.
    shared_ptr<vector<Evaluator>> evaluators_ {};
    // The type of the experiment. Set the value to `OFFLINE` or `ONLINE`.
    // 
    // This parameter is required.
    shared_ptr<string> experimentType_ {};
    // The list of experiment configurations. You can specify up to 5 configurations. For offline experiments, this parameter is optional or can be an empty array. For online experiments, at least one configuration must be specified.
    // 
    // This parameter is required.
    shared_ptr<vector<ExperimentConfig>> experiments_ {};
    // Optional.
    Darabonba::Json input_ {};
    // The name of the associated data processing pipeline. This parameter is optional. After the association, when the experiment execution under this plan is completed and the experiment results are written to the Logstore, the system filters by the traceId of the current experiment trace and calls PreviewPipeline to write the results processed by the pipeline together.
    shared_ptr<string> pipelineName_ {};
    // The name of the experiment plan. The name must be unique within the same account in the same AgentSpace.
    // 
    // This parameter is required.
    shared_ptr<string> planName_ {};
    // The custom query SQL clause in partial dataset mode. This parameter can be used when `selectedItemIds` is empty.
    shared_ptr<string> querySql_ {};
    // The list of selected data item IDs in partial dataset mode. This parameter must be used together with `datasetId`.
    shared_ptr<vector<string>> selectedItemIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
