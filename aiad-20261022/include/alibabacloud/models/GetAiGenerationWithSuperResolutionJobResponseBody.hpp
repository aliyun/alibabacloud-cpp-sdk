// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAIGENERATIONWITHSUPERRESOLUTIONJOBRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAIGENERATIONWITHSUPERRESOLUTIONJOBRESPONSEBODY_HPP_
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
  class GetAiGenerationWithSuperResolutionJobResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAiGenerationWithSuperResolutionJobResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Job, job_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetAiGenerationWithSuperResolutionJobResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Job, job_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetAiGenerationWithSuperResolutionJobResponseBody() = default ;
    GetAiGenerationWithSuperResolutionJobResponseBody(const GetAiGenerationWithSuperResolutionJobResponseBody &) = default ;
    GetAiGenerationWithSuperResolutionJobResponseBody(GetAiGenerationWithSuperResolutionJobResponseBody &&) = default ;
    GetAiGenerationWithSuperResolutionJobResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAiGenerationWithSuperResolutionJobResponseBody() = default ;
    GetAiGenerationWithSuperResolutionJobResponseBody& operator=(const GetAiGenerationWithSuperResolutionJobResponseBody &) = default ;
    GetAiGenerationWithSuperResolutionJobResponseBody& operator=(GetAiGenerationWithSuperResolutionJobResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Job : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Job& obj) { 
        DARABONBA_PTR_TO_JSON(AspectRatio, aspectRatio_);
        DARABONBA_PTR_TO_JSON(Duration, duration_);
        DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_TO_JSON(GmtCreateTime, gmtCreateTime_);
        DARABONBA_PTR_TO_JSON(InputAssets, inputAssets_);
        DARABONBA_PTR_TO_JSON(JobId, jobId_);
        DARABONBA_PTR_TO_JSON(JobParams, jobParams_);
        DARABONBA_PTR_TO_JSON(JobType, jobType_);
        DARABONBA_PTR_TO_JSON(Model, model_);
        DARABONBA_PTR_TO_JSON(Outputs, outputs_);
        DARABONBA_PTR_TO_JSON(Prompt, prompt_);
        DARABONBA_PTR_TO_JSON(Resolution, resolution_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(SuperResolution, superResolution_);
      };
      friend void from_json(const Darabonba::Json& j, Job& obj) { 
        DARABONBA_PTR_FROM_JSON(AspectRatio, aspectRatio_);
        DARABONBA_PTR_FROM_JSON(Duration, duration_);
        DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_FROM_JSON(GmtCreateTime, gmtCreateTime_);
        DARABONBA_PTR_FROM_JSON(InputAssets, inputAssets_);
        DARABONBA_PTR_FROM_JSON(JobId, jobId_);
        DARABONBA_PTR_FROM_JSON(JobParams, jobParams_);
        DARABONBA_PTR_FROM_JSON(JobType, jobType_);
        DARABONBA_PTR_FROM_JSON(Model, model_);
        DARABONBA_PTR_FROM_JSON(Outputs, outputs_);
        DARABONBA_PTR_FROM_JSON(Prompt, prompt_);
        DARABONBA_PTR_FROM_JSON(Resolution, resolution_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(SuperResolution, superResolution_);
      };
      Job() = default ;
      Job(const Job &) = default ;
      Job(Job &&) = default ;
      Job(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Job() = default ;
      Job& operator=(const Job &) = default ;
      Job& operator=(Job &&) = default ;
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
        // The effective super-resolution algorithm.
        // 
        // This parameter is required.
        shared_ptr<string> algoType_ {};
        // The enhancement strength. This parameter has a value only when the pro algorithm is used.
        shared_ptr<string> strength_ {};
        // The target number of pixels for the short side of the final video.
        // 
        // This parameter is required.
        shared_ptr<int32_t> targetResolution_ {};
      };

      class Outputs : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Outputs& obj) { 
          DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
          DARABONBA_PTR_TO_JSON(MediaUrl, mediaUrl_);
        };
        friend void from_json(const Darabonba::Json& j, Outputs& obj) { 
          DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
          DARABONBA_PTR_FROM_JSON(MediaUrl, mediaUrl_);
        };
        Outputs() = default ;
        Outputs(const Outputs &) = default ;
        Outputs(Outputs &&) = default ;
        Outputs(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Outputs() = default ;
        Outputs& operator=(const Outputs &) = default ;
        Outputs& operator=(Outputs &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->mediaId_ == nullptr
        && this->mediaUrl_ == nullptr; };
        // mediaId Field Functions 
        bool hasMediaId() const { return this->mediaId_ != nullptr;};
        void deleteMediaId() { this->mediaId_ = nullptr;};
        inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
        inline Outputs& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


        // mediaUrl Field Functions 
        bool hasMediaUrl() const { return this->mediaUrl_ != nullptr;};
        void deleteMediaUrl() { this->mediaUrl_ = nullptr;};
        inline string getMediaUrl() const { DARABONBA_PTR_GET_DEFAULT(mediaUrl_, "") };
        inline Outputs& setMediaUrl(string mediaUrl) { DARABONBA_PTR_SET_VALUE(mediaUrl_, mediaUrl) };


      protected:
        // The media asset ID of the super-resolution video.
        // 
        // This parameter is required.
        shared_ptr<string> mediaId_ {};
        // The temporary playback or download URL of the final video. This field can be null if the URL is temporarily unavailable.
        shared_ptr<string> mediaUrl_ {};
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
        // Specifies whether to automatically expand the prompt. This parameter applies only to the Wan 3.0 series.
        shared_ptr<bool> promptExtend_ {};
        // The random seed. This parameter applies only to the Wan 3.0 series.
        shared_ptr<int64_t> seed_ {};
        // Specifies whether to enable the model watermark when generating the original video.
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
        // The index of the asset. Indexes are unique within the same purpose.
        // 
        // This parameter is required.
        shared_ptr<int32_t> index_ {};
        // The ID of the asset used to generate the original video.
        // 
        // This parameter is required.
        shared_ptr<string> mediaId_ {};
        // The purpose of the asset in the video generation process.
        // 
        // This parameter is required.
        shared_ptr<string> slot_ {};
        // The ID of the upload record provided when the task is submitted.
        shared_ptr<string> uploadRecordId_ {};
      };

      virtual bool empty() const override { return this->aspectRatio_ == nullptr
        && this->duration_ == nullptr && this->errorMessage_ == nullptr && this->gmtCreateTime_ == nullptr && this->inputAssets_ == nullptr && this->jobId_ == nullptr
        && this->jobParams_ == nullptr && this->jobType_ == nullptr && this->model_ == nullptr && this->outputs_ == nullptr && this->prompt_ == nullptr
        && this->resolution_ == nullptr && this->status_ == nullptr && this->superResolution_ == nullptr; };
      // aspectRatio Field Functions 
      bool hasAspectRatio() const { return this->aspectRatio_ != nullptr;};
      void deleteAspectRatio() { this->aspectRatio_ = nullptr;};
      inline string getAspectRatio() const { DARABONBA_PTR_GET_DEFAULT(aspectRatio_, "") };
      inline Job& setAspectRatio(string aspectRatio) { DARABONBA_PTR_SET_VALUE(aspectRatio_, aspectRatio) };


      // duration Field Functions 
      bool hasDuration() const { return this->duration_ != nullptr;};
      void deleteDuration() { this->duration_ = nullptr;};
      inline int32_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0) };
      inline Job& setDuration(int32_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


      // errorMessage Field Functions 
      bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
      void deleteErrorMessage() { this->errorMessage_ = nullptr;};
      inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
      inline Job& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


      // gmtCreateTime Field Functions 
      bool hasGmtCreateTime() const { return this->gmtCreateTime_ != nullptr;};
      void deleteGmtCreateTime() { this->gmtCreateTime_ = nullptr;};
      inline string getGmtCreateTime() const { DARABONBA_PTR_GET_DEFAULT(gmtCreateTime_, "") };
      inline Job& setGmtCreateTime(string gmtCreateTime) { DARABONBA_PTR_SET_VALUE(gmtCreateTime_, gmtCreateTime) };


      // inputAssets Field Functions 
      bool hasInputAssets() const { return this->inputAssets_ != nullptr;};
      void deleteInputAssets() { this->inputAssets_ = nullptr;};
      inline const vector<Job::InputAssets> & getInputAssets() const { DARABONBA_PTR_GET_CONST(inputAssets_, vector<Job::InputAssets>) };
      inline vector<Job::InputAssets> getInputAssets() { DARABONBA_PTR_GET(inputAssets_, vector<Job::InputAssets>) };
      inline Job& setInputAssets(const vector<Job::InputAssets> & inputAssets) { DARABONBA_PTR_SET_VALUE(inputAssets_, inputAssets) };
      inline Job& setInputAssets(vector<Job::InputAssets> && inputAssets) { DARABONBA_PTR_SET_RVALUE(inputAssets_, inputAssets) };


      // jobId Field Functions 
      bool hasJobId() const { return this->jobId_ != nullptr;};
      void deleteJobId() { this->jobId_ = nullptr;};
      inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
      inline Job& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


      // jobParams Field Functions 
      bool hasJobParams() const { return this->jobParams_ != nullptr;};
      void deleteJobParams() { this->jobParams_ = nullptr;};
      inline const Job::JobParams & getJobParams() const { DARABONBA_PTR_GET_CONST(jobParams_, Job::JobParams) };
      inline Job::JobParams getJobParams() { DARABONBA_PTR_GET(jobParams_, Job::JobParams) };
      inline Job& setJobParams(const Job::JobParams & jobParams) { DARABONBA_PTR_SET_VALUE(jobParams_, jobParams) };
      inline Job& setJobParams(Job::JobParams && jobParams) { DARABONBA_PTR_SET_RVALUE(jobParams_, jobParams) };


      // jobType Field Functions 
      bool hasJobType() const { return this->jobType_ != nullptr;};
      void deleteJobType() { this->jobType_ = nullptr;};
      inline string getJobType() const { DARABONBA_PTR_GET_DEFAULT(jobType_, "") };
      inline Job& setJobType(string jobType) { DARABONBA_PTR_SET_VALUE(jobType_, jobType) };


      // model Field Functions 
      bool hasModel() const { return this->model_ != nullptr;};
      void deleteModel() { this->model_ = nullptr;};
      inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
      inline Job& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


      // outputs Field Functions 
      bool hasOutputs() const { return this->outputs_ != nullptr;};
      void deleteOutputs() { this->outputs_ = nullptr;};
      inline const vector<Job::Outputs> & getOutputs() const { DARABONBA_PTR_GET_CONST(outputs_, vector<Job::Outputs>) };
      inline vector<Job::Outputs> getOutputs() { DARABONBA_PTR_GET(outputs_, vector<Job::Outputs>) };
      inline Job& setOutputs(const vector<Job::Outputs> & outputs) { DARABONBA_PTR_SET_VALUE(outputs_, outputs) };
      inline Job& setOutputs(vector<Job::Outputs> && outputs) { DARABONBA_PTR_SET_RVALUE(outputs_, outputs) };


      // prompt Field Functions 
      bool hasPrompt() const { return this->prompt_ != nullptr;};
      void deletePrompt() { this->prompt_ = nullptr;};
      inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
      inline Job& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


      // resolution Field Functions 
      bool hasResolution() const { return this->resolution_ != nullptr;};
      void deleteResolution() { this->resolution_ = nullptr;};
      inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
      inline Job& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Job& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // superResolution Field Functions 
      bool hasSuperResolution() const { return this->superResolution_ != nullptr;};
      void deleteSuperResolution() { this->superResolution_ = nullptr;};
      inline const Job::SuperResolution & getSuperResolution() const { DARABONBA_PTR_GET_CONST(superResolution_, Job::SuperResolution) };
      inline Job::SuperResolution getSuperResolution() { DARABONBA_PTR_GET(superResolution_, Job::SuperResolution) };
      inline Job& setSuperResolution(const Job::SuperResolution & superResolution) { DARABONBA_PTR_SET_VALUE(superResolution_, superResolution) };
      inline Job& setSuperResolution(Job::SuperResolution && superResolution) { DARABONBA_PTR_SET_RVALUE(superResolution_, superResolution) };


    protected:
      // The aspect ratio setting of the original video.
      // 
      // This parameter is required.
      shared_ptr<string> aspectRatio_ {};
      // The duration of the original video, in seconds.
      // 
      // This parameter is required.
      shared_ptr<int32_t> duration_ {};
      // The English error message returned when the task fails.
      shared_ptr<string> errorMessage_ {};
      // The time when the task was created, in ISO 8601 format with time zone.
      // 
      // This parameter is required.
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mmZ
      shared_ptr<string> gmtCreateTime_ {};
      // The assets used for this generation. This is an empty array for text-to-video tasks.
      // 
      // This parameter is required.
      shared_ptr<vector<Job::InputAssets>> inputAssets_ {};
      // The ID of the task returned when the task is submitted.
      // 
      // This parameter is required.
      shared_ptr<string> jobId_ {};
      // The model parameters used for this generation.
      // 
      // This parameter is required.
      shared_ptr<Job::JobParams> jobParams_ {};
      // The actual generation method.
      // 
      // This parameter is required.
      shared_ptr<string> jobType_ {};
      // The model used to generate the original video.
      // 
      // This parameter is required.
      shared_ptr<string> model_ {};
      // The list of final videos. This list contains one video when the task status is Finished, and is an empty array in other states.
      // 
      // This parameter is required.
      shared_ptr<vector<Job::Outputs>> outputs_ {};
      // The prompt for the task.
      // 
      // This parameter is required.
      shared_ptr<string> prompt_ {};
      // The resolution of the original video.
      // 
      // This parameter is required.
      shared_ptr<string> resolution_ {};
      // The status of the task. Created indicates that the task is created, Executing indicates that the task is being processed, Finished indicates that the task is completed, and Failed indicates that the task failed.
      // 
      // This parameter is required.
      shared_ptr<string> status_ {};
      // The actual configurations used for super-resolution.
      // 
      // This parameter is required.
      shared_ptr<Job::SuperResolution> superResolution_ {};
    };

    virtual bool empty() const override { return this->job_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // job Field Functions 
    bool hasJob() const { return this->job_ != nullptr;};
    void deleteJob() { this->job_ = nullptr;};
    inline const GetAiGenerationWithSuperResolutionJobResponseBody::Job & getJob() const { DARABONBA_PTR_GET_CONST(job_, GetAiGenerationWithSuperResolutionJobResponseBody::Job) };
    inline GetAiGenerationWithSuperResolutionJobResponseBody::Job getJob() { DARABONBA_PTR_GET(job_, GetAiGenerationWithSuperResolutionJobResponseBody::Job) };
    inline GetAiGenerationWithSuperResolutionJobResponseBody& setJob(const GetAiGenerationWithSuperResolutionJobResponseBody::Job & job) { DARABONBA_PTR_SET_VALUE(job_, job) };
    inline GetAiGenerationWithSuperResolutionJobResponseBody& setJob(GetAiGenerationWithSuperResolutionJobResponseBody::Job && job) { DARABONBA_PTR_SET_RVALUE(job_, job) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAiGenerationWithSuperResolutionJobResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetAiGenerationWithSuperResolutionJobResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The details of the video generation and automatic super-resolution task.
    // 
    // This parameter is required.
    shared_ptr<GetAiGenerationWithSuperResolutionJobResponseBody::Job> job_ {};
    // The unique identifier of the request.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Check the task status for the execution result of the task.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
