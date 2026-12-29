// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMONTAGEJOBRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMONTAGEJOBRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class GetMontageJobResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMontageJobResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MontageJob, montageJob_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetMontageJobResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MontageJob, montageJob_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetMontageJobResponseBody() = default ;
    GetMontageJobResponseBody(const GetMontageJobResponseBody &) = default ;
    GetMontageJobResponseBody(GetMontageJobResponseBody &&) = default ;
    GetMontageJobResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMontageJobResponseBody() = default ;
    GetMontageJobResponseBody& operator=(const GetMontageJobResponseBody &) = default ;
    GetMontageJobResponseBody& operator=(GetMontageJobResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class MontageJob : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const MontageJob& obj) { 
        DARABONBA_PTR_TO_JSON(JobId, jobId_);
        DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
        DARABONBA_PTR_TO_JSON(ResultUrls, resultUrls_);
        DARABONBA_PTR_TO_JSON(Stage, stage_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Timelines, timelines_);
      };
      friend void from_json(const Darabonba::Json& j, MontageJob& obj) { 
        DARABONBA_PTR_FROM_JSON(JobId, jobId_);
        DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
        DARABONBA_PTR_FROM_JSON(ResultUrls, resultUrls_);
        DARABONBA_PTR_FROM_JSON(Stage, stage_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Timelines, timelines_);
      };
      MontageJob() = default ;
      MontageJob(const MontageJob &) = default ;
      MontageJob(MontageJob &&) = default ;
      MontageJob(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~MontageJob() = default ;
      MontageJob& operator=(const MontageJob &) = default ;
      MontageJob& operator=(MontageJob &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->jobId_ == nullptr
        && this->projectId_ == nullptr && this->resultUrls_ == nullptr && this->stage_ == nullptr && this->status_ == nullptr && this->timelines_ == nullptr; };
      // jobId Field Functions 
      bool hasJobId() const { return this->jobId_ != nullptr;};
      void deleteJobId() { this->jobId_ = nullptr;};
      inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
      inline MontageJob& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


      // projectId Field Functions 
      bool hasProjectId() const { return this->projectId_ != nullptr;};
      void deleteProjectId() { this->projectId_ = nullptr;};
      inline string getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, "") };
      inline MontageJob& setProjectId(string projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


      // resultUrls Field Functions 
      bool hasResultUrls() const { return this->resultUrls_ != nullptr;};
      void deleteResultUrls() { this->resultUrls_ = nullptr;};
      inline string getResultUrls() const { DARABONBA_PTR_GET_DEFAULT(resultUrls_, "") };
      inline MontageJob& setResultUrls(string resultUrls) { DARABONBA_PTR_SET_VALUE(resultUrls_, resultUrls) };


      // stage Field Functions 
      bool hasStage() const { return this->stage_ != nullptr;};
      void deleteStage() { this->stage_ = nullptr;};
      inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
      inline MontageJob& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline MontageJob& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // timelines Field Functions 
      bool hasTimelines() const { return this->timelines_ != nullptr;};
      void deleteTimelines() { this->timelines_ = nullptr;};
      inline string getTimelines() const { DARABONBA_PTR_GET_DEFAULT(timelines_, "") };
      inline MontageJob& setTimelines(string timelines) { DARABONBA_PTR_SET_VALUE(timelines_, timelines) };


    protected:
      // The ID of the parent montage task.
      shared_ptr<string> jobId_ {};
      // The ID of the editing project.
      shared_ptr<string> projectId_ {};
      // The list of final videos. The value is a JSON array string that contains fields such as Url, MediaId, and Duration. The duration is measured in seconds.
      shared_ptr<string> resultUrls_ {};
      // The current stage of the task. Valid values: ShotsScript, MaterialSupplement, EditAssemble, and Completed.
      shared_ptr<string> stage_ {};
      // The status of the task. Valid values: Queued, Running, Succeeded, and Failed.
      shared_ptr<string> status_ {};
      // The list of timelines returned when only timelines are output. The value is a JSON array string that contains fields such as TimelineId and DownloadURL.
      shared_ptr<string> timelines_ {};
    };

    virtual bool empty() const override { return this->montageJob_ == nullptr
        && this->requestId_ == nullptr; };
    // montageJob Field Functions 
    bool hasMontageJob() const { return this->montageJob_ != nullptr;};
    void deleteMontageJob() { this->montageJob_ = nullptr;};
    inline const GetMontageJobResponseBody::MontageJob & getMontageJob() const { DARABONBA_PTR_GET_CONST(montageJob_, GetMontageJobResponseBody::MontageJob) };
    inline GetMontageJobResponseBody::MontageJob getMontageJob() { DARABONBA_PTR_GET(montageJob_, GetMontageJobResponseBody::MontageJob) };
    inline GetMontageJobResponseBody& setMontageJob(const GetMontageJobResponseBody::MontageJob & montageJob) { DARABONBA_PTR_SET_VALUE(montageJob_, montageJob) };
    inline GetMontageJobResponseBody& setMontageJob(GetMontageJobResponseBody::MontageJob && montageJob) { DARABONBA_PTR_SET_RVALUE(montageJob_, montageJob) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetMontageJobResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The intelligent video montage task information.
    shared_ptr<GetMontageJobResponseBody::MontageJob> montageJob_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
