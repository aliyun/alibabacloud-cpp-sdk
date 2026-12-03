// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCALLDETAILRECORDSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCALLDETAILRECORDSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OutboundBot20251111
{
namespace Models
{
  class ListCallDetailRecordsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCallDetailRecordsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccessChannelId, accessChannelId_);
      DARABONBA_PTR_TO_JSON(AccessChannelType, accessChannelType_);
      DARABONBA_PTR_TO_JSON(Callee, callee_);
      DARABONBA_PTR_TO_JSON(Caller, caller_);
      DARABONBA_PTR_TO_JSON(CaseId, caseId_);
      DARABONBA_PTR_TO_JSON(DispositionCodes, dispositionCodesShrink_);
      DARABONBA_PTR_TO_JSON(DispositionReasons, dispositionReasonsShrink_);
      DARABONBA_PTR_TO_JSON(DraftVersion, draftVersion_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(IncludeTranscripts, includeTranscripts_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(LabelSearch, labelSearchShrink_);
      DARABONBA_PTR_TO_JSON(MaxTalkTurns, maxTalkTurns_);
      DARABONBA_PTR_TO_JSON(MinTalkTurns, minTalkTurns_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
      DARABONBA_PTR_TO_JSON(ScriptId, scriptId_);
      DARABONBA_PTR_TO_JSON(SessionIds, sessionIdsShrink_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TaskCompleted, taskCompleted_);
    };
    friend void from_json(const Darabonba::Json& j, ListCallDetailRecordsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessChannelId, accessChannelId_);
      DARABONBA_PTR_FROM_JSON(AccessChannelType, accessChannelType_);
      DARABONBA_PTR_FROM_JSON(Callee, callee_);
      DARABONBA_PTR_FROM_JSON(Caller, caller_);
      DARABONBA_PTR_FROM_JSON(CaseId, caseId_);
      DARABONBA_PTR_FROM_JSON(DispositionCodes, dispositionCodesShrink_);
      DARABONBA_PTR_FROM_JSON(DispositionReasons, dispositionReasonsShrink_);
      DARABONBA_PTR_FROM_JSON(DraftVersion, draftVersion_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(IncludeTranscripts, includeTranscripts_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(LabelSearch, labelSearchShrink_);
      DARABONBA_PTR_FROM_JSON(MaxTalkTurns, maxTalkTurns_);
      DARABONBA_PTR_FROM_JSON(MinTalkTurns, minTalkTurns_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
      DARABONBA_PTR_FROM_JSON(ScriptId, scriptId_);
      DARABONBA_PTR_FROM_JSON(SessionIds, sessionIdsShrink_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(TaskCompleted, taskCompleted_);
    };
    ListCallDetailRecordsShrinkRequest() = default ;
    ListCallDetailRecordsShrinkRequest(const ListCallDetailRecordsShrinkRequest &) = default ;
    ListCallDetailRecordsShrinkRequest(ListCallDetailRecordsShrinkRequest &&) = default ;
    ListCallDetailRecordsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCallDetailRecordsShrinkRequest() = default ;
    ListCallDetailRecordsShrinkRequest& operator=(const ListCallDetailRecordsShrinkRequest &) = default ;
    ListCallDetailRecordsShrinkRequest& operator=(ListCallDetailRecordsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accessChannelId_ == nullptr
        && this->accessChannelType_ == nullptr && this->callee_ == nullptr && this->caller_ == nullptr && this->caseId_ == nullptr && this->dispositionCodesShrink_ == nullptr
        && this->dispositionReasonsShrink_ == nullptr && this->draftVersion_ == nullptr && this->endTime_ == nullptr && this->includeTranscripts_ == nullptr && this->instanceId_ == nullptr
        && this->labelSearchShrink_ == nullptr && this->maxTalkTurns_ == nullptr && this->minTalkTurns_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr
        && this->productCode_ == nullptr && this->scriptId_ == nullptr && this->sessionIdsShrink_ == nullptr && this->startTime_ == nullptr && this->taskCompleted_ == nullptr; };
    // accessChannelId Field Functions 
    bool hasAccessChannelId() const { return this->accessChannelId_ != nullptr;};
    void deleteAccessChannelId() { this->accessChannelId_ = nullptr;};
    inline string getAccessChannelId() const { DARABONBA_PTR_GET_DEFAULT(accessChannelId_, "") };
    inline ListCallDetailRecordsShrinkRequest& setAccessChannelId(string accessChannelId) { DARABONBA_PTR_SET_VALUE(accessChannelId_, accessChannelId) };


    // accessChannelType Field Functions 
    bool hasAccessChannelType() const { return this->accessChannelType_ != nullptr;};
    void deleteAccessChannelType() { this->accessChannelType_ = nullptr;};
    inline string getAccessChannelType() const { DARABONBA_PTR_GET_DEFAULT(accessChannelType_, "") };
    inline ListCallDetailRecordsShrinkRequest& setAccessChannelType(string accessChannelType) { DARABONBA_PTR_SET_VALUE(accessChannelType_, accessChannelType) };


    // callee Field Functions 
    bool hasCallee() const { return this->callee_ != nullptr;};
    void deleteCallee() { this->callee_ = nullptr;};
    inline string getCallee() const { DARABONBA_PTR_GET_DEFAULT(callee_, "") };
    inline ListCallDetailRecordsShrinkRequest& setCallee(string callee) { DARABONBA_PTR_SET_VALUE(callee_, callee) };


    // caller Field Functions 
    bool hasCaller() const { return this->caller_ != nullptr;};
    void deleteCaller() { this->caller_ = nullptr;};
    inline string getCaller() const { DARABONBA_PTR_GET_DEFAULT(caller_, "") };
    inline ListCallDetailRecordsShrinkRequest& setCaller(string caller) { DARABONBA_PTR_SET_VALUE(caller_, caller) };


    // caseId Field Functions 
    bool hasCaseId() const { return this->caseId_ != nullptr;};
    void deleteCaseId() { this->caseId_ = nullptr;};
    inline string getCaseId() const { DARABONBA_PTR_GET_DEFAULT(caseId_, "") };
    inline ListCallDetailRecordsShrinkRequest& setCaseId(string caseId) { DARABONBA_PTR_SET_VALUE(caseId_, caseId) };


    // dispositionCodesShrink Field Functions 
    bool hasDispositionCodesShrink() const { return this->dispositionCodesShrink_ != nullptr;};
    void deleteDispositionCodesShrink() { this->dispositionCodesShrink_ = nullptr;};
    inline string getDispositionCodesShrink() const { DARABONBA_PTR_GET_DEFAULT(dispositionCodesShrink_, "") };
    inline ListCallDetailRecordsShrinkRequest& setDispositionCodesShrink(string dispositionCodesShrink) { DARABONBA_PTR_SET_VALUE(dispositionCodesShrink_, dispositionCodesShrink) };


    // dispositionReasonsShrink Field Functions 
    bool hasDispositionReasonsShrink() const { return this->dispositionReasonsShrink_ != nullptr;};
    void deleteDispositionReasonsShrink() { this->dispositionReasonsShrink_ = nullptr;};
    inline string getDispositionReasonsShrink() const { DARABONBA_PTR_GET_DEFAULT(dispositionReasonsShrink_, "") };
    inline ListCallDetailRecordsShrinkRequest& setDispositionReasonsShrink(string dispositionReasonsShrink) { DARABONBA_PTR_SET_VALUE(dispositionReasonsShrink_, dispositionReasonsShrink) };


    // draftVersion Field Functions 
    bool hasDraftVersion() const { return this->draftVersion_ != nullptr;};
    void deleteDraftVersion() { this->draftVersion_ = nullptr;};
    inline bool getDraftVersion() const { DARABONBA_PTR_GET_DEFAULT(draftVersion_, false) };
    inline ListCallDetailRecordsShrinkRequest& setDraftVersion(bool draftVersion) { DARABONBA_PTR_SET_VALUE(draftVersion_, draftVersion) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline ListCallDetailRecordsShrinkRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // includeTranscripts Field Functions 
    bool hasIncludeTranscripts() const { return this->includeTranscripts_ != nullptr;};
    void deleteIncludeTranscripts() { this->includeTranscripts_ = nullptr;};
    inline bool getIncludeTranscripts() const { DARABONBA_PTR_GET_DEFAULT(includeTranscripts_, false) };
    inline ListCallDetailRecordsShrinkRequest& setIncludeTranscripts(bool includeTranscripts) { DARABONBA_PTR_SET_VALUE(includeTranscripts_, includeTranscripts) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ListCallDetailRecordsShrinkRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // labelSearchShrink Field Functions 
    bool hasLabelSearchShrink() const { return this->labelSearchShrink_ != nullptr;};
    void deleteLabelSearchShrink() { this->labelSearchShrink_ = nullptr;};
    inline string getLabelSearchShrink() const { DARABONBA_PTR_GET_DEFAULT(labelSearchShrink_, "") };
    inline ListCallDetailRecordsShrinkRequest& setLabelSearchShrink(string labelSearchShrink) { DARABONBA_PTR_SET_VALUE(labelSearchShrink_, labelSearchShrink) };


    // maxTalkTurns Field Functions 
    bool hasMaxTalkTurns() const { return this->maxTalkTurns_ != nullptr;};
    void deleteMaxTalkTurns() { this->maxTalkTurns_ = nullptr;};
    inline int64_t getMaxTalkTurns() const { DARABONBA_PTR_GET_DEFAULT(maxTalkTurns_, 0L) };
    inline ListCallDetailRecordsShrinkRequest& setMaxTalkTurns(int64_t maxTalkTurns) { DARABONBA_PTR_SET_VALUE(maxTalkTurns_, maxTalkTurns) };


    // minTalkTurns Field Functions 
    bool hasMinTalkTurns() const { return this->minTalkTurns_ != nullptr;};
    void deleteMinTalkTurns() { this->minTalkTurns_ = nullptr;};
    inline int64_t getMinTalkTurns() const { DARABONBA_PTR_GET_DEFAULT(minTalkTurns_, 0L) };
    inline ListCallDetailRecordsShrinkRequest& setMinTalkTurns(int64_t minTalkTurns) { DARABONBA_PTR_SET_VALUE(minTalkTurns_, minTalkTurns) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListCallDetailRecordsShrinkRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListCallDetailRecordsShrinkRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // productCode Field Functions 
    bool hasProductCode() const { return this->productCode_ != nullptr;};
    void deleteProductCode() { this->productCode_ = nullptr;};
    inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
    inline ListCallDetailRecordsShrinkRequest& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


    // scriptId Field Functions 
    bool hasScriptId() const { return this->scriptId_ != nullptr;};
    void deleteScriptId() { this->scriptId_ = nullptr;};
    inline string getScriptId() const { DARABONBA_PTR_GET_DEFAULT(scriptId_, "") };
    inline ListCallDetailRecordsShrinkRequest& setScriptId(string scriptId) { DARABONBA_PTR_SET_VALUE(scriptId_, scriptId) };


    // sessionIdsShrink Field Functions 
    bool hasSessionIdsShrink() const { return this->sessionIdsShrink_ != nullptr;};
    void deleteSessionIdsShrink() { this->sessionIdsShrink_ = nullptr;};
    inline string getSessionIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(sessionIdsShrink_, "") };
    inline ListCallDetailRecordsShrinkRequest& setSessionIdsShrink(string sessionIdsShrink) { DARABONBA_PTR_SET_VALUE(sessionIdsShrink_, sessionIdsShrink) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline ListCallDetailRecordsShrinkRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // taskCompleted Field Functions 
    bool hasTaskCompleted() const { return this->taskCompleted_ != nullptr;};
    void deleteTaskCompleted() { this->taskCompleted_ = nullptr;};
    inline bool getTaskCompleted() const { DARABONBA_PTR_GET_DEFAULT(taskCompleted_, false) };
    inline ListCallDetailRecordsShrinkRequest& setTaskCompleted(bool taskCompleted) { DARABONBA_PTR_SET_VALUE(taskCompleted_, taskCompleted) };


  protected:
    // The access channel ID. This parameter is used to filter call records of the specified channel.
    shared_ptr<string> accessChannelId_ {};
    // The access channel type. This parameter is used to filter call records. Valid values: PSTN, TEST, and TRIAL.
    shared_ptr<string> accessChannelType_ {};
    // The callee number. This parameter is used to filter call records. The sample number is synthetic data.
    shared_ptr<string> callee_ {};
    // The caller number. This parameter is used to filter call records. The sample number is synthetic data.
    shared_ptr<string> caller_ {};
    // The case ID. This parameter is used to filter call records associated with the case.
    shared_ptr<string> caseId_ {};
    // The list of disposition codes for filtering. The value is a JSON string array. Valid values: Answered, Unanswered, and Forbidden.
    shared_ptr<string> dispositionCodesShrink_ {};
    // The list of disposition reasons for filtering. The value is a JSON string array. Valid values for Answered: Normal, SilenceTimeout, TurnsLimitExceeded, Exception, and Transferred. Valid values for Unanswered: Busy, NotExist, PowerOff, OutOfService, NotConnected, NoAnswer, Restricted, and NoRecognized. Valid values for Forbidden: IVR and IVA.
    shared_ptr<string> dispositionReasonsShrink_ {};
    // Specifies whether to filter call records of the draft version. Valid values:
    // - true: Draft version.
    // - false: Non-draft version.
    shared_ptr<bool> draftVersion_ {};
    // The end time of the query. The value is a UNIX timestamp in milliseconds. If this parameter is not specified, the default value is the current time.
    shared_ptr<int64_t> endTime_ {};
    // Specifies whether to include dialogue transcripts in the response. Valid values:
    // - true: Include transcripts.
    // - false: Do not include transcripts.
    // Default value: false.
    shared_ptr<bool> includeTranscripts_ {};
    // The outbound robot instance ID. This parameter is used to specify the instance to query.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The label search conditions. The value is a JSON object where the key is the label query field and the value is a string. The key must be 1 to 64 characters in length and can contain only letters, digits, underscores, and Chinese characters. The value can be up to 64 characters in length and cannot be null.
    shared_ptr<string> labelSearchShrink_ {};
    // The maximum number of dialogue turns for filtering.
    shared_ptr<int64_t> maxTalkTurns_ {};
    // The minimum number of dialogue turns for filtering.
    shared_ptr<int64_t> minTalkTurns_ {};
    // The page number. Pages start from 1. Default value: 1.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Default value: 10.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageSize_ {};
    // The product code. Default value: OUTBOUND_BOT.
    shared_ptr<string> productCode_ {};
    // The script ID. This parameter is used to filter call records that use the script.
    shared_ptr<string> scriptId_ {};
    // The list of call session IDs. The value is a JSON string array and can contain up to 100 IDs. If this parameter is not empty, the system queries records by session ID, ignores other call filtering conditions, and does not truncate the results based on PageNumber or PageSize.
    shared_ptr<string> sessionIdsShrink_ {};
    // The start time of the query. The value is a UNIX timestamp in milliseconds. If this parameter is not specified, the default value is 00:00:00 on the day specified by EndTime.
    shared_ptr<int64_t> startTime_ {};
    // The task completion status for filtering. Valid values:
    // - true: Completed.
    // - false: Not completed.
    shared_ptr<bool> taskCompleted_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OutboundBot20251111
#endif
