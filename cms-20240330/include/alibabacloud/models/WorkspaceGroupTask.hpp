// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_WORKSPACEGROUPTASK_HPP_
#define ALIBABACLOUD_MODELS_WORKSPACEGROUPTASK_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class WorkspaceGroupTask : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const WorkspaceGroupTask& obj) { 
      DARABONBA_PTR_TO_JSON(attempts, attempts_);
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(errorType, errorType_);
      DARABONBA_PTR_TO_JSON(phase, phase_);
      DARABONBA_PTR_TO_JSON(processedCount, processedCount_);
      DARABONBA_PTR_TO_JSON(retryAt, retryAt_);
      DARABONBA_PTR_TO_JSON(supersededBy, supersededBy_);
      DARABONBA_PTR_TO_JSON(targetVersion, targetVersion_);
      DARABONBA_PTR_TO_JSON(taskId, taskId_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
    };
    friend void from_json(const Darabonba::Json& j, WorkspaceGroupTask& obj) { 
      DARABONBA_PTR_FROM_JSON(attempts, attempts_);
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(errorType, errorType_);
      DARABONBA_PTR_FROM_JSON(phase, phase_);
      DARABONBA_PTR_FROM_JSON(processedCount, processedCount_);
      DARABONBA_PTR_FROM_JSON(retryAt, retryAt_);
      DARABONBA_PTR_FROM_JSON(supersededBy, supersededBy_);
      DARABONBA_PTR_FROM_JSON(targetVersion, targetVersion_);
      DARABONBA_PTR_FROM_JSON(taskId, taskId_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
    };
    WorkspaceGroupTask() = default ;
    WorkspaceGroupTask(const WorkspaceGroupTask &) = default ;
    WorkspaceGroupTask(WorkspaceGroupTask &&) = default ;
    WorkspaceGroupTask(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~WorkspaceGroupTask() = default ;
    WorkspaceGroupTask& operator=(const WorkspaceGroupTask &) = default ;
    WorkspaceGroupTask& operator=(WorkspaceGroupTask &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->attempts_ == nullptr
        && this->createdAt_ == nullptr && this->errorType_ == nullptr && this->phase_ == nullptr && this->processedCount_ == nullptr && this->retryAt_ == nullptr
        && this->supersededBy_ == nullptr && this->targetVersion_ == nullptr && this->taskId_ == nullptr && this->updatedAt_ == nullptr; };
    // attempts Field Functions 
    bool hasAttempts() const { return this->attempts_ != nullptr;};
    void deleteAttempts() { this->attempts_ = nullptr;};
    inline int32_t getAttempts() const { DARABONBA_PTR_GET_DEFAULT(attempts_, 0) };
    inline WorkspaceGroupTask& setAttempts(int32_t attempts) { DARABONBA_PTR_SET_VALUE(attempts_, attempts) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
    inline WorkspaceGroupTask& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // errorType Field Functions 
    bool hasErrorType() const { return this->errorType_ != nullptr;};
    void deleteErrorType() { this->errorType_ = nullptr;};
    inline string getErrorType() const { DARABONBA_PTR_GET_DEFAULT(errorType_, "") };
    inline WorkspaceGroupTask& setErrorType(string errorType) { DARABONBA_PTR_SET_VALUE(errorType_, errorType) };


    // phase Field Functions 
    bool hasPhase() const { return this->phase_ != nullptr;};
    void deletePhase() { this->phase_ = nullptr;};
    inline string getPhase() const { DARABONBA_PTR_GET_DEFAULT(phase_, "") };
    inline WorkspaceGroupTask& setPhase(string phase) { DARABONBA_PTR_SET_VALUE(phase_, phase) };


    // processedCount Field Functions 
    bool hasProcessedCount() const { return this->processedCount_ != nullptr;};
    void deleteProcessedCount() { this->processedCount_ = nullptr;};
    inline int64_t getProcessedCount() const { DARABONBA_PTR_GET_DEFAULT(processedCount_, 0L) };
    inline WorkspaceGroupTask& setProcessedCount(int64_t processedCount) { DARABONBA_PTR_SET_VALUE(processedCount_, processedCount) };


    // retryAt Field Functions 
    bool hasRetryAt() const { return this->retryAt_ != nullptr;};
    void deleteRetryAt() { this->retryAt_ = nullptr;};
    inline string getRetryAt() const { DARABONBA_PTR_GET_DEFAULT(retryAt_, "") };
    inline WorkspaceGroupTask& setRetryAt(string retryAt) { DARABONBA_PTR_SET_VALUE(retryAt_, retryAt) };


    // supersededBy Field Functions 
    bool hasSupersededBy() const { return this->supersededBy_ != nullptr;};
    void deleteSupersededBy() { this->supersededBy_ = nullptr;};
    inline string getSupersededBy() const { DARABONBA_PTR_GET_DEFAULT(supersededBy_, "") };
    inline WorkspaceGroupTask& setSupersededBy(string supersededBy) { DARABONBA_PTR_SET_VALUE(supersededBy_, supersededBy) };


    // targetVersion Field Functions 
    bool hasTargetVersion() const { return this->targetVersion_ != nullptr;};
    void deleteTargetVersion() { this->targetVersion_ = nullptr;};
    inline int64_t getTargetVersion() const { DARABONBA_PTR_GET_DEFAULT(targetVersion_, 0L) };
    inline WorkspaceGroupTask& setTargetVersion(int64_t targetVersion) { DARABONBA_PTR_SET_VALUE(targetVersion_, targetVersion) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline WorkspaceGroupTask& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
    inline WorkspaceGroupTask& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


  protected:
    // 已经认领执行的次数。
    shared_ptr<int32_t> attempts_ {};
    // UTC ISO 8601 时间。
    shared_ptr<string> createdAt_ {};
    // 安全的错误分类，不包含凭证或原始云端错误。
    shared_ptr<string> errorType_ {};
    // PENDING、COMPILING、PUBLISHING、WAITING_ACTIVATION、SCANNING、VERIFYING、MEMBERSHIP_SUCCEEDED 或 SUPERSEDED；排队不表示已打标。
    shared_ptr<string> phase_ {};
    // 已保存检查点对应的处理数量；不是精确百分比。
    shared_ptr<int64_t> processedCount_ {};
    // UTC ISO 8601 时间；为空表示没有安排延迟重试。
    shared_ptr<string> retryAt_ {};
    // 本任务被新版本替代后的任务 UUID。
    shared_ptr<string> supersededBy_ {};
    // 本任务期望执行的规则版本。
    shared_ptr<int64_t> targetVersion_ {};
    // 持久化任务 UUID。
    shared_ptr<string> taskId_ {};
    // UTC ISO 8601 时间。
    shared_ptr<string> updatedAt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
