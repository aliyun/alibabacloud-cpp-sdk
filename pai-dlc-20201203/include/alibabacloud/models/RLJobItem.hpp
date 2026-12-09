// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RLJOBITEM_HPP_
#define ALIBABACLOUD_MODELS_RLJOBITEM_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/RLJobModelConfig.hpp>
#include <alibabacloud/models/RLJobSettings.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace PaiDlc20201203
{
namespace Models
{
  class RLJobItem : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RLJobItem& obj) { 
      DARABONBA_PTR_TO_JSON(Algorithm, algorithm_);
      DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
      DARABONBA_PTR_TO_JSON(GmtCreateTime, gmtCreateTime_);
      DARABONBA_PTR_TO_JSON(GmtFinishTime, gmtFinishTime_);
      DARABONBA_PTR_TO_JSON(GmtRunningTime, gmtRunningTime_);
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(JobType, jobType_);
      DARABONBA_PTR_TO_JSON(Models, models_);
      DARABONBA_PTR_TO_JSON(ReasonCode, reasonCode_);
      DARABONBA_PTR_TO_JSON(ReasonMessage, reasonMessage_);
      DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
      DARABONBA_PTR_TO_JSON(Settings, settings_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(SubStatus, subStatus_);
      DARABONBA_PTR_TO_JSON(TrainerMode, trainerMode_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, RLJobItem& obj) { 
      DARABONBA_PTR_FROM_JSON(Algorithm, algorithm_);
      DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
      DARABONBA_PTR_FROM_JSON(GmtCreateTime, gmtCreateTime_);
      DARABONBA_PTR_FROM_JSON(GmtFinishTime, gmtFinishTime_);
      DARABONBA_PTR_FROM_JSON(GmtRunningTime, gmtRunningTime_);
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(JobType, jobType_);
      DARABONBA_PTR_FROM_JSON(Models, models_);
      DARABONBA_PTR_FROM_JSON(ReasonCode, reasonCode_);
      DARABONBA_PTR_FROM_JSON(ReasonMessage, reasonMessage_);
      DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
      DARABONBA_PTR_FROM_JSON(Settings, settings_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(SubStatus, subStatus_);
      DARABONBA_PTR_FROM_JSON(TrainerMode, trainerMode_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    RLJobItem() = default ;
    RLJobItem(const RLJobItem &) = default ;
    RLJobItem(RLJobItem &&) = default ;
    RLJobItem(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RLJobItem() = default ;
    RLJobItem& operator=(const RLJobItem &) = default ;
    RLJobItem& operator=(RLJobItem &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->algorithm_ == nullptr
        && this->displayName_ == nullptr && this->gmtCreateTime_ == nullptr && this->gmtFinishTime_ == nullptr && this->gmtRunningTime_ == nullptr && this->jobId_ == nullptr
        && this->jobType_ == nullptr && this->models_ == nullptr && this->reasonCode_ == nullptr && this->reasonMessage_ == nullptr && this->resourceId_ == nullptr
        && this->settings_ == nullptr && this->status_ == nullptr && this->subStatus_ == nullptr && this->trainerMode_ == nullptr && this->userId_ == nullptr
        && this->workspaceId_ == nullptr; };
    // algorithm Field Functions 
    bool hasAlgorithm() const { return this->algorithm_ != nullptr;};
    void deleteAlgorithm() { this->algorithm_ = nullptr;};
    inline string getAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(algorithm_, "") };
    inline RLJobItem& setAlgorithm(string algorithm) { DARABONBA_PTR_SET_VALUE(algorithm_, algorithm) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline RLJobItem& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // gmtCreateTime Field Functions 
    bool hasGmtCreateTime() const { return this->gmtCreateTime_ != nullptr;};
    void deleteGmtCreateTime() { this->gmtCreateTime_ = nullptr;};
    inline string getGmtCreateTime() const { DARABONBA_PTR_GET_DEFAULT(gmtCreateTime_, "") };
    inline RLJobItem& setGmtCreateTime(string gmtCreateTime) { DARABONBA_PTR_SET_VALUE(gmtCreateTime_, gmtCreateTime) };


    // gmtFinishTime Field Functions 
    bool hasGmtFinishTime() const { return this->gmtFinishTime_ != nullptr;};
    void deleteGmtFinishTime() { this->gmtFinishTime_ = nullptr;};
    inline string getGmtFinishTime() const { DARABONBA_PTR_GET_DEFAULT(gmtFinishTime_, "") };
    inline RLJobItem& setGmtFinishTime(string gmtFinishTime) { DARABONBA_PTR_SET_VALUE(gmtFinishTime_, gmtFinishTime) };


    // gmtRunningTime Field Functions 
    bool hasGmtRunningTime() const { return this->gmtRunningTime_ != nullptr;};
    void deleteGmtRunningTime() { this->gmtRunningTime_ = nullptr;};
    inline string getGmtRunningTime() const { DARABONBA_PTR_GET_DEFAULT(gmtRunningTime_, "") };
    inline RLJobItem& setGmtRunningTime(string gmtRunningTime) { DARABONBA_PTR_SET_VALUE(gmtRunningTime_, gmtRunningTime) };


    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline string getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, "") };
    inline RLJobItem& setJobId(string jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // jobType Field Functions 
    bool hasJobType() const { return this->jobType_ != nullptr;};
    void deleteJobType() { this->jobType_ = nullptr;};
    inline string getJobType() const { DARABONBA_PTR_GET_DEFAULT(jobType_, "") };
    inline RLJobItem& setJobType(string jobType) { DARABONBA_PTR_SET_VALUE(jobType_, jobType) };


    // models Field Functions 
    bool hasModels() const { return this->models_ != nullptr;};
    void deleteModels() { this->models_ = nullptr;};
    inline const vector<RLJobModelConfig> & getModels() const { DARABONBA_PTR_GET_CONST(models_, vector<RLJobModelConfig>) };
    inline vector<RLJobModelConfig> getModels() { DARABONBA_PTR_GET(models_, vector<RLJobModelConfig>) };
    inline RLJobItem& setModels(const vector<RLJobModelConfig> & models) { DARABONBA_PTR_SET_VALUE(models_, models) };
    inline RLJobItem& setModels(vector<RLJobModelConfig> && models) { DARABONBA_PTR_SET_RVALUE(models_, models) };


    // reasonCode Field Functions 
    bool hasReasonCode() const { return this->reasonCode_ != nullptr;};
    void deleteReasonCode() { this->reasonCode_ = nullptr;};
    inline string getReasonCode() const { DARABONBA_PTR_GET_DEFAULT(reasonCode_, "") };
    inline RLJobItem& setReasonCode(string reasonCode) { DARABONBA_PTR_SET_VALUE(reasonCode_, reasonCode) };


    // reasonMessage Field Functions 
    bool hasReasonMessage() const { return this->reasonMessage_ != nullptr;};
    void deleteReasonMessage() { this->reasonMessage_ = nullptr;};
    inline string getReasonMessage() const { DARABONBA_PTR_GET_DEFAULT(reasonMessage_, "") };
    inline RLJobItem& setReasonMessage(string reasonMessage) { DARABONBA_PTR_SET_VALUE(reasonMessage_, reasonMessage) };


    // resourceId Field Functions 
    bool hasResourceId() const { return this->resourceId_ != nullptr;};
    void deleteResourceId() { this->resourceId_ = nullptr;};
    inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
    inline RLJobItem& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


    // settings Field Functions 
    bool hasSettings() const { return this->settings_ != nullptr;};
    void deleteSettings() { this->settings_ = nullptr;};
    inline const RLJobSettings & getSettings() const { DARABONBA_PTR_GET_CONST(settings_, RLJobSettings) };
    inline RLJobSettings getSettings() { DARABONBA_PTR_GET(settings_, RLJobSettings) };
    inline RLJobItem& setSettings(const RLJobSettings & settings) { DARABONBA_PTR_SET_VALUE(settings_, settings) };
    inline RLJobItem& setSettings(RLJobSettings && settings) { DARABONBA_PTR_SET_RVALUE(settings_, settings) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline RLJobItem& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // subStatus Field Functions 
    bool hasSubStatus() const { return this->subStatus_ != nullptr;};
    void deleteSubStatus() { this->subStatus_ = nullptr;};
    inline string getSubStatus() const { DARABONBA_PTR_GET_DEFAULT(subStatus_, "") };
    inline RLJobItem& setSubStatus(string subStatus) { DARABONBA_PTR_SET_VALUE(subStatus_, subStatus) };


    // trainerMode Field Functions 
    bool hasTrainerMode() const { return this->trainerMode_ != nullptr;};
    void deleteTrainerMode() { this->trainerMode_ = nullptr;};
    inline string getTrainerMode() const { DARABONBA_PTR_GET_DEFAULT(trainerMode_, "") };
    inline RLJobItem& setTrainerMode(string trainerMode) { DARABONBA_PTR_SET_VALUE(trainerMode_, trainerMode) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline RLJobItem& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline RLJobItem& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The algorithm.
    shared_ptr<string> algorithm_ {};
    // The display name.
    shared_ptr<string> displayName_ {};
    // The creation time in UTC RFC 3339 format.
    shared_ptr<string> gmtCreateTime_ {};
    // The completion time in UTC RFC 3339 format. Consistent with DLC GetJob, the job end time is used first. If missing, the stop time is used. If both are missing, this field is not returned. The same value rule is used for sorting.
    shared_ptr<string> gmtFinishTime_ {};
    // The execution start time in UTC RFC 3339 format.
    shared_ptr<string> gmtRunningTime_ {};
    // The RLJob ID. This field is required and always returned.
    shared_ptr<string> jobId_ {};
    // The job type. Valid value: Train.
    shared_ptr<string> jobType_ {};
    // The model names and container paths associated with the job.
    shared_ptr<vector<RLJobModelConfig>> models_ {};
    // The reason code. This is an independent field and must not be parsed from the ReasonMessage text.
    shared_ptr<string> reasonCode_ {};
    // The reason description.
    shared_ptr<string> reasonMessage_ {};
    // The job-level resource group or quota ID persisted in the current job record. This is consistent with DLC GetJob and GetRLJob, and is not the original request value. It is returned from the job record even if the execution snapshot is unreadable.
    shared_ptr<string> resourceId_ {};
    // The job configuration summary. Uses a supported subset of DLC JobSettings fields. The list returns only the current job tags in Settings.Tags. For the complete configuration, call GetRLJob.
    shared_ptr<RLJobSettings> settings_ {};
    // The job status. Uses the same vocabulary as DLC ValidJobStatus: Creating, Queuing, Running, Stopping, Succeeded, Failed, or Stopped.
    shared_ptr<string> status_ {};
    // The substatus. Valid values include Evaluating, WritingResults, EarlyStopped, Validating, Deleting, and Archived.
    shared_ptr<string> subStatus_ {};
    // The training and sampling execution mode that takes effect for the job. Valid values: ColocateSync and DisaggregateAsync.
    shared_ptr<string> trainerMode_ {};
    // The ID of the user who submitted the job. This is consistent with the UserId in DLC.
    shared_ptr<string> userId_ {};
    // The workspace ID.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace PaiDlc20201203
#endif
