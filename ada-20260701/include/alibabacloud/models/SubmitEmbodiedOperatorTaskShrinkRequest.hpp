// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITEMBODIEDOPERATORTASKSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITEMBODIEDOPERATORTASKSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class SubmitEmbodiedOperatorTaskShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitEmbodiedOperatorTaskShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Input, inputShrink_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(OperatorId, operatorId_);
      DARABONBA_PTR_TO_JSON(OperatorVersion, operatorVersion_);
      DARABONBA_PTR_TO_JSON(OutputUri, outputUri_);
      DARABONBA_PTR_TO_JSON(Parameters, parametersShrink_);
      DARABONBA_PTR_TO_JSON(TargetSourceId, targetSourceId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitEmbodiedOperatorTaskShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Input, inputShrink_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(OperatorId, operatorId_);
      DARABONBA_PTR_FROM_JSON(OperatorVersion, operatorVersion_);
      DARABONBA_PTR_FROM_JSON(OutputUri, outputUri_);
      DARABONBA_PTR_FROM_JSON(Parameters, parametersShrink_);
      DARABONBA_PTR_FROM_JSON(TargetSourceId, targetSourceId_);
    };
    SubmitEmbodiedOperatorTaskShrinkRequest() = default ;
    SubmitEmbodiedOperatorTaskShrinkRequest(const SubmitEmbodiedOperatorTaskShrinkRequest &) = default ;
    SubmitEmbodiedOperatorTaskShrinkRequest(SubmitEmbodiedOperatorTaskShrinkRequest &&) = default ;
    SubmitEmbodiedOperatorTaskShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitEmbodiedOperatorTaskShrinkRequest() = default ;
    SubmitEmbodiedOperatorTaskShrinkRequest& operator=(const SubmitEmbodiedOperatorTaskShrinkRequest &) = default ;
    SubmitEmbodiedOperatorTaskShrinkRequest& operator=(SubmitEmbodiedOperatorTaskShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->inputShrink_ == nullptr && this->name_ == nullptr && this->operatorId_ == nullptr && this->operatorVersion_ == nullptr && this->outputUri_ == nullptr
        && this->parametersShrink_ == nullptr && this->targetSourceId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline SubmitEmbodiedOperatorTaskShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // inputShrink Field Functions 
    bool hasInputShrink() const { return this->inputShrink_ != nullptr;};
    void deleteInputShrink() { this->inputShrink_ = nullptr;};
    inline string getInputShrink() const { DARABONBA_PTR_GET_DEFAULT(inputShrink_, "") };
    inline SubmitEmbodiedOperatorTaskShrinkRequest& setInputShrink(string inputShrink) { DARABONBA_PTR_SET_VALUE(inputShrink_, inputShrink) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline SubmitEmbodiedOperatorTaskShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // operatorId Field Functions 
    bool hasOperatorId() const { return this->operatorId_ != nullptr;};
    void deleteOperatorId() { this->operatorId_ = nullptr;};
    inline string getOperatorId() const { DARABONBA_PTR_GET_DEFAULT(operatorId_, "") };
    inline SubmitEmbodiedOperatorTaskShrinkRequest& setOperatorId(string operatorId) { DARABONBA_PTR_SET_VALUE(operatorId_, operatorId) };


    // operatorVersion Field Functions 
    bool hasOperatorVersion() const { return this->operatorVersion_ != nullptr;};
    void deleteOperatorVersion() { this->operatorVersion_ = nullptr;};
    inline string getOperatorVersion() const { DARABONBA_PTR_GET_DEFAULT(operatorVersion_, "") };
    inline SubmitEmbodiedOperatorTaskShrinkRequest& setOperatorVersion(string operatorVersion) { DARABONBA_PTR_SET_VALUE(operatorVersion_, operatorVersion) };


    // outputUri Field Functions 
    bool hasOutputUri() const { return this->outputUri_ != nullptr;};
    void deleteOutputUri() { this->outputUri_ = nullptr;};
    inline string getOutputUri() const { DARABONBA_PTR_GET_DEFAULT(outputUri_, "") };
    inline SubmitEmbodiedOperatorTaskShrinkRequest& setOutputUri(string outputUri) { DARABONBA_PTR_SET_VALUE(outputUri_, outputUri) };


    // parametersShrink Field Functions 
    bool hasParametersShrink() const { return this->parametersShrink_ != nullptr;};
    void deleteParametersShrink() { this->parametersShrink_ = nullptr;};
    inline string getParametersShrink() const { DARABONBA_PTR_GET_DEFAULT(parametersShrink_, "") };
    inline SubmitEmbodiedOperatorTaskShrinkRequest& setParametersShrink(string parametersShrink) { DARABONBA_PTR_SET_VALUE(parametersShrink_, parametersShrink) };


    // targetSourceId Field Functions 
    bool hasTargetSourceId() const { return this->targetSourceId_ != nullptr;};
    void deleteTargetSourceId() { this->targetSourceId_ = nullptr;};
    inline string getTargetSourceId() const { DARABONBA_PTR_GET_DEFAULT(targetSourceId_, "") };
    inline SubmitEmbodiedOperatorTaskShrinkRequest& setTargetSourceId(string targetSourceId) { DARABONBA_PTR_SET_VALUE(targetSourceId_, targetSourceId) };


  protected:
    // The creator-scoped idempotency token. It must be 1 to 128 characters in length and can contain letters, digits, periods, underscores, colons, and hyphens. Identical requests return the original task, while different requests return 409 EmbodiedOperator.IdempotencyConflict.
    // 
    // This parameter is required.
    shared_ptr<string> clientToken_ {};
    // The task input object. Pass the corresponding fields based on `Input.Type`: `OSS_VIDEO` (an `oss://` MP4 path with `SourceId` or a native OSS HTTPS MP4 signed URL without `SourceId`), `OSS_PATH` (a single collection directory with `SourceId`), or `DATASET_VERSION` (a published dataset, where `VersionId` can be omitted). For specific fields, refer to the supplementary request parameter descriptions.
    // 
    // This parameter is required.
    shared_ptr<string> inputShrink_ {};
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
    shared_ptr<string> parametersShrink_ {};
    // The optional target write data source ID. It is used to write task results to a specified customer-owned OSS data source for read-only public datasets or native OSS HTTPS `VideoUri` without `SourceId`. If this parameter is not passed, the customer `OutputUri` cannot be specified; otherwise, `403 Forbidden` is returned. After this parameter is specified, the platform temporarily stores the input video in the target customer OSS.
    shared_ptr<string> targetSourceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
