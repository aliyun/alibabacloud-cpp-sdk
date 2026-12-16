// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITVIDEOENHANCEJOBRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SUBMITVIDEOENHANCEJOBRESPONSEBODY_HPP_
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
  class SubmitVideoEnhanceJobResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitVideoEnhanceJobResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Artifacts, artifacts_);
      DARABONBA_PTR_TO_JSON(Job, job_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitVideoEnhanceJobResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Artifacts, artifacts_);
      DARABONBA_PTR_FROM_JSON(Job, job_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    SubmitVideoEnhanceJobResponseBody() = default ;
    SubmitVideoEnhanceJobResponseBody(const SubmitVideoEnhanceJobResponseBody &) = default ;
    SubmitVideoEnhanceJobResponseBody(SubmitVideoEnhanceJobResponseBody &&) = default ;
    SubmitVideoEnhanceJobResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitVideoEnhanceJobResponseBody() = default ;
    SubmitVideoEnhanceJobResponseBody& operator=(const SubmitVideoEnhanceJobResponseBody &) = default ;
    SubmitVideoEnhanceJobResponseBody& operator=(SubmitVideoEnhanceJobResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Job : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Job& obj) { 
        DARABONBA_PTR_TO_JSON(Codec, codec_);
        DARABONBA_PTR_TO_JSON(JobId, jobId_);
        DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
        DARABONBA_PTR_TO_JSON(Model, model_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TargetShortEdge, targetShortEdge_);
      };
      friend void from_json(const Darabonba::Json& j, Job& obj) { 
        DARABONBA_PTR_FROM_JSON(Codec, codec_);
        DARABONBA_PTR_FROM_JSON(JobId, jobId_);
        DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
        DARABONBA_PTR_FROM_JSON(Model, model_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TargetShortEdge, targetShortEdge_);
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
      virtual bool empty() const override { return this->codec_ == nullptr
        && this->jobId_ == nullptr && this->mediaId_ == nullptr && this->model_ == nullptr && this->name_ == nullptr && this->status_ == nullptr
        && this->targetShortEdge_ == nullptr; };
      // codec Field Functions 
      bool hasCodec() const { return this->codec_ != nullptr;};
      void deleteCodec() { this->codec_ = nullptr;};
      inline string getCodec() const { DARABONBA_PTR_GET_DEFAULT(codec_, "") };
      inline Job& setCodec(string codec) { DARABONBA_PTR_SET_VALUE(codec_, codec) };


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


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Job& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // targetShortEdge Field Functions 
      bool hasTargetShortEdge() const { return this->targetShortEdge_ != nullptr;};
      void deleteTargetShortEdge() { this->targetShortEdge_ = nullptr;};
      inline int32_t getTargetShortEdge() const { DARABONBA_PTR_GET_DEFAULT(targetShortEdge_, 0) };
      inline Job& setTargetShortEdge(int32_t targetShortEdge) { DARABONBA_PTR_SET_VALUE(targetShortEdge_, targetShortEdge) };


    protected:
      // The output codec. Valid values: `H264` and `H265`.
      shared_ptr<string> codec_ {};
      // The ID of the task.
      shared_ptr<string> jobId_ {};
      // The media asset ID in Wanjing Yike.
      shared_ptr<string> mediaId_ {};
      // The enhancement model type. Valid value: `WonderVSR-Pro`. This parameter is returned only if the Model parameter is specified when the task is submitted.
      shared_ptr<string> model_ {};
      // The name of the task.
      shared_ptr<string> name_ {};
      // The status of the task. Valid values:
      // - Init: The task is initialized.
      // - Processing: The task is running.
      // - Success: The task is successful.
      // - Fail: The task failed.
      // - Cancelled: The task is canceled.
      shared_ptr<string> status_ {};
      // The target short edge of the resolution.
      shared_ptr<int32_t> targetShortEdge_ {};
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
      // The ID of the artifact, which is the media asset ID. This parameter is returned when the artifact status is completed.
      shared_ptr<string> assetId_ {};
      // The name of the artifact. The name remains consistent across calls.
      shared_ptr<string> name_ {};
      // The status of the artifact. Valid values: generating, completed, and failed.
      shared_ptr<string> status_ {};
      // The asset type. Valid value: video.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->artifacts_ == nullptr
        && this->job_ == nullptr && this->jobId_ == nullptr && this->requestId_ == nullptr; };
    // artifacts Field Functions 
    bool hasArtifacts() const { return this->artifacts_ != nullptr;};
    void deleteArtifacts() { this->artifacts_ = nullptr;};
    inline const vector<SubmitVideoEnhanceJobResponseBody::Artifacts> & getArtifacts() const { DARABONBA_PTR_GET_CONST(artifacts_, vector<SubmitVideoEnhanceJobResponseBody::Artifacts>) };
    inline vector<SubmitVideoEnhanceJobResponseBody::Artifacts> getArtifacts() { DARABONBA_PTR_GET(artifacts_, vector<SubmitVideoEnhanceJobResponseBody::Artifacts>) };
    inline SubmitVideoEnhanceJobResponseBody& setArtifacts(const vector<SubmitVideoEnhanceJobResponseBody::Artifacts> & artifacts) { DARABONBA_PTR_SET_VALUE(artifacts_, artifacts) };
    inline SubmitVideoEnhanceJobResponseBody& setArtifacts(vector<SubmitVideoEnhanceJobResponseBody::Artifacts> && artifacts) { DARABONBA_PTR_SET_RVALUE(artifacts_, artifacts) };


    // job Field Functions 
    bool hasJob() const { return this->job_ != nullptr;};
    void deleteJob() { this->job_ = nullptr;};
    inline const SubmitVideoEnhanceJobResponseBody::Job & getJob() const { DARABONBA_PTR_GET_CONST(job_, SubmitVideoEnhanceJobResponseBody::Job) };
    inline SubmitVideoEnhanceJobResponseBody::Job getJob() { DARABONBA_PTR_GET(job_, SubmitVideoEnhanceJobResponseBody::Job) };
    inline SubmitVideoEnhanceJobResponseBody& setJob(const SubmitVideoEnhanceJobResponseBody::Job & job) { DARABONBA_PTR_SET_VALUE(job_, job) };
    inline SubmitVideoEnhanceJobResponseBody& setJob(SubmitVideoEnhanceJobResponseBody::Job && job) { DARABONBA_PTR_SET_RVALUE(job_, job) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline SubmitVideoEnhanceJobResponseBody& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SubmitVideoEnhanceJobResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // **[Deprecated]** This parameter is deprecated.
    shared_ptr<vector<SubmitVideoEnhanceJobResponseBody::Artifacts>> artifacts_ {};
    // The task details.
    shared_ptr<SubmitVideoEnhanceJobResponseBody::Job> job_ {};
    // The ID of the task.
    shared_ptr<string> jobId_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
