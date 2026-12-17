// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETVIDEOSUPERRESOLUTIONJOBRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETVIDEOSUPERRESOLUTIONJOBRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class GetVideoSuperResolutionJobResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetVideoSuperResolutionJobResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Job, job_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetVideoSuperResolutionJobResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Job, job_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetVideoSuperResolutionJobResponseBody() = default ;
    GetVideoSuperResolutionJobResponseBody(const GetVideoSuperResolutionJobResponseBody &) = default ;
    GetVideoSuperResolutionJobResponseBody(GetVideoSuperResolutionJobResponseBody &&) = default ;
    GetVideoSuperResolutionJobResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetVideoSuperResolutionJobResponseBody() = default ;
    GetVideoSuperResolutionJobResponseBody& operator=(const GetVideoSuperResolutionJobResponseBody &) = default ;
    GetVideoSuperResolutionJobResponseBody& operator=(GetVideoSuperResolutionJobResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Job : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Job& obj) { 
        DARABONBA_PTR_TO_JSON(AlgoType, algoType_);
        DARABONBA_PTR_TO_JSON(CurrentStep, currentStep_);
        DARABONBA_PTR_TO_JSON(DisplayErrorMessage, displayErrorMessage_);
        DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_TO_JSON(GmtCreateTime, gmtCreateTime_);
        DARABONBA_PTR_TO_JSON(GmtModifiedTime, gmtModifiedTime_);
        DARABONBA_PTR_TO_JSON(JobId, jobId_);
        DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
        DARABONBA_PTR_TO_JSON(Result, result_);
        DARABONBA_PTR_TO_JSON(Retryable, retryable_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Strength, strength_);
        DARABONBA_PTR_TO_JSON(TargetResolution, targetResolution_);
        DARABONBA_PTR_TO_JSON(UserData, userData_);
      };
      friend void from_json(const Darabonba::Json& j, Job& obj) { 
        DARABONBA_PTR_FROM_JSON(AlgoType, algoType_);
        DARABONBA_PTR_FROM_JSON(CurrentStep, currentStep_);
        DARABONBA_PTR_FROM_JSON(DisplayErrorMessage, displayErrorMessage_);
        DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_FROM_JSON(GmtCreateTime, gmtCreateTime_);
        DARABONBA_PTR_FROM_JSON(GmtModifiedTime, gmtModifiedTime_);
        DARABONBA_PTR_FROM_JSON(JobId, jobId_);
        DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
        DARABONBA_PTR_FROM_JSON(Result, result_);
        DARABONBA_PTR_FROM_JSON(Retryable, retryable_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Strength, strength_);
        DARABONBA_PTR_FROM_JSON(TargetResolution, targetResolution_);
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
      class Result : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Result& obj) { 
          DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
          DARABONBA_PTR_TO_JSON(MediaUrl, mediaUrl_);
        };
        friend void from_json(const Darabonba::Json& j, Result& obj) { 
          DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
          DARABONBA_PTR_FROM_JSON(MediaUrl, mediaUrl_);
        };
        Result() = default ;
        Result(const Result &) = default ;
        Result(Result &&) = default ;
        Result(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Result() = default ;
        Result& operator=(const Result &) = default ;
        Result& operator=(Result &&) = default ;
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
        inline Result& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


        // mediaUrl Field Functions 
        bool hasMediaUrl() const { return this->mediaUrl_ != nullptr;};
        void deleteMediaUrl() { this->mediaUrl_ = nullptr;};
        inline string getMediaUrl() const { DARABONBA_PTR_GET_DEFAULT(mediaUrl_, "") };
        inline Result& setMediaUrl(string mediaUrl) { DARABONBA_PTR_SET_VALUE(mediaUrl_, mediaUrl) };


      protected:
        // The new media asset ID of the output video. This is saved as a persistent identifier for the output.
        // 
        // This parameter is required.
        shared_ptr<string> mediaId_ {};
        // The temporary playback or download URL of the super-resolved video. This field can be null if the URL is temporarily unavailable. You can query it later by MediaId.
        shared_ptr<string> mediaUrl_ {};
      };

      virtual bool empty() const override { return this->algoType_ == nullptr
        && this->currentStep_ == nullptr && this->displayErrorMessage_ == nullptr && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->gmtCreateTime_ == nullptr
        && this->gmtModifiedTime_ == nullptr && this->jobId_ == nullptr && this->mediaId_ == nullptr && this->result_ == nullptr && this->retryable_ == nullptr
        && this->status_ == nullptr && this->strength_ == nullptr && this->targetResolution_ == nullptr && this->userData_ == nullptr; };
      // algoType Field Functions 
      bool hasAlgoType() const { return this->algoType_ != nullptr;};
      void deleteAlgoType() { this->algoType_ = nullptr;};
      inline string getAlgoType() const { DARABONBA_PTR_GET_DEFAULT(algoType_, "") };
      inline Job& setAlgoType(string algoType) { DARABONBA_PTR_SET_VALUE(algoType_, algoType) };


      // currentStep Field Functions 
      bool hasCurrentStep() const { return this->currentStep_ != nullptr;};
      void deleteCurrentStep() { this->currentStep_ = nullptr;};
      inline string getCurrentStep() const { DARABONBA_PTR_GET_DEFAULT(currentStep_, "") };
      inline Job& setCurrentStep(string currentStep) { DARABONBA_PTR_SET_VALUE(currentStep_, currentStep) };


      // displayErrorMessage Field Functions 
      bool hasDisplayErrorMessage() const { return this->displayErrorMessage_ != nullptr;};
      void deleteDisplayErrorMessage() { this->displayErrorMessage_ = nullptr;};
      inline string getDisplayErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(displayErrorMessage_, "") };
      inline Job& setDisplayErrorMessage(string displayErrorMessage) { DARABONBA_PTR_SET_VALUE(displayErrorMessage_, displayErrorMessage) };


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


      // gmtCreateTime Field Functions 
      bool hasGmtCreateTime() const { return this->gmtCreateTime_ != nullptr;};
      void deleteGmtCreateTime() { this->gmtCreateTime_ = nullptr;};
      inline string getGmtCreateTime() const { DARABONBA_PTR_GET_DEFAULT(gmtCreateTime_, "") };
      inline Job& setGmtCreateTime(string gmtCreateTime) { DARABONBA_PTR_SET_VALUE(gmtCreateTime_, gmtCreateTime) };


      // gmtModifiedTime Field Functions 
      bool hasGmtModifiedTime() const { return this->gmtModifiedTime_ != nullptr;};
      void deleteGmtModifiedTime() { this->gmtModifiedTime_ = nullptr;};
      inline string getGmtModifiedTime() const { DARABONBA_PTR_GET_DEFAULT(gmtModifiedTime_, "") };
      inline Job& setGmtModifiedTime(string gmtModifiedTime) { DARABONBA_PTR_SET_VALUE(gmtModifiedTime_, gmtModifiedTime) };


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


      // result Field Functions 
      bool hasResult() const { return this->result_ != nullptr;};
      void deleteResult() { this->result_ = nullptr;};
      inline const Job::Result & getResult() const { DARABONBA_PTR_GET_CONST(result_, Job::Result) };
      inline Job::Result getResult() { DARABONBA_PTR_GET(result_, Job::Result) };
      inline Job& setResult(const Job::Result & result) { DARABONBA_PTR_SET_VALUE(result_, result) };
      inline Job& setResult(Job::Result && result) { DARABONBA_PTR_SET_RVALUE(result_, result) };


      // retryable Field Functions 
      bool hasRetryable() const { return this->retryable_ != nullptr;};
      void deleteRetryable() { this->retryable_ = nullptr;};
      inline bool getRetryable() const { DARABONBA_PTR_GET_DEFAULT(retryable_, false) };
      inline Job& setRetryable(bool retryable) { DARABONBA_PTR_SET_VALUE(retryable_, retryable) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Job& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // strength Field Functions 
      bool hasStrength() const { return this->strength_ != nullptr;};
      void deleteStrength() { this->strength_ = nullptr;};
      inline string getStrength() const { DARABONBA_PTR_GET_DEFAULT(strength_, "") };
      inline Job& setStrength(string strength) { DARABONBA_PTR_SET_VALUE(strength_, strength) };


      // targetResolution Field Functions 
      bool hasTargetResolution() const { return this->targetResolution_ != nullptr;};
      void deleteTargetResolution() { this->targetResolution_ = nullptr;};
      inline int32_t getTargetResolution() const { DARABONBA_PTR_GET_DEFAULT(targetResolution_, 0) };
      inline Job& setTargetResolution(int32_t targetResolution) { DARABONBA_PTR_SET_VALUE(targetResolution_, targetResolution) };


      // userData Field Functions 
      bool hasUserData() const { return this->userData_ != nullptr;};
      void deleteUserData() { this->userData_ = nullptr;};
      inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
      inline Job& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


    protected:
      // The actual effective algorithm tier.
      // 
      // This parameter is required.
      shared_ptr<string> algoType_ {};
      // The current processing stage. SUPER_RESOLUTION indicates video super resolution, and MEDIA_REGISTER indicates registering the video after super resolution.
      // 
      // This parameter is required.
      shared_ptr<string> currentStep_ {};
      // The error message that can be displayed to users. This field has a value only when the status is FAILED. The language is determined by the YikeLang parameter of the current query.
      shared_ptr<string> displayErrorMessage_ {};
      // The error code when the job fails.
      shared_ptr<string> errorCode_ {};
      // The common English description of the job failure. This field has a value only when the status is FAILED.
      shared_ptr<string> errorMessage_ {};
      // The creation time in ISO 8601 format.
      // 
      // This parameter is required.
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mmZ
      shared_ptr<string> gmtCreateTime_ {};
      // The last update time in ISO 8601 format.
      // 
      // This parameter is required.
      // 
      // Use the UTC time format: yyyy-MM-ddTHH:mmZ
      shared_ptr<string> gmtModifiedTime_ {};
      // The business ID of the job, which is returned by the submit operation.
      // 
      // This parameter is required.
      shared_ptr<string> jobId_ {};
      // The media asset ID of the source video when the job is submitted.
      // 
      // This parameter is required.
      shared_ptr<string> mediaId_ {};
      // The super-resolution result. This is returned when the job status is FINISHED, and is null in other states.
      shared_ptr<Job::Result> result_ {};
      // Provided when the job fails. A value of true indicates that the job can be resubmitted. A new ClientToken must be used to re-execute the job.
      shared_ptr<bool> retryable_ {};
      // The business status of the job. FINISHED indicates success, and FAILED indicates failure. A successful query does not mean that the job is successful. Valid values: CREATED, EXECUTING, FINISHED, and FAILED.
      // 
      // This parameter is required.
      shared_ptr<string> status_ {};
      // The actual effective enhancement strength. This value is null for standard. If not specified for pro, the value is mid.
      shared_ptr<string> strength_ {};
      // The actual effective pixel count of the short side of the output.
      // 
      // This parameter is required.
      shared_ptr<int32_t> targetResolution_ {};
      // The custom JSON string saved during submission. This value is null if not provided.
      shared_ptr<string> userData_ {};
    };

    virtual bool empty() const override { return this->job_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // job Field Functions 
    bool hasJob() const { return this->job_ != nullptr;};
    void deleteJob() { this->job_ = nullptr;};
    inline const GetVideoSuperResolutionJobResponseBody::Job & getJob() const { DARABONBA_PTR_GET_CONST(job_, GetVideoSuperResolutionJobResponseBody::Job) };
    inline GetVideoSuperResolutionJobResponseBody::Job getJob() { DARABONBA_PTR_GET(job_, GetVideoSuperResolutionJobResponseBody::Job) };
    inline GetVideoSuperResolutionJobResponseBody& setJob(const GetVideoSuperResolutionJobResponseBody::Job & job) { DARABONBA_PTR_SET_VALUE(job_, job) };
    inline GetVideoSuperResolutionJobResponseBody& setJob(GetVideoSuperResolutionJobResponseBody::Job && job) { DARABONBA_PTR_SET_RVALUE(job_, job) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetVideoSuperResolutionJobResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetVideoSuperResolutionJobResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The job details.
    // 
    // This parameter is required.
    shared_ptr<GetVideoSuperResolutionJobResponseBody::Job> job_ {};
    // The ID of the request.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. The value is true if the request is successful.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
