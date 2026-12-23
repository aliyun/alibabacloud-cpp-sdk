// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSESSIONSCANMESSAGESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSESSIONSCANMESSAGESRESPONSEBODY_HPP_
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
  class ListSessionScanMessagesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSessionScanMessagesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(blockedReason, blockedReason_);
      DARABONBA_PTR_TO_JSON(canContinue, canContinue_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(hasMore, hasMore_);
      DARABONBA_PTR_TO_JSON(initialAssistantMessageId, initialAssistantMessageId_);
      DARABONBA_PTR_TO_JSON(items, items_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(nextBeforeFailedGenerationId, nextBeforeFailedGenerationId_);
      DARABONBA_PTR_TO_JSON(nextBeforeMessageId, nextBeforeMessageId_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(unacceptedGenerations, unacceptedGenerations_);
    };
    friend void from_json(const Darabonba::Json& j, ListSessionScanMessagesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(blockedReason, blockedReason_);
      DARABONBA_PTR_FROM_JSON(canContinue, canContinue_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(hasMore, hasMore_);
      DARABONBA_PTR_FROM_JSON(initialAssistantMessageId, initialAssistantMessageId_);
      DARABONBA_PTR_FROM_JSON(items, items_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(nextBeforeFailedGenerationId, nextBeforeFailedGenerationId_);
      DARABONBA_PTR_FROM_JSON(nextBeforeMessageId, nextBeforeMessageId_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(unacceptedGenerations, unacceptedGenerations_);
    };
    ListSessionScanMessagesResponseBody() = default ;
    ListSessionScanMessagesResponseBody(const ListSessionScanMessagesResponseBody &) = default ;
    ListSessionScanMessagesResponseBody(ListSessionScanMessagesResponseBody &&) = default ;
    ListSessionScanMessagesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSessionScanMessagesResponseBody() = default ;
    ListSessionScanMessagesResponseBody& operator=(const ListSessionScanMessagesResponseBody &) = default ;
    ListSessionScanMessagesResponseBody& operator=(ListSessionScanMessagesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class UnacceptedGenerations : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const UnacceptedGenerations& obj) { 
        DARABONBA_PTR_TO_JSON(assistantMessageId, assistantMessageId_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(failureReason, failureReason_);
        DARABONBA_PTR_TO_JSON(generationId, generationId_);
        DARABONBA_PTR_TO_JSON(generationStatus, generationStatus_);
        DARABONBA_PTR_TO_JSON(phase, phase_);
        DARABONBA_PTR_TO_JSON(question, question_);
        DARABONBA_PTR_TO_JSON(submitStatus, submitStatus_);
      };
      friend void from_json(const Darabonba::Json& j, UnacceptedGenerations& obj) { 
        DARABONBA_PTR_FROM_JSON(assistantMessageId, assistantMessageId_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(failureReason, failureReason_);
        DARABONBA_PTR_FROM_JSON(generationId, generationId_);
        DARABONBA_PTR_FROM_JSON(generationStatus, generationStatus_);
        DARABONBA_PTR_FROM_JSON(phase, phase_);
        DARABONBA_PTR_FROM_JSON(question, question_);
        DARABONBA_PTR_FROM_JSON(submitStatus, submitStatus_);
      };
      UnacceptedGenerations() = default ;
      UnacceptedGenerations(const UnacceptedGenerations &) = default ;
      UnacceptedGenerations(UnacceptedGenerations &&) = default ;
      UnacceptedGenerations(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~UnacceptedGenerations() = default ;
      UnacceptedGenerations& operator=(const UnacceptedGenerations &) = default ;
      UnacceptedGenerations& operator=(UnacceptedGenerations &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->assistantMessageId_ == nullptr
        && this->createdAt_ == nullptr && this->failureReason_ == nullptr && this->generationId_ == nullptr && this->generationStatus_ == nullptr && this->phase_ == nullptr
        && this->question_ == nullptr && this->submitStatus_ == nullptr; };
      // assistantMessageId Field Functions 
      bool hasAssistantMessageId() const { return this->assistantMessageId_ != nullptr;};
      void deleteAssistantMessageId() { this->assistantMessageId_ = nullptr;};
      inline string getAssistantMessageId() const { DARABONBA_PTR_GET_DEFAULT(assistantMessageId_, "") };
      inline UnacceptedGenerations& setAssistantMessageId(string assistantMessageId) { DARABONBA_PTR_SET_VALUE(assistantMessageId_, assistantMessageId) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline UnacceptedGenerations& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // failureReason Field Functions 
      bool hasFailureReason() const { return this->failureReason_ != nullptr;};
      void deleteFailureReason() { this->failureReason_ = nullptr;};
      inline string getFailureReason() const { DARABONBA_PTR_GET_DEFAULT(failureReason_, "") };
      inline UnacceptedGenerations& setFailureReason(string failureReason) { DARABONBA_PTR_SET_VALUE(failureReason_, failureReason) };


      // generationId Field Functions 
      bool hasGenerationId() const { return this->generationId_ != nullptr;};
      void deleteGenerationId() { this->generationId_ = nullptr;};
      inline string getGenerationId() const { DARABONBA_PTR_GET_DEFAULT(generationId_, "") };
      inline UnacceptedGenerations& setGenerationId(string generationId) { DARABONBA_PTR_SET_VALUE(generationId_, generationId) };


      // generationStatus Field Functions 
      bool hasGenerationStatus() const { return this->generationStatus_ != nullptr;};
      void deleteGenerationStatus() { this->generationStatus_ = nullptr;};
      inline string getGenerationStatus() const { DARABONBA_PTR_GET_DEFAULT(generationStatus_, "") };
      inline UnacceptedGenerations& setGenerationStatus(string generationStatus) { DARABONBA_PTR_SET_VALUE(generationStatus_, generationStatus) };


      // phase Field Functions 
      bool hasPhase() const { return this->phase_ != nullptr;};
      void deletePhase() { this->phase_ = nullptr;};
      inline string getPhase() const { DARABONBA_PTR_GET_DEFAULT(phase_, "") };
      inline UnacceptedGenerations& setPhase(string phase) { DARABONBA_PTR_SET_VALUE(phase_, phase) };


      // question Field Functions 
      bool hasQuestion() const { return this->question_ != nullptr;};
      void deleteQuestion() { this->question_ = nullptr;};
      inline string getQuestion() const { DARABONBA_PTR_GET_DEFAULT(question_, "") };
      inline UnacceptedGenerations& setQuestion(string question) { DARABONBA_PTR_SET_VALUE(question_, question) };


      // submitStatus Field Functions 
      bool hasSubmitStatus() const { return this->submitStatus_ != nullptr;};
      void deleteSubmitStatus() { this->submitStatus_ = nullptr;};
      inline string getSubmitStatus() const { DARABONBA_PTR_GET_DEFAULT(submitStatus_, "") };
      inline UnacceptedGenerations& setSubmitStatus(string submitStatus) { DARABONBA_PTR_SET_VALUE(submitStatus_, submitStatus) };


    protected:
      // The message ID of the assistant\"s answer in the current turn.
      shared_ptr<string> assistantMessageId_ {};
      // The time when the record was created. The time is displayed in UTC.
      shared_ptr<string> createdAt_ {};
      // The public failure reason. This parameter is empty if the generation is successful.
      shared_ptr<string> failureReason_ {};
      // The turn ID of the custom analysis, which is used to locate the answer within the same execution.
      shared_ptr<string> generationId_ {};
      // The generation status. Valid values: QUEUED (queued), RUNNING (generating), SUCCESS (successful), FAILED (failed), and CANCELLED (canceled).
      shared_ptr<string> generationStatus_ {};
      // The processing phase of the generation in the current turn.
      shared_ptr<string> phase_ {};
      // The original question content, which is visible only to the original questioner.
      shared_ptr<string> question_ {};
      // The acceptance status of the generation request. A value of PENDING indicates pending acceptance, and ACCEPTED indicates accepted.
      shared_ptr<string> submitStatus_ {};
    };

    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(content, content_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(creditConfirmation, creditConfirmation_);
        DARABONBA_PTR_TO_JSON(generationId, generationId_);
        DARABONBA_PTR_TO_JSON(messageId, messageId_);
        DARABONBA_PTR_TO_JSON(role, role_);
        DARABONBA_PTR_TO_JSON(status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(content, content_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(creditConfirmation, creditConfirmation_);
        DARABONBA_PTR_FROM_JSON(generationId, generationId_);
        DARABONBA_PTR_FROM_JSON(messageId, messageId_);
        DARABONBA_PTR_FROM_JSON(role, role_);
        DARABONBA_PTR_FROM_JSON(status, status_);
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
        // The turn ID that generated the candidates, which is used as the confirmationTurnId during confirmation.
        shared_ptr<string> sourceTurnId_ {};
      };

      virtual bool empty() const override { return this->content_ == nullptr
        && this->createdAt_ == nullptr && this->creditConfirmation_ == nullptr && this->generationId_ == nullptr && this->messageId_ == nullptr && this->role_ == nullptr
        && this->status_ == nullptr; };
      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
      inline Items& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Items& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // creditConfirmation Field Functions 
      bool hasCreditConfirmation() const { return this->creditConfirmation_ != nullptr;};
      void deleteCreditConfirmation() { this->creditConfirmation_ = nullptr;};
      inline const Items::CreditConfirmation & getCreditConfirmation() const { DARABONBA_PTR_GET_CONST(creditConfirmation_, Items::CreditConfirmation) };
      inline Items::CreditConfirmation getCreditConfirmation() { DARABONBA_PTR_GET(creditConfirmation_, Items::CreditConfirmation) };
      inline Items& setCreditConfirmation(const Items::CreditConfirmation & creditConfirmation) { DARABONBA_PTR_SET_VALUE(creditConfirmation_, creditConfirmation) };
      inline Items& setCreditConfirmation(Items::CreditConfirmation && creditConfirmation) { DARABONBA_PTR_SET_RVALUE(creditConfirmation_, creditConfirmation) };


      // generationId Field Functions 
      bool hasGenerationId() const { return this->generationId_ != nullptr;};
      void deleteGenerationId() { this->generationId_ = nullptr;};
      inline string getGenerationId() const { DARABONBA_PTR_GET_DEFAULT(generationId_, "") };
      inline Items& setGenerationId(string generationId) { DARABONBA_PTR_SET_VALUE(generationId_, generationId) };


      // messageId Field Functions 
      bool hasMessageId() const { return this->messageId_ != nullptr;};
      void deleteMessageId() { this->messageId_ = nullptr;};
      inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
      inline Items& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


      // role Field Functions 
      bool hasRole() const { return this->role_ != nullptr;};
      void deleteRole() { this->role_ = nullptr;};
      inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
      inline Items& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Items& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The text content. The value cannot be empty and can contain up to 20,000 characters.
      shared_ptr<string> content_ {};
      // The time when the record was created. The time is displayed in UTC.
      shared_ptr<string> createdAt_ {};
      // The candidates and source turn returned when the user is required to select a skill.
      shared_ptr<Items::CreditConfirmation> creditConfirmation_ {};
      // The turn ID of the custom analysis, which is used to locate the answer within the same execution.
      shared_ptr<string> generationId_ {};
      // The message ID.
      shared_ptr<string> messageId_ {};
      // The message role. A value of user indicates the questioner, and assistant indicates the assistant.
      shared_ptr<string> role_ {};
      // The message status. A value of COMPLETED indicates that the message is completed.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->blockedReason_ == nullptr
        && this->canContinue_ == nullptr && this->code_ == nullptr && this->hasMore_ == nullptr && this->initialAssistantMessageId_ == nullptr && this->items_ == nullptr
        && this->message_ == nullptr && this->nextBeforeFailedGenerationId_ == nullptr && this->nextBeforeMessageId_ == nullptr && this->requestId_ == nullptr && this->unacceptedGenerations_ == nullptr; };
    // blockedReason Field Functions 
    bool hasBlockedReason() const { return this->blockedReason_ != nullptr;};
    void deleteBlockedReason() { this->blockedReason_ = nullptr;};
    inline string getBlockedReason() const { DARABONBA_PTR_GET_DEFAULT(blockedReason_, "") };
    inline ListSessionScanMessagesResponseBody& setBlockedReason(string blockedReason) { DARABONBA_PTR_SET_VALUE(blockedReason_, blockedReason) };


    // canContinue Field Functions 
    bool hasCanContinue() const { return this->canContinue_ != nullptr;};
    void deleteCanContinue() { this->canContinue_ = nullptr;};
    inline bool getCanContinue() const { DARABONBA_PTR_GET_DEFAULT(canContinue_, false) };
    inline ListSessionScanMessagesResponseBody& setCanContinue(bool canContinue) { DARABONBA_PTR_SET_VALUE(canContinue_, canContinue) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListSessionScanMessagesResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // hasMore Field Functions 
    bool hasHasMore() const { return this->hasMore_ != nullptr;};
    void deleteHasMore() { this->hasMore_ = nullptr;};
    inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
    inline ListSessionScanMessagesResponseBody& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


    // initialAssistantMessageId Field Functions 
    bool hasInitialAssistantMessageId() const { return this->initialAssistantMessageId_ != nullptr;};
    void deleteInitialAssistantMessageId() { this->initialAssistantMessageId_ = nullptr;};
    inline string getInitialAssistantMessageId() const { DARABONBA_PTR_GET_DEFAULT(initialAssistantMessageId_, "") };
    inline ListSessionScanMessagesResponseBody& setInitialAssistantMessageId(string initialAssistantMessageId) { DARABONBA_PTR_SET_VALUE(initialAssistantMessageId_, initialAssistantMessageId) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListSessionScanMessagesResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListSessionScanMessagesResponseBody::Items>) };
    inline vector<ListSessionScanMessagesResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListSessionScanMessagesResponseBody::Items>) };
    inline ListSessionScanMessagesResponseBody& setItems(const vector<ListSessionScanMessagesResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListSessionScanMessagesResponseBody& setItems(vector<ListSessionScanMessagesResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListSessionScanMessagesResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // nextBeforeFailedGenerationId Field Functions 
    bool hasNextBeforeFailedGenerationId() const { return this->nextBeforeFailedGenerationId_ != nullptr;};
    void deleteNextBeforeFailedGenerationId() { this->nextBeforeFailedGenerationId_ = nullptr;};
    inline string getNextBeforeFailedGenerationId() const { DARABONBA_PTR_GET_DEFAULT(nextBeforeFailedGenerationId_, "") };
    inline ListSessionScanMessagesResponseBody& setNextBeforeFailedGenerationId(string nextBeforeFailedGenerationId) { DARABONBA_PTR_SET_VALUE(nextBeforeFailedGenerationId_, nextBeforeFailedGenerationId) };


    // nextBeforeMessageId Field Functions 
    bool hasNextBeforeMessageId() const { return this->nextBeforeMessageId_ != nullptr;};
    void deleteNextBeforeMessageId() { this->nextBeforeMessageId_ = nullptr;};
    inline string getNextBeforeMessageId() const { DARABONBA_PTR_GET_DEFAULT(nextBeforeMessageId_, "") };
    inline ListSessionScanMessagesResponseBody& setNextBeforeMessageId(string nextBeforeMessageId) { DARABONBA_PTR_SET_VALUE(nextBeforeMessageId_, nextBeforeMessageId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSessionScanMessagesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // unacceptedGenerations Field Functions 
    bool hasUnacceptedGenerations() const { return this->unacceptedGenerations_ != nullptr;};
    void deleteUnacceptedGenerations() { this->unacceptedGenerations_ = nullptr;};
    inline const vector<ListSessionScanMessagesResponseBody::UnacceptedGenerations> & getUnacceptedGenerations() const { DARABONBA_PTR_GET_CONST(unacceptedGenerations_, vector<ListSessionScanMessagesResponseBody::UnacceptedGenerations>) };
    inline vector<ListSessionScanMessagesResponseBody::UnacceptedGenerations> getUnacceptedGenerations() { DARABONBA_PTR_GET(unacceptedGenerations_, vector<ListSessionScanMessagesResponseBody::UnacceptedGenerations>) };
    inline ListSessionScanMessagesResponseBody& setUnacceptedGenerations(const vector<ListSessionScanMessagesResponseBody::UnacceptedGenerations> & unacceptedGenerations) { DARABONBA_PTR_SET_VALUE(unacceptedGenerations_, unacceptedGenerations) };
    inline ListSessionScanMessagesResponseBody& setUnacceptedGenerations(vector<ListSessionScanMessagesResponseBody::UnacceptedGenerations> && unacceptedGenerations) { DARABONBA_PTR_SET_RVALUE(unacceptedGenerations_, unacceptedGenerations) };


  protected:
    // The identifier of the reason why the operation cannot be performed currently. This parameter is empty if the operation can be performed.
    shared_ptr<string> blockedReason_ {};
    // Specifies whether the current execution allows a new round of follow-up questions. The value is always false for semantic optimization.
    shared_ptr<bool> canContinue_ {};
    // The business status code. A value of 200 indicates success. A backend error code such as ERR.* or InvalidParameter.* indicates failure.
    shared_ptr<string> code_ {};
    // Specifies whether there are earlier messages.
    shared_ptr<bool> hasMore_ {};
    // The initial report message ID of the current execution.
    shared_ptr<string> initialAssistantMessageId_ {};
    // The list of result messages on the current page.
    shared_ptr<vector<ListSessionScanMessagesResponseBody::Items>> items_ {};
    // The error description. This parameter is empty if the request is successful.
    shared_ptr<string> message_ {};
    // The cursor used to retrieve earlier failed turns.
    shared_ptr<string> nextBeforeFailedGenerationId_ {};
    // The cursor used to retrieve earlier messages.
    shared_ptr<string> nextBeforeMessageId_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // The failed turns that are not accepted by the generation service.
    shared_ptr<vector<ListSessionScanMessagesResponseBody::UnacceptedGenerations>> unacceptedGenerations_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
