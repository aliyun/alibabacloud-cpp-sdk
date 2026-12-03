// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETVIDEOREMAKERENDERJOBRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETVIDEOREMAKERENDERJOBRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class GetVideoRemakeRenderJobResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetVideoRemakeRenderJobResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Job, job_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetVideoRemakeRenderJobResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Job, job_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetVideoRemakeRenderJobResponseBody() = default ;
    GetVideoRemakeRenderJobResponseBody(const GetVideoRemakeRenderJobResponseBody &) = default ;
    GetVideoRemakeRenderJobResponseBody(GetVideoRemakeRenderJobResponseBody &&) = default ;
    GetVideoRemakeRenderJobResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetVideoRemakeRenderJobResponseBody() = default ;
    GetVideoRemakeRenderJobResponseBody& operator=(const GetVideoRemakeRenderJobResponseBody &) = default ;
    GetVideoRemakeRenderJobResponseBody& operator=(GetVideoRemakeRenderJobResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Job : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Job& obj) { 
        DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_TO_JSON(JobId, jobId_);
        DARABONBA_PTR_TO_JSON(JobResult, jobResult_);
        DARABONBA_PTR_TO_JSON(RemakeType, remakeType_);
        DARABONBA_PTR_TO_JSON(Stage, stage_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(UserData, userData_);
      };
      friend void from_json(const Darabonba::Json& j, Job& obj) { 
        DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
        DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_FROM_JSON(JobId, jobId_);
        DARABONBA_PTR_FROM_JSON(JobResult, jobResult_);
        DARABONBA_PTR_FROM_JSON(RemakeType, remakeType_);
        DARABONBA_PTR_FROM_JSON(Stage, stage_);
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
      class JobResult : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const JobResult& obj) { 
          DARABONBA_PTR_TO_JSON(ComprehensionResult, comprehensionResult_);
          DARABONBA_PTR_TO_JSON(Output, output_);
          DARABONBA_PTR_TO_JSON(ScriptResult, scriptResult_);
        };
        friend void from_json(const Darabonba::Json& j, JobResult& obj) { 
          DARABONBA_PTR_FROM_JSON(ComprehensionResult, comprehensionResult_);
          DARABONBA_PTR_FROM_JSON(Output, output_);
          DARABONBA_PTR_FROM_JSON(ScriptResult, scriptResult_);
        };
        JobResult() = default ;
        JobResult(const JobResult &) = default ;
        JobResult(JobResult &&) = default ;
        JobResult(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~JobResult() = default ;
        JobResult& operator=(const JobResult &) = default ;
        JobResult& operator=(JobResult &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Output : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Output& obj) { 
            DARABONBA_PTR_TO_JSON(EditingProjectId, editingProjectId_);
            DARABONBA_PTR_TO_JSON(Language, language_);
            DARABONBA_PTR_TO_JSON(MediaUrl, mediaUrl_);
          };
          friend void from_json(const Darabonba::Json& j, Output& obj) { 
            DARABONBA_PTR_FROM_JSON(EditingProjectId, editingProjectId_);
            DARABONBA_PTR_FROM_JSON(Language, language_);
            DARABONBA_PTR_FROM_JSON(MediaUrl, mediaUrl_);
          };
          Output() = default ;
          Output(const Output &) = default ;
          Output(Output &&) = default ;
          Output(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Output() = default ;
          Output& operator=(const Output &) = default ;
          Output& operator=(Output &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->editingProjectId_ == nullptr
        && this->language_ == nullptr && this->mediaUrl_ == nullptr; };
          // editingProjectId Field Functions 
          bool hasEditingProjectId() const { return this->editingProjectId_ != nullptr;};
          void deleteEditingProjectId() { this->editingProjectId_ = nullptr;};
          inline string getEditingProjectId() const { DARABONBA_PTR_GET_DEFAULT(editingProjectId_, "") };
          inline Output& setEditingProjectId(string editingProjectId) { DARABONBA_PTR_SET_VALUE(editingProjectId_, editingProjectId) };


          // language Field Functions 
          bool hasLanguage() const { return this->language_ != nullptr;};
          void deleteLanguage() { this->language_ = nullptr;};
          inline string getLanguage() const { DARABONBA_PTR_GET_DEFAULT(language_, "") };
          inline Output& setLanguage(string language) { DARABONBA_PTR_SET_VALUE(language_, language) };


          // mediaUrl Field Functions 
          bool hasMediaUrl() const { return this->mediaUrl_ != nullptr;};
          void deleteMediaUrl() { this->mediaUrl_ = nullptr;};
          inline string getMediaUrl() const { DARABONBA_PTR_GET_DEFAULT(mediaUrl_, "") };
          inline Output& setMediaUrl(string mediaUrl) { DARABONBA_PTR_SET_VALUE(mediaUrl_, mediaUrl) };


        protected:
          // The ID of the online editing project. You can use this ID to perform secondary editing on the rendered video. This field may be empty.
          shared_ptr<string> editingProjectId_ {};
          // The voiceover language of the rendered video.
          shared_ptr<string> language_ {};
          // The download URL of the rendered video.
          shared_ptr<string> mediaUrl_ {};
        };

        virtual bool empty() const override { return this->comprehensionResult_ == nullptr
        && this->output_ == nullptr && this->scriptResult_ == nullptr; };
        // comprehensionResult Field Functions 
        bool hasComprehensionResult() const { return this->comprehensionResult_ != nullptr;};
        void deleteComprehensionResult() { this->comprehensionResult_ = nullptr;};
        inline string getComprehensionResult() const { DARABONBA_PTR_GET_DEFAULT(comprehensionResult_, "") };
        inline JobResult& setComprehensionResult(string comprehensionResult) { DARABONBA_PTR_SET_VALUE(comprehensionResult_, comprehensionResult) };


        // output Field Functions 
        bool hasOutput() const { return this->output_ != nullptr;};
        void deleteOutput() { this->output_ = nullptr;};
        inline const JobResult::Output & getOutput() const { DARABONBA_PTR_GET_CONST(output_, JobResult::Output) };
        inline JobResult::Output getOutput() { DARABONBA_PTR_GET(output_, JobResult::Output) };
        inline JobResult& setOutput(const JobResult::Output & output) { DARABONBA_PTR_SET_VALUE(output_, output) };
        inline JobResult& setOutput(JobResult::Output && output) { DARABONBA_PTR_SET_RVALUE(output_, output) };


        // scriptResult Field Functions 
        bool hasScriptResult() const { return this->scriptResult_ != nullptr;};
        void deleteScriptResult() { this->scriptResult_ = nullptr;};
        inline string getScriptResult() const { DARABONBA_PTR_GET_DEFAULT(scriptResult_, "") };
        inline JobResult& setScriptResult(string scriptResult) { DARABONBA_PTR_SET_VALUE(scriptResult_, scriptResult) };


      protected:
        // The download URL of the JSON file for the content comprehension result.
        shared_ptr<string> comprehensionResult_ {};
        // The rendered video result. This field is empty if no valid video is generated.
        shared_ptr<JobResult::Output> output_ {};
        // The download URL of the JSON file for the creative script.
        shared_ptr<string> scriptResult_ {};
      };

      virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr && this->jobId_ == nullptr && this->jobResult_ == nullptr && this->remakeType_ == nullptr && this->stage_ == nullptr
        && this->status_ == nullptr && this->userData_ == nullptr; };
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


      // jobId Field Functions 
      bool hasJobId() const { return this->jobId_ != nullptr;};
      void deleteJobId() { this->jobId_ = nullptr;};
      inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
      inline Job& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


      // jobResult Field Functions 
      bool hasJobResult() const { return this->jobResult_ != nullptr;};
      void deleteJobResult() { this->jobResult_ = nullptr;};
      inline const Job::JobResult & getJobResult() const { DARABONBA_PTR_GET_CONST(jobResult_, Job::JobResult) };
      inline Job::JobResult getJobResult() { DARABONBA_PTR_GET(jobResult_, Job::JobResult) };
      inline Job& setJobResult(const Job::JobResult & jobResult) { DARABONBA_PTR_SET_VALUE(jobResult_, jobResult) };
      inline Job& setJobResult(Job::JobResult && jobResult) { DARABONBA_PTR_SET_RVALUE(jobResult_, jobResult) };


      // remakeType Field Functions 
      bool hasRemakeType() const { return this->remakeType_ != nullptr;};
      void deleteRemakeType() { this->remakeType_ = nullptr;};
      inline string getRemakeType() const { DARABONBA_PTR_GET_DEFAULT(remakeType_, "") };
      inline Job& setRemakeType(string remakeType) { DARABONBA_PTR_SET_VALUE(remakeType_, remakeType) };


      // stage Field Functions 
      bool hasStage() const { return this->stage_ != nullptr;};
      void deleteStage() { this->stage_ = nullptr;};
      inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
      inline Job& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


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
      // The error code. This field is empty if the job is successful.
      shared_ptr<string> errorCode_ {};
      // The error message. This field is empty if the job is successful.
      shared_ptr<string> errorMessage_ {};
      // The ID of the viral video remake job.
      shared_ptr<string> jobId_ {};
      // The task result of the node, which includes partially or fully generated artifacts. Artifacts that are not yet generated are empty.
      shared_ptr<Job::JobResult> jobResult_ {};
      // The remake type specified when the job was submitted. Valid values: structure-remake (structure remake) and element-remake (element remake).
      shared_ptr<string> remakeType_ {};
      // The current generation stage. Valid values: Preparing (preparation), Analyzing (content comprehension), Generating (creative script generation), and Rendering (rendering).
      shared_ptr<string> stage_ {};
      // The job status.
      shared_ptr<string> status_ {};
      // The user-defined data. The user data specified when the job was submitted is returned as is.
      shared_ptr<string> userData_ {};
    };

    virtual bool empty() const override { return this->job_ == nullptr
        && this->requestId_ == nullptr; };
    // job Field Functions 
    bool hasJob() const { return this->job_ != nullptr;};
    void deleteJob() { this->job_ = nullptr;};
    inline const GetVideoRemakeRenderJobResponseBody::Job & getJob() const { DARABONBA_PTR_GET_CONST(job_, GetVideoRemakeRenderJobResponseBody::Job) };
    inline GetVideoRemakeRenderJobResponseBody::Job getJob() { DARABONBA_PTR_GET(job_, GetVideoRemakeRenderJobResponseBody::Job) };
    inline GetVideoRemakeRenderJobResponseBody& setJob(const GetVideoRemakeRenderJobResponseBody::Job & job) { DARABONBA_PTR_SET_VALUE(job_, job) };
    inline GetVideoRemakeRenderJobResponseBody& setJob(GetVideoRemakeRenderJobResponseBody::Job && job) { DARABONBA_PTR_SET_RVALUE(job_, job) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetVideoRemakeRenderJobResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The job details. The results are returned incrementally as the job progresses through stages. Artifacts that are not yet generated may be empty.
    shared_ptr<GetVideoRemakeRenderJobResponseBody::Job> job_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
