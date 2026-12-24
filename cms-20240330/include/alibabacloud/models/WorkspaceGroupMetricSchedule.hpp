// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_WORKSPACEGROUPMETRICSCHEDULE_HPP_
#define ALIBABACLOUD_MODELS_WORKSPACEGROUPMETRICSCHEDULE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class WorkspaceGroupMetricSchedule : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const WorkspaceGroupMetricSchedule& obj) { 
      DARABONBA_PTR_TO_JSON(attempts, attempts_);
      DARABONBA_PTR_TO_JSON(desiredVersion, desiredVersion_);
      DARABONBA_PTR_TO_JSON(errorType, errorType_);
      DARABONBA_PTR_TO_JSON(lastRoundFinishedAt, lastRoundFinishedAt_);
      DARABONBA_PTR_TO_JSON(nextDueAt, nextDueAt_);
      DARABONBA_PTR_TO_JSON(processedCount, processedCount_);
      DARABONBA_PTR_TO_JSON(roundVersion, roundVersion_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
    };
    friend void from_json(const Darabonba::Json& j, WorkspaceGroupMetricSchedule& obj) { 
      DARABONBA_PTR_FROM_JSON(attempts, attempts_);
      DARABONBA_PTR_FROM_JSON(desiredVersion, desiredVersion_);
      DARABONBA_PTR_FROM_JSON(errorType, errorType_);
      DARABONBA_PTR_FROM_JSON(lastRoundFinishedAt, lastRoundFinishedAt_);
      DARABONBA_PTR_FROM_JSON(nextDueAt, nextDueAt_);
      DARABONBA_PTR_FROM_JSON(processedCount, processedCount_);
      DARABONBA_PTR_FROM_JSON(roundVersion, roundVersion_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
    };
    WorkspaceGroupMetricSchedule() = default ;
    WorkspaceGroupMetricSchedule(const WorkspaceGroupMetricSchedule &) = default ;
    WorkspaceGroupMetricSchedule(WorkspaceGroupMetricSchedule &&) = default ;
    WorkspaceGroupMetricSchedule(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~WorkspaceGroupMetricSchedule() = default ;
    WorkspaceGroupMetricSchedule& operator=(const WorkspaceGroupMetricSchedule &) = default ;
    WorkspaceGroupMetricSchedule& operator=(WorkspaceGroupMetricSchedule &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->attempts_ == nullptr
        && this->desiredVersion_ == nullptr && this->errorType_ == nullptr && this->lastRoundFinishedAt_ == nullptr && this->nextDueAt_ == nullptr && this->processedCount_ == nullptr
        && this->roundVersion_ == nullptr && this->updatedAt_ == nullptr; };
    // attempts Field Functions 
    bool hasAttempts() const { return this->attempts_ != nullptr;};
    void deleteAttempts() { this->attempts_ = nullptr;};
    inline int32_t getAttempts() const { DARABONBA_PTR_GET_DEFAULT(attempts_, 0) };
    inline WorkspaceGroupMetricSchedule& setAttempts(int32_t attempts) { DARABONBA_PTR_SET_VALUE(attempts_, attempts) };


    // desiredVersion Field Functions 
    bool hasDesiredVersion() const { return this->desiredVersion_ != nullptr;};
    void deleteDesiredVersion() { this->desiredVersion_ = nullptr;};
    inline int64_t getDesiredVersion() const { DARABONBA_PTR_GET_DEFAULT(desiredVersion_, 0L) };
    inline WorkspaceGroupMetricSchedule& setDesiredVersion(int64_t desiredVersion) { DARABONBA_PTR_SET_VALUE(desiredVersion_, desiredVersion) };


    // errorType Field Functions 
    bool hasErrorType() const { return this->errorType_ != nullptr;};
    void deleteErrorType() { this->errorType_ = nullptr;};
    inline string getErrorType() const { DARABONBA_PTR_GET_DEFAULT(errorType_, "") };
    inline WorkspaceGroupMetricSchedule& setErrorType(string errorType) { DARABONBA_PTR_SET_VALUE(errorType_, errorType) };


    // lastRoundFinishedAt Field Functions 
    bool hasLastRoundFinishedAt() const { return this->lastRoundFinishedAt_ != nullptr;};
    void deleteLastRoundFinishedAt() { this->lastRoundFinishedAt_ = nullptr;};
    inline string getLastRoundFinishedAt() const { DARABONBA_PTR_GET_DEFAULT(lastRoundFinishedAt_, "") };
    inline WorkspaceGroupMetricSchedule& setLastRoundFinishedAt(string lastRoundFinishedAt) { DARABONBA_PTR_SET_VALUE(lastRoundFinishedAt_, lastRoundFinishedAt) };


    // nextDueAt Field Functions 
    bool hasNextDueAt() const { return this->nextDueAt_ != nullptr;};
    void deleteNextDueAt() { this->nextDueAt_ = nullptr;};
    inline string getNextDueAt() const { DARABONBA_PTR_GET_DEFAULT(nextDueAt_, "") };
    inline WorkspaceGroupMetricSchedule& setNextDueAt(string nextDueAt) { DARABONBA_PTR_SET_VALUE(nextDueAt_, nextDueAt) };


    // processedCount Field Functions 
    bool hasProcessedCount() const { return this->processedCount_ != nullptr;};
    void deleteProcessedCount() { this->processedCount_ = nullptr;};
    inline int64_t getProcessedCount() const { DARABONBA_PTR_GET_DEFAULT(processedCount_, 0L) };
    inline WorkspaceGroupMetricSchedule& setProcessedCount(int64_t processedCount) { DARABONBA_PTR_SET_VALUE(processedCount_, processedCount) };


    // roundVersion Field Functions 
    bool hasRoundVersion() const { return this->roundVersion_ != nullptr;};
    void deleteRoundVersion() { this->roundVersion_ = nullptr;};
    inline int64_t getRoundVersion() const { DARABONBA_PTR_GET_DEFAULT(roundVersion_, 0L) };
    inline WorkspaceGroupMetricSchedule& setRoundVersion(int64_t roundVersion) { DARABONBA_PTR_SET_VALUE(roundVersion_, roundVersion) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
    inline WorkspaceGroupMetricSchedule& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


  protected:
    // 当前轮次的认领次数。
    shared_ptr<int32_t> attempts_ {};
    // 最近一次指标配置或成员完成通知版本。
    shared_ptr<int64_t> desiredVersion_ {};
    // 安全的错误分类，不含原始异常。
    shared_ptr<string> errorType_ {};
    // UTC ISO 8601 时间；不代表目标发送成功。
    shared_ptr<string> lastRoundFinishedAt_ {};
    // UTC ISO 8601 时间；为空表示未安排周期执行。
    shared_ptr<string> nextDueAt_ {};
    // 已保存的处理计数，不是精确进度百分比。
    shared_ptr<int64_t> processedCount_ {};
    // 当前调度轮次消费的通知版本。
    shared_ptr<int64_t> roundVersion_ {};
    // UTC ISO 8601 时间。
    shared_ptr<string> updatedAt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
