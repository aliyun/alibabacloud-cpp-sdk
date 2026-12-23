// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSESSIONSCANRESULTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSESSIONSCANRESULTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class GetSessionScanResultResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSessionScanResultResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(asOf, asOf_);
      DARABONBA_PTR_TO_JSON(assistantMessageId, assistantMessageId_);
      DARABONBA_PTR_TO_JSON(blockedReason, blockedReason_);
      DARABONBA_PTR_TO_JSON(canContinue, canContinue_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(content, content_);
      DARABONBA_PTR_TO_JSON(creditConfirmation, creditConfirmation_);
      DARABONBA_PTR_TO_JSON(failureReason, failureReason_);
      DARABONBA_PTR_TO_JSON(generationId, generationId_);
      DARABONBA_PTR_TO_JSON(generationStatus, generationStatus_);
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(partial, partial_);
      DARABONBA_PTR_TO_JSON(ready, ready_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(resultKind, resultKind_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(taskKey, taskKey_);
      DARABONBA_PTR_TO_JSON(total, total_);
    };
    friend void from_json(const Darabonba::Json& j, GetSessionScanResultResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(asOf, asOf_);
      DARABONBA_PTR_FROM_JSON(assistantMessageId, assistantMessageId_);
      DARABONBA_PTR_FROM_JSON(blockedReason, blockedReason_);
      DARABONBA_PTR_FROM_JSON(canContinue, canContinue_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(content, content_);
      DARABONBA_PTR_FROM_JSON(creditConfirmation, creditConfirmation_);
      DARABONBA_PTR_FROM_JSON(failureReason, failureReason_);
      DARABONBA_PTR_FROM_JSON(generationId, generationId_);
      DARABONBA_PTR_FROM_JSON(generationStatus, generationStatus_);
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(partial, partial_);
      DARABONBA_PTR_FROM_JSON(ready, ready_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(resultKind, resultKind_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(taskKey, taskKey_);
      DARABONBA_PTR_FROM_JSON(total, total_);
    };
    GetSessionScanResultResponseBody() = default ;
    GetSessionScanResultResponseBody(const GetSessionScanResultResponseBody &) = default ;
    GetSessionScanResultResponseBody(GetSessionScanResultResponseBody &&) = default ;
    GetSessionScanResultResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSessionScanResultResponseBody() = default ;
    GetSessionScanResultResponseBody& operator=(const GetSessionScanResultResponseBody &) = default ;
    GetSessionScanResultResponseBody& operator=(GetSessionScanResultResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(graphName, graphName_);
        DARABONBA_PTR_TO_JSON(handlingStatus, handlingStatus_);
        DARABONBA_PTR_TO_JSON(resourceName, resourceName_);
        DARABONBA_PTR_TO_JSON(riskLevel, riskLevel_);
        DARABONBA_PTR_TO_JSON(suggestionId, suggestionId_);
        DARABONBA_PTR_TO_JSON(suggestionSummary, suggestionSummary_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(graphName, graphName_);
        DARABONBA_PTR_FROM_JSON(handlingStatus, handlingStatus_);
        DARABONBA_PTR_FROM_JSON(resourceName, resourceName_);
        DARABONBA_PTR_FROM_JSON(riskLevel, riskLevel_);
        DARABONBA_PTR_FROM_JSON(suggestionId, suggestionId_);
        DARABONBA_PTR_FROM_JSON(suggestionSummary, suggestionSummary_);
      };
      Items() = default ;
      Items(const Items &) = default ;
      Items(Items &&) = default ;
      Items(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Items() = default ;
      Items& operator=(const Items &) = default ;
      Items& operator=(Items &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->graphName_ == nullptr
        && this->handlingStatus_ == nullptr && this->resourceName_ == nullptr && this->riskLevel_ == nullptr && this->suggestionId_ == nullptr && this->suggestionSummary_ == nullptr; };
      // graphName Field Functions 
      bool hasGraphName() const { return this->graphName_ != nullptr;};
      void deleteGraphName() { this->graphName_ = nullptr;};
      inline string getGraphName() const { DARABONBA_PTR_GET_DEFAULT(graphName_, "") };
      inline Items& setGraphName(string graphName) { DARABONBA_PTR_SET_VALUE(graphName_, graphName) };


      // handlingStatus Field Functions 
      bool hasHandlingStatus() const { return this->handlingStatus_ != nullptr;};
      void deleteHandlingStatus() { this->handlingStatus_ = nullptr;};
      inline string getHandlingStatus() const { DARABONBA_PTR_GET_DEFAULT(handlingStatus_, "") };
      inline Items& setHandlingStatus(string handlingStatus) { DARABONBA_PTR_SET_VALUE(handlingStatus_, handlingStatus) };


      // resourceName Field Functions 
      bool hasResourceName() const { return this->resourceName_ != nullptr;};
      void deleteResourceName() { this->resourceName_ = nullptr;};
      inline string getResourceName() const { DARABONBA_PTR_GET_DEFAULT(resourceName_, "") };
      inline Items& setResourceName(string resourceName) { DARABONBA_PTR_SET_VALUE(resourceName_, resourceName) };


      // riskLevel Field Functions 
      bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
      void deleteRiskLevel() { this->riskLevel_ = nullptr;};
      inline string getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, "") };
      inline Items& setRiskLevel(string riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


      // suggestionId Field Functions 
      bool hasSuggestionId() const { return this->suggestionId_ != nullptr;};
      void deleteSuggestionId() { this->suggestionId_ = nullptr;};
      inline string getSuggestionId() const { DARABONBA_PTR_GET_DEFAULT(suggestionId_, "") };
      inline Items& setSuggestionId(string suggestionId) { DARABONBA_PTR_SET_VALUE(suggestionId_, suggestionId) };


      // suggestionSummary Field Functions 
      bool hasSuggestionSummary() const { return this->suggestionSummary_ != nullptr;};
      void deleteSuggestionSummary() { this->suggestionSummary_ = nullptr;};
      inline string getSuggestionSummary() const { DARABONBA_PTR_GET_DEFAULT(suggestionSummary_, "") };
      inline Items& setSuggestionSummary(string suggestionSummary) { DARABONBA_PTR_SET_VALUE(suggestionSummary_, suggestionSummary) };


    protected:
      // The technical name of the graph associated with the analysis.
      shared_ptr<string> graphName_ {};
      // The handling status of the suggestion at the time of the query.
      shared_ptr<string> handlingStatus_ {};
      // The technical name of the resource targeted by the suggestion.
      shared_ptr<string> resourceName_ {};
      // The risk level of the suggestion. Valid values: LOW, MEDIUM, and HIGH.
      shared_ptr<string> riskLevel_ {};
      // The ID of the readable optimization suggestions associated with this execute.
      shared_ptr<string> suggestionId_ {};
      // The content summary of the optimization suggestions.
      shared_ptr<string> suggestionSummary_ {};
    };

    class CreditConfirmation : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CreditConfirmation& obj) { 
        DARABONBA_PTR_TO_JSON(candidates, candidates_);
        DARABONBA_PTR_TO_JSON(sourceTurnId, sourceTurnId_);
      };
      friend void from_json(const Darabonba::Json& j, CreditConfirmation& obj) { 
        DARABONBA_PTR_FROM_JSON(candidates, candidates_);
        DARABONBA_PTR_FROM_JSON(sourceTurnId, sourceTurnId_);
      };
      CreditConfirmation() = default ;
      CreditConfirmation(const CreditConfirmation &) = default ;
      CreditConfirmation(CreditConfirmation &&) = default ;
      CreditConfirmation(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CreditConfirmation() = default ;
      CreditConfirmation& operator=(const CreditConfirmation &) = default ;
      CreditConfirmation& operator=(CreditConfirmation &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Candidates : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Candidates& obj) { 
          DARABONBA_PTR_TO_JSON(displayName, displayName_);
          DARABONBA_PTR_TO_JSON(skillCode, skillCode_);
        };
        friend void from_json(const Darabonba::Json& j, Candidates& obj) { 
          DARABONBA_PTR_FROM_JSON(displayName, displayName_);
          DARABONBA_PTR_FROM_JSON(skillCode, skillCode_);
        };
        Candidates() = default ;
        Candidates(const Candidates &) = default ;
        Candidates(Candidates &&) = default ;
        Candidates(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Candidates() = default ;
        Candidates& operator=(const Candidates &) = default ;
        Candidates& operator=(Candidates &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->displayName_ == nullptr
        && this->skillCode_ == nullptr; };
        // displayName Field Functions 
        bool hasDisplayName() const { return this->displayName_ != nullptr;};
        void deleteDisplayName() { this->displayName_ = nullptr;};
        inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
        inline Candidates& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


        // skillCode Field Functions 
        bool hasSkillCode() const { return this->skillCode_ != nullptr;};
        void deleteSkillCode() { this->skillCode_ = nullptr;};
        inline string getSkillCode() const { DARABONBA_PTR_GET_DEFAULT(skillCode_, "") };
        inline Candidates& setSkillCode(string skillCode) { DARABONBA_PTR_SET_VALUE(skillCode_, skillCode) };


      protected:
        // The display name of the skill.
        shared_ptr<string> displayName_ {};
        // The unique code of the skill.
        shared_ptr<string> skillCode_ {};
      };

      virtual bool empty() const override { return this->candidates_ == nullptr
        && this->sourceTurnId_ == nullptr; };
      // candidates Field Functions 
      bool hasCandidates() const { return this->candidates_ != nullptr;};
      void deleteCandidates() { this->candidates_ = nullptr;};
      inline const vector<CreditConfirmation::Candidates> & getCandidates() const { DARABONBA_PTR_GET_CONST(candidates_, vector<CreditConfirmation::Candidates>) };
      inline vector<CreditConfirmation::Candidates> getCandidates() { DARABONBA_PTR_GET(candidates_, vector<CreditConfirmation::Candidates>) };
      inline CreditConfirmation& setCandidates(const vector<CreditConfirmation::Candidates> & candidates) { DARABONBA_PTR_SET_VALUE(candidates_, candidates) };
      inline CreditConfirmation& setCandidates(vector<CreditConfirmation::Candidates> && candidates) { DARABONBA_PTR_SET_RVALUE(candidates_, candidates) };


      // sourceTurnId Field Functions 
      bool hasSourceTurnId() const { return this->sourceTurnId_ != nullptr;};
      void deleteSourceTurnId() { this->sourceTurnId_ = nullptr;};
      inline string getSourceTurnId() const { DARABONBA_PTR_GET_DEFAULT(sourceTurnId_, "") };
      inline CreditConfirmation& setSourceTurnId(string sourceTurnId) { DARABONBA_PTR_SET_VALUE(sourceTurnId_, sourceTurnId) };


    protected:
      // The list of target skills available for selection.
      shared_ptr<vector<CreditConfirmation::Candidates>> candidates_ {};
      // The turn ID that generated the candidates, used as the confirmationTurnId during confirmation.
      shared_ptr<string> sourceTurnId_ {};
    };

    virtual bool empty() const override { return this->asOf_ == nullptr
        && this->assistantMessageId_ == nullptr && this->blockedReason_ == nullptr && this->canContinue_ == nullptr && this->code_ == nullptr && this->content_ == nullptr
        && this->creditConfirmation_ == nullptr && this->failureReason_ == nullptr && this->generationId_ == nullptr && this->generationStatus_ == nullptr && this->items_ == nullptr
        && this->message_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->partial_ == nullptr && this->ready_ == nullptr
        && this->requestId_ == nullptr && this->resultKind_ == nullptr && this->status_ == nullptr && this->taskKey_ == nullptr && this->total_ == nullptr; };
    // asOf Field Functions 
    bool hasAsOf() const { return this->asOf_ != nullptr;};
    void deleteAsOf() { this->asOf_ = nullptr;};
    inline string getAsOf() const { DARABONBA_PTR_GET_DEFAULT(asOf_, "") };
    inline GetSessionScanResultResponseBody& setAsOf(string asOf) { DARABONBA_PTR_SET_VALUE(asOf_, asOf) };


    // assistantMessageId Field Functions 
    bool hasAssistantMessageId() const { return this->assistantMessageId_ != nullptr;};
    void deleteAssistantMessageId() { this->assistantMessageId_ = nullptr;};
    inline string getAssistantMessageId() const { DARABONBA_PTR_GET_DEFAULT(assistantMessageId_, "") };
    inline GetSessionScanResultResponseBody& setAssistantMessageId(string assistantMessageId) { DARABONBA_PTR_SET_VALUE(assistantMessageId_, assistantMessageId) };


    // blockedReason Field Functions 
    bool hasBlockedReason() const { return this->blockedReason_ != nullptr;};
    void deleteBlockedReason() { this->blockedReason_ = nullptr;};
    inline string getBlockedReason() const { DARABONBA_PTR_GET_DEFAULT(blockedReason_, "") };
    inline GetSessionScanResultResponseBody& setBlockedReason(string blockedReason) { DARABONBA_PTR_SET_VALUE(blockedReason_, blockedReason) };


    // canContinue Field Functions 
    bool hasCanContinue() const { return this->canContinue_ != nullptr;};
    void deleteCanContinue() { this->canContinue_ = nullptr;};
    inline bool getCanContinue() const { DARABONBA_PTR_GET_DEFAULT(canContinue_, false) };
    inline GetSessionScanResultResponseBody& setCanContinue(bool canContinue) { DARABONBA_PTR_SET_VALUE(canContinue_, canContinue) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetSessionScanResultResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline GetSessionScanResultResponseBody& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // creditConfirmation Field Functions 
    bool hasCreditConfirmation() const { return this->creditConfirmation_ != nullptr;};
    void deleteCreditConfirmation() { this->creditConfirmation_ = nullptr;};
    inline const GetSessionScanResultResponseBody::CreditConfirmation & getCreditConfirmation() const { DARABONBA_PTR_GET_CONST(creditConfirmation_, GetSessionScanResultResponseBody::CreditConfirmation) };
    inline GetSessionScanResultResponseBody::CreditConfirmation getCreditConfirmation() { DARABONBA_PTR_GET(creditConfirmation_, GetSessionScanResultResponseBody::CreditConfirmation) };
    inline GetSessionScanResultResponseBody& setCreditConfirmation(const GetSessionScanResultResponseBody::CreditConfirmation & creditConfirmation) { DARABONBA_PTR_SET_VALUE(creditConfirmation_, creditConfirmation) };
    inline GetSessionScanResultResponseBody& setCreditConfirmation(GetSessionScanResultResponseBody::CreditConfirmation && creditConfirmation) { DARABONBA_PTR_SET_RVALUE(creditConfirmation_, creditConfirmation) };


    // failureReason Field Functions 
    bool hasFailureReason() const { return this->failureReason_ != nullptr;};
    void deleteFailureReason() { this->failureReason_ = nullptr;};
    inline string getFailureReason() const { DARABONBA_PTR_GET_DEFAULT(failureReason_, "") };
    inline GetSessionScanResultResponseBody& setFailureReason(string failureReason) { DARABONBA_PTR_SET_VALUE(failureReason_, failureReason) };


    // generationId Field Functions 
    bool hasGenerationId() const { return this->generationId_ != nullptr;};
    void deleteGenerationId() { this->generationId_ = nullptr;};
    inline string getGenerationId() const { DARABONBA_PTR_GET_DEFAULT(generationId_, "") };
    inline GetSessionScanResultResponseBody& setGenerationId(string generationId) { DARABONBA_PTR_SET_VALUE(generationId_, generationId) };


    // generationStatus Field Functions 
    bool hasGenerationStatus() const { return this->generationStatus_ != nullptr;};
    void deleteGenerationStatus() { this->generationStatus_ = nullptr;};
    inline string getGenerationStatus() const { DARABONBA_PTR_GET_DEFAULT(generationStatus_, "") };
    inline GetSessionScanResultResponseBody& setGenerationStatus(string generationStatus) { DARABONBA_PTR_SET_VALUE(generationStatus_, generationStatus) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<GetSessionScanResultResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<GetSessionScanResultResponseBody::Items>) };
    inline vector<GetSessionScanResultResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<GetSessionScanResultResponseBody::Items>) };
    inline GetSessionScanResultResponseBody& setItems(const vector<GetSessionScanResultResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline GetSessionScanResultResponseBody& setItems(vector<GetSessionScanResultResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetSessionScanResultResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline GetSessionScanResultResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline GetSessionScanResultResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // partial Field Functions 
    bool hasPartial() const { return this->partial_ != nullptr;};
    void deletePartial() { this->partial_ = nullptr;};
    inline bool getPartial() const { DARABONBA_PTR_GET_DEFAULT(partial_, false) };
    inline GetSessionScanResultResponseBody& setPartial(bool partial) { DARABONBA_PTR_SET_VALUE(partial_, partial) };


    // ready Field Functions 
    bool hasReady() const { return this->ready_ != nullptr;};
    void deleteReady() { this->ready_ = nullptr;};
    inline bool getReady() const { DARABONBA_PTR_GET_DEFAULT(ready_, false) };
    inline GetSessionScanResultResponseBody& setReady(bool ready) { DARABONBA_PTR_SET_VALUE(ready_, ready) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSessionScanResultResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resultKind Field Functions 
    bool hasResultKind() const { return this->resultKind_ != nullptr;};
    void deleteResultKind() { this->resultKind_ = nullptr;};
    inline string getResultKind() const { DARABONBA_PTR_GET_DEFAULT(resultKind_, "") };
    inline GetSessionScanResultResponseBody& setResultKind(string resultKind) { DARABONBA_PTR_SET_VALUE(resultKind_, resultKind) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline GetSessionScanResultResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // taskKey Field Functions 
    bool hasTaskKey() const { return this->taskKey_ != nullptr;};
    void deleteTaskKey() { this->taskKey_ = nullptr;};
    inline string getTaskKey() const { DARABONBA_PTR_GET_DEFAULT(taskKey_, "") };
    inline GetSessionScanResultResponseBody& setTaskKey(string taskKey) { DARABONBA_PTR_SET_VALUE(taskKey_, taskKey) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline GetSessionScanResultResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The query time for the suggestion handling status, in UTC.
    shared_ptr<string> asOf_ {};
    // The message ID of the assistant\"s response in the current turn.
    shared_ptr<string> assistantMessageId_ {};
    // The identifier for the reason why the operation cannot be executed currently. This field is empty if the operation can be executed.
    shared_ptr<string> blockedReason_ {};
    // Indicates whether the current execution allows a new follow-up question. This value is always false for semantic optimization.
    shared_ptr<bool> canContinue_ {};
    // The business status code. A value of 200 indicates success. A backend error code (ERR.* or InvalidParameter.*) indicates failure.
    shared_ptr<string> code_ {};
    // The text content. This field is not empty and contains a maximum of 20,000 characters.
    shared_ptr<string> content_ {};
    // The candidates and source turn returned when the user is required to select a skill.
    shared_ptr<GetSessionScanResultResponseBody::CreditConfirmation> creditConfirmation_ {};
    // The public failure reason. This field is empty if the request is successful.
    shared_ptr<string> failureReason_ {};
    // The turn ID for custom analysis, used to locate the response within the same execution.
    shared_ptr<string> generationId_ {};
    // The generation status. Valid values:
    // - QUEUED: Queued.
    // - RUNNING: Running.
    // - SUCCESS: Successful.
    // - FAILED: Failed.
    // - CANCELLED: Canceled.
    shared_ptr<string> generationStatus_ {};
    // The list of currently readable semantic suggestions.
    shared_ptr<vector<GetSessionScanResultResponseBody::Items>> items_ {};
    // The error description. This field is empty if the request is successful.
    shared_ptr<string> message_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Valid values: 1 to 100. Default value: 20.
    shared_ptr<int32_t> pageSize_ {};
    // Indicates whether partial readable results are retained despite an unsuccessful execution.
    shared_ptr<bool> partial_ {};
    // Indicates whether the queried content is ready. Stop polling if the status is failed or canceled.
    shared_ptr<bool> ready_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // The result category. Valid values: SUGGESTIONS (semantic suggestions), REPORT (initial report), and ANSWER (response for a specified turn).
    shared_ptr<string> resultKind_ {};
    // The scan status. Valid values:
    // - QUEUED: queued
    // - RUNNING: running
    // - SUCCESS: successful
    // - FAILED: failed
    // - CANCELLED: cancelled
    shared_ptr<string> status_ {};
    // The execution ID of a scan, which is returned by the run operation or the execution record list.
    shared_ptr<string> taskKey_ {};
    // The total number of records visible based on the current permissions and filter conditions.
    shared_ptr<int32_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
