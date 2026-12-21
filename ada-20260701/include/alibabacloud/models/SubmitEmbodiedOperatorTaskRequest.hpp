// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITEMBODIEDOPERATORTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITEMBODIEDOPERATORTASKREQUEST_HPP_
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
  class SubmitEmbodiedOperatorTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitEmbodiedOperatorTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(OperatorId, operatorId_);
      DARABONBA_PTR_TO_JSON(OperatorVersion, operatorVersion_);
      DARABONBA_PTR_TO_JSON(OutputUri, outputUri_);
      DARABONBA_PTR_TO_JSON(Parameters, parameters_);
      DARABONBA_PTR_TO_JSON(TargetSourceId, targetSourceId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitEmbodiedOperatorTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(OperatorId, operatorId_);
      DARABONBA_PTR_FROM_JSON(OperatorVersion, operatorVersion_);
      DARABONBA_PTR_FROM_JSON(OutputUri, outputUri_);
      DARABONBA_PTR_FROM_JSON(Parameters, parameters_);
      DARABONBA_PTR_FROM_JSON(TargetSourceId, targetSourceId_);
    };
    SubmitEmbodiedOperatorTaskRequest() = default ;
    SubmitEmbodiedOperatorTaskRequest(const SubmitEmbodiedOperatorTaskRequest &) = default ;
    SubmitEmbodiedOperatorTaskRequest(SubmitEmbodiedOperatorTaskRequest &&) = default ;
    SubmitEmbodiedOperatorTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitEmbodiedOperatorTaskRequest() = default ;
    SubmitEmbodiedOperatorTaskRequest& operator=(const SubmitEmbodiedOperatorTaskRequest &) = default ;
    SubmitEmbodiedOperatorTaskRequest& operator=(SubmitEmbodiedOperatorTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
      // The dictionary of extended operator parameters, which retains inner key names and original JSON types. Optional for `embodied_precheck_mc`. Supports adjusting the decision thresholds for `R01` to `R12` through `DecisionThresholds`. For specific fields, refer to the supplementary request parameter descriptions.
      Darabonba::Json options_ {};
      // The maximum allowed runtime in seconds for a single task, calculated from the acceptance time (`CreatedAt`). This includes queuing, input preparation, and remote computing. Valid values: 60 to 259200 (72 hours). The actual maximum limit is subject to the region configuration. If omitted, the default value of the current region is used (259200 seconds for `embodied_precheck_mc`). Upon timeout, the platform automatically triggers a cancellation and sets `ErrorCode` to `TaskTimeout`. A short delay may occur during cancellation convergence.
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
      // Required for `DATASET_VERSION`. The ID of the published embodied dataset.
      shared_ptr<string> datasetId_ {};
      // Required for `OSS_PATH`. The non-overlapping OSS directory URIs within the same authorized data source. `embodied_precheck_mc` accepts only a single complete collection directory and automatically identifies its format.
      shared_ptr<vector<string>> datasetUris_ {};
      // Required for `OSS_PATH` and `OSS_VIDEO` that uses the `oss://` protocol. Do not pass this parameter for `OSS_VIDEO` that uses native OSS HTTPS signed URLs or for `DATASET_VERSION`.
      shared_ptr<string> sourceId_ {};
      // The input type supported by the operator version. Valid values: `OSS_VIDEO`, `OSS_PATH`, and `DATASET_VERSION`.
      // 
      // This parameter is required.
      shared_ptr<string> type_ {};
      // Optional for `DATASET_VERSION`. The explicit immutable version ID. If omitted or an empty string is passed, the acceptance phase automatically resolves and freezes the latest published version. `GetEmbodiedOperatorTask` echoes the actually frozen version ID.
      shared_ptr<string> versionId_ {};
      // Required for `OSS_VIDEO`. Supports an authorized `oss://` MP4 path with `SourceId` (up to 2,048 characters) or a native OSS HTTPS MP4 signed download URL without `SourceId` (up to 1 GiB per file, up to 16,384 characters. Can be used with `TargetSourceId` to write results to the customer\"s own OSS).
      shared_ptr<string> videoUri_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->input_ == nullptr && this->name_ == nullptr && this->operatorId_ == nullptr && this->operatorVersion_ == nullptr && this->outputUri_ == nullptr
        && this->parameters_ == nullptr && this->targetSourceId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline SubmitEmbodiedOperatorTaskRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline const SubmitEmbodiedOperatorTaskRequest::Input & getInput() const { DARABONBA_PTR_GET_CONST(input_, SubmitEmbodiedOperatorTaskRequest::Input) };
    inline SubmitEmbodiedOperatorTaskRequest::Input getInput() { DARABONBA_PTR_GET(input_, SubmitEmbodiedOperatorTaskRequest::Input) };
    inline SubmitEmbodiedOperatorTaskRequest& setInput(const SubmitEmbodiedOperatorTaskRequest::Input & input) { DARABONBA_PTR_SET_VALUE(input_, input) };
    inline SubmitEmbodiedOperatorTaskRequest& setInput(SubmitEmbodiedOperatorTaskRequest::Input && input) { DARABONBA_PTR_SET_RVALUE(input_, input) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline SubmitEmbodiedOperatorTaskRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // operatorId Field Functions 
    bool hasOperatorId() const { return this->operatorId_ != nullptr;};
    void deleteOperatorId() { this->operatorId_ = nullptr;};
    inline string getOperatorId() const { DARABONBA_PTR_GET_DEFAULT(operatorId_, "") };
    inline SubmitEmbodiedOperatorTaskRequest& setOperatorId(string operatorId) { DARABONBA_PTR_SET_VALUE(operatorId_, operatorId) };


    // operatorVersion Field Functions 
    bool hasOperatorVersion() const { return this->operatorVersion_ != nullptr;};
    void deleteOperatorVersion() { this->operatorVersion_ = nullptr;};
    inline string getOperatorVersion() const { DARABONBA_PTR_GET_DEFAULT(operatorVersion_, "") };
    inline SubmitEmbodiedOperatorTaskRequest& setOperatorVersion(string operatorVersion) { DARABONBA_PTR_SET_VALUE(operatorVersion_, operatorVersion) };


    // outputUri Field Functions 
    bool hasOutputUri() const { return this->outputUri_ != nullptr;};
    void deleteOutputUri() { this->outputUri_ = nullptr;};
    inline string getOutputUri() const { DARABONBA_PTR_GET_DEFAULT(outputUri_, "") };
    inline SubmitEmbodiedOperatorTaskRequest& setOutputUri(string outputUri) { DARABONBA_PTR_SET_VALUE(outputUri_, outputUri) };


    // parameters Field Functions 
    bool hasParameters() const { return this->parameters_ != nullptr;};
    void deleteParameters() { this->parameters_ = nullptr;};
    inline const SubmitEmbodiedOperatorTaskRequest::Parameters & getParameters() const { DARABONBA_PTR_GET_CONST(parameters_, SubmitEmbodiedOperatorTaskRequest::Parameters) };
    inline SubmitEmbodiedOperatorTaskRequest::Parameters getParameters() { DARABONBA_PTR_GET(parameters_, SubmitEmbodiedOperatorTaskRequest::Parameters) };
    inline SubmitEmbodiedOperatorTaskRequest& setParameters(const SubmitEmbodiedOperatorTaskRequest::Parameters & parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };
    inline SubmitEmbodiedOperatorTaskRequest& setParameters(SubmitEmbodiedOperatorTaskRequest::Parameters && parameters) { DARABONBA_PTR_SET_RVALUE(parameters_, parameters) };


    // targetSourceId Field Functions 
    bool hasTargetSourceId() const { return this->targetSourceId_ != nullptr;};
    void deleteTargetSourceId() { this->targetSourceId_ = nullptr;};
    inline string getTargetSourceId() const { DARABONBA_PTR_GET_DEFAULT(targetSourceId_, "") };
    inline SubmitEmbodiedOperatorTaskRequest& setTargetSourceId(string targetSourceId) { DARABONBA_PTR_SET_VALUE(targetSourceId_, targetSourceId) };


  protected:
    // The creator-scoped idempotency token. It must be 1 to 128 characters in length and can contain letters, digits, periods, underscores, colons, and hyphens. Identical requests return the original task, while different requests return 409 EmbodiedOperator.IdempotencyConflict.
    // 
    // This parameter is required.
    shared_ptr<string> clientToken_ {};
    // The task input object. Pass the corresponding fields based on `Input.Type`: `OSS_VIDEO` (an `oss://` MP4 path with `SourceId` or a native OSS HTTPS MP4 signed URL without `SourceId`), `OSS_PATH` (a single collection directory with `SourceId`), or `DATASET_VERSION` (a published dataset, where `VersionId` can be omitted). For specific fields, refer to the supplementary request parameter descriptions.
    // 
    // This parameter is required.
    shared_ptr<SubmitEmbodiedOperatorTaskRequest::Input> input_ {};
    // Optional. The name must be 1 to 128 characters in length, cannot be empty after leading and trailing spaces are removed, and cannot contain control characters.
    shared_ptr<string> name_ {};
    // The unique identifier of the operator. It must be 1 to 128 characters in length and can contain letters, digits, underscores, and hyphens. Currently, only `embodied_precheck_mc` is available.
    // 
    // This parameter is required.
    shared_ptr<string> operatorId_ {};
    // Optional. The explicit semantic version (for example, `v1.0.0` for `embodied_precheck_mc`). If omitted, the current default version is automatically fixed during the acceptance phase. For idempotent retries, this parameter must be omitted or match the initially fixed version.
    shared_ptr<string> operatorVersion_ {};
    // The optional OSS result output directory. It must be within the scope of a customer-authorized writable data source. For a single-video quality check task (`OSS_VIDEO`), if explicitly specified, the report is written to this directory with the file name `<TaskId>.json`. If not specified or for batch input, refer to the actual result directory returned by `GetEmbodiedOperatorTask`.
    shared_ptr<string> outputUri_ {};
    // Optional. The unified task parameter object, which includes the timeout period `TimeoutSeconds` and the extended operator dictionary `Options`. If omitted, default values are used. For specific fields, refer to the supplementary request parameter descriptions.
    shared_ptr<SubmitEmbodiedOperatorTaskRequest::Parameters> parameters_ {};
    // The optional target write data source ID. It is used to write task results to a specified customer-owned OSS data source for read-only public datasets or native OSS HTTPS `VideoUri` without `SourceId`. If this parameter is not passed, the customer `OutputUri` cannot be specified; otherwise, `403 Forbidden` is returned. After this parameter is specified, the platform temporarily stores the input video in the target customer OSS.
    shared_ptr<string> targetSourceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
