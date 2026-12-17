// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITAIGENERATIONWITHSUPERRESOLUTIONJOBSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITAIGENERATIONWITHSUPERRESOLUTIONJOBSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class SubmitAiGenerationWithSuperResolutionJobShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitAiGenerationWithSuperResolutionJobShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AspectRatio, aspectRatio_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Duration, duration_);
      DARABONBA_PTR_TO_JSON(InputAssets, inputAssetsShrink_);
      DARABONBA_PTR_TO_JSON(JobParams, jobParamsShrink_);
      DARABONBA_PTR_TO_JSON(JobType, jobType_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(Prompt, prompt_);
      DARABONBA_PTR_TO_JSON(Resolution, resolution_);
      DARABONBA_PTR_TO_JSON(SuperResolution, superResolutionShrink_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitAiGenerationWithSuperResolutionJobShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AspectRatio, aspectRatio_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Duration, duration_);
      DARABONBA_PTR_FROM_JSON(InputAssets, inputAssetsShrink_);
      DARABONBA_PTR_FROM_JSON(JobParams, jobParamsShrink_);
      DARABONBA_PTR_FROM_JSON(JobType, jobType_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(Prompt, prompt_);
      DARABONBA_PTR_FROM_JSON(Resolution, resolution_);
      DARABONBA_PTR_FROM_JSON(SuperResolution, superResolutionShrink_);
    };
    SubmitAiGenerationWithSuperResolutionJobShrinkRequest() = default ;
    SubmitAiGenerationWithSuperResolutionJobShrinkRequest(const SubmitAiGenerationWithSuperResolutionJobShrinkRequest &) = default ;
    SubmitAiGenerationWithSuperResolutionJobShrinkRequest(SubmitAiGenerationWithSuperResolutionJobShrinkRequest &&) = default ;
    SubmitAiGenerationWithSuperResolutionJobShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitAiGenerationWithSuperResolutionJobShrinkRequest() = default ;
    SubmitAiGenerationWithSuperResolutionJobShrinkRequest& operator=(const SubmitAiGenerationWithSuperResolutionJobShrinkRequest &) = default ;
    SubmitAiGenerationWithSuperResolutionJobShrinkRequest& operator=(SubmitAiGenerationWithSuperResolutionJobShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aspectRatio_ == nullptr
        && this->clientToken_ == nullptr && this->duration_ == nullptr && this->inputAssetsShrink_ == nullptr && this->jobParamsShrink_ == nullptr && this->jobType_ == nullptr
        && this->model_ == nullptr && this->prompt_ == nullptr && this->resolution_ == nullptr && this->superResolutionShrink_ == nullptr; };
    // aspectRatio Field Functions 
    bool hasAspectRatio() const { return this->aspectRatio_ != nullptr;};
    void deleteAspectRatio() { this->aspectRatio_ = nullptr;};
    inline string getAspectRatio() const { DARABONBA_PTR_GET_DEFAULT(aspectRatio_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobShrinkRequest& setAspectRatio(string aspectRatio) { DARABONBA_PTR_SET_VALUE(aspectRatio_, aspectRatio) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // duration Field Functions 
    bool hasDuration() const { return this->duration_ != nullptr;};
    void deleteDuration() { this->duration_ = nullptr;};
    inline int32_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0) };
    inline SubmitAiGenerationWithSuperResolutionJobShrinkRequest& setDuration(int32_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


    // inputAssetsShrink Field Functions 
    bool hasInputAssetsShrink() const { return this->inputAssetsShrink_ != nullptr;};
    void deleteInputAssetsShrink() { this->inputAssetsShrink_ = nullptr;};
    inline string getInputAssetsShrink() const { DARABONBA_PTR_GET_DEFAULT(inputAssetsShrink_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobShrinkRequest& setInputAssetsShrink(string inputAssetsShrink) { DARABONBA_PTR_SET_VALUE(inputAssetsShrink_, inputAssetsShrink) };


    // jobParamsShrink Field Functions 
    bool hasJobParamsShrink() const { return this->jobParamsShrink_ != nullptr;};
    void deleteJobParamsShrink() { this->jobParamsShrink_ = nullptr;};
    inline string getJobParamsShrink() const { DARABONBA_PTR_GET_DEFAULT(jobParamsShrink_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobShrinkRequest& setJobParamsShrink(string jobParamsShrink) { DARABONBA_PTR_SET_VALUE(jobParamsShrink_, jobParamsShrink) };


    // jobType Field Functions 
    bool hasJobType() const { return this->jobType_ != nullptr;};
    void deleteJobType() { this->jobType_ = nullptr;};
    inline string getJobType() const { DARABONBA_PTR_GET_DEFAULT(jobType_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobShrinkRequest& setJobType(string jobType) { DARABONBA_PTR_SET_VALUE(jobType_, jobType) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobShrinkRequest& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // prompt Field Functions 
    bool hasPrompt() const { return this->prompt_ != nullptr;};
    void deletePrompt() { this->prompt_ = nullptr;};
    inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobShrinkRequest& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


    // resolution Field Functions 
    bool hasResolution() const { return this->resolution_ != nullptr;};
    void deleteResolution() { this->resolution_ = nullptr;};
    inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobShrinkRequest& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


    // superResolutionShrink Field Functions 
    bool hasSuperResolutionShrink() const { return this->superResolutionShrink_ != nullptr;};
    void deleteSuperResolutionShrink() { this->superResolutionShrink_ = nullptr;};
    inline string getSuperResolutionShrink() const { DARABONBA_PTR_GET_DEFAULT(superResolutionShrink_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobShrinkRequest& setSuperResolutionShrink(string superResolutionShrink) { DARABONBA_PTR_SET_VALUE(superResolutionShrink_, superResolutionShrink) };


  protected:
    // The aspect ratio of the original video. A value of adaptive indicates an adaptive aspect ratio. If omitted, the default value of the selected model is used.
    shared_ptr<string> aspectRatio_ {};
    // The idempotency token. It can contain up to 128 characters and cannot contain control characters. Reuse the original value when retrying. Even if other parameters change, the same token still returns the job ID of the first submission. Use a new value when creating a new job.
    shared_ptr<string> clientToken_ {};
    // The duration of the original video, in seconds. The HappyWan series supports 2 to 45 seconds, and the Wan 3.0 series supports 2 to 30 seconds. The specific value range and default value depend on the selected model and generation method.
    shared_ptr<int32_t> duration_ {};
    // The list of input materials. Do not pass this parameter for text_to_video. Pass one first-frame image for image_to_video. Pass one first-frame image and one last-frame image for first_last_frame. Pass 1 to 20 reference materials in total for reference_to_video. The maximum number of each type depends on the model.
    shared_ptr<string> inputAssetsShrink_ {};
    // The generation parameters for the original video. The HappyWan series supports EnableAudio and Watermark. The Wan 3.0 series also supports Seed and PromptExtend.
    shared_ptr<string> jobParamsShrink_ {};
    // The generation method for the original video. Provide the corresponding InputAssets materials based on the selected method.
    // 
    // This parameter is required.
    shared_ptr<string> jobType_ {};
    // The model used to generate the original video. Valid values: happywan, happywan-prime, wan3.0-video, and wan3.0-video-prime. The available models and their supported generation methods depend on the current environment.
    // 
    // This parameter is required.
    shared_ptr<string> model_ {};
    // The prompt used to generate the video. It cannot be entirely blank and can contain up to 10,000 characters.
    // 
    // This parameter is required.
    shared_ptr<string> prompt_ {};
    // The resolution of the original video. Valid values: 480P, 720P, and 1080P. If omitted, the default value for the selected model and generation method is used.
    shared_ptr<string> resolution_ {};
    // The parameters for performing super-resolution on the generated video. TargetResolution must be specified.
    // 
    // This parameter is required.
    shared_ptr<string> superResolutionShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
