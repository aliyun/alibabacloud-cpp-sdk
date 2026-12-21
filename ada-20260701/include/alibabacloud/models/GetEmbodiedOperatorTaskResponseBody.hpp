// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETEMBODIEDOPERATORTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETEMBODIEDOPERATORTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class GetEmbodiedOperatorTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetEmbodiedOperatorTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CancelRequested, cancelRequested_);
      DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(OperatorId, operatorId_);
      DARABONBA_PTR_TO_JSON(OutputUri, outputUri_);
      DARABONBA_PTR_TO_JSON(Parameters, parameters_);
      DARABONBA_PTR_TO_JSON(Progress, progress_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ResolvedVersion, resolvedVersion_);
      DARABONBA_PTR_TO_JSON(ResultErrorCode, resultErrorCode_);
      DARABONBA_PTR_TO_JSON(ResultStatus, resultStatus_);
      DARABONBA_PTR_TO_JSON(State, state_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(UpdatedAt, updatedAt_);
    };
    friend void from_json(const Darabonba::Json& j, GetEmbodiedOperatorTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CancelRequested, cancelRequested_);
      DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(OperatorId, operatorId_);
      DARABONBA_PTR_FROM_JSON(OutputUri, outputUri_);
      DARABONBA_PTR_FROM_JSON(Parameters, parameters_);
      DARABONBA_PTR_FROM_JSON(Progress, progress_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ResolvedVersion, resolvedVersion_);
      DARABONBA_PTR_FROM_JSON(ResultErrorCode, resultErrorCode_);
      DARABONBA_PTR_FROM_JSON(ResultStatus, resultStatus_);
      DARABONBA_PTR_FROM_JSON(State, state_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(UpdatedAt, updatedAt_);
    };
    GetEmbodiedOperatorTaskResponseBody() = default ;
    GetEmbodiedOperatorTaskResponseBody(const GetEmbodiedOperatorTaskResponseBody &) = default ;
    GetEmbodiedOperatorTaskResponseBody(GetEmbodiedOperatorTaskResponseBody &&) = default ;
    GetEmbodiedOperatorTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetEmbodiedOperatorTaskResponseBody() = default ;
    GetEmbodiedOperatorTaskResponseBody& operator=(const GetEmbodiedOperatorTaskResponseBody &) = default ;
    GetEmbodiedOperatorTaskResponseBody& operator=(GetEmbodiedOperatorTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Progress : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Progress& obj) { 
        DARABONBA_PTR_TO_JSON(Failed, failed_);
        DARABONBA_PTR_TO_JSON(Remaining, remaining_);
        DARABONBA_PTR_TO_JSON(Running, running_);
        DARABONBA_PTR_TO_JSON(Succeeded, succeeded_);
        DARABONBA_PTR_TO_JSON(Total, total_);
      };
      friend void from_json(const Darabonba::Json& j, Progress& obj) { 
        DARABONBA_PTR_FROM_JSON(Failed, failed_);
        DARABONBA_PTR_FROM_JSON(Remaining, remaining_);
        DARABONBA_PTR_FROM_JSON(Running, running_);
        DARABONBA_PTR_FROM_JSON(Succeeded, succeeded_);
        DARABONBA_PTR_FROM_JSON(Total, total_);
      };
      Progress() = default ;
      Progress(const Progress &) = default ;
      Progress(Progress &&) = default ;
      Progress(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Progress() = default ;
      Progress& operator=(const Progress &) = default ;
      Progress& operator=(Progress &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->failed_ == nullptr
        && this->remaining_ == nullptr && this->running_ == nullptr && this->succeeded_ == nullptr && this->total_ == nullptr; };
      // failed Field Functions 
      bool hasFailed() const { return this->failed_ != nullptr;};
      void deleteFailed() { this->failed_ = nullptr;};
      inline int64_t getFailed() const { DARABONBA_PTR_GET_DEFAULT(failed_, 0L) };
      inline Progress& setFailed(int64_t failed) { DARABONBA_PTR_SET_VALUE(failed_, failed) };


      // remaining Field Functions 
      bool hasRemaining() const { return this->remaining_ != nullptr;};
      void deleteRemaining() { this->remaining_ = nullptr;};
      inline int64_t getRemaining() const { DARABONBA_PTR_GET_DEFAULT(remaining_, 0L) };
      inline Progress& setRemaining(int64_t remaining) { DARABONBA_PTR_SET_VALUE(remaining_, remaining) };


      // running Field Functions 
      bool hasRunning() const { return this->running_ != nullptr;};
      void deleteRunning() { this->running_ = nullptr;};
      inline int64_t getRunning() const { DARABONBA_PTR_GET_DEFAULT(running_, 0L) };
      inline Progress& setRunning(int64_t running) { DARABONBA_PTR_SET_VALUE(running_, running) };


      // succeeded Field Functions 
      bool hasSucceeded() const { return this->succeeded_ != nullptr;};
      void deleteSucceeded() { this->succeeded_ = nullptr;};
      inline int64_t getSucceeded() const { DARABONBA_PTR_GET_DEFAULT(succeeded_, 0L) };
      inline Progress& setSucceeded(int64_t succeeded) { DARABONBA_PTR_SET_VALUE(succeeded_, succeeded) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
      inline Progress& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    protected:
      // The number of logical details that failed to be processed.
      // 
      // This parameter is required.
      shared_ptr<int64_t> failed_ {};
      // The number of logical details that have not started or remain incomplete after task termination.
      // 
      // This parameter is required.
      shared_ptr<int64_t> remaining_ {};
      // The number of logical details currently being processed.
      // 
      // This parameter is required.
      shared_ptr<int64_t> running_ {};
      // The number of logical details for which valid evaluation results have been generated, including details identified with quality issues.
      // 
      // This parameter is required.
      shared_ptr<int64_t> succeeded_ {};
      // The total number of frozen logical details, which is equal to the sum of Remaining, Running, Succeeded, and Failed.
      // 
      // This parameter is required.
      shared_ptr<int64_t> total_ {};
    };

    class Parameters : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Parameters& obj) { 
        DARABONBA_ANY_TO_JSON(Options, options_);
        DARABONBA_PTR_TO_JSON(TimeoutSeconds, timeoutSeconds_);
      };
      friend void from_json(const Darabonba::Json& j, Parameters& obj) { 
        DARABONBA_ANY_FROM_JSON(Options, options_);
        DARABONBA_PTR_FROM_JSON(TimeoutSeconds, timeoutSeconds_);
      };
      Parameters() = default ;
      Parameters(const Parameters &) = default ;
      Parameters(Parameters &&) = default ;
      Parameters(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Parameters() = default ;
      Parameters& operator=(const Parameters &) = default ;
      Parameters& operator=(Parameters &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->options_ == nullptr
        && this->timeoutSeconds_ == nullptr; };
      // options Field Functions 
      bool hasOptions() const { return this->options_ != nullptr;};
      void deleteOptions() { this->options_ = nullptr;};
      inline       const Darabonba::Json & getOptions() const { DARABONBA_GET(options_) };
      Darabonba::Json & getOptions() { DARABONBA_GET(options_) };
      inline Parameters& setOptions(const Darabonba::Json & options) { DARABONBA_SET_VALUE(options_, options) };
      inline Parameters& setOptions(Darabonba::Json && options) { DARABONBA_SET_RVALUE(options_, options) };


      // timeoutSeconds Field Functions 
      bool hasTimeoutSeconds() const { return this->timeoutSeconds_ != nullptr;};
      void deleteTimeoutSeconds() { this->timeoutSeconds_ = nullptr;};
      inline int32_t getTimeoutSeconds() const { DARABONBA_PTR_GET_DEFAULT(timeoutSeconds_, 0) };
      inline Parameters& setTimeoutSeconds(int32_t timeoutSeconds) { DARABONBA_PTR_SET_VALUE(timeoutSeconds_, timeoutSeconds) };


    protected:
      // The dictionary of operator extension parameters, which retains inner key names and original JSON types. Optional for `embodied_precheck_mc`. You can use `DecisionThresholds` to adjust the judgment thresholds for `R01` to `R12`. For specific fields, refer to the supplementary request parameter descriptions.
      Darabonba::Json options_ {};
      // The maximum allowed runtime duration in seconds for a single task, calculated from the acceptance time (`CreatedAt`). This includes queuing, input preparation, and remote computing. Valid values: 60 to 259200 (72 hours). The actual maximum upper limit is subject to the region configuration. If omitted, the default value of the current region is used. The default value for `embodied_precheck_mc` is 259200 seconds. After a timeout, the platform automatically triggers cancellation and sets `ErrorCode` to `TaskTimeout`. There may be a short delay in cancellation convergence.
      shared_ptr<int32_t> timeoutSeconds_ {};
    };

    class Input : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Input& obj) { 
        DARABONBA_PTR_TO_JSON(DatasetId, datasetId_);
        DARABONBA_PTR_TO_JSON(DatasetUris, datasetUris_);
        DARABONBA_PTR_TO_JSON(SourceId, sourceId_);
        DARABONBA_PTR_TO_JSON(Type, type_);
        DARABONBA_PTR_TO_JSON(VersionId, versionId_);
        DARABONBA_PTR_TO_JSON(VideoUri, videoUri_);
      };
      friend void from_json(const Darabonba::Json& j, Input& obj) { 
        DARABONBA_PTR_FROM_JSON(DatasetId, datasetId_);
        DARABONBA_PTR_FROM_JSON(DatasetUris, datasetUris_);
        DARABONBA_PTR_FROM_JSON(SourceId, sourceId_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
        DARABONBA_PTR_FROM_JSON(VersionId, versionId_);
        DARABONBA_PTR_FROM_JSON(VideoUri, videoUri_);
      };
      Input() = default ;
      Input(const Input &) = default ;
      Input(Input &&) = default ;
      Input(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Input() = default ;
      Input& operator=(const Input &) = default ;
      Input& operator=(Input &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->datasetId_ == nullptr
        && this->datasetUris_ == nullptr && this->sourceId_ == nullptr && this->type_ == nullptr && this->versionId_ == nullptr && this->videoUri_ == nullptr; };
      // datasetId Field Functions 
      bool hasDatasetId() const { return this->datasetId_ != nullptr;};
      void deleteDatasetId() { this->datasetId_ = nullptr;};
      inline string getDatasetId() const { DARABONBA_PTR_GET_DEFAULT(datasetId_, "") };
      inline Input& setDatasetId(string datasetId) { DARABONBA_PTR_SET_VALUE(datasetId_, datasetId) };


      // datasetUris Field Functions 
      bool hasDatasetUris() const { return this->datasetUris_ != nullptr;};
      void deleteDatasetUris() { this->datasetUris_ = nullptr;};
      inline const vector<string> & getDatasetUris() const { DARABONBA_PTR_GET_CONST(datasetUris_, vector<string>) };
      inline vector<string> getDatasetUris() { DARABONBA_PTR_GET(datasetUris_, vector<string>) };
      inline Input& setDatasetUris(const vector<string> & datasetUris) { DARABONBA_PTR_SET_VALUE(datasetUris_, datasetUris) };
      inline Input& setDatasetUris(vector<string> && datasetUris) { DARABONBA_PTR_SET_RVALUE(datasetUris_, datasetUris) };


      // sourceId Field Functions 
      bool hasSourceId() const { return this->sourceId_ != nullptr;};
      void deleteSourceId() { this->sourceId_ = nullptr;};
      inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
      inline Input& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Input& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // versionId Field Functions 
      bool hasVersionId() const { return this->versionId_ != nullptr;};
      void deleteVersionId() { this->versionId_ = nullptr;};
      inline string getVersionId() const { DARABONBA_PTR_GET_DEFAULT(versionId_, "") };
      inline Input& setVersionId(string versionId) { DARABONBA_PTR_SET_VALUE(versionId_, versionId) };


      // videoUri Field Functions 
      bool hasVideoUri() const { return this->videoUri_ != nullptr;};
      void deleteVideoUri() { this->videoUri_ = nullptr;};
      inline string getVideoUri() const { DARABONBA_PTR_GET_DEFAULT(videoUri_, "") };
      inline Input& setVideoUri(string videoUri) { DARABONBA_PTR_SET_VALUE(videoUri_, videoUri) };


    protected:
      // Required for `DATASET_VERSION`. Specify the ID of the published embodied dataset.
      shared_ptr<string> datasetId_ {};
      // Required for `OSS_PATH`. Specify non-overlapping OSS directory URIs within the same authorized data source. `embodied_precheck_mc` accepts only a single complete collection directory and automatically identifies its format.
      shared_ptr<vector<string>> datasetUris_ {};
      // Required for `OSS_PATH` and for `OSS_VIDEO` that uses the `oss://` protocol. Do not pass this parameter for `OSS_VIDEO` that uses native OSS HTTPS signed links or for `DATASET_VERSION`.
      shared_ptr<string> sourceId_ {};
      // The input type, which corresponds to the input types supported by the operator version. Valid values: `OSS_VIDEO`, `OSS_PATH`, and `DATASET_VERSION`.
      // 
      // This parameter is required.
      shared_ptr<string> type_ {};
      // Optional for `DATASET_VERSION`. Specify an explicit immutable version ID. If this parameter is omitted or an empty string is passed, the acceptance phase automatically resolves and freezes the latest published version. GetEmbodiedOperatorTask echoes the actual frozen version ID.
      shared_ptr<string> versionId_ {};
      // Required for `OSS_VIDEO`. Supports an authorized `oss://` MP4 path with SourceId (up to 2,048 characters) or a native OSS HTTPS MP4 signed download link without SourceId (up to 1 GiB per file and up to 16,384 characters). You can use TargetSourceId to write the results to the customer\"s own OSS.
      shared_ptr<string> videoUri_ {};
    };

    virtual bool empty() const override { return this->cancelRequested_ == nullptr
        && this->createdAt_ == nullptr && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->input_ == nullptr && this->name_ == nullptr
        && this->operatorId_ == nullptr && this->outputUri_ == nullptr && this->parameters_ == nullptr && this->progress_ == nullptr && this->requestId_ == nullptr
        && this->resolvedVersion_ == nullptr && this->resultErrorCode_ == nullptr && this->resultStatus_ == nullptr && this->state_ == nullptr && this->success_ == nullptr
        && this->taskId_ == nullptr && this->updatedAt_ == nullptr; };
    // cancelRequested Field Functions 
    bool hasCancelRequested() const { return this->cancelRequested_ != nullptr;};
    void deleteCancelRequested() { this->cancelRequested_ = nullptr;};
    inline bool getCancelRequested() const { DARABONBA_PTR_GET_DEFAULT(cancelRequested_, false) };
    inline GetEmbodiedOperatorTaskResponseBody& setCancelRequested(bool cancelRequested) { DARABONBA_PTR_SET_VALUE(cancelRequested_, cancelRequested) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline GetEmbodiedOperatorTaskResponseBody& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetEmbodiedOperatorTaskResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline GetEmbodiedOperatorTaskResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline const GetEmbodiedOperatorTaskResponseBody::Input & getInput() const { DARABONBA_PTR_GET_CONST(input_, GetEmbodiedOperatorTaskResponseBody::Input) };
    inline GetEmbodiedOperatorTaskResponseBody::Input getInput() { DARABONBA_PTR_GET(input_, GetEmbodiedOperatorTaskResponseBody::Input) };
    inline GetEmbodiedOperatorTaskResponseBody& setInput(const GetEmbodiedOperatorTaskResponseBody::Input & input) { DARABONBA_PTR_SET_VALUE(input_, input) };
    inline GetEmbodiedOperatorTaskResponseBody& setInput(GetEmbodiedOperatorTaskResponseBody::Input && input) { DARABONBA_PTR_SET_RVALUE(input_, input) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetEmbodiedOperatorTaskResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // operatorId Field Functions 
    bool hasOperatorId() const { return this->operatorId_ != nullptr;};
    void deleteOperatorId() { this->operatorId_ = nullptr;};
    inline string getOperatorId() const { DARABONBA_PTR_GET_DEFAULT(operatorId_, "") };
    inline GetEmbodiedOperatorTaskResponseBody& setOperatorId(string operatorId) { DARABONBA_PTR_SET_VALUE(operatorId_, operatorId) };


    // outputUri Field Functions 
    bool hasOutputUri() const { return this->outputUri_ != nullptr;};
    void deleteOutputUri() { this->outputUri_ = nullptr;};
    inline string getOutputUri() const { DARABONBA_PTR_GET_DEFAULT(outputUri_, "") };
    inline GetEmbodiedOperatorTaskResponseBody& setOutputUri(string outputUri) { DARABONBA_PTR_SET_VALUE(outputUri_, outputUri) };


    // parameters Field Functions 
    bool hasParameters() const { return this->parameters_ != nullptr;};
    void deleteParameters() { this->parameters_ = nullptr;};
    inline const GetEmbodiedOperatorTaskResponseBody::Parameters & getParameters() const { DARABONBA_PTR_GET_CONST(parameters_, GetEmbodiedOperatorTaskResponseBody::Parameters) };
    inline GetEmbodiedOperatorTaskResponseBody::Parameters getParameters() { DARABONBA_PTR_GET(parameters_, GetEmbodiedOperatorTaskResponseBody::Parameters) };
    inline GetEmbodiedOperatorTaskResponseBody& setParameters(const GetEmbodiedOperatorTaskResponseBody::Parameters & parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };
    inline GetEmbodiedOperatorTaskResponseBody& setParameters(GetEmbodiedOperatorTaskResponseBody::Parameters && parameters) { DARABONBA_PTR_SET_RVALUE(parameters_, parameters) };


    // progress Field Functions 
    bool hasProgress() const { return this->progress_ != nullptr;};
    void deleteProgress() { this->progress_ = nullptr;};
    inline const GetEmbodiedOperatorTaskResponseBody::Progress & getProgress() const { DARABONBA_PTR_GET_CONST(progress_, GetEmbodiedOperatorTaskResponseBody::Progress) };
    inline GetEmbodiedOperatorTaskResponseBody::Progress getProgress() { DARABONBA_PTR_GET(progress_, GetEmbodiedOperatorTaskResponseBody::Progress) };
    inline GetEmbodiedOperatorTaskResponseBody& setProgress(const GetEmbodiedOperatorTaskResponseBody::Progress & progress) { DARABONBA_PTR_SET_VALUE(progress_, progress) };
    inline GetEmbodiedOperatorTaskResponseBody& setProgress(GetEmbodiedOperatorTaskResponseBody::Progress && progress) { DARABONBA_PTR_SET_RVALUE(progress_, progress) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetEmbodiedOperatorTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resolvedVersion Field Functions 
    bool hasResolvedVersion() const { return this->resolvedVersion_ != nullptr;};
    void deleteResolvedVersion() { this->resolvedVersion_ = nullptr;};
    inline string getResolvedVersion() const { DARABONBA_PTR_GET_DEFAULT(resolvedVersion_, "") };
    inline GetEmbodiedOperatorTaskResponseBody& setResolvedVersion(string resolvedVersion) { DARABONBA_PTR_SET_VALUE(resolvedVersion_, resolvedVersion) };


    // resultErrorCode Field Functions 
    bool hasResultErrorCode() const { return this->resultErrorCode_ != nullptr;};
    void deleteResultErrorCode() { this->resultErrorCode_ = nullptr;};
    inline string getResultErrorCode() const { DARABONBA_PTR_GET_DEFAULT(resultErrorCode_, "") };
    inline GetEmbodiedOperatorTaskResponseBody& setResultErrorCode(string resultErrorCode) { DARABONBA_PTR_SET_VALUE(resultErrorCode_, resultErrorCode) };


    // resultStatus Field Functions 
    bool hasResultStatus() const { return this->resultStatus_ != nullptr;};
    void deleteResultStatus() { this->resultStatus_ = nullptr;};
    inline string getResultStatus() const { DARABONBA_PTR_GET_DEFAULT(resultStatus_, "") };
    inline GetEmbodiedOperatorTaskResponseBody& setResultStatus(string resultStatus) { DARABONBA_PTR_SET_VALUE(resultStatus_, resultStatus) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline GetEmbodiedOperatorTaskResponseBody& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetEmbodiedOperatorTaskResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline GetEmbodiedOperatorTaskResponseBody& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
    inline GetEmbodiedOperatorTaskResponseBody& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


  protected:
    // Indicates whether a cancellation request has been accepted. A value of `true` does not mean that remote execution has stopped.
    // 
    // This parameter is required.
    shared_ptr<bool> cancelRequested_ {};
    // The time when the task was accepted. The value is a UNIX timestamp in milliseconds.
    // 
    // This parameter is required.
    shared_ptr<int64_t> createdAt_ {};
    // The public error code for the task failure cause. `null` is returned if no task error occurs.
    shared_ptr<string> errorCode_ {};
    // The task error description and recovery suggestions. `null` is returned if no known description is available, which does not indicate a data quality conclusion.
    shared_ptr<string> errorMessage_ {};
    // The normalized frozen input object. For specific fields, refer to the additional response parameter descriptions.
    // 
    // This parameter is required.
    shared_ptr<GetEmbodiedOperatorTaskResponseBody::Input> input_ {};
    // The display name of the task. If Name is not specified during creation, TaskId is returned.
    shared_ptr<string> name_ {};
    // The unique identifier of the operator used by the task.
    // 
    // This parameter is required.
    shared_ptr<string> operatorId_ {};
    // Optional. For single-video quality inspection tasks, if `OutputUri` is explicitly specified, the directory where the report is located is returned (the report file name is `<TaskId>.json`). If no directory is specified or batch input is used, the actual result directory is returned. This field is omitted for tasks that use platform-managed storage.
    shared_ptr<string> outputUri_ {};
    // The normalized business parameters of the task. For specific fields, refer to the additional response parameter descriptions.
    // 
    // This parameter is required.
    shared_ptr<GetEmbodiedOperatorTaskResponseBody::Parameters> parameters_ {};
    // Optional. The verified task progress after post-collection quality inspection. This field is omitted if the list is not frozen, the task is not `embodied_precheck_mc`, or the progress is unavailable. For specific fields, refer to the additional response parameter descriptions.
    shared_ptr<GetEmbodiedOperatorTaskResponseBody::Progress> progress_ {};
    // The request ID, which is used for Tracing Analysis and troubleshooting.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // The operator version fixed at the time of acceptance.
    // 
    // This parameter is required.
    shared_ptr<string> resolvedVersion_ {};
    // The independent error code for the artifact archiving or export failure cause. `null` is returned if no archiving error occurs.
    shared_ptr<string> resultErrorCode_ {};
    // The readiness status of the artifact, which is independent of the execution status. Valid values: `pending` (waiting for results), `available` (readable), `unavailable` (no available artifacts), and `failed` (archiving failed).
    // 
    // This parameter is required.
    shared_ptr<string> resultStatus_ {};
    // The execution status of the task. Valid values: `accepted`, `submitting`, `queued`, `running`, `cancelling`, `succeeded`, `failed`, `cancelled`, and `unknown`.
    // 
    // This parameter is required.
    shared_ptr<string> state_ {};
    // Indicates whether the operation is successful. `true` is returned for a successful response, and an error response is returned upon failure.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
    // The unique identifier of the task. The format is `opt_` followed by 32 lowercase hexadecimal characters.
    // 
    // This parameter is required.
    shared_ptr<string> taskId_ {};
    // The time when the task status was last updated. The value is a UNIX timestamp in milliseconds.
    // 
    // This parameter is required.
    shared_ptr<int64_t> updatedAt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
