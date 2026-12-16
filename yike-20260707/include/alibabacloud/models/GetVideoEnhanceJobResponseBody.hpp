// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETVIDEOENHANCEJOBRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETVIDEOENHANCEJOBRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class GetVideoEnhanceJobResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetVideoEnhanceJobResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Artifacts, artifacts_);
      DARABONBA_PTR_TO_JSON(Job, job_);
      DARABONBA_PTR_TO_JSON(Polling, polling_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetVideoEnhanceJobResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Artifacts, artifacts_);
      DARABONBA_PTR_FROM_JSON(Job, job_);
      DARABONBA_PTR_FROM_JSON(Polling, polling_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetVideoEnhanceJobResponseBody() = default ;
    GetVideoEnhanceJobResponseBody(const GetVideoEnhanceJobResponseBody &) = default ;
    GetVideoEnhanceJobResponseBody(GetVideoEnhanceJobResponseBody &&) = default ;
    GetVideoEnhanceJobResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetVideoEnhanceJobResponseBody() = default ;
    GetVideoEnhanceJobResponseBody& operator=(const GetVideoEnhanceJobResponseBody &) = default ;
    GetVideoEnhanceJobResponseBody& operator=(GetVideoEnhanceJobResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Job : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Job& obj) { 
        DARABONBA_PTR_TO_JSON(Codec, codec_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(EnhanceResult, enhanceResult_);
        DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_TO_JSON(FinishTime, finishTime_);
        DARABONBA_PTR_TO_JSON(Input, input_);
        DARABONBA_PTR_TO_JSON(JobId, jobId_);
        DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
        DARABONBA_PTR_TO_JSON(Model, model_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Output, output_);
        DARABONBA_PTR_TO_JSON(Progress, progress_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(SubmitTime, submitTime_);
        DARABONBA_PTR_TO_JSON(TargetShortEdge, targetShortEdge_);
        DARABONBA_PTR_TO_JSON(UserData, userData_);
      };
      friend void from_json(const Darabonba::Json& j, Job& obj) { 
        DARABONBA_PTR_FROM_JSON(Codec, codec_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(EnhanceResult, enhanceResult_);
        DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_FROM_JSON(FinishTime, finishTime_);
        DARABONBA_PTR_FROM_JSON(Input, input_);
        DARABONBA_PTR_FROM_JSON(JobId, jobId_);
        DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
        DARABONBA_PTR_FROM_JSON(Model, model_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Output, output_);
        DARABONBA_PTR_FROM_JSON(Progress, progress_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(SubmitTime, submitTime_);
        DARABONBA_PTR_FROM_JSON(TargetShortEdge, targetShortEdge_);
        DARABONBA_PTR_FROM_JSON(UserData, userData_);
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
      class EnhanceResult : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const EnhanceResult& obj) { 
          DARABONBA_PTR_TO_JSON(FileSize, fileSize_);
          DARABONBA_PTR_TO_JSON(OutputUrl, outputUrl_);
          DARABONBA_PTR_TO_JSON(SignedUrl, signedUrl_);
        };
        friend void from_json(const Darabonba::Json& j, EnhanceResult& obj) { 
          DARABONBA_PTR_FROM_JSON(FileSize, fileSize_);
          DARABONBA_PTR_FROM_JSON(OutputUrl, outputUrl_);
          DARABONBA_PTR_FROM_JSON(SignedUrl, signedUrl_);
        };
        EnhanceResult() = default ;
        EnhanceResult(const EnhanceResult &) = default ;
        EnhanceResult(EnhanceResult &&) = default ;
        EnhanceResult(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~EnhanceResult() = default ;
        EnhanceResult& operator=(const EnhanceResult &) = default ;
        EnhanceResult& operator=(EnhanceResult &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->fileSize_ == nullptr
        && this->outputUrl_ == nullptr && this->signedUrl_ == nullptr; };
        // fileSize Field Functions 
        bool hasFileSize() const { return this->fileSize_ != nullptr;};
        void deleteFileSize() { this->fileSize_ = nullptr;};
        inline int64_t getFileSize() const { DARABONBA_PTR_GET_DEFAULT(fileSize_, 0L) };
        inline EnhanceResult& setFileSize(int64_t fileSize) { DARABONBA_PTR_SET_VALUE(fileSize_, fileSize) };


        // outputUrl Field Functions 
        bool hasOutputUrl() const { return this->outputUrl_ != nullptr;};
        void deleteOutputUrl() { this->outputUrl_ = nullptr;};
        inline string getOutputUrl() const { DARABONBA_PTR_GET_DEFAULT(outputUrl_, "") };
        inline EnhanceResult& setOutputUrl(string outputUrl) { DARABONBA_PTR_SET_VALUE(outputUrl_, outputUrl) };


        // signedUrl Field Functions 
        bool hasSignedUrl() const { return this->signedUrl_ != nullptr;};
        void deleteSignedUrl() { this->signedUrl_ = nullptr;};
        inline string getSignedUrl() const { DARABONBA_PTR_GET_DEFAULT(signedUrl_, "") };
        inline EnhanceResult& setSignedUrl(string signedUrl) { DARABONBA_PTR_SET_VALUE(signedUrl_, signedUrl) };


      protected:
        // The size of the output file, in bytes.
        shared_ptr<int64_t> fileSize_ {};
        // The URL of the output file.
        shared_ptr<string> outputUrl_ {};
        // The signed download URL.
        shared_ptr<string> signedUrl_ {};
      };

      virtual bool empty() const override { return this->codec_ == nullptr
        && this->createTime_ == nullptr && this->enhanceResult_ == nullptr && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->finishTime_ == nullptr
        && this->input_ == nullptr && this->jobId_ == nullptr && this->mediaId_ == nullptr && this->model_ == nullptr && this->name_ == nullptr
        && this->output_ == nullptr && this->progress_ == nullptr && this->status_ == nullptr && this->submitTime_ == nullptr && this->targetShortEdge_ == nullptr
        && this->userData_ == nullptr; };
      // codec Field Functions 
      bool hasCodec() const { return this->codec_ != nullptr;};
      void deleteCodec() { this->codec_ = nullptr;};
      inline string getCodec() const { DARABONBA_PTR_GET_DEFAULT(codec_, "") };
      inline Job& setCodec(string codec) { DARABONBA_PTR_SET_VALUE(codec_, codec) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Job& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // enhanceResult Field Functions 
      bool hasEnhanceResult() const { return this->enhanceResult_ != nullptr;};
      void deleteEnhanceResult() { this->enhanceResult_ = nullptr;};
      inline const Job::EnhanceResult & getEnhanceResult() const { DARABONBA_PTR_GET_CONST(enhanceResult_, Job::EnhanceResult) };
      inline Job::EnhanceResult getEnhanceResult() { DARABONBA_PTR_GET(enhanceResult_, Job::EnhanceResult) };
      inline Job& setEnhanceResult(const Job::EnhanceResult & enhanceResult) { DARABONBA_PTR_SET_VALUE(enhanceResult_, enhanceResult) };
      inline Job& setEnhanceResult(Job::EnhanceResult && enhanceResult) { DARABONBA_PTR_SET_RVALUE(enhanceResult_, enhanceResult) };


      // errorCode Field Functions 
      bool hasErrorCode() const { return this->errorCode_ != nullptr;};
      void deleteErrorCode() { this->errorCode_ = nullptr;};
      inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
      inline Job& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


      // errorMessage Field Functions 
      bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
      void deleteErrorMessage() { this->errorMessage_ = nullptr;};
      inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
      inline Job& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


      // finishTime Field Functions 
      bool hasFinishTime() const { return this->finishTime_ != nullptr;};
      void deleteFinishTime() { this->finishTime_ = nullptr;};
      inline string getFinishTime() const { DARABONBA_PTR_GET_DEFAULT(finishTime_, "") };
      inline Job& setFinishTime(string finishTime) { DARABONBA_PTR_SET_VALUE(finishTime_, finishTime) };


      // input Field Functions 
      bool hasInput() const { return this->input_ != nullptr;};
      void deleteInput() { this->input_ = nullptr;};
      inline string getInput() const { DARABONBA_PTR_GET_DEFAULT(input_, "") };
      inline Job& setInput(string input) { DARABONBA_PTR_SET_VALUE(input_, input) };


      // jobId Field Functions 
      bool hasJobId() const { return this->jobId_ != nullptr;};
      void deleteJobId() { this->jobId_ = nullptr;};
      inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
      inline Job& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


      // mediaId Field Functions 
      bool hasMediaId() const { return this->mediaId_ != nullptr;};
      void deleteMediaId() { this->mediaId_ = nullptr;};
      inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
      inline Job& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


      // model Field Functions 
      bool hasModel() const { return this->model_ != nullptr;};
      void deleteModel() { this->model_ = nullptr;};
      inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
      inline Job& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Job& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // output Field Functions 
      bool hasOutput() const { return this->output_ != nullptr;};
      void deleteOutput() { this->output_ = nullptr;};
      inline string getOutput() const { DARABONBA_PTR_GET_DEFAULT(output_, "") };
      inline Job& setOutput(string output) { DARABONBA_PTR_SET_VALUE(output_, output) };


      // progress Field Functions 
      bool hasProgress() const { return this->progress_ != nullptr;};
      void deleteProgress() { this->progress_ = nullptr;};
      inline int32_t getProgress() const { DARABONBA_PTR_GET_DEFAULT(progress_, 0) };
      inline Job& setProgress(int32_t progress) { DARABONBA_PTR_SET_VALUE(progress_, progress) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Job& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // submitTime Field Functions 
      bool hasSubmitTime() const { return this->submitTime_ != nullptr;};
      void deleteSubmitTime() { this->submitTime_ = nullptr;};
      inline string getSubmitTime() const { DARABONBA_PTR_GET_DEFAULT(submitTime_, "") };
      inline Job& setSubmitTime(string submitTime) { DARABONBA_PTR_SET_VALUE(submitTime_, submitTime) };


      // targetShortEdge Field Functions 
      bool hasTargetShortEdge() const { return this->targetShortEdge_ != nullptr;};
      void deleteTargetShortEdge() { this->targetShortEdge_ = nullptr;};
      inline int32_t getTargetShortEdge() const { DARABONBA_PTR_GET_DEFAULT(targetShortEdge_, 0) };
      inline Job& setTargetShortEdge(int32_t targetShortEdge) { DARABONBA_PTR_SET_VALUE(targetShortEdge_, targetShortEdge) };


      // userData Field Functions 
      bool hasUserData() const { return this->userData_ != nullptr;};
      void deleteUserData() { this->userData_ = nullptr;};
      inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
      inline Job& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


    protected:
      // The output codec. Valid values: H264 and H265.
      shared_ptr<string> codec_ {};
      // The time when the task was created.
      shared_ptr<string> createTime_ {};
      // The task result.
      shared_ptr<Job::EnhanceResult> enhanceResult_ {};
      // The error code.
      shared_ptr<string> errorCode_ {};
      // The error message.
      shared_ptr<string> errorMessage_ {};
      // The time when the task was completed.
      shared_ptr<string> finishTime_ {};
      // The input configuration.
      shared_ptr<string> input_ {};
      // The job ID.
      shared_ptr<string> jobId_ {};
      // The output media asset ID.
      shared_ptr<string> mediaId_ {};
      // The enhancement model type. Valid value: WonderVSR-Pro.
      shared_ptr<string> model_ {};
      // The job name.
      shared_ptr<string> name_ {};
      // The output configuration.
      shared_ptr<string> output_ {};
      // The task progress. Valid values: 0 to 100.
      shared_ptr<int32_t> progress_ {};
      // The job status. Valid values:
      // - Init: Initialized.
      // - Processing: Running.
      // - Success: Succeeded.
      // - Fail: Failed.
      // - Cancelled: Canceled.
      shared_ptr<string> status_ {};
      // The time when the task was submitted.
      shared_ptr<string> submitTime_ {};
      // The short edge of the target resolution.
      shared_ptr<int32_t> targetShortEdge_ {};
      // The user pass-through data.
      shared_ptr<string> userData_ {};
    };

    class Artifacts : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Artifacts& obj) { 
        DARABONBA_PTR_TO_JSON(AssetId, assetId_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Artifacts& obj) { 
        DARABONBA_PTR_FROM_JSON(AssetId, assetId_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      Artifacts() = default ;
      Artifacts(const Artifacts &) = default ;
      Artifacts(Artifacts &&) = default ;
      Artifacts(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Artifacts() = default ;
      Artifacts& operator=(const Artifacts &) = default ;
      Artifacts& operator=(Artifacts &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->assetId_ == nullptr
        && this->name_ == nullptr && this->status_ == nullptr && this->type_ == nullptr; };
      // assetId Field Functions 
      bool hasAssetId() const { return this->assetId_ != nullptr;};
      void deleteAssetId() { this->assetId_ = nullptr;};
      inline string getAssetId() const { DARABONBA_PTR_GET_DEFAULT(assetId_, "") };
      inline Artifacts& setAssetId(string assetId) { DARABONBA_PTR_SET_VALUE(assetId_, assetId) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Artifacts& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Artifacts& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Artifacts& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The artifact ID, which is the media asset ID. This parameter is returned only when the status is completed.
      shared_ptr<string> assetId_ {};
      // The artifact name, which remains consistent across calls.
      shared_ptr<string> name_ {};
      // The artifact status. Valid values: generating, completed, and failed.
      shared_ptr<string> status_ {};
      // The Asset Type (video).
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->artifacts_ == nullptr
        && this->job_ == nullptr && this->polling_ == nullptr && this->requestId_ == nullptr; };
    // artifacts Field Functions 
    bool hasArtifacts() const { return this->artifacts_ != nullptr;};
    void deleteArtifacts() { this->artifacts_ = nullptr;};
    inline const vector<GetVideoEnhanceJobResponseBody::Artifacts> & getArtifacts() const { DARABONBA_PTR_GET_CONST(artifacts_, vector<GetVideoEnhanceJobResponseBody::Artifacts>) };
    inline vector<GetVideoEnhanceJobResponseBody::Artifacts> getArtifacts() { DARABONBA_PTR_GET(artifacts_, vector<GetVideoEnhanceJobResponseBody::Artifacts>) };
    inline GetVideoEnhanceJobResponseBody& setArtifacts(const vector<GetVideoEnhanceJobResponseBody::Artifacts> & artifacts) { DARABONBA_PTR_SET_VALUE(artifacts_, artifacts) };
    inline GetVideoEnhanceJobResponseBody& setArtifacts(vector<GetVideoEnhanceJobResponseBody::Artifacts> && artifacts) { DARABONBA_PTR_SET_RVALUE(artifacts_, artifacts) };


    // job Field Functions 
    bool hasJob() const { return this->job_ != nullptr;};
    void deleteJob() { this->job_ = nullptr;};
    inline const GetVideoEnhanceJobResponseBody::Job & getJob() const { DARABONBA_PTR_GET_CONST(job_, GetVideoEnhanceJobResponseBody::Job) };
    inline GetVideoEnhanceJobResponseBody::Job getJob() { DARABONBA_PTR_GET(job_, GetVideoEnhanceJobResponseBody::Job) };
    inline GetVideoEnhanceJobResponseBody& setJob(const GetVideoEnhanceJobResponseBody::Job & job) { DARABONBA_PTR_SET_VALUE(job_, job) };
    inline GetVideoEnhanceJobResponseBody& setJob(GetVideoEnhanceJobResponseBody::Job && job) { DARABONBA_PTR_SET_RVALUE(job_, job) };


    // polling Field Functions 
    bool hasPolling() const { return this->polling_ != nullptr;};
    void deletePolling() { this->polling_ = nullptr;};
    inline int32_t getPolling() const { DARABONBA_PTR_GET_DEFAULT(polling_, 0) };
    inline GetVideoEnhanceJobResponseBody& setPolling(int32_t polling) { DARABONBA_PTR_SET_VALUE(polling_, polling) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetVideoEnhanceJobResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // **[Deprecated]**.
    shared_ptr<vector<GetVideoEnhanceJobResponseBody::Artifacts>> artifacts_ {};
    // The job details.
    shared_ptr<GetVideoEnhanceJobResponseBody::Job> job_ {};
    // **[Deprecated]**.
    shared_ptr<int32_t> polling_ {};
    // RequestId
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
