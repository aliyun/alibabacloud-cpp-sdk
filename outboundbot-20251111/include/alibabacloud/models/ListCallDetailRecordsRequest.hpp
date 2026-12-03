// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCALLDETAILRECORDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCALLDETAILRECORDSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OutboundBot20251111
{
namespace Models
{
  class ListCallDetailRecordsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCallDetailRecordsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccessChannelId, accessChannelId_);
      DARABONBA_PTR_TO_JSON(AccessChannelType, accessChannelType_);
      DARABONBA_PTR_TO_JSON(Callee, callee_);
      DARABONBA_PTR_TO_JSON(Caller, caller_);
      DARABONBA_PTR_TO_JSON(CaseId, caseId_);
      DARABONBA_PTR_TO_JSON(DispositionCodes, dispositionCodes_);
      DARABONBA_PTR_TO_JSON(DispositionReasons, dispositionReasons_);
      DARABONBA_PTR_TO_JSON(DraftVersion, draftVersion_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(IncludeTranscripts, includeTranscripts_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(LabelSearch, labelSearch_);
      DARABONBA_PTR_TO_JSON(MaxTalkTurns, maxTalkTurns_);
      DARABONBA_PTR_TO_JSON(MinTalkTurns, minTalkTurns_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
      DARABONBA_PTR_TO_JSON(ScriptId, scriptId_);
      DARABONBA_PTR_TO_JSON(SessionIds, sessionIds_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TaskCompleted, taskCompleted_);
    };
    friend void from_json(const Darabonba::Json& j, ListCallDetailRecordsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessChannelId, accessChannelId_);
      DARABONBA_PTR_FROM_JSON(AccessChannelType, accessChannelType_);
      DARABONBA_PTR_FROM_JSON(Callee, callee_);
      DARABONBA_PTR_FROM_JSON(Caller, caller_);
      DARABONBA_PTR_FROM_JSON(CaseId, caseId_);
      DARABONBA_PTR_FROM_JSON(DispositionCodes, dispositionCodes_);
      DARABONBA_PTR_FROM_JSON(DispositionReasons, dispositionReasons_);
      DARABONBA_PTR_FROM_JSON(DraftVersion, draftVersion_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(IncludeTranscripts, includeTranscripts_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(LabelSearch, labelSearch_);
      DARABONBA_PTR_FROM_JSON(MaxTalkTurns, maxTalkTurns_);
      DARABONBA_PTR_FROM_JSON(MinTalkTurns, minTalkTurns_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
      DARABONBA_PTR_FROM_JSON(ScriptId, scriptId_);
      DARABONBA_PTR_FROM_JSON(SessionIds, sessionIds_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(TaskCompleted, taskCompleted_);
    };
    ListCallDetailRecordsRequest() = default ;
    ListCallDetailRecordsRequest(const ListCallDetailRecordsRequest &) = default ;
    ListCallDetailRecordsRequest(ListCallDetailRecordsRequest &&) = default ;
    ListCallDetailRecordsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCallDetailRecordsRequest() = default ;
    ListCallDetailRecordsRequest& operator=(const ListCallDetailRecordsRequest &) = default ;
    ListCallDetailRecordsRequest& operator=(ListCallDetailRecordsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accessChannelId_ == nullptr
        && this->accessChannelType_ == nullptr && this->callee_ == nullptr && this->caller_ == nullptr && this->caseId_ == nullptr && this->dispositionCodes_ == nullptr
        && this->dispositionReasons_ == nullptr && this->draftVersion_ == nullptr && this->endTime_ == nullptr && this->includeTranscripts_ == nullptr && this->instanceId_ == nullptr
        && this->labelSearch_ == nullptr && this->maxTalkTurns_ == nullptr && this->minTalkTurns_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr
        && this->productCode_ == nullptr && this->scriptId_ == nullptr && this->sessionIds_ == nullptr && this->startTime_ == nullptr && this->taskCompleted_ == nullptr; };
    // accessChannelId Field Functions 
    bool hasAccessChannelId() const { return this->accessChannelId_ != nullptr;};
    void deleteAccessChannelId() { this->accessChannelId_ = nullptr;};
    inline string getAccessChannelId() const { DARABONBA_PTR_GET_DEFAULT(accessChannelId_, "") };
    inline ListCallDetailRecordsRequest& setAccessChannelId(string accessChannelId) { DARABONBA_PTR_SET_VALUE(accessChannelId_, accessChannelId) };


    // accessChannelType Field Functions 
    bool hasAccessChannelType() const { return this->accessChannelType_ != nullptr;};
    void deleteAccessChannelType() { this->accessChannelType_ = nullptr;};
    inline string getAccessChannelType() const { DARABONBA_PTR_GET_DEFAULT(accessChannelType_, "") };
    inline ListCallDetailRecordsRequest& setAccessChannelType(string accessChannelType) { DARABONBA_PTR_SET_VALUE(accessChannelType_, accessChannelType) };


    // callee Field Functions 
    bool hasCallee() const { return this->callee_ != nullptr;};
    void deleteCallee() { this->callee_ = nullptr;};
    inline string getCallee() const { DARABONBA_PTR_GET_DEFAULT(callee_, "") };
    inline ListCallDetailRecordsRequest& setCallee(string callee) { DARABONBA_PTR_SET_VALUE(callee_, callee) };


    // caller Field Functions 
    bool hasCaller() const { return this->caller_ != nullptr;};
    void deleteCaller() { this->caller_ = nullptr;};
    inline string getCaller() const { DARABONBA_PTR_GET_DEFAULT(caller_, "") };
    inline ListCallDetailRecordsRequest& setCaller(string caller) { DARABONBA_PTR_SET_VALUE(caller_, caller) };


    // caseId Field Functions 
    bool hasCaseId() const { return this->caseId_ != nullptr;};
    void deleteCaseId() { this->caseId_ = nullptr;};
    inline string getCaseId() const { DARABONBA_PTR_GET_DEFAULT(caseId_, "") };
    inline ListCallDetailRecordsRequest& setCaseId(string caseId) { DARABONBA_PTR_SET_VALUE(caseId_, caseId) };


    // dispositionCodes Field Functions 
    bool hasDispositionCodes() const { return this->dispositionCodes_ != nullptr;};
    void deleteDispositionCodes() { this->dispositionCodes_ = nullptr;};
    inline const vector<string> & getDispositionCodes() const { DARABONBA_PTR_GET_CONST(dispositionCodes_, vector<string>) };
    inline vector<string> getDispositionCodes() { DARABONBA_PTR_GET(dispositionCodes_, vector<string>) };
    inline ListCallDetailRecordsRequest& setDispositionCodes(const vector<string> & dispositionCodes) { DARABONBA_PTR_SET_VALUE(dispositionCodes_, dispositionCodes) };
    inline ListCallDetailRecordsRequest& setDispositionCodes(vector<string> && dispositionCodes) { DARABONBA_PTR_SET_RVALUE(dispositionCodes_, dispositionCodes) };


    // dispositionReasons Field Functions 
    bool hasDispositionReasons() const { return this->dispositionReasons_ != nullptr;};
    void deleteDispositionReasons() { this->dispositionReasons_ = nullptr;};
    inline const vector<string> & getDispositionReasons() const { DARABONBA_PTR_GET_CONST(dispositionReasons_, vector<string>) };
    inline vector<string> getDispositionReasons() { DARABONBA_PTR_GET(dispositionReasons_, vector<string>) };
    inline ListCallDetailRecordsRequest& setDispositionReasons(const vector<string> & dispositionReasons) { DARABONBA_PTR_SET_VALUE(dispositionReasons_, dispositionReasons) };
    inline ListCallDetailRecordsRequest& setDispositionReasons(vector<string> && dispositionReasons) { DARABONBA_PTR_SET_RVALUE(dispositionReasons_, dispositionReasons) };


    // draftVersion Field Functions 
    bool hasDraftVersion() const { return this->draftVersion_ != nullptr;};
    void deleteDraftVersion() { this->draftVersion_ = nullptr;};
    inline bool getDraftVersion() const { DARABONBA_PTR_GET_DEFAULT(draftVersion_, false) };
    inline ListCallDetailRecordsRequest& setDraftVersion(bool draftVersion) { DARABONBA_PTR_SET_VALUE(draftVersion_, draftVersion) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline ListCallDetailRecordsRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // includeTranscripts Field Functions 
    bool hasIncludeTranscripts() const { return this->includeTranscripts_ != nullptr;};
    void deleteIncludeTranscripts() { this->includeTranscripts_ = nullptr;};
    inline bool getIncludeTranscripts() const { DARABONBA_PTR_GET_DEFAULT(includeTranscripts_, false) };
    inline ListCallDetailRecordsRequest& setIncludeTranscripts(bool includeTranscripts) { DARABONBA_PTR_SET_VALUE(includeTranscripts_, includeTranscripts) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ListCallDetailRecordsRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // labelSearch Field Functions 
    bool hasLabelSearch() const { return this->labelSearch_ != nullptr;};
    void deleteLabelSearch() { this->labelSearch_ = nullptr;};
    inline const map<string, string> & getLabelSearch() const { DARABONBA_PTR_GET_CONST(labelSearch_, map<string, string>) };
    inline map<string, string> getLabelSearch() { DARABONBA_PTR_GET(labelSearch_, map<string, string>) };
    inline ListCallDetailRecordsRequest& setLabelSearch(const map<string, string> & labelSearch) { DARABONBA_PTR_SET_VALUE(labelSearch_, labelSearch) };
    inline ListCallDetailRecordsRequest& setLabelSearch(map<string, string> && labelSearch) { DARABONBA_PTR_SET_RVALUE(labelSearch_, labelSearch) };


    // maxTalkTurns Field Functions 
    bool hasMaxTalkTurns() const { return this->maxTalkTurns_ != nullptr;};
    void deleteMaxTalkTurns() { this->maxTalkTurns_ = nullptr;};
    inline int64_t getMaxTalkTurns() const { DARABONBA_PTR_GET_DEFAULT(maxTalkTurns_, 0L) };
    inline ListCallDetailRecordsRequest& setMaxTalkTurns(int64_t maxTalkTurns) { DARABONBA_PTR_SET_VALUE(maxTalkTurns_, maxTalkTurns) };


    // minTalkTurns Field Functions 
    bool hasMinTalkTurns() const { return this->minTalkTurns_ != nullptr;};
    void deleteMinTalkTurns() { this->minTalkTurns_ = nullptr;};
    inline int64_t getMinTalkTurns() const { DARABONBA_PTR_GET_DEFAULT(minTalkTurns_, 0L) };
    inline ListCallDetailRecordsRequest& setMinTalkTurns(int64_t minTalkTurns) { DARABONBA_PTR_SET_VALUE(minTalkTurns_, minTalkTurns) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListCallDetailRecordsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListCallDetailRecordsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // productCode Field Functions 
    bool hasProductCode() const { return this->productCode_ != nullptr;};
    void deleteProductCode() { this->productCode_ = nullptr;};
    inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
    inline ListCallDetailRecordsRequest& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


    // scriptId Field Functions 
    bool hasScriptId() const { return this->scriptId_ != nullptr;};
    void deleteScriptId() { this->scriptId_ = nullptr;};
    inline string getScriptId() const { DARABONBA_PTR_GET_DEFAULT(scriptId_, "") };
    inline ListCallDetailRecordsRequest& setScriptId(string scriptId) { DARABONBA_PTR_SET_VALUE(scriptId_, scriptId) };


    // sessionIds Field Functions 
    bool hasSessionIds() const { return this->sessionIds_ != nullptr;};
    void deleteSessionIds() { this->sessionIds_ = nullptr;};
    inline const vector<string> & getSessionIds() const { DARABONBA_PTR_GET_CONST(sessionIds_, vector<string>) };
    inline vector<string> getSessionIds() { DARABONBA_PTR_GET(sessionIds_, vector<string>) };
    inline ListCallDetailRecordsRequest& setSessionIds(const vector<string> & sessionIds) { DARABONBA_PTR_SET_VALUE(sessionIds_, sessionIds) };
    inline ListCallDetailRecordsRequest& setSessionIds(vector<string> && sessionIds) { DARABONBA_PTR_SET_RVALUE(sessionIds_, sessionIds) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline ListCallDetailRecordsRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // taskCompleted Field Functions 
    bool hasTaskCompleted() const { return this->taskCompleted_ != nullptr;};
    void deleteTaskCompleted() { this->taskCompleted_ = nullptr;};
    inline bool getTaskCompleted() const { DARABONBA_PTR_GET_DEFAULT(taskCompleted_, false) };
    inline ListCallDetailRecordsRequest& setTaskCompleted(bool taskCompleted) { DARABONBA_PTR_SET_VALUE(taskCompleted_, taskCompleted) };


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
    shared_ptr<vector<string>> dispositionCodes_ {};
    // The list of disposition reasons for filtering. The value is a JSON string array. Valid values for Answered: Normal, SilenceTimeout, TurnsLimitExceeded, Exception, and Transferred. Valid values for Unanswered: Busy, NotExist, PowerOff, OutOfService, NotConnected, NoAnswer, Restricted, and NoRecognized. Valid values for Forbidden: IVR and IVA.
    shared_ptr<vector<string>> dispositionReasons_ {};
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
    shared_ptr<map<string, string>> labelSearch_ {};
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
    shared_ptr<vector<string>> sessionIds_ {};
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
