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
    // The time when the detection succeeded or failed, in ISO 8601 format with time zone. This field is empty while the detection is running.
    shared_ptr<string> completedAt_ {};
    // The opaque identifier of the most recent detection. This is not a credential for querying arbitrary historical tasks.
    shared_ptr<string> detectionId_ {};
    // The number of evaluations. The same identity can be evaluated multiple times, so this value does not equal the final number of deduplicated objects.
    shared_ptr<int64_t> evaluatedCount_ {};
    // The sanitized failure description. When a failure occurs, a security code and a general description are returned. This does not include SQL statements, raw configurations, credentials, or parsed causes. This field can be empty for other states.
    shared_ptr<AlertTargetConflictFailure> failure_ {};
    // The detection phase. Valid values:
    // - READ_AND_COMPARE: Read and compare.
    // - FINALIZE: Freeze results and summarize.
    // - PUBLISH: Atomic publishing.
    // This field can be empty when the detection is queued.
    shared_ptr<string> phase_ {};
    // The progress count of processed source rows. This is not the total number of independent objects and cannot be used to calculate an exact percentage.
    shared_ptr<int64_t> processedRows_ {};
    // The time when the detection was persistently accepted, in ISO 8601 format with time zone. This does not indicate that reading has started.
    shared_ptr<string> queuedAt_ {};
    // The time when reading was completed, in ISO 8601 format with time zone. This field is empty if reading is not completed.
    shared_ptr<string> readCompletedAt_ {};
    // The time when reading started, in ISO 8601 format with time zone. This is not the account-wide consistency snapshot time.
    shared_ptr<string> readStartedAt_ {};
    // The time when the detection started, in ISO 8601 format with time zone. This field is empty if the detection has not started.
    shared_ptr<string> startedAt_ {};
    // The detection status. Valid values:
    // - QUEUED: Persistently accepted.
    // - RUNNING: Detection in progress.
    // - SUCCESS: Full detection and successful publishing. This does not indicate the absence of conflicts.
    // - FAILED: Detection failed. The previous successful result remains unchanged.
    shared_ptr<string> state_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
