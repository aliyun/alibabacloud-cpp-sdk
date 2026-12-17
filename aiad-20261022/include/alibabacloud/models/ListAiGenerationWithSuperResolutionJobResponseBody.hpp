// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAIGENERATIONWITHSUPERRESOLUTIONJOBRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAIGENERATIONWITHSUPERRESOLUTIONJOBRESPONSEBODY_HPP_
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
  class ListAiGenerationWithSuperResolutionJobResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAiGenerationWithSuperResolutionJobResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Jobs, jobs_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(Total, total_);
    };
    friend void from_json(const Darabonba::Json& j, ListAiGenerationWithSuperResolutionJobResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Jobs, jobs_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(Total, total_);
    };
    ListAiGenerationWithSuperResolutionJobResponseBody() = default ;
    ListAiGenerationWithSuperResolutionJobResponseBody(const ListAiGenerationWithSuperResolutionJobResponseBody &) = default ;
    ListAiGenerationWithSuperResolutionJobResponseBody(ListAiGenerationWithSuperResolutionJobResponseBody &&) = default ;
    ListAiGenerationWithSuperResolutionJobResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAiGenerationWithSuperResolutionJobResponseBody() = default ;
    ListAiGenerationWithSuperResolutionJobResponseBody& operator=(const ListAiGenerationWithSuperResolutionJobResponseBody &) = default ;
    ListAiGenerationWithSuperResolutionJobResponseBody& operator=(ListAiGenerationWithSuperResolutionJobResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Jobs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Jobs& obj) { 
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
      friend void from_json(const Darabonba::Json& j, Jobs& obj) { 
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
      Jobs() = default ;
      Jobs(const Jobs &) = default ;
      Jobs(Jobs &&) = default ;
      Jobs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Jobs() = default ;
      Jobs& operator=(const Jobs &) = default ;
      Jobs& operator=(Jobs &&) = default ;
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
        // The enhancement strength. This parameter has a value only for the pro algorithm.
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
        // The media asset ID of the video after super-resolution.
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
        // The asset index. Indexes under the same purpose are unique.
        // 
        // This parameter is required.
        shared_ptr<int32_t> index_ {};
        // The ID of the asset used to generate the original video.
        // 
        // This parameter is required.
        shared_ptr<string> mediaId_ {};
        // The purpose of this asset in the video generation process.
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
      inline Jobs& setAspectRatio(string aspectRatio) { DARABONBA_PTR_SET_VALUE(aspectRatio_, aspectRatio) };


      // duration Field Functions 
      bool hasDuration() const { return this->duration_ != nullptr;};
      void deleteDuration() { this->duration_ = nullptr;};
      inline int32_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0) };
      inline Jobs& setDuration(int32_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


      // errorMessage Field Functions 
      bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
      void deleteErrorMessage() { this->errorMessage_ = nullptr;};
      inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
      inline Jobs& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


      // gmtCreateTime Field Functions 
      bool hasGmtCreateTime() const { return this->gmtCreateTime_ != nullptr;};
      void deleteGmtCreateTime() { this->gmtCreateTime_ = nullptr;};
      inline string getGmtCreateTime() const { DARABONBA_PTR_GET_DEFAULT(gmtCreateTime_, "") };
      inline Jobs& setGmtCreateTime(string gmtCreateTime) { DARABONBA_PTR_SET_VALUE(gmtCreateTime_, gmtCreateTime) };


      // inputAssets Field Functions 
      bool hasInputAssets() const { return this->inputAssets_ != nullptr;};
      void deleteInputAssets() { this->inputAssets_ = nullptr;};
      inline const vector<Jobs::InputAssets> & getInputAssets() const { DARABONBA_PTR_GET_CONST(inputAssets_, vector<Jobs::InputAssets>) };
      inline vector<Jobs::InputAssets> getInputAssets() { DARABONBA_PTR_GET(inputAssets_, vector<Jobs::InputAssets>) };
      inline Jobs& setInputAssets(const vector<Jobs::InputAssets> & inputAssets) { DARABONBA_PTR_SET_VALUE(inputAssets_, inputAssets) };
      inline Jobs& setInputAssets(vector<Jobs::InputAssets> && inputAssets) { DARABONBA_PTR_SET_RVALUE(inputAssets_, inputAssets) };


      // jobId Field Functions 
      bool hasJobId() const { return this->jobId_ != nullptr;};
      void deleteJobId() { this->jobId_ = nullptr;};
      inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
      inline Jobs& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


      // jobParams Field Functions 
      bool hasJobParams() const { return this->jobParams_ != nullptr;};
      void deleteJobParams() { this->jobParams_ = nullptr;};
      inline const Jobs::JobParams & getJobParams() const { DARABONBA_PTR_GET_CONST(jobParams_, Jobs::JobParams) };
      inline Jobs::JobParams getJobParams() { DARABONBA_PTR_GET(jobParams_, Jobs::JobParams) };
      inline Jobs& setJobParams(const Jobs::JobParams & jobParams) { DARABONBA_PTR_SET_VALUE(jobParams_, jobParams) };
      inline Jobs& setJobParams(Jobs::JobParams && jobParams) { DARABONBA_PTR_SET_RVALUE(jobParams_, jobParams) };


      // jobType Field Functions 
      bool hasJobType() const { return this->jobType_ != nullptr;};
      void deleteJobType() { this->jobType_ = nullptr;};
      inline string getJobType() const { DARABONBA_PTR_GET_DEFAULT(jobType_, "") };
      inline Jobs& setJobType(string jobType) { DARABONBA_PTR_SET_VALUE(jobType_, jobType) };


      // model Field Functions 
      bool hasModel() const { return this->model_ != nullptr;};
      void deleteModel() { this->model_ = nullptr;};
      inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
      inline Jobs& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


      // outputs Field Functions 
      bool hasOutputs() const { return this->outputs_ != nullptr;};
      void deleteOutputs() { this->outputs_ = nullptr;};
      inline const vector<Jobs::Outputs> & getOutputs() const { DARABONBA_PTR_GET_CONST(outputs_, vector<Jobs::Outputs>) };
      inline vector<Jobs::Outputs> getOutputs() { DARABONBA_PTR_GET(outputs_, vector<Jobs::Outputs>) };
      inline Jobs& setOutputs(const vector<Jobs::Outputs> & outputs) { DARABONBA_PTR_SET_VALUE(outputs_, outputs) };
      inline Jobs& setOutputs(vector<Jobs::Outputs> && outputs) { DARABONBA_PTR_SET_RVALUE(outputs_, outputs) };


      // prompt Field Functions 
      bool hasPrompt() const { return this->prompt_ != nullptr;};
      void deletePrompt() { this->prompt_ = nullptr;};
      inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
      inline Jobs& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


      // resolution Field Functions 
      bool hasResolution() const { return this->resolution_ != nullptr;};
      void deleteResolution() { this->resolution_ = nullptr;};
      inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
      inline Jobs& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Jobs& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // superResolution Field Functions 
      bool hasSuperResolution() const { return this->superResolution_ != nullptr;};
      void deleteSuperResolution() { this->superResolution_ = nullptr;};
      inline const Jobs::SuperResolution & getSuperResolution() const { DARABONBA_PTR_GET_CONST(superResolution_, Jobs::SuperResolution) };
      inline Jobs::SuperResolution getSuperResolution() { DARABONBA_PTR_GET(superResolution_, Jobs::SuperResolution) };
      inline Jobs& setSuperResolution(const Jobs::SuperResolution & superResolution) { DARABONBA_PTR_SET_VALUE(superResolution_, superResolution) };
      inline Jobs& setSuperResolution(Jobs::SuperResolution && superResolution) { DARABONBA_PTR_SET_RVALUE(superResolution_, superResolution) };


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
      // The time when the task was created, in ISO 8601 format with a time zone.
      // 
      // This parameter is required.
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mmZ
      shared_ptr<string> gmtCreateTime_ {};
      // The assets used for this generation. An empty array is returned for text-to-video.
      // 
      // This parameter is required.
      shared_ptr<vector<Jobs::InputAssets>> inputAssets_ {};
      // The ID of the task returned when the task is submitted.
      // 
      // This parameter is required.
      shared_ptr<string> jobId_ {};
      // The model parameters used for this generation.
      // 
      // This parameter is required.
      shared_ptr<Jobs::JobParams> jobParams_ {};
      // The actual generation method.
      // 
      // This parameter is required.
      shared_ptr<string> jobType_ {};
      // The model used to generate the original video.
      // 
      // This parameter is required.
      shared_ptr<string> model_ {};
      // The list of final videos. It contains one video when the task status is Finished and an empty array in other states.
      // 
      // This parameter is required.
      shared_ptr<vector<Jobs::Outputs>> outputs_ {};
      // The task prompt.
      // 
      // This parameter is required.
      shared_ptr<string> prompt_ {};
      // The resolution of the original video.
      // 
      // This parameter is required.
      shared_ptr<string> resolution_ {};
      // The task status. Created indicates that the task is created. Executing indicates that the task is being processed. Finished indicates that the task is completed. Failed indicates that the task has failed.
      // 
      // This parameter is required.
      shared_ptr<string> status_ {};
      // The actual configuration used for this super-resolution.
      // 
      // This parameter is required.
      shared_ptr<Jobs::SuperResolution> superResolution_ {};
    };

    virtual bool empty() const override { return this->jobs_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->total_ == nullptr; };
    // jobs Field Functions 
    bool hasJobs() const { return this->jobs_ != nullptr;};
    void deleteJobs() { this->jobs_ = nullptr;};
    inline const vector<ListAiGenerationWithSuperResolutionJobResponseBody::Jobs> & getJobs() const { DARABONBA_PTR_GET_CONST(jobs_, vector<ListAiGenerationWithSuperResolutionJobResponseBody::Jobs>) };
    inline vector<ListAiGenerationWithSuperResolutionJobResponseBody::Jobs> getJobs() { DARABONBA_PTR_GET(jobs_, vector<ListAiGenerationWithSuperResolutionJobResponseBody::Jobs>) };
    inline ListAiGenerationWithSuperResolutionJobResponseBody& setJobs(const vector<ListAiGenerationWithSuperResolutionJobResponseBody::Jobs> & jobs) { DARABONBA_PTR_SET_VALUE(jobs_, jobs) };
    inline ListAiGenerationWithSuperResolutionJobResponseBody& setJobs(vector<ListAiGenerationWithSuperResolutionJobResponseBody::Jobs> && jobs) { DARABONBA_PTR_SET_RVALUE(jobs_, jobs) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListAiGenerationWithSuperResolutionJobResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListAiGenerationWithSuperResolutionJobResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAiGenerationWithSuperResolutionJobResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListAiGenerationWithSuperResolutionJobResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
    inline ListAiGenerationWithSuperResolutionJobResponseBody& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The tasks on the current page, sorted in descending order by creation time. An empty array is returned if no matching records are found.
    // 
    // This parameter is required.
    shared_ptr<vector<ListAiGenerationWithSuperResolutionJobResponseBody::Jobs>> jobs_ {};
    // The current page number.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageNumber_ {};
    // The maximum number of tasks returned per page.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageSize_ {};
    // The unique identifier of the request.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Check the task status for the execution result of the task.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
    // The total number of tasks that match the filter conditions.
    // 
    // This parameter is required.
    shared_ptr<int64_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
