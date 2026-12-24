// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTDETECTION_HPP_
#define ALIBABACLOUD_MODELS_ALERTTARGETCONFLICTDETECTION_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AlertTargetConflictFailure.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertTargetConflictDetection : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertTargetConflictDetection& obj) { 
      DARABONBA_PTR_TO_JSON(completedAt, completedAt_);
      DARABONBA_PTR_TO_JSON(detectionId, detectionId_);
      DARABONBA_PTR_TO_JSON(evaluatedCount, evaluatedCount_);
      DARABONBA_PTR_TO_JSON(failure, failure_);
      DARABONBA_PTR_TO_JSON(phase, phase_);
      DARABONBA_PTR_TO_JSON(processedRows, processedRows_);
      DARABONBA_PTR_TO_JSON(queuedAt, queuedAt_);
      DARABONBA_PTR_TO_JSON(readCompletedAt, readCompletedAt_);
      DARABONBA_PTR_TO_JSON(readStartedAt, readStartedAt_);
      DARABONBA_PTR_TO_JSON(startedAt, startedAt_);
      DARABONBA_PTR_TO_JSON(state, state_);
    };
    friend void from_json(const Darabonba::Json& j, AlertTargetConflictDetection& obj) { 
      DARABONBA_PTR_FROM_JSON(completedAt, completedAt_);
      DARABONBA_PTR_FROM_JSON(detectionId, detectionId_);
      DARABONBA_PTR_FROM_JSON(evaluatedCount, evaluatedCount_);
      DARABONBA_PTR_FROM_JSON(failure, failure_);
      DARABONBA_PTR_FROM_JSON(phase, phase_);
      DARABONBA_PTR_FROM_JSON(processedRows, processedRows_);
      DARABONBA_PTR_FROM_JSON(queuedAt, queuedAt_);
      DARABONBA_PTR_FROM_JSON(readCompletedAt, readCompletedAt_);
      DARABONBA_PTR_FROM_JSON(readStartedAt, readStartedAt_);
      DARABONBA_PTR_FROM_JSON(startedAt, startedAt_);
      DARABONBA_PTR_FROM_JSON(state, state_);
    };
    AlertTargetConflictDetection() = default ;
    AlertTargetConflictDetection(const AlertTargetConflictDetection &) = default ;
    AlertTargetConflictDetection(AlertTargetConflictDetection &&) = default ;
    AlertTargetConflictDetection(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertTargetConflictDetection() = default ;
    AlertTargetConflictDetection& operator=(const AlertTargetConflictDetection &) = default ;
    AlertTargetConflictDetection& operator=(AlertTargetConflictDetection &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->completedAt_ == nullptr
        && this->detectionId_ == nullptr && this->evaluatedCount_ == nullptr && this->failure_ == nullptr && this->phase_ == nullptr && this->processedRows_ == nullptr
        && this->queuedAt_ == nullptr && this->readCompletedAt_ == nullptr && this->readStartedAt_ == nullptr && this->startedAt_ == nullptr && this->state_ == nullptr; };
    // completedAt Field Functions 
    bool hasCompletedAt() const { return this->completedAt_ != nullptr;};
    void deleteCompletedAt() { this->completedAt_ = nullptr;};
    inline string getCompletedAt() const { DARABONBA_PTR_GET_DEFAULT(completedAt_, "") };
    inline AlertTargetConflictDetection& setCompletedAt(string completedAt) { DARABONBA_PTR_SET_VALUE(completedAt_, completedAt) };


    // detectionId Field Functions 
    bool hasDetectionId() const { return this->detectionId_ != nullptr;};
    void deleteDetectionId() { this->detectionId_ = nullptr;};
    inline string getDetectionId() const { DARABONBA_PTR_GET_DEFAULT(detectionId_, "") };
    inline AlertTargetConflictDetection& setDetectionId(string detectionId) { DARABONBA_PTR_SET_VALUE(detectionId_, detectionId) };


    // evaluatedCount Field Functions 
    bool hasEvaluatedCount() const { return this->evaluatedCount_ != nullptr;};
    void deleteEvaluatedCount() { this->evaluatedCount_ = nullptr;};
    inline int64_t getEvaluatedCount() const { DARABONBA_PTR_GET_DEFAULT(evaluatedCount_, 0L) };
    inline AlertTargetConflictDetection& setEvaluatedCount(int64_t evaluatedCount) { DARABONBA_PTR_SET_VALUE(evaluatedCount_, evaluatedCount) };


    // failure Field Functions 
    bool hasFailure() const { return this->failure_ != nullptr;};
    void deleteFailure() { this->failure_ = nullptr;};
    inline const AlertTargetConflictFailure & getFailure() const { DARABONBA_PTR_GET_CONST(failure_, AlertTargetConflictFailure) };
    inline AlertTargetConflictFailure getFailure() { DARABONBA_PTR_GET(failure_, AlertTargetConflictFailure) };
    inline AlertTargetConflictDetection& setFailure(const AlertTargetConflictFailure & failure) { DARABONBA_PTR_SET_VALUE(failure_, failure) };
    inline AlertTargetConflictDetection& setFailure(AlertTargetConflictFailure && failure) { DARABONBA_PTR_SET_RVALUE(failure_, failure) };


    // phase Field Functions 
    bool hasPhase() const { return this->phase_ != nullptr;};
    void deletePhase() { this->phase_ = nullptr;};
    inline string getPhase() const { DARABONBA_PTR_GET_DEFAULT(phase_, "") };
    inline AlertTargetConflictDetection& setPhase(string phase) { DARABONBA_PTR_SET_VALUE(phase_, phase) };


    // processedRows Field Functions 
    bool hasProcessedRows() const { return this->processedRows_ != nullptr;};
    void deleteProcessedRows() { this->processedRows_ = nullptr;};
    inline int64_t getProcessedRows() const { DARABONBA_PTR_GET_DEFAULT(processedRows_, 0L) };
    inline AlertTargetConflictDetection& setProcessedRows(int64_t processedRows) { DARABONBA_PTR_SET_VALUE(processedRows_, processedRows) };


    // queuedAt Field Functions 
    bool hasQueuedAt() const { return this->queuedAt_ != nullptr;};
    void deleteQueuedAt() { this->queuedAt_ = nullptr;};
    inline string getQueuedAt() const { DARABONBA_PTR_GET_DEFAULT(queuedAt_, "") };
    inline AlertTargetConflictDetection& setQueuedAt(string queuedAt) { DARABONBA_PTR_SET_VALUE(queuedAt_, queuedAt) };


    // readCompletedAt Field Functions 
    bool hasReadCompletedAt() const { return this->readCompletedAt_ != nullptr;};
    void deleteReadCompletedAt() { this->readCompletedAt_ = nullptr;};
    inline string getReadCompletedAt() const { DARABONBA_PTR_GET_DEFAULT(readCompletedAt_, "") };
    inline AlertTargetConflictDetection& setReadCompletedAt(string readCompletedAt) { DARABONBA_PTR_SET_VALUE(readCompletedAt_, readCompletedAt) };


    // readStartedAt Field Functions 
    bool hasReadStartedAt() const { return this->readStartedAt_ != nullptr;};
    void deleteReadStartedAt() { this->readStartedAt_ = nullptr;};
    inline string getReadStartedAt() const { DARABONBA_PTR_GET_DEFAULT(readStartedAt_, "") };
    inline AlertTargetConflictDetection& setReadStartedAt(string readStartedAt) { DARABONBA_PTR_SET_VALUE(readStartedAt_, readStartedAt) };


    // startedAt Field Functions 
    bool hasStartedAt() const { return this->startedAt_ != nullptr;};
    void deleteStartedAt() { this->startedAt_ = nullptr;};
    inline string getStartedAt() const { DARABONBA_PTR_GET_DEFAULT(startedAt_, "") };
    inline AlertTargetConflictDetection& setStartedAt(string startedAt) { DARABONBA_PTR_SET_VALUE(startedAt_, startedAt) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline AlertTargetConflictDetection& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


  protected:
    // ISO 8601 格式，包含时区；检测成功或失败的结束时间，运行中为空。
    shared_ptr<string> completedAt_ {};
    // 最近一次检测的不透明标识，不是查询任意历史任务的凭据。
    shared_ptr<string> detectionId_ {};
    // 允许同一身份被重复评估，不等于最终去重对象数。
    shared_ptr<int64_t> evaluatedCount_ {};
    // 失败时返回安全码和通用说明；不包含 SQL、原始配置、凭证或解析 cause，其他状态可为空。
    shared_ptr<AlertTargetConflictFailure> failure_ {};
    // READ_AND_COMPARE：读取与比较；FINALIZE：冻结结果并汇总；PUBLISH：原子发布。排队时可为空。
    shared_ptr<string> phase_ {};
    // 进度计数，不是独立对象总量，不用于计算精确百分比。
    shared_ptr<int64_t> processedRows_ {};
    // ISO 8601 格式，包含时区；表示持久接纳时间，不表示已开始读取。
    shared_ptr<string> queuedAt_ {};
    // ISO 8601 格式，包含时区；读取未完成时为空。
    shared_ptr<string> readCompletedAt_ {};
    // ISO 8601 格式，包含时区；不是整户一致性快照时间。
    shared_ptr<string> readStartedAt_ {};
    // ISO 8601 格式，包含时区；尚未开始时为空。
    shared_ptr<string> startedAt_ {};
    // QUEUED：已持久接纳；RUNNING：检测中；SUCCESS：完整检测并发布成功，不表示无冲突；FAILED：检测失败，上次成功结果保持不变。
    shared_ptr<string> state_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
