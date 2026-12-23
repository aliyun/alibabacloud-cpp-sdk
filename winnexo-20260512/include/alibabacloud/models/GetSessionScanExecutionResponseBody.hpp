// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSESSIONSCANEXECUTIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSESSIONSCANEXECUTIONRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class GetSessionScanExecutionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSessionScanExecutionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(analysisType, analysisType_);
      DARABONBA_PTR_TO_JSON(blockedReason, blockedReason_);
      DARABONBA_PTR_TO_JSON(canContinue, canContinue_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(countUnit, countUnit_);
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(definitionId, definitionId_);
      DARABONBA_PTR_TO_JSON(definitionVersion, definitionVersion_);
      DARABONBA_PTR_TO_JSON(dispatchStatus, dispatchStatus_);
      DARABONBA_PTR_TO_JSON(endedAt, endedAt_);
      DARABONBA_PTR_TO_JSON(executionMode, executionMode_);
      DARABONBA_PTR_TO_JSON(failureReason, failureReason_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(progressPhase, progressPhase_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(resultType, resultType_);
      DARABONBA_PTR_TO_JSON(scanNotice, scanNotice_);
      DARABONBA_PTR_TO_JSON(scannedCount, scannedCount_);
      DARABONBA_PTR_TO_JSON(scenario, scenario_);
      DARABONBA_PTR_TO_JSON(startedAt, startedAt_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(taskKey, taskKey_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
      DARABONBA_PTR_TO_JSON(triggerType, triggerType_);
      DARABONBA_PTR_TO_JSON(windowEnd, windowEnd_);
      DARABONBA_PTR_TO_JSON(windowStart, windowStart_);
    };
    friend void from_json(const Darabonba::Json& j, GetSessionScanExecutionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(analysisType, analysisType_);
      DARABONBA_PTR_FROM_JSON(blockedReason, blockedReason_);
      DARABONBA_PTR_FROM_JSON(canContinue, canContinue_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(countUnit, countUnit_);
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(definitionId, definitionId_);
      DARABONBA_PTR_FROM_JSON(definitionVersion, definitionVersion_);
      DARABONBA_PTR_FROM_JSON(dispatchStatus, dispatchStatus_);
      DARABONBA_PTR_FROM_JSON(endedAt, endedAt_);
      DARABONBA_PTR_FROM_JSON(executionMode, executionMode_);
      DARABONBA_PTR_FROM_JSON(failureReason, failureReason_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(progressPhase, progressPhase_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(resultType, resultType_);
      DARABONBA_PTR_FROM_JSON(scanNotice, scanNotice_);
      DARABONBA_PTR_FROM_JSON(scannedCount, scannedCount_);
      DARABONBA_PTR_FROM_JSON(scenario, scenario_);
      DARABONBA_PTR_FROM_JSON(startedAt, startedAt_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(taskKey, taskKey_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
      DARABONBA_PTR_FROM_JSON(triggerType, triggerType_);
      DARABONBA_PTR_FROM_JSON(windowEnd, windowEnd_);
      DARABONBA_PTR_FROM_JSON(windowStart, windowStart_);
    };
    GetSessionScanExecutionResponseBody() = default ;
    GetSessionScanExecutionResponseBody(const GetSessionScanExecutionResponseBody &) = default ;
    GetSessionScanExecutionResponseBody(GetSessionScanExecutionResponseBody &&) = default ;
    GetSessionScanExecutionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSessionScanExecutionResponseBody() = default ;
    GetSessionScanExecutionResponseBody& operator=(const GetSessionScanExecutionResponseBody &) = default ;
    GetSessionScanExecutionResponseBody& operator=(GetSessionScanExecutionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->analysisType_ == nullptr
        && this->blockedReason_ == nullptr && this->canContinue_ == nullptr && this->code_ == nullptr && this->countUnit_ == nullptr && this->createdAt_ == nullptr
        && this->definitionId_ == nullptr && this->definitionVersion_ == nullptr && this->dispatchStatus_ == nullptr && this->endedAt_ == nullptr && this->executionMode_ == nullptr
        && this->failureReason_ == nullptr && this->message_ == nullptr && this->name_ == nullptr && this->progressPhase_ == nullptr && this->requestId_ == nullptr
        && this->resultType_ == nullptr && this->scanNotice_ == nullptr && this->scannedCount_ == nullptr && this->scenario_ == nullptr && this->startedAt_ == nullptr
        && this->status_ == nullptr && this->taskKey_ == nullptr && this->totalCount_ == nullptr && this->triggerType_ == nullptr && this->windowEnd_ == nullptr
        && this->windowStart_ == nullptr; };
    // analysisType Field Functions 
    bool hasAnalysisType() const { return this->analysisType_ != nullptr;};
    void deleteAnalysisType() { this->analysisType_ = nullptr;};
    inline string getAnalysisType() const { DARABONBA_PTR_GET_DEFAULT(analysisType_, "") };
    inline GetSessionScanExecutionResponseBody& setAnalysisType(string analysisType) { DARABONBA_PTR_SET_VALUE(analysisType_, analysisType) };


    // blockedReason Field Functions 
    bool hasBlockedReason() const { return this->blockedReason_ != nullptr;};
    void deleteBlockedReason() { this->blockedReason_ = nullptr;};
    inline string getBlockedReason() const { DARABONBA_PTR_GET_DEFAULT(blockedReason_, "") };
    inline GetSessionScanExecutionResponseBody& setBlockedReason(string blockedReason) { DARABONBA_PTR_SET_VALUE(blockedReason_, blockedReason) };


    // canContinue Field Functions 
    bool hasCanContinue() const { return this->canContinue_ != nullptr;};
    void deleteCanContinue() { this->canContinue_ = nullptr;};
    inline bool getCanContinue() const { DARABONBA_PTR_GET_DEFAULT(canContinue_, false) };
    inline GetSessionScanExecutionResponseBody& setCanContinue(bool canContinue) { DARABONBA_PTR_SET_VALUE(canContinue_, canContinue) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetSessionScanExecutionResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // countUnit Field Functions 
    bool hasCountUnit() const { return this->countUnit_ != nullptr;};
    void deleteCountUnit() { this->countUnit_ = nullptr;};
    inline string getCountUnit() const { DARABONBA_PTR_GET_DEFAULT(countUnit_, "") };
    inline GetSessionScanExecutionResponseBody& setCountUnit(string countUnit) { DARABONBA_PTR_SET_VALUE(countUnit_, countUnit) };


    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
    inline GetSessionScanExecutionResponseBody& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // definitionId Field Functions 
    bool hasDefinitionId() const { return this->definitionId_ != nullptr;};
    void deleteDefinitionId() { this->definitionId_ = nullptr;};
    inline string getDefinitionId() const { DARABONBA_PTR_GET_DEFAULT(definitionId_, "") };
    inline GetSessionScanExecutionResponseBody& setDefinitionId(string definitionId) { DARABONBA_PTR_SET_VALUE(definitionId_, definitionId) };


    // definitionVersion Field Functions 
    bool hasDefinitionVersion() const { return this->definitionVersion_ != nullptr;};
    void deleteDefinitionVersion() { this->definitionVersion_ = nullptr;};
    inline int32_t getDefinitionVersion() const { DARABONBA_PTR_GET_DEFAULT(definitionVersion_, 0) };
    inline GetSessionScanExecutionResponseBody& setDefinitionVersion(int32_t definitionVersion) { DARABONBA_PTR_SET_VALUE(definitionVersion_, definitionVersion) };


    // dispatchStatus Field Functions 
    bool hasDispatchStatus() const { return this->dispatchStatus_ != nullptr;};
    void deleteDispatchStatus() { this->dispatchStatus_ = nullptr;};
    inline string getDispatchStatus() const { DARABONBA_PTR_GET_DEFAULT(dispatchStatus_, "") };
    inline GetSessionScanExecutionResponseBody& setDispatchStatus(string dispatchStatus) { DARABONBA_PTR_SET_VALUE(dispatchStatus_, dispatchStatus) };


    // endedAt Field Functions 
    bool hasEndedAt() const { return this->endedAt_ != nullptr;};
    void deleteEndedAt() { this->endedAt_ = nullptr;};
    inline string getEndedAt() const { DARABONBA_PTR_GET_DEFAULT(endedAt_, "") };
    inline GetSessionScanExecutionResponseBody& setEndedAt(string endedAt) { DARABONBA_PTR_SET_VALUE(endedAt_, endedAt) };


    // executionMode Field Functions 
    bool hasExecutionMode() const { return this->executionMode_ != nullptr;};
    void deleteExecutionMode() { this->executionMode_ = nullptr;};
    inline string getExecutionMode() const { DARABONBA_PTR_GET_DEFAULT(executionMode_, "") };
    inline GetSessionScanExecutionResponseBody& setExecutionMode(string executionMode) { DARABONBA_PTR_SET_VALUE(executionMode_, executionMode) };


    // failureReason Field Functions 
    bool hasFailureReason() const { return this->failureReason_ != nullptr;};
    void deleteFailureReason() { this->failureReason_ = nullptr;};
    inline string getFailureReason() const { DARABONBA_PTR_GET_DEFAULT(failureReason_, "") };
    inline GetSessionScanExecutionResponseBody& setFailureReason(string failureReason) { DARABONBA_PTR_SET_VALUE(failureReason_, failureReason) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetSessionScanExecutionResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetSessionScanExecutionResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // progressPhase Field Functions 
    bool hasProgressPhase() const { return this->progressPhase_ != nullptr;};
    void deleteProgressPhase() { this->progressPhase_ = nullptr;};
    inline string getProgressPhase() const { DARABONBA_PTR_GET_DEFAULT(progressPhase_, "") };
    inline GetSessionScanExecutionResponseBody& setProgressPhase(string progressPhase) { DARABONBA_PTR_SET_VALUE(progressPhase_, progressPhase) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSessionScanExecutionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resultType Field Functions 
    bool hasResultType() const { return this->resultType_ != nullptr;};
    void deleteResultType() { this->resultType_ = nullptr;};
    inline string getResultType() const { DARABONBA_PTR_GET_DEFAULT(resultType_, "") };
    inline GetSessionScanExecutionResponseBody& setResultType(string resultType) { DARABONBA_PTR_SET_VALUE(resultType_, resultType) };


    // scanNotice Field Functions 
    bool hasScanNotice() const { return this->scanNotice_ != nullptr;};
    void deleteScanNotice() { this->scanNotice_ = nullptr;};
    inline string getScanNotice() const { DARABONBA_PTR_GET_DEFAULT(scanNotice_, "") };
    inline GetSessionScanExecutionResponseBody& setScanNotice(string scanNotice) { DARABONBA_PTR_SET_VALUE(scanNotice_, scanNotice) };


    // scannedCount Field Functions 
    bool hasScannedCount() const { return this->scannedCount_ != nullptr;};
    void deleteScannedCount() { this->scannedCount_ = nullptr;};
    inline int32_t getScannedCount() const { DARABONBA_PTR_GET_DEFAULT(scannedCount_, 0) };
    inline GetSessionScanExecutionResponseBody& setScannedCount(int32_t scannedCount) { DARABONBA_PTR_SET_VALUE(scannedCount_, scannedCount) };


    // scenario Field Functions 
    bool hasScenario() const { return this->scenario_ != nullptr;};
    void deleteScenario() { this->scenario_ = nullptr;};
    inline string getScenario() const { DARABONBA_PTR_GET_DEFAULT(scenario_, "") };
    inline GetSessionScanExecutionResponseBody& setScenario(string scenario) { DARABONBA_PTR_SET_VALUE(scenario_, scenario) };


    // startedAt Field Functions 
    bool hasStartedAt() const { return this->startedAt_ != nullptr;};
    void deleteStartedAt() { this->startedAt_ = nullptr;};
    inline string getStartedAt() const { DARABONBA_PTR_GET_DEFAULT(startedAt_, "") };
    inline GetSessionScanExecutionResponseBody& setStartedAt(string startedAt) { DARABONBA_PTR_SET_VALUE(startedAt_, startedAt) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GetSessionScanExecutionResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // taskKey Field Functions 
    bool hasTaskKey() const { return this->taskKey_ != nullptr;};
    void deleteTaskKey() { this->taskKey_ = nullptr;};
    inline string getTaskKey() const { DARABONBA_PTR_GET_DEFAULT(taskKey_, "") };
    inline GetSessionScanExecutionResponseBody& setTaskKey(string taskKey) { DARABONBA_PTR_SET_VALUE(taskKey_, taskKey) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline GetSessionScanExecutionResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    // triggerType Field Functions 
    bool hasTriggerType() const { return this->triggerType_ != nullptr;};
    void deleteTriggerType() { this->triggerType_ = nullptr;};
    inline string getTriggerType() const { DARABONBA_PTR_GET_DEFAULT(triggerType_, "") };
    inline GetSessionScanExecutionResponseBody& setTriggerType(string triggerType) { DARABONBA_PTR_SET_VALUE(triggerType_, triggerType) };


    // windowEnd Field Functions 
    bool hasWindowEnd() const { return this->windowEnd_ != nullptr;};
    void deleteWindowEnd() { this->windowEnd_ = nullptr;};
    inline string getWindowEnd() const { DARABONBA_PTR_GET_DEFAULT(windowEnd_, "") };
    inline GetSessionScanExecutionResponseBody& setWindowEnd(string windowEnd) { DARABONBA_PTR_SET_VALUE(windowEnd_, windowEnd) };


    // windowStart Field Functions 
    bool hasWindowStart() const { return this->windowStart_ != nullptr;};
    void deleteWindowStart() { this->windowStart_ = nullptr;};
    inline string getWindowStart() const { DARABONBA_PTR_GET_DEFAULT(windowStart_, "") };
    inline GetSessionScanExecutionResponseBody& setWindowStart(string windowStart) { DARABONBA_PTR_SET_VALUE(windowStart_, windowStart) };


  protected:
    // The analysis type. Valid values: SEMANTIC (semantic optimization) and CUSTOM_ANALYSIS (custom analysis).
    shared_ptr<string> analysisType_ {};
    // The identifier of the reason why the operation cannot be executed. This parameter is empty if the operation can be executed.
    shared_ptr<string> blockedReason_ {};
    // Specifies whether the current execution allows a new round of follow-up questions. This value is always false for semantic optimization.
    shared_ptr<bool> canContinue_ {};
    // The business status code. A value of 200 indicates success. A backend error code such as ERR.* or InvalidParameter.* indicates failure.
    shared_ptr<string> code_ {};
    // The count unit. Valid values: TURN (Q&A turn) and CONVERSATION (conversation).
    shared_ptr<string> countUnit_ {};
    // The time when the record was created. The time is displayed in UTC.
    shared_ptr<string> createdAt_ {};
    // The task definition ID, which is returned by the create operation or the task list. The value is a positive integer in text format.
    shared_ptr<string> definitionId_ {};
    // The task definition version used for the current execution.
    shared_ptr<int32_t> definitionVersion_ {};
    // The scheduling and delivery status. The status changes asynchronously after the request is accepted.
    shared_ptr<string> dispatchStatus_ {};
    // The execution end time. The time is displayed in UTC. This parameter is empty if the execution has not ended.
    shared_ptr<string> endedAt_ {};
    // The execution mode. Valid values: MANUAL (manual) and SCHEDULED (scheduled).
    shared_ptr<string> executionMode_ {};
    // The public failure reason. This parameter is empty if the execution is successful.
    shared_ptr<string> failureReason_ {};
    // The error description. This parameter is empty if the request is successful.
    shared_ptr<string> message_ {};
    // The task name. The name must be 1 to 30 characters in length after leading and trailing spaces are removed.
    shared_ptr<string> name_ {};
    // The current processing phase of the scan.
    shared_ptr<string> progressPhase_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // The artifact type. Valid values: NONE (no artifact), SEMANTIC_SUGGESTIONS (suggestions), and ANALYSIS_CONVERSATION (analysis conversation).
    shared_ptr<string> resultType_ {};
    // The description of the scan coverage and skipped records.
    shared_ptr<string> scanNotice_ {};
    // The number of scanned records. For the unit, see countUnit.
    shared_ptr<int32_t> scannedCount_ {};
    // The analysis scenario. Valid values: GENERAL (general analysis, default), FEEDBACK (upvote and downvote analysis), and CREDIT (actual deduction analysis).
    shared_ptr<string> scenario_ {};
    // The actual start time. The time is displayed in UTC. This parameter is empty if the execution has not started.
    shared_ptr<string> startedAt_ {};
    // The scan status. Valid values: QUEUED (queued), RUNNING (running), SUCCESS (successful), FAILED (failed), and CANCELLED (canceled).
    shared_ptr<string> status_ {};
    // The execution ID of a scan, which is returned by the run operation or the execution record list.
    shared_ptr<string> taskKey_ {};
    // The target number of records for the current scan. This parameter is empty if the number is unknown.
    shared_ptr<int32_t> totalCount_ {};
    // The trigger source of the current execution.
    shared_ptr<string> triggerType_ {};
    // The end time of the current scan window, exclusive. The time is displayed in UTC.
    shared_ptr<string> windowEnd_ {};
    // The start time of the current scan window, inclusive. The time is displayed in UTC.
    shared_ptr<string> windowStart_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
