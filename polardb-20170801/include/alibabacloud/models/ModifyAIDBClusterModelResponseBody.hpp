// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYAIDBCLUSTERMODELRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_MODIFYAIDBCLUSTERMODELRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
namespace Models
{
  class ModifyAIDBClusterModelResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyAIDBClusterModelResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(EnvironmentVariableRemovals, environmentVariableRemovals_);
      DARABONBA_PTR_TO_JSON(EnvironmentVariableUpserts, environmentVariableUpserts_);
      DARABONBA_PTR_TO_JSON(HeadDiffs, headDiffs_);
      DARABONBA_PTR_TO_JSON(ModelType, modelType_);
      DARABONBA_PTR_TO_JSON(PreserveHeadPod, preserveHeadPod_);
      DARABONBA_PTR_TO_JSON(PreviewSummary, previewSummary_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ServedModelNameChanged, servedModelNameChanged_);
      DARABONBA_PTR_TO_JSON(TargetModelName, targetModelName_);
      DARABONBA_PTR_TO_JSON(TargetOssPath, targetOssPath_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(TotalBatches, totalBatches_);
      DARABONBA_PTR_TO_JSON(TotalMsds, totalMsds_);
      DARABONBA_PTR_TO_JSON(UpdateStrategy, updateStrategy_);
      DARABONBA_PTR_TO_JSON(Warnings, warnings_);
      DARABONBA_PTR_TO_JSON(WorkerDiffs, workerDiffs_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyAIDBClusterModelResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(EnvironmentVariableRemovals, environmentVariableRemovals_);
      DARABONBA_PTR_FROM_JSON(EnvironmentVariableUpserts, environmentVariableUpserts_);
      DARABONBA_PTR_FROM_JSON(HeadDiffs, headDiffs_);
      DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
      DARABONBA_PTR_FROM_JSON(PreserveHeadPod, preserveHeadPod_);
      DARABONBA_PTR_FROM_JSON(PreviewSummary, previewSummary_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ServedModelNameChanged, servedModelNameChanged_);
      DARABONBA_PTR_FROM_JSON(TargetModelName, targetModelName_);
      DARABONBA_PTR_FROM_JSON(TargetOssPath, targetOssPath_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(TotalBatches, totalBatches_);
      DARABONBA_PTR_FROM_JSON(TotalMsds, totalMsds_);
      DARABONBA_PTR_FROM_JSON(UpdateStrategy, updateStrategy_);
      DARABONBA_PTR_FROM_JSON(Warnings, warnings_);
      DARABONBA_PTR_FROM_JSON(WorkerDiffs, workerDiffs_);
    };
    ModifyAIDBClusterModelResponseBody() = default ;
    ModifyAIDBClusterModelResponseBody(const ModifyAIDBClusterModelResponseBody &) = default ;
    ModifyAIDBClusterModelResponseBody(ModifyAIDBClusterModelResponseBody &&) = default ;
    ModifyAIDBClusterModelResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyAIDBClusterModelResponseBody() = default ;
    ModifyAIDBClusterModelResponseBody& operator=(const ModifyAIDBClusterModelResponseBody &) = default ;
    ModifyAIDBClusterModelResponseBody& operator=(ModifyAIDBClusterModelResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class WorkerDiffs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const WorkerDiffs& obj) { 
        DARABONBA_PTR_TO_JSON(Field, field_);
        DARABONBA_PTR_TO_JSON(NewValue, newValue_);
        DARABONBA_PTR_TO_JSON(OldValue, oldValue_);
      };
      friend void from_json(const Darabonba::Json& j, WorkerDiffs& obj) { 
        DARABONBA_PTR_FROM_JSON(Field, field_);
        DARABONBA_PTR_FROM_JSON(NewValue, newValue_);
        DARABONBA_PTR_FROM_JSON(OldValue, oldValue_);
      };
      WorkerDiffs() = default ;
      WorkerDiffs(const WorkerDiffs &) = default ;
      WorkerDiffs(WorkerDiffs &&) = default ;
      WorkerDiffs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~WorkerDiffs() = default ;
      WorkerDiffs& operator=(const WorkerDiffs &) = default ;
      WorkerDiffs& operator=(WorkerDiffs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->field_ == nullptr
        && this->newValue_ == nullptr && this->oldValue_ == nullptr; };
      // field Field Functions 
      bool hasField() const { return this->field_ != nullptr;};
      void deleteField() { this->field_ = nullptr;};
      inline string getField() const { DARABONBA_PTR_GET_DEFAULT(field_, "") };
      inline WorkerDiffs& setField(string field) { DARABONBA_PTR_SET_VALUE(field_, field) };


      // newValue Field Functions 
      bool hasNewValue() const { return this->newValue_ != nullptr;};
      void deleteNewValue() { this->newValue_ = nullptr;};
      inline string getNewValue() const { DARABONBA_PTR_GET_DEFAULT(newValue_, "") };
      inline WorkerDiffs& setNewValue(string newValue) { DARABONBA_PTR_SET_VALUE(newValue_, newValue) };


      // oldValue Field Functions 
      bool hasOldValue() const { return this->oldValue_ != nullptr;};
      void deleteOldValue() { this->oldValue_ = nullptr;};
      inline string getOldValue() const { DARABONBA_PTR_GET_DEFAULT(oldValue_, "") };
      inline WorkerDiffs& setOldValue(string oldValue) { DARABONBA_PTR_SET_VALUE(oldValue_, oldValue) };


    protected:
      // The name of the changed field.
      shared_ptr<string> field_ {};
      // The field value after the change.
      shared_ptr<string> newValue_ {};
      // The field value before the change.
      shared_ptr<string> oldValue_ {};
    };

    class HeadDiffs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const HeadDiffs& obj) { 
        DARABONBA_PTR_TO_JSON(Field, field_);
        DARABONBA_PTR_TO_JSON(NewValue, newValue_);
        DARABONBA_PTR_TO_JSON(OldValue, oldValue_);
      };
      friend void from_json(const Darabonba::Json& j, HeadDiffs& obj) { 
        DARABONBA_PTR_FROM_JSON(Field, field_);
        DARABONBA_PTR_FROM_JSON(NewValue, newValue_);
        DARABONBA_PTR_FROM_JSON(OldValue, oldValue_);
      };
      HeadDiffs() = default ;
      HeadDiffs(const HeadDiffs &) = default ;
      HeadDiffs(HeadDiffs &&) = default ;
      HeadDiffs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~HeadDiffs() = default ;
      HeadDiffs& operator=(const HeadDiffs &) = default ;
      HeadDiffs& operator=(HeadDiffs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->field_ == nullptr
        && this->newValue_ == nullptr && this->oldValue_ == nullptr; };
      // field Field Functions 
      bool hasField() const { return this->field_ != nullptr;};
      void deleteField() { this->field_ = nullptr;};
      inline string getField() const { DARABONBA_PTR_GET_DEFAULT(field_, "") };
      inline HeadDiffs& setField(string field) { DARABONBA_PTR_SET_VALUE(field_, field) };


      // newValue Field Functions 
      bool hasNewValue() const { return this->newValue_ != nullptr;};
      void deleteNewValue() { this->newValue_ = nullptr;};
      inline string getNewValue() const { DARABONBA_PTR_GET_DEFAULT(newValue_, "") };
      inline HeadDiffs& setNewValue(string newValue) { DARABONBA_PTR_SET_VALUE(newValue_, newValue) };


      // oldValue Field Functions 
      bool hasOldValue() const { return this->oldValue_ != nullptr;};
      void deleteOldValue() { this->oldValue_ = nullptr;};
      inline string getOldValue() const { DARABONBA_PTR_GET_DEFAULT(oldValue_, "") };
      inline HeadDiffs& setOldValue(string oldValue) { DARABONBA_PTR_SET_VALUE(oldValue_, oldValue) };


    protected:
      // The name of the changed field.
      shared_ptr<string> field_ {};
      // The field value after the change.
      shared_ptr<string> newValue_ {};
      // The field value before the change.
      shared_ptr<string> oldValue_ {};
    };

    virtual bool empty() const override { return this->dryRun_ == nullptr
        && this->environmentVariableRemovals_ == nullptr && this->environmentVariableUpserts_ == nullptr && this->headDiffs_ == nullptr && this->modelType_ == nullptr && this->preserveHeadPod_ == nullptr
        && this->previewSummary_ == nullptr && this->requestId_ == nullptr && this->servedModelNameChanged_ == nullptr && this->targetModelName_ == nullptr && this->targetOssPath_ == nullptr
        && this->taskId_ == nullptr && this->totalBatches_ == nullptr && this->totalMsds_ == nullptr && this->updateStrategy_ == nullptr && this->warnings_ == nullptr
        && this->workerDiffs_ == nullptr; };
    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline ModifyAIDBClusterModelResponseBody& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // environmentVariableRemovals Field Functions 
    bool hasEnvironmentVariableRemovals() const { return this->environmentVariableRemovals_ != nullptr;};
    void deleteEnvironmentVariableRemovals() { this->environmentVariableRemovals_ = nullptr;};
    inline const vector<string> & getEnvironmentVariableRemovals() const { DARABONBA_PTR_GET_CONST(environmentVariableRemovals_, vector<string>) };
    inline vector<string> getEnvironmentVariableRemovals() { DARABONBA_PTR_GET(environmentVariableRemovals_, vector<string>) };
    inline ModifyAIDBClusterModelResponseBody& setEnvironmentVariableRemovals(const vector<string> & environmentVariableRemovals) { DARABONBA_PTR_SET_VALUE(environmentVariableRemovals_, environmentVariableRemovals) };
    inline ModifyAIDBClusterModelResponseBody& setEnvironmentVariableRemovals(vector<string> && environmentVariableRemovals) { DARABONBA_PTR_SET_RVALUE(environmentVariableRemovals_, environmentVariableRemovals) };


    // environmentVariableUpserts Field Functions 
    bool hasEnvironmentVariableUpserts() const { return this->environmentVariableUpserts_ != nullptr;};
    void deleteEnvironmentVariableUpserts() { this->environmentVariableUpserts_ = nullptr;};
    inline const map<string, string> & getEnvironmentVariableUpserts() const { DARABONBA_PTR_GET_CONST(environmentVariableUpserts_, map<string, string>) };
    inline map<string, string> getEnvironmentVariableUpserts() { DARABONBA_PTR_GET(environmentVariableUpserts_, map<string, string>) };
    inline ModifyAIDBClusterModelResponseBody& setEnvironmentVariableUpserts(const map<string, string> & environmentVariableUpserts) { DARABONBA_PTR_SET_VALUE(environmentVariableUpserts_, environmentVariableUpserts) };
    inline ModifyAIDBClusterModelResponseBody& setEnvironmentVariableUpserts(map<string, string> && environmentVariableUpserts) { DARABONBA_PTR_SET_RVALUE(environmentVariableUpserts_, environmentVariableUpserts) };


    // headDiffs Field Functions 
    bool hasHeadDiffs() const { return this->headDiffs_ != nullptr;};
    void deleteHeadDiffs() { this->headDiffs_ = nullptr;};
    inline const vector<ModifyAIDBClusterModelResponseBody::HeadDiffs> & getHeadDiffs() const { DARABONBA_PTR_GET_CONST(headDiffs_, vector<ModifyAIDBClusterModelResponseBody::HeadDiffs>) };
    inline vector<ModifyAIDBClusterModelResponseBody::HeadDiffs> getHeadDiffs() { DARABONBA_PTR_GET(headDiffs_, vector<ModifyAIDBClusterModelResponseBody::HeadDiffs>) };
    inline ModifyAIDBClusterModelResponseBody& setHeadDiffs(const vector<ModifyAIDBClusterModelResponseBody::HeadDiffs> & headDiffs) { DARABONBA_PTR_SET_VALUE(headDiffs_, headDiffs) };
    inline ModifyAIDBClusterModelResponseBody& setHeadDiffs(vector<ModifyAIDBClusterModelResponseBody::HeadDiffs> && headDiffs) { DARABONBA_PTR_SET_RVALUE(headDiffs_, headDiffs) };


    // modelType Field Functions 
    bool hasModelType() const { return this->modelType_ != nullptr;};
    void deleteModelType() { this->modelType_ = nullptr;};
    inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
    inline ModifyAIDBClusterModelResponseBody& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


    // preserveHeadPod Field Functions 
    bool hasPreserveHeadPod() const { return this->preserveHeadPod_ != nullptr;};
    void deletePreserveHeadPod() { this->preserveHeadPod_ = nullptr;};
    inline bool getPreserveHeadPod() const { DARABONBA_PTR_GET_DEFAULT(preserveHeadPod_, false) };
    inline ModifyAIDBClusterModelResponseBody& setPreserveHeadPod(bool preserveHeadPod) { DARABONBA_PTR_SET_VALUE(preserveHeadPod_, preserveHeadPod) };


    // previewSummary Field Functions 
    bool hasPreviewSummary() const { return this->previewSummary_ != nullptr;};
    void deletePreviewSummary() { this->previewSummary_ = nullptr;};
    inline const vector<string> & getPreviewSummary() const { DARABONBA_PTR_GET_CONST(previewSummary_, vector<string>) };
    inline vector<string> getPreviewSummary() { DARABONBA_PTR_GET(previewSummary_, vector<string>) };
    inline ModifyAIDBClusterModelResponseBody& setPreviewSummary(const vector<string> & previewSummary) { DARABONBA_PTR_SET_VALUE(previewSummary_, previewSummary) };
    inline ModifyAIDBClusterModelResponseBody& setPreviewSummary(vector<string> && previewSummary) { DARABONBA_PTR_SET_RVALUE(previewSummary_, previewSummary) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ModifyAIDBClusterModelResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // servedModelNameChanged Field Functions 
    bool hasServedModelNameChanged() const { return this->servedModelNameChanged_ != nullptr;};
    void deleteServedModelNameChanged() { this->servedModelNameChanged_ = nullptr;};
    inline bool getServedModelNameChanged() const { DARABONBA_PTR_GET_DEFAULT(servedModelNameChanged_, false) };
    inline ModifyAIDBClusterModelResponseBody& setServedModelNameChanged(bool servedModelNameChanged) { DARABONBA_PTR_SET_VALUE(servedModelNameChanged_, servedModelNameChanged) };


    // targetModelName Field Functions 
    bool hasTargetModelName() const { return this->targetModelName_ != nullptr;};
    void deleteTargetModelName() { this->targetModelName_ = nullptr;};
    inline string getTargetModelName() const { DARABONBA_PTR_GET_DEFAULT(targetModelName_, "") };
    inline ModifyAIDBClusterModelResponseBody& setTargetModelName(string targetModelName) { DARABONBA_PTR_SET_VALUE(targetModelName_, targetModelName) };


    // targetOssPath Field Functions 
    bool hasTargetOssPath() const { return this->targetOssPath_ != nullptr;};
    void deleteTargetOssPath() { this->targetOssPath_ = nullptr;};
    inline string getTargetOssPath() const { DARABONBA_PTR_GET_DEFAULT(targetOssPath_, "") };
    inline ModifyAIDBClusterModelResponseBody& setTargetOssPath(string targetOssPath) { DARABONBA_PTR_SET_VALUE(targetOssPath_, targetOssPath) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline int32_t getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, 0) };
    inline ModifyAIDBClusterModelResponseBody& setTaskId(int32_t taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // totalBatches Field Functions 
    bool hasTotalBatches() const { return this->totalBatches_ != nullptr;};
    void deleteTotalBatches() { this->totalBatches_ = nullptr;};
    inline int64_t getTotalBatches() const { DARABONBA_PTR_GET_DEFAULT(totalBatches_, 0L) };
    inline ModifyAIDBClusterModelResponseBody& setTotalBatches(int64_t totalBatches) { DARABONBA_PTR_SET_VALUE(totalBatches_, totalBatches) };


    // totalMsds Field Functions 
    bool hasTotalMsds() const { return this->totalMsds_ != nullptr;};
    void deleteTotalMsds() { this->totalMsds_ = nullptr;};
    inline int64_t getTotalMsds() const { DARABONBA_PTR_GET_DEFAULT(totalMsds_, 0L) };
    inline ModifyAIDBClusterModelResponseBody& setTotalMsds(int64_t totalMsds) { DARABONBA_PTR_SET_VALUE(totalMsds_, totalMsds) };


    // updateStrategy Field Functions 
    bool hasUpdateStrategy() const { return this->updateStrategy_ != nullptr;};
    void deleteUpdateStrategy() { this->updateStrategy_ = nullptr;};
    inline string getUpdateStrategy() const { DARABONBA_PTR_GET_DEFAULT(updateStrategy_, "") };
    inline ModifyAIDBClusterModelResponseBody& setUpdateStrategy(string updateStrategy) { DARABONBA_PTR_SET_VALUE(updateStrategy_, updateStrategy) };


    // warnings Field Functions 
    bool hasWarnings() const { return this->warnings_ != nullptr;};
    void deleteWarnings() { this->warnings_ = nullptr;};
    inline const vector<string> & getWarnings() const { DARABONBA_PTR_GET_CONST(warnings_, vector<string>) };
    inline vector<string> getWarnings() { DARABONBA_PTR_GET(warnings_, vector<string>) };
    inline ModifyAIDBClusterModelResponseBody& setWarnings(const vector<string> & warnings) { DARABONBA_PTR_SET_VALUE(warnings_, warnings) };
    inline ModifyAIDBClusterModelResponseBody& setWarnings(vector<string> && warnings) { DARABONBA_PTR_SET_RVALUE(warnings_, warnings) };


    // workerDiffs Field Functions 
    bool hasWorkerDiffs() const { return this->workerDiffs_ != nullptr;};
    void deleteWorkerDiffs() { this->workerDiffs_ = nullptr;};
    inline const vector<ModifyAIDBClusterModelResponseBody::WorkerDiffs> & getWorkerDiffs() const { DARABONBA_PTR_GET_CONST(workerDiffs_, vector<ModifyAIDBClusterModelResponseBody::WorkerDiffs>) };
    inline vector<ModifyAIDBClusterModelResponseBody::WorkerDiffs> getWorkerDiffs() { DARABONBA_PTR_GET(workerDiffs_, vector<ModifyAIDBClusterModelResponseBody::WorkerDiffs>) };
    inline ModifyAIDBClusterModelResponseBody& setWorkerDiffs(const vector<ModifyAIDBClusterModelResponseBody::WorkerDiffs> & workerDiffs) { DARABONBA_PTR_SET_VALUE(workerDiffs_, workerDiffs) };
    inline ModifyAIDBClusterModelResponseBody& setWorkerDiffs(vector<ModifyAIDBClusterModelResponseBody::WorkerDiffs> && workerDiffs) { DARABONBA_PTR_SET_RVALUE(workerDiffs_, workerDiffs) };


  protected:
    // Indicates whether the request is a dry run.
    shared_ptr<bool> dryRun_ {};
    // The list of container environment variable names removed in this change.
    shared_ptr<vector<string>> environmentVariableRemovals_ {};
    // The container environment variables added or updated in this change. The key is the variable name.
    shared_ptr<map<string, string>> environmentVariableUpserts_ {};
    // The list of fields changed in the head component in this update.
    shared_ptr<vector<ModifyAIDBClusterModelResponseBody::HeadDiffs>> headDiffs_ {};
    // The model type of the instance.
    shared_ptr<string> modelType_ {};
    // Indicates whether the existing head pod is preserved in this update.
    shared_ptr<bool> preserveHeadPod_ {};
    // The preview summary segments. This parameter is returned only when DryRun is set to true. The segments are displayed in the order they are returned.
    shared_ptr<vector<string>> previewSummary_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the client-facing invocation name is modified in this change.
    shared_ptr<bool> servedModelNameChanged_ {};
    // The resolved name of the target model.
    shared_ptr<string> targetModelName_ {};
    // The resolved target OSS path.
    shared_ptr<string> targetOssPath_ {};
    // The ID of the asynchronous task. This value is empty when DryRun is set to true.
    shared_ptr<int32_t> taskId_ {};
    // The number of change batches.
    shared_ptr<int64_t> totalBatches_ {};
    // The number of affected model service instances.
    shared_ptr<int64_t> totalMsds_ {};
    // The strategy used for this model update.
    shared_ptr<string> updateStrategy_ {};
    // The change warnings returned by the upstream service. The caller must display these warnings.
    shared_ptr<vector<string>> warnings_ {};
    // The list of fields changed in the worker component in this update.
    shared_ptr<vector<ModifyAIDBClusterModelResponseBody::WorkerDiffs>> workerDiffs_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
