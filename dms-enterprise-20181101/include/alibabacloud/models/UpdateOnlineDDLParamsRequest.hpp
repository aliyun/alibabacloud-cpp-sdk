// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEONLINEDDLPARAMSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEONLINEDDLPARAMSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class UpdateOnlineDDLParamsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateOnlineDDLParamsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CleanStrategy, cleanStrategy_);
      DARABONBA_PTR_TO_JSON(CopyChunkMode, copyChunkMode_);
      DARABONBA_PTR_TO_JSON(CopyChunkSize, copyChunkSize_);
      DARABONBA_PTR_TO_JSON(CutoverFailRetryTimes, cutoverFailRetryTimes_);
      DARABONBA_PTR_TO_JSON(CutoverLockTimeSeconds, cutoverLockTimeSeconds_);
      DARABONBA_PTR_TO_JSON(CutoverWindowEndTime, cutoverWindowEndTime_);
      DARABONBA_PTR_TO_JSON(CutoverWindowStartTime, cutoverWindowStartTime_);
      DARABONBA_PTR_TO_JSON(JobDetailId, jobDetailId_);
      DARABONBA_PTR_TO_JSON(Tid, tid_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateOnlineDDLParamsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CleanStrategy, cleanStrategy_);
      DARABONBA_PTR_FROM_JSON(CopyChunkMode, copyChunkMode_);
      DARABONBA_PTR_FROM_JSON(CopyChunkSize, copyChunkSize_);
      DARABONBA_PTR_FROM_JSON(CutoverFailRetryTimes, cutoverFailRetryTimes_);
      DARABONBA_PTR_FROM_JSON(CutoverLockTimeSeconds, cutoverLockTimeSeconds_);
      DARABONBA_PTR_FROM_JSON(CutoverWindowEndTime, cutoverWindowEndTime_);
      DARABONBA_PTR_FROM_JSON(CutoverWindowStartTime, cutoverWindowStartTime_);
      DARABONBA_PTR_FROM_JSON(JobDetailId, jobDetailId_);
      DARABONBA_PTR_FROM_JSON(Tid, tid_);
    };
    UpdateOnlineDDLParamsRequest() = default ;
    UpdateOnlineDDLParamsRequest(const UpdateOnlineDDLParamsRequest &) = default ;
    UpdateOnlineDDLParamsRequest(UpdateOnlineDDLParamsRequest &&) = default ;
    UpdateOnlineDDLParamsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateOnlineDDLParamsRequest() = default ;
    UpdateOnlineDDLParamsRequest& operator=(const UpdateOnlineDDLParamsRequest &) = default ;
    UpdateOnlineDDLParamsRequest& operator=(UpdateOnlineDDLParamsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cleanStrategy_ == nullptr
        && this->copyChunkMode_ == nullptr && this->copyChunkSize_ == nullptr && this->cutoverFailRetryTimes_ == nullptr && this->cutoverLockTimeSeconds_ == nullptr && this->cutoverWindowEndTime_ == nullptr
        && this->cutoverWindowStartTime_ == nullptr && this->jobDetailId_ == nullptr && this->tid_ == nullptr; };
    // cleanStrategy Field Functions 
    bool hasCleanStrategy() const { return this->cleanStrategy_ != nullptr;};
    void deleteCleanStrategy() { this->cleanStrategy_ = nullptr;};
    inline string getCleanStrategy() const { DARABONBA_PTR_GET_DEFAULT(cleanStrategy_, "") };
    inline UpdateOnlineDDLParamsRequest& setCleanStrategy(string cleanStrategy) { DARABONBA_PTR_SET_VALUE(cleanStrategy_, cleanStrategy) };


    // copyChunkMode Field Functions 
    bool hasCopyChunkMode() const { return this->copyChunkMode_ != nullptr;};
    void deleteCopyChunkMode() { this->copyChunkMode_ = nullptr;};
    inline string getCopyChunkMode() const { DARABONBA_PTR_GET_DEFAULT(copyChunkMode_, "") };
    inline UpdateOnlineDDLParamsRequest& setCopyChunkMode(string copyChunkMode) { DARABONBA_PTR_SET_VALUE(copyChunkMode_, copyChunkMode) };


    // copyChunkSize Field Functions 
    bool hasCopyChunkSize() const { return this->copyChunkSize_ != nullptr;};
    void deleteCopyChunkSize() { this->copyChunkSize_ = nullptr;};
    inline string getCopyChunkSize() const { DARABONBA_PTR_GET_DEFAULT(copyChunkSize_, "") };
    inline UpdateOnlineDDLParamsRequest& setCopyChunkSize(string copyChunkSize) { DARABONBA_PTR_SET_VALUE(copyChunkSize_, copyChunkSize) };


    // cutoverFailRetryTimes Field Functions 
    bool hasCutoverFailRetryTimes() const { return this->cutoverFailRetryTimes_ != nullptr;};
    void deleteCutoverFailRetryTimes() { this->cutoverFailRetryTimes_ = nullptr;};
    inline string getCutoverFailRetryTimes() const { DARABONBA_PTR_GET_DEFAULT(cutoverFailRetryTimes_, "") };
    inline UpdateOnlineDDLParamsRequest& setCutoverFailRetryTimes(string cutoverFailRetryTimes) { DARABONBA_PTR_SET_VALUE(cutoverFailRetryTimes_, cutoverFailRetryTimes) };


    // cutoverLockTimeSeconds Field Functions 
    bool hasCutoverLockTimeSeconds() const { return this->cutoverLockTimeSeconds_ != nullptr;};
    void deleteCutoverLockTimeSeconds() { this->cutoverLockTimeSeconds_ = nullptr;};
    inline string getCutoverLockTimeSeconds() const { DARABONBA_PTR_GET_DEFAULT(cutoverLockTimeSeconds_, "") };
    inline UpdateOnlineDDLParamsRequest& setCutoverLockTimeSeconds(string cutoverLockTimeSeconds) { DARABONBA_PTR_SET_VALUE(cutoverLockTimeSeconds_, cutoverLockTimeSeconds) };


    // cutoverWindowEndTime Field Functions 
    bool hasCutoverWindowEndTime() const { return this->cutoverWindowEndTime_ != nullptr;};
    void deleteCutoverWindowEndTime() { this->cutoverWindowEndTime_ = nullptr;};
    inline string getCutoverWindowEndTime() const { DARABONBA_PTR_GET_DEFAULT(cutoverWindowEndTime_, "") };
    inline UpdateOnlineDDLParamsRequest& setCutoverWindowEndTime(string cutoverWindowEndTime) { DARABONBA_PTR_SET_VALUE(cutoverWindowEndTime_, cutoverWindowEndTime) };


    // cutoverWindowStartTime Field Functions 
    bool hasCutoverWindowStartTime() const { return this->cutoverWindowStartTime_ != nullptr;};
    void deleteCutoverWindowStartTime() { this->cutoverWindowStartTime_ = nullptr;};
    inline string getCutoverWindowStartTime() const { DARABONBA_PTR_GET_DEFAULT(cutoverWindowStartTime_, "") };
    inline UpdateOnlineDDLParamsRequest& setCutoverWindowStartTime(string cutoverWindowStartTime) { DARABONBA_PTR_SET_VALUE(cutoverWindowStartTime_, cutoverWindowStartTime) };


    // jobDetailId Field Functions 
    bool hasJobDetailId() const { return this->jobDetailId_ != nullptr;};
    void deleteJobDetailId() { this->jobDetailId_ = nullptr;};
    inline string getJobDetailId() const { DARABONBA_PTR_GET_DEFAULT(jobDetailId_, "") };
    inline UpdateOnlineDDLParamsRequest& setJobDetailId(string jobDetailId) { DARABONBA_PTR_SET_VALUE(jobDetailId_, jobDetailId) };


    // tid Field Functions 
    bool hasTid() const { return this->tid_ != nullptr;};
    void deleteTid() { this->tid_ = nullptr;};
    inline int64_t getTid() const { DARABONBA_PTR_GET_DEFAULT(tid_, 0L) };
    inline UpdateOnlineDDLParamsRequest& setTid(int64_t tid) { DARABONBA_PTR_SET_VALUE(tid_, tid) };


  protected:
    // The cleanup strategy for the original table after table cutover is completed. Valid values:
    // - DROP: Automatically deletes the invalidated original table.
    // - MOVE: Moves the invalidated original table to the test database for manual cleanup.
    // - NOTHING: Retains the invalidated original table in the original database for manual cleanup.
    shared_ptr<string> cleanStrategy_ {};
    // The full copy strategy. Valid values:
    // - AUTO: DMS dynamically adjusts the single copy size based on database performance. Do not specify CopyChunkSize at the same time.
    // - RUNNING: Copies data at a specified fixed size. You must specify CopyChunkSize at the same time.
    shared_ptr<string> copyChunkMode_ {};
    // The number of rows for a single full copy. Pass this parameter as a string of an integer. Valid values: 1 to 60000. Set this parameter only when CopyChunkMode is set to RUNNING, and you must specify this parameter together with CopyChunkMode. A larger number of rows per copy usually shortens the full copy time but has a greater impact on your business.
    shared_ptr<string> copyChunkSize_ {};
    // The number of retries when table cutover fails. Pass this parameter as a string of an integer. Valid values: 1 to 30.
    shared_ptr<string> cutoverFailRetryTimes_ {};
    // The lock timeout period during table cutover, in seconds. Pass this parameter as a string of an integer. Valid values: 1 to 30.
    shared_ptr<string> cutoverLockTimeSeconds_ {};
    // The end time of the table cutover time window, in the HH:mm:ss format. You must specify this parameter together with CutoverWindowStartTime. The end time must be later than the start time by at least 30 minutes. Cross-day windows are not supported.
    shared_ptr<string> cutoverWindowEndTime_ {};
    // The start time of the table cutover time window, in the HH:mm:ss format. You must specify this parameter together with CutoverWindowEndTime. The end time must be later than the start time by at least 30 minutes. Cross-day windows are not supported. After the task meets the cutover conditions, the cutover is performed only within the specified window.
    shared_ptr<string> cutoverWindowStartTime_ {};
    // The task details ID of the lock-free structure change SQL statement. Pass this parameter as a numeric string. You can call ListDBTaskSQLJobDetail to obtain this parameter. This parameter is the same as the JobDetailId in GetOnlineDDLProgress.
    // 
    // This parameter is required.
    shared_ptr<string> jobDetailId_ {};
    // The DMS tenant ID. You can view the tenant information by clicking the avatar in the upper-right corner of the DMS console. If this parameter is not specified, the default tenant to which the current caller belongs is used.
    shared_ptr<int64_t> tid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
