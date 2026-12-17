// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETVIDEOAUTOFLIPJOBRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETVIDEOAUTOFLIPJOBRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class GetVideoAutoFlipJobResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetVideoAutoFlipJobResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Job, job_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetVideoAutoFlipJobResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Job, job_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetVideoAutoFlipJobResponseBody() = default ;
    GetVideoAutoFlipJobResponseBody(const GetVideoAutoFlipJobResponseBody &) = default ;
    GetVideoAutoFlipJobResponseBody(GetVideoAutoFlipJobResponseBody &&) = default ;
    GetVideoAutoFlipJobResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetVideoAutoFlipJobResponseBody() = default ;
    GetVideoAutoFlipJobResponseBody& operator=(const GetVideoAutoFlipJobResponseBody &) = default ;
    GetVideoAutoFlipJobResponseBody& operator=(GetVideoAutoFlipJobResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Job : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Job& obj) { 
        DARABONBA_PTR_TO_JSON(CurrentStep, currentStep_);
        DARABONBA_PTR_TO_JSON(DisplayErrorMessage, displayErrorMessage_);
        DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_TO_JSON(GmtCreateTime, gmtCreateTime_);
        DARABONBA_PTR_TO_JSON(GmtModifiedTime, gmtModifiedTime_);
        DARABONBA_PTR_TO_JSON(JobId, jobId_);
        DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
        DARABONBA_PTR_TO_JSON(OutputHeight, outputHeight_);
        DARABONBA_PTR_TO_JSON(OutputWidth, outputWidth_);
        DARABONBA_PTR_TO_JSON(Result, result_);
        DARABONBA_PTR_TO_JSON(Retryable, retryable_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UserData, userData_);
      };
      friend void from_json(const Darabonba::Json& j, Job& obj) { 
        DARABONBA_PTR_FROM_JSON(CurrentStep, currentStep_);
        DARABONBA_PTR_FROM_JSON(DisplayErrorMessage, displayErrorMessage_);
        DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_FROM_JSON(GmtCreateTime, gmtCreateTime_);
        DARABONBA_PTR_FROM_JSON(GmtModifiedTime, gmtModifiedTime_);
        DARABONBA_PTR_FROM_JSON(JobId, jobId_);
        DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
        DARABONBA_PTR_FROM_JSON(OutputHeight, outputHeight_);
        DARABONBA_PTR_FROM_JSON(OutputWidth, outputWidth_);
        DARABONBA_PTR_FROM_JSON(Result, result_);
        DARABONBA_PTR_FROM_JSON(Retryable, retryable_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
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
        // The new media asset ID of the output video. This ID is saved as a persistent identifier for the output.
        // 
        // This parameter is required.
        shared_ptr<string> mediaId_ {};
        // The temporary playback or download URL of the output. If the media asset is temporarily unavailable, you can query it again later by using MediaId.
        shared_ptr<string> mediaUrl_ {};
      };

      virtual bool empty() const override { return this->currentStep_ == nullptr
        && this->displayErrorMessage_ == nullptr && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->gmtCreateTime_ == nullptr && this->gmtModifiedTime_ == nullptr
        && this->jobId_ == nullptr && this->mediaId_ == nullptr && this->outputHeight_ == nullptr && this->outputWidth_ == nullptr && this->result_ == nullptr
        && this->retryable_ == nullptr && this->status_ == nullptr && this->userData_ == nullptr; };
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


      // outputHeight Field Functions 
      bool hasOutputHeight() const { return this->outputHeight_ != nullptr;};
      void deleteOutputHeight() { this->outputHeight_ = nullptr;};
      inline int32_t getOutputHeight() const { DARABONBA_PTR_GET_DEFAULT(outputHeight_, 0) };
      inline Job& setOutputHeight(int32_t outputHeight) { DARABONBA_PTR_SET_VALUE(outputHeight_, outputHeight) };


      // outputWidth Field Functions 
      bool hasOutputWidth() const { return this->outputWidth_ != nullptr;};
      void deleteOutputWidth() { this->outputWidth_ = nullptr;};
      inline int32_t getOutputWidth() const { DARABONBA_PTR_GET_DEFAULT(outputWidth_, 0) };
      inline Job& setOutputWidth(int32_t outputWidth) { DARABONBA_PTR_SET_VALUE(outputWidth_, outputWidth) };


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


      // userData Field Functions 
      bool hasUserData() const { return this->userData_ != nullptr;};
      void deleteUserData() { this->userData_ = nullptr;};
      inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
      inline Job& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


    protected:
      // The current task step of the node.
      // 
      // This parameter is required.
      shared_ptr<string> currentStep_ {};
      // The error message that can be displayed to users. This parameter has a value only when the status is FAILED. The language is determined by the YikeLang parameter in the current query.
      shared_ptr<string> displayErrorMessage_ {};
      // The error code returned when the task fails.
      shared_ptr<string> errorCode_ {};
      // The common English description of the task failure. This parameter has a value only when the status is FAILED.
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
      // The business ID of the task, which is returned by the submit operation.
      // 
      // This parameter is required.
      shared_ptr<string> jobId_ {};
      // The media asset ID of the source video when the task is submitted.
      // 
      // This parameter is required.
      shared_ptr<string> mediaId_ {};
      // The height of the output video in pixels. This parameter is required and must be a positive integer. No default value is provided. The height is not limited to portrait mode or a 9:16 aspect ratio.
      // 
      // This parameter is required.
      shared_ptr<int32_t> outputHeight_ {};
      // The width of the output video in pixels. This parameter is required and must be a positive integer. No default value is provided.
      // 
      // This parameter is required.
      shared_ptr<int32_t> outputWidth_ {};
      // The task result. This parameter has a value only when Status is FINISHED. Otherwise, the value is null.
      shared_ptr<Job::Result> result_ {};
      // Indicates whether the task can be retried. This parameter is provided when the task fails. A value of true indicates that the task can be resubmitted. To re-execute the task, you must use a new ClientToken.
      shared_ptr<bool> retryable_ {};
      // The business status of the task. A value of FINISHED indicates that the task is successful, and a value of FAILED indicates that the task has failed. A successful query response does not indicate that the task is successful. Valid values: CREATED, EXECUTING, FINISHED, and FAILED.
      // 
      // This parameter is required.
      shared_ptr<string> status_ {};
      // The custom JSON string saved during submission. If this parameter is not passed, the value is null.
      shared_ptr<string> userData_ {};
    };

    virtual bool empty() const override { return this->job_ == nullptr
        && this->requestId_ == nullptr && this->success_ == nullptr; };
    // job Field Functions 
    bool hasJob() const { return this->job_ != nullptr;};
    void deleteJob() { this->job_ = nullptr;};
    inline const GetVideoAutoFlipJobResponseBody::Job & getJob() const { DARABONBA_PTR_GET_CONST(job_, GetVideoAutoFlipJobResponseBody::Job) };
    inline GetVideoAutoFlipJobResponseBody::Job getJob() { DARABONBA_PTR_GET(job_, GetVideoAutoFlipJobResponseBody::Job) };
    inline GetVideoAutoFlipJobResponseBody& setJob(const GetVideoAutoFlipJobResponseBody::Job & job) { DARABONBA_PTR_SET_VALUE(job_, job) };
    inline GetVideoAutoFlipJobResponseBody& setJob(GetVideoAutoFlipJobResponseBody::Job && job) { DARABONBA_PTR_SET_RVALUE(job_, job) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetVideoAutoFlipJobResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetVideoAutoFlipJobResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The task details.
    // 
    // This parameter is required.
    shared_ptr<GetVideoAutoFlipJobResponseBody::Job> job_ {};
    // The ID of the request.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. A value of true indicates that the request is successful.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
