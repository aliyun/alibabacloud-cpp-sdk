// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITAIGENERATIONWITHSUPERRESOLUTIONJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITAIGENERATIONWITHSUPERRESOLUTIONJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class SubmitAiGenerationWithSuperResolutionJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitAiGenerationWithSuperResolutionJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AspectRatio, aspectRatio_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Duration, duration_);
      DARABONBA_PTR_TO_JSON(InputAssets, inputAssets_);
      DARABONBA_PTR_TO_JSON(JobParams, jobParams_);
      DARABONBA_PTR_TO_JSON(JobType, jobType_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(Prompt, prompt_);
      DARABONBA_PTR_TO_JSON(Resolution, resolution_);
      DARABONBA_PTR_TO_JSON(SuperResolution, superResolution_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitAiGenerationWithSuperResolutionJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AspectRatio, aspectRatio_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Duration, duration_);
      DARABONBA_PTR_FROM_JSON(InputAssets, inputAssets_);
      DARABONBA_PTR_FROM_JSON(JobParams, jobParams_);
      DARABONBA_PTR_FROM_JSON(JobType, jobType_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(Prompt, prompt_);
      DARABONBA_PTR_FROM_JSON(Resolution, resolution_);
      DARABONBA_PTR_FROM_JSON(SuperResolution, superResolution_);
    };
    SubmitAiGenerationWithSuperResolutionJobRequest() = default ;
    SubmitAiGenerationWithSuperResolutionJobRequest(const SubmitAiGenerationWithSuperResolutionJobRequest &) = default ;
    SubmitAiGenerationWithSuperResolutionJobRequest(SubmitAiGenerationWithSuperResolutionJobRequest &&) = default ;
    SubmitAiGenerationWithSuperResolutionJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitAiGenerationWithSuperResolutionJobRequest() = default ;
    SubmitAiGenerationWithSuperResolutionJobRequest& operator=(const SubmitAiGenerationWithSuperResolutionJobRequest &) = default ;
    SubmitAiGenerationWithSuperResolutionJobRequest& operator=(SubmitAiGenerationWithSuperResolutionJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SuperResolution : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SuperResolution& obj) { 
        DARABONBA_PTR_TO_JSON(AlgoType, algoType_);
        DARABONBA_PTR_TO_JSON(Strength, strength_);
        DARABONBA_PTR_TO_JSON(TargetResolution, targetResolution_);
      };
      friend void from_json(const Darabonba::Json& j, SuperResolution& obj) { 
        DARABONBA_PTR_FROM_JSON(AlgoType, algoType_);
        DARABONBA_PTR_FROM_JSON(Strength, strength_);
        DARABONBA_PTR_FROM_JSON(TargetResolution, targetResolution_);
      };
      SuperResolution() = default ;
      SuperResolution(const SuperResolution &) = default ;
      SuperResolution(SuperResolution &&) = default ;
      SuperResolution(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SuperResolution() = default ;
      SuperResolution& operator=(const SuperResolution &) = default ;
      SuperResolution& operator=(SuperResolution &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->algoType_ == nullptr
        && this->strength_ == nullptr && this->targetResolution_ == nullptr; };
      // algoType Field Functions 
      bool hasAlgoType() const { return this->algoType_ != nullptr;};
      void deleteAlgoType() { this->algoType_ = nullptr;};
      inline string getAlgoType() const { DARABONBA_PTR_GET_DEFAULT(algoType_, "") };
      inline SuperResolution& setAlgoType(string algoType) { DARABONBA_PTR_SET_VALUE(algoType_, algoType) };


      // strength Field Functions 
      bool hasStrength() const { return this->strength_ != nullptr;};
      void deleteStrength() { this->strength_ = nullptr;};
      inline string getStrength() const { DARABONBA_PTR_GET_DEFAULT(strength_, "") };
      inline SuperResolution& setStrength(string strength) { DARABONBA_PTR_SET_VALUE(strength_, strength) };


      // targetResolution Field Functions 
      bool hasTargetResolution() const { return this->targetResolution_ != nullptr;};
      void deleteTargetResolution() { this->targetResolution_ = nullptr;};
      inline int32_t getTargetResolution() const { DARABONBA_PTR_GET_DEFAULT(targetResolution_, 0) };
      inline SuperResolution& setTargetResolution(int32_t targetResolution) { DARABONBA_PTR_SET_VALUE(targetResolution_, targetResolution) };


    protected:
      // The super-resolution algorithm. A value of standard indicates the standard algorithm, and pro indicates the professional enhancement algorithm. Default value: pro.
      shared_ptr<string> algoType_ {};
      // The enhancement strength. This parameter is optional only when AlgoType is set to pro. Valid values: low, mid, and high. Default value: mid. Omit this parameter when standard is used.
      shared_ptr<string> strength_ {};
      // The number of pixels for the short side of the final video. This parameter is required. Valid values: 720, 1080, 1440, 2160, and 4320. For example, pass 2160 for a 16:9 4K video.
      // 
      // This parameter is required.
      shared_ptr<int32_t> targetResolution_ {};
    };

    class JobParams : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const JobParams& obj) { 
        DARABONBA_PTR_TO_JSON(EnableAudio, enableAudio_);
        DARABONBA_PTR_TO_JSON(PromptExtend, promptExtend_);
        DARABONBA_PTR_TO_JSON(Seed, seed_);
        DARABONBA_PTR_TO_JSON(Watermark, watermark_);
      };
      friend void from_json(const Darabonba::Json& j, JobParams& obj) { 
        DARABONBA_PTR_FROM_JSON(EnableAudio, enableAudio_);
        DARABONBA_PTR_FROM_JSON(PromptExtend, promptExtend_);
        DARABONBA_PTR_FROM_JSON(Seed, seed_);
        DARABONBA_PTR_FROM_JSON(Watermark, watermark_);
      };
      JobParams() = default ;
      JobParams(const JobParams &) = default ;
      JobParams(JobParams &&) = default ;
      JobParams(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~JobParams() = default ;
      JobParams& operator=(const JobParams &) = default ;
      JobParams& operator=(JobParams &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->enableAudio_ == nullptr
        && this->promptExtend_ == nullptr && this->seed_ == nullptr && this->watermark_ == nullptr; };
      // enableAudio Field Functions 
      bool hasEnableAudio() const { return this->enableAudio_ != nullptr;};
      void deleteEnableAudio() { this->enableAudio_ = nullptr;};
      inline bool getEnableAudio() const { DARABONBA_PTR_GET_DEFAULT(enableAudio_, false) };
      inline JobParams& setEnableAudio(bool enableAudio) { DARABONBA_PTR_SET_VALUE(enableAudio_, enableAudio) };


      // promptExtend Field Functions 
      bool hasPromptExtend() const { return this->promptExtend_ != nullptr;};
      void deletePromptExtend() { this->promptExtend_ = nullptr;};
      inline bool getPromptExtend() const { DARABONBA_PTR_GET_DEFAULT(promptExtend_, false) };
      inline JobParams& setPromptExtend(bool promptExtend) { DARABONBA_PTR_SET_VALUE(promptExtend_, promptExtend) };


      // seed Field Functions 
      bool hasSeed() const { return this->seed_ != nullptr;};
      void deleteSeed() { this->seed_ = nullptr;};
      inline int64_t getSeed() const { DARABONBA_PTR_GET_DEFAULT(seed_, 0L) };
      inline JobParams& setSeed(int64_t seed) { DARABONBA_PTR_SET_VALUE(seed_, seed) };


      // watermark Field Functions 
      bool hasWatermark() const { return this->watermark_ != nullptr;};
      void deleteWatermark() { this->watermark_ = nullptr;};
      inline bool getWatermark() const { DARABONBA_PTR_GET_DEFAULT(watermark_, false) };
      inline JobParams& setWatermark(bool watermark) { DARABONBA_PTR_SET_VALUE(watermark_, watermark) };


    protected:
      // Specifies whether to generate audio.
      shared_ptr<bool> enableAudio_ {};
      // Specifies whether to automatically expand the prompt. This parameter applies only to the Wan 3.0 series and is enabled by default.
      shared_ptr<bool> promptExtend_ {};
      // The random seed. This parameter applies only to the Wan 3.0 series.
      shared_ptr<int64_t> seed_ {};
      // Specifies whether to add the watermark of the generation model. This setting does not change the watermark rules of the platform.
      shared_ptr<bool> watermark_ {};
    };

    class InputAssets : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const InputAssets& obj) { 
        DARABONBA_PTR_TO_JSON(Index, index_);
        DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
        DARABONBA_PTR_TO_JSON(Slot, slot_);
        DARABONBA_PTR_TO_JSON(UploadRecordId, uploadRecordId_);
      };
      friend void from_json(const Darabonba::Json& j, InputAssets& obj) { 
        DARABONBA_PTR_FROM_JSON(Index, index_);
        DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
        DARABONBA_PTR_FROM_JSON(Slot, slot_);
        DARABONBA_PTR_FROM_JSON(UploadRecordId, uploadRecordId_);
      };
      InputAssets() = default ;
      InputAssets(const InputAssets &) = default ;
      InputAssets(InputAssets &&) = default ;
      InputAssets(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~InputAssets() = default ;
      InputAssets& operator=(const InputAssets &) = default ;
      InputAssets& operator=(InputAssets &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->index_ == nullptr
        && this->mediaId_ == nullptr && this->slot_ == nullptr && this->uploadRecordId_ == nullptr; };
      // index Field Functions 
      bool hasIndex() const { return this->index_ != nullptr;};
      void deleteIndex() { this->index_ = nullptr;};
      inline int32_t getIndex() const { DARABONBA_PTR_GET_DEFAULT(index_, 0) };
      inline InputAssets& setIndex(int32_t index) { DARABONBA_PTR_SET_VALUE(index_, index) };


      // mediaId Field Functions 
      bool hasMediaId() const { return this->mediaId_ != nullptr;};
      void deleteMediaId() { this->mediaId_ = nullptr;};
      inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
      inline InputAssets& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


      // slot Field Functions 
      bool hasSlot() const { return this->slot_ != nullptr;};
      void deleteSlot() { this->slot_ = nullptr;};
      inline string getSlot() const { DARABONBA_PTR_GET_DEFAULT(slot_, "") };
      inline InputAssets& setSlot(string slot) { DARABONBA_PTR_SET_VALUE(slot_, slot) };


      // uploadRecordId Field Functions 
      bool hasUploadRecordId() const { return this->uploadRecordId_ != nullptr;};
      void deleteUploadRecordId() { this->uploadRecordId_ = nullptr;};
      inline string getUploadRecordId() const { DARABONBA_PTR_GET_DEFAULT(uploadRecordId_, "") };
      inline InputAssets& setUploadRecordId(string uploadRecordId) { DARABONBA_PTR_SET_VALUE(uploadRecordId_, uploadRecordId) };


    protected:
      // The serial number of the material, which must be a non-negative integer. Serial numbers under the same Slot cannot be duplicated.
      // 
      // This parameter is required.
      shared_ptr<int32_t> index_ {};
      // The ID of the registered and accessible material. Pass the media asset ID. Do not use a URL instead.
      // 
      // This parameter is required.
      shared_ptr<string> mediaId_ {};
      // The purpose of the material. Use first_frame and last_frame for the first and last frames, respectively. Use reference_image, reference_video, and reference_audio for reference images, videos, and audio, respectively.
      // 
      // This parameter is required.
      shared_ptr<string> slot_ {};
      // The upload record ID. If specified, it must correspond to the MediaId of this item.
      shared_ptr<string> uploadRecordId_ {};
    };

    virtual bool empty() const override { return this->aspectRatio_ == nullptr
        && this->clientToken_ == nullptr && this->duration_ == nullptr && this->inputAssets_ == nullptr && this->jobParams_ == nullptr && this->jobType_ == nullptr
        && this->model_ == nullptr && this->prompt_ == nullptr && this->resolution_ == nullptr && this->superResolution_ == nullptr; };
    // aspectRatio Field Functions 
    bool hasAspectRatio() const { return this->aspectRatio_ != nullptr;};
    void deleteAspectRatio() { this->aspectRatio_ = nullptr;};
    inline string getAspectRatio() const { DARABONBA_PTR_GET_DEFAULT(aspectRatio_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobRequest& setAspectRatio(string aspectRatio) { DARABONBA_PTR_SET_VALUE(aspectRatio_, aspectRatio) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // duration Field Functions 
    bool hasDuration() const { return this->duration_ != nullptr;};
    void deleteDuration() { this->duration_ = nullptr;};
    inline int32_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0) };
    inline SubmitAiGenerationWithSuperResolutionJobRequest& setDuration(int32_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


    // inputAssets Field Functions 
    bool hasInputAssets() const { return this->inputAssets_ != nullptr;};
    void deleteInputAssets() { this->inputAssets_ = nullptr;};
    inline const vector<SubmitAiGenerationWithSuperResolutionJobRequest::InputAssets> & getInputAssets() const { DARABONBA_PTR_GET_CONST(inputAssets_, vector<SubmitAiGenerationWithSuperResolutionJobRequest::InputAssets>) };
    inline vector<SubmitAiGenerationWithSuperResolutionJobRequest::InputAssets> getInputAssets() { DARABONBA_PTR_GET(inputAssets_, vector<SubmitAiGenerationWithSuperResolutionJobRequest::InputAssets>) };
    inline SubmitAiGenerationWithSuperResolutionJobRequest& setInputAssets(const vector<SubmitAiGenerationWithSuperResolutionJobRequest::InputAssets> & inputAssets) { DARABONBA_PTR_SET_VALUE(inputAssets_, inputAssets) };
    inline SubmitAiGenerationWithSuperResolutionJobRequest& setInputAssets(vector<SubmitAiGenerationWithSuperResolutionJobRequest::InputAssets> && inputAssets) { DARABONBA_PTR_SET_RVALUE(inputAssets_, inputAssets) };


    // jobParams Field Functions 
    bool hasJobParams() const { return this->jobParams_ != nullptr;};
    void deleteJobParams() { this->jobParams_ = nullptr;};
    inline const SubmitAiGenerationWithSuperResolutionJobRequest::JobParams & getJobParams() const { DARABONBA_PTR_GET_CONST(jobParams_, SubmitAiGenerationWithSuperResolutionJobRequest::JobParams) };
    inline SubmitAiGenerationWithSuperResolutionJobRequest::JobParams getJobParams() { DARABONBA_PTR_GET(jobParams_, SubmitAiGenerationWithSuperResolutionJobRequest::JobParams) };
    inline SubmitAiGenerationWithSuperResolutionJobRequest& setJobParams(const SubmitAiGenerationWithSuperResolutionJobRequest::JobParams & jobParams) { DARABONBA_PTR_SET_VALUE(jobParams_, jobParams) };
    inline SubmitAiGenerationWithSuperResolutionJobRequest& setJobParams(SubmitAiGenerationWithSuperResolutionJobRequest::JobParams && jobParams) { DARABONBA_PTR_SET_RVALUE(jobParams_, jobParams) };


    // jobType Field Functions 
    bool hasJobType() const { return this->jobType_ != nullptr;};
    void deleteJobType() { this->jobType_ = nullptr;};
    inline string getJobType() const { DARABONBA_PTR_GET_DEFAULT(jobType_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobRequest& setJobType(string jobType) { DARABONBA_PTR_SET_VALUE(jobType_, jobType) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobRequest& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // prompt Field Functions 
    bool hasPrompt() const { return this->prompt_ != nullptr;};
    void deletePrompt() { this->prompt_ = nullptr;};
    inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobRequest& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


    // resolution Field Functions 
    bool hasResolution() const { return this->resolution_ != nullptr;};
    void deleteResolution() { this->resolution_ = nullptr;};
    inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
    inline SubmitAiGenerationWithSuperResolutionJobRequest& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


    // superResolution Field Functions 
    bool hasSuperResolution() const { return this->superResolution_ != nullptr;};
    void deleteSuperResolution() { this->superResolution_ = nullptr;};
    inline const SubmitAiGenerationWithSuperResolutionJobRequest::SuperResolution & getSuperResolution() const { DARABONBA_PTR_GET_CONST(superResolution_, SubmitAiGenerationWithSuperResolutionJobRequest::SuperResolution) };
    inline SubmitAiGenerationWithSuperResolutionJobRequest::SuperResolution getSuperResolution() { DARABONBA_PTR_GET(superResolution_, SubmitAiGenerationWithSuperResolutionJobRequest::SuperResolution) };
    inline SubmitAiGenerationWithSuperResolutionJobRequest& setSuperResolution(const SubmitAiGenerationWithSuperResolutionJobRequest::SuperResolution & superResolution) { DARABONBA_PTR_SET_VALUE(superResolution_, superResolution) };
    inline SubmitAiGenerationWithSuperResolutionJobRequest& setSuperResolution(SubmitAiGenerationWithSuperResolutionJobRequest::SuperResolution && superResolution) { DARABONBA_PTR_SET_RVALUE(superResolution_, superResolution) };


  protected:
    // The aspect ratio of the original video. A value of adaptive indicates an adaptive aspect ratio. If omitted, the default value of the selected model is used.
    shared_ptr<string> aspectRatio_ {};
    // The idempotency token. It can contain up to 128 characters and cannot contain control characters. Reuse the original value when retrying. Even if other parameters change, the same token still returns the job ID of the first submission. Use a new value when creating a new job.
    shared_ptr<string> clientToken_ {};
    // The duration of the original video, in seconds. The HappyWan series supports 2 to 45 seconds, and the Wan 3.0 series supports 2 to 30 seconds. The specific value range and default value depend on the selected model and generation method.
    shared_ptr<int32_t> duration_ {};
    // The list of input materials. Do not pass this parameter for text_to_video. Pass one first-frame image for image_to_video. Pass one first-frame image and one last-frame image for first_last_frame. Pass 1 to 20 reference materials in total for reference_to_video. The maximum number of each type depends on the model.
    shared_ptr<vector<SubmitAiGenerationWithSuperResolutionJobRequest::InputAssets>> inputAssets_ {};
    // The generation parameters for the original video. The HappyWan series supports EnableAudio and Watermark. The Wan 3.0 series also supports Seed and PromptExtend.
    shared_ptr<SubmitAiGenerationWithSuperResolutionJobRequest::JobParams> jobParams_ {};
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
    shared_ptr<SubmitAiGenerationWithSuperResolutionJobRequest::SuperResolution> superResolution_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
