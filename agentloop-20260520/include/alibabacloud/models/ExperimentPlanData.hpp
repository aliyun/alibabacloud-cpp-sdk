// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXPERIMENTPLANDATA_HPP_
#define ALIBABACLOUD_MODELS_EXPERIMENTPLANDATA_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentLoop20260520
{
namespace Models
{
  class ExperimentPlanData : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExperimentPlanData& obj) { 
      DARABONBA_ANY_TO_JSON(config, config_);
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(datasetId, datasetId_);
      DARABONBA_PTR_TO_JSON(datasetVersion, datasetVersion_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(experimentCount, experimentCount_);
      DARABONBA_PTR_TO_JSON(experimentType, experimentType_);
      DARABONBA_PTR_TO_JSON(pipelineName, pipelineName_);
      DARABONBA_PTR_TO_JSON(planId, planId_);
      DARABONBA_PTR_TO_JSON(planName, planName_);
      DARABONBA_PTR_TO_JSON(querySql, querySql_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
    };
    friend void from_json(const Darabonba::Json& j, ExperimentPlanData& obj) { 
      DARABONBA_ANY_FROM_JSON(config, config_);
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(datasetId, datasetId_);
      DARABONBA_PTR_FROM_JSON(datasetVersion, datasetVersion_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(experimentCount, experimentCount_);
      DARABONBA_PTR_FROM_JSON(experimentType, experimentType_);
      DARABONBA_PTR_FROM_JSON(pipelineName, pipelineName_);
      DARABONBA_PTR_FROM_JSON(planId, planId_);
      DARABONBA_PTR_FROM_JSON(planName, planName_);
      DARABONBA_PTR_FROM_JSON(querySql, querySql_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
    };
    ExperimentPlanData() = default ;
    ExperimentPlanData(const ExperimentPlanData &) = default ;
    ExperimentPlanData(ExperimentPlanData &&) = default ;
    ExperimentPlanData(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExperimentPlanData() = default ;
    ExperimentPlanData& operator=(const ExperimentPlanData &) = default ;
    ExperimentPlanData& operator=(ExperimentPlanData &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->config_ == nullptr
        && this->createdAt_ == nullptr && this->datasetId_ == nullptr && this->datasetVersion_ == nullptr && this->description_ == nullptr && this->experimentCount_ == nullptr
        && this->experimentType_ == nullptr && this->pipelineName_ == nullptr && this->planId_ == nullptr && this->planName_ == nullptr && this->querySql_ == nullptr
        && this->status_ == nullptr && this->updatedAt_ == nullptr; };
    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline     const Darabonba::Json & getConfig() const { DARABONBA_GET(config_) };
    Darabonba::Json & getConfig() { DARABONBA_GET(config_) };
    inline ExperimentPlanData& setConfig(const Darabonba::Json & config) { DARABONBA_SET_VALUE(config_, config) };
    inline ExperimentPlanData& setConfig(Darabonba::Json && config) { DARABONBA_SET_RVALUE(config_, config) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline ExperimentPlanData& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // datasetId Field Functions 
    bool hasDatasetId() const { return this->datasetId_ != nullptr;};
    void deleteDatasetId() { this->datasetId_ = nullptr;};
    inline string getDatasetId() const { DARABONBA_PTR_GET_DEFAULT(datasetId_, "") };
    inline ExperimentPlanData& setDatasetId(string datasetId) { DARABONBA_PTR_SET_VALUE(datasetId_, datasetId) };


    // datasetVersion Field Functions 
    bool hasDatasetVersion() const { return this->datasetVersion_ != nullptr;};
    void deleteDatasetVersion() { this->datasetVersion_ = nullptr;};
    inline string getDatasetVersion() const { DARABONBA_PTR_GET_DEFAULT(datasetVersion_, "") };
    inline ExperimentPlanData& setDatasetVersion(string datasetVersion) { DARABONBA_PTR_SET_VALUE(datasetVersion_, datasetVersion) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline ExperimentPlanData& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // experimentCount Field Functions 
    bool hasExperimentCount() const { return this->experimentCount_ != nullptr;};
    void deleteExperimentCount() { this->experimentCount_ = nullptr;};
    inline int32_t getExperimentCount() const { DARABONBA_PTR_GET_DEFAULT(experimentCount_, 0) };
    inline ExperimentPlanData& setExperimentCount(int32_t experimentCount) { DARABONBA_PTR_SET_VALUE(experimentCount_, experimentCount) };


    // experimentType Field Functions 
    bool hasExperimentType() const { return this->experimentType_ != nullptr;};
    void deleteExperimentType() { this->experimentType_ = nullptr;};
    inline string getExperimentType() const { DARABONBA_PTR_GET_DEFAULT(experimentType_, "") };
    inline ExperimentPlanData& setExperimentType(string experimentType) { DARABONBA_PTR_SET_VALUE(experimentType_, experimentType) };


    // pipelineName Field Functions 
    bool hasPipelineName() const { return this->pipelineName_ != nullptr;};
    void deletePipelineName() { this->pipelineName_ = nullptr;};
    inline string getPipelineName() const { DARABONBA_PTR_GET_DEFAULT(pipelineName_, "") };
    inline ExperimentPlanData& setPipelineName(string pipelineName) { DARABONBA_PTR_SET_VALUE(pipelineName_, pipelineName) };


    // planId Field Functions 
    bool hasPlanId() const { return this->planId_ != nullptr;};
    void deletePlanId() { this->planId_ = nullptr;};
    inline string getPlanId() const { DARABONBA_PTR_GET_DEFAULT(planId_, "") };
    inline ExperimentPlanData& setPlanId(string planId) { DARABONBA_PTR_SET_VALUE(planId_, planId) };


    // planName Field Functions 
    bool hasPlanName() const { return this->planName_ != nullptr;};
    void deletePlanName() { this->planName_ = nullptr;};
    inline string getPlanName() const { DARABONBA_PTR_GET_DEFAULT(planName_, "") };
    inline ExperimentPlanData& setPlanName(string planName) { DARABONBA_PTR_SET_VALUE(planName_, planName) };


    // querySql Field Functions 
    bool hasQuerySql() const { return this->querySql_ != nullptr;};
    void deleteQuerySql() { this->querySql_ = nullptr;};
    inline string getQuerySql() const { DARABONBA_PTR_GET_DEFAULT(querySql_, "") };
    inline ExperimentPlanData& setQuerySql(string querySql) { DARABONBA_PTR_SET_VALUE(querySql_, querySql) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ExperimentPlanData& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
    inline ExperimentPlanData& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


  protected:
    // The experiment-level common configuration. The experiment record returns the configuration snapshot captured when the execution was created.
    Darabonba::Json config_ {};
    // The creation time. The value is a millisecond timestamp.
    shared_ptr<int64_t> createdAt_ {};
    // The ID of the associated dataset.
    shared_ptr<string> datasetId_ {};
    // The dataset historical version number.
    shared_ptr<string> datasetVersion_ {};
    // The description.
    shared_ptr<string> description_ {};
    // The number of experiment executions under the plan.
    shared_ptr<int32_t> experimentCount_ {};
    // The experiment type. Valid values: offline (offline experiment) and online (online experiment).
    shared_ptr<string> experimentType_ {};
    // The name of the associated data processing pipeline. This field is empty if no pipeline is associated. After a pipeline is associated, when an experiment execution under this plan completes and writes experiment results to the Logstore, the system filters by the traceId of the current experiment trace and calls PreviewPipeline to write the pipeline-processed trace results together.
    shared_ptr<string> pipelineName_ {};
    // The ID of the experiment plan.
    shared_ptr<string> planId_ {};
    // The name of the experiment plan.
    shared_ptr<string> planName_ {};
    // The custom query SQL clause in dataset-partial mode.
    shared_ptr<string> querySql_ {};
    // The status. Valid values: pending, running, and stopped.
    shared_ptr<string> status_ {};
    // The update time. The value is a millisecond timestamp.
    shared_ptr<int64_t> updatedAt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentLoop20260520
#endif
