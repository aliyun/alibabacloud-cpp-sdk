// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCALLDETAILRECORDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCALLDETAILRECORDSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OutboundBot20251111
{
namespace Models
{
  class ListCallDetailRecordsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCallDetailRecordsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Params, params_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListCallDetailRecordsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Params, params_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListCallDetailRecordsResponseBody() = default ;
    ListCallDetailRecordsResponseBody(const ListCallDetailRecordsResponseBody &) = default ;
    ListCallDetailRecordsResponseBody(ListCallDetailRecordsResponseBody &&) = default ;
    ListCallDetailRecordsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCallDetailRecordsResponseBody() = default ;
    ListCallDetailRecordsResponseBody& operator=(const ListCallDetailRecordsResponseBody &) = default ;
    ListCallDetailRecordsResponseBody& operator=(ListCallDetailRecordsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(List, list_);
        DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(List, list_);
        DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class List : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const List& obj) { 
          DARABONBA_PTR_TO_JSON(AccessChannelId, accessChannelId_);
          DARABONBA_PTR_TO_JSON(AccessChannelType, accessChannelType_);
          DARABONBA_PTR_TO_JSON(Callee, callee_);
          DARABONBA_PTR_TO_JSON(Caller, caller_);
          DARABONBA_PTR_TO_JSON(CaseId, caseId_);
          DARABONBA_PTR_TO_JSON(DispositionCode, dispositionCode_);
          DARABONBA_PTR_TO_JSON(DispositionReason, dispositionReason_);
          DARABONBA_PTR_TO_JSON(DraftVersion, draftVersion_);
          DARABONBA_PTR_TO_JSON(Duration, duration_);
          DARABONBA_PTR_TO_JSON(EndTime, endTime_);
          DARABONBA_PTR_TO_JSON(Labels, labels_);
          DARABONBA_PTR_TO_JSON(ReleaseInitiator, releaseInitiator_);
          DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
          DARABONBA_PTR_TO_JSON(StartTime, startTime_);
          DARABONBA_PTR_TO_JSON(SystemCallVariables, systemCallVariables_);
          DARABONBA_PTR_TO_JSON(TalkTime, talkTime_);
          DARABONBA_PTR_TO_JSON(TalkTurns, talkTurns_);
          DARABONBA_PTR_TO_JSON(TaskCompleted, taskCompleted_);
          DARABONBA_PTR_TO_JSON(Transcripts, transcripts_);
          DARABONBA_PTR_TO_JSON(TransferTarget, transferTarget_);
          DARABONBA_PTR_TO_JSON(TransferType, transferType_);
        };
        friend void from_json(const Darabonba::Json& j, List& obj) { 
          DARABONBA_PTR_FROM_JSON(AccessChannelId, accessChannelId_);
          DARABONBA_PTR_FROM_JSON(AccessChannelType, accessChannelType_);
          DARABONBA_PTR_FROM_JSON(Callee, callee_);
          DARABONBA_PTR_FROM_JSON(Caller, caller_);
          DARABONBA_PTR_FROM_JSON(CaseId, caseId_);
          DARABONBA_PTR_FROM_JSON(DispositionCode, dispositionCode_);
          DARABONBA_PTR_FROM_JSON(DispositionReason, dispositionReason_);
          DARABONBA_PTR_FROM_JSON(DraftVersion, draftVersion_);
          DARABONBA_PTR_FROM_JSON(Duration, duration_);
          DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
          DARABONBA_PTR_FROM_JSON(Labels, labels_);
          DARABONBA_PTR_FROM_JSON(ReleaseInitiator, releaseInitiator_);
          DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
          DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
          DARABONBA_PTR_FROM_JSON(SystemCallVariables, systemCallVariables_);
          DARABONBA_PTR_FROM_JSON(TalkTime, talkTime_);
          DARABONBA_PTR_FROM_JSON(TalkTurns, talkTurns_);
          DARABONBA_PTR_FROM_JSON(TaskCompleted, taskCompleted_);
          DARABONBA_PTR_FROM_JSON(Transcripts, transcripts_);
          DARABONBA_PTR_FROM_JSON(TransferTarget, transferTarget_);
          DARABONBA_PTR_FROM_JSON(TransferType, transferType_);
        };
        List() = default ;
        List(const List &) = default ;
        List(List &&) = default ;
        List(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~List() = default ;
        List& operator=(const List &) = default ;
        List& operator=(List &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Transcripts : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Transcripts& obj) { 
            DARABONBA_PTR_TO_JSON(Answer, answer_);
            DARABONBA_PTR_TO_JSON(BeginTime, beginTime_);
            DARABONBA_PTR_TO_JSON(EndTime, endTime_);
            DARABONBA_PTR_TO_JSON(EventTime, eventTime_);
            DARABONBA_PTR_TO_JSON(Interrupted, interrupted_);
            DARABONBA_PTR_TO_JSON(Role, role_);
            DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
            DARABONBA_PTR_TO_JSON(StreamId, streamId_);
            DARABONBA_PTR_TO_JSON(Utterance, utterance_);
          };
          friend void from_json(const Darabonba::Json& j, Transcripts& obj) { 
            DARABONBA_PTR_FROM_JSON(Answer, answer_);
            DARABONBA_PTR_FROM_JSON(BeginTime, beginTime_);
            DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
            DARABONBA_PTR_FROM_JSON(EventTime, eventTime_);
            DARABONBA_PTR_FROM_JSON(Interrupted, interrupted_);
            DARABONBA_PTR_FROM_JSON(Role, role_);
            DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
            DARABONBA_PTR_FROM_JSON(StreamId, streamId_);
            DARABONBA_PTR_FROM_JSON(Utterance, utterance_);
          };
          Transcripts() = default ;
          Transcripts(const Transcripts &) = default ;
          Transcripts(Transcripts &&) = default ;
          Transcripts(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Transcripts() = default ;
          Transcripts& operator=(const Transcripts &) = default ;
          Transcripts& operator=(Transcripts &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->answer_ == nullptr
        && this->beginTime_ == nullptr && this->endTime_ == nullptr && this->eventTime_ == nullptr && this->interrupted_ == nullptr && this->role_ == nullptr
        && this->sessionId_ == nullptr && this->streamId_ == nullptr && this->utterance_ == nullptr; };
          // answer Field Functions 
          bool hasAnswer() const { return this->answer_ != nullptr;};
          void deleteAnswer() { this->answer_ = nullptr;};
          inline string getAnswer() const { DARABONBA_PTR_GET_DEFAULT(answer_, "") };
          inline Transcripts& setAnswer(string answer) { DARABONBA_PTR_SET_VALUE(answer_, answer) };


          // beginTime Field Functions 
          bool hasBeginTime() const { return this->beginTime_ != nullptr;};
          void deleteBeginTime() { this->beginTime_ = nullptr;};
          inline int64_t getBeginTime() const { DARABONBA_PTR_GET_DEFAULT(beginTime_, 0L) };
          inline Transcripts& setBeginTime(int64_t beginTime) { DARABONBA_PTR_SET_VALUE(beginTime_, beginTime) };


          // endTime Field Functions 
          bool hasEndTime() const { return this->endTime_ != nullptr;};
          void deleteEndTime() { this->endTime_ = nullptr;};
          inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
          inline Transcripts& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


          // eventTime Field Functions 
          bool hasEventTime() const { return this->eventTime_ != nullptr;};
          void deleteEventTime() { this->eventTime_ = nullptr;};
          inline int64_t getEventTime() const { DARABONBA_PTR_GET_DEFAULT(eventTime_, 0L) };
          inline Transcripts& setEventTime(int64_t eventTime) { DARABONBA_PTR_SET_VALUE(eventTime_, eventTime) };


          // interrupted Field Functions 
          bool hasInterrupted() const { return this->interrupted_ != nullptr;};
          void deleteInterrupted() { this->interrupted_ = nullptr;};
          inline bool getInterrupted() const { DARABONBA_PTR_GET_DEFAULT(interrupted_, false) };
          inline Transcripts& setInterrupted(bool interrupted) { DARABONBA_PTR_SET_VALUE(interrupted_, interrupted) };


          // role Field Functions 
          bool hasRole() const { return this->role_ != nullptr;};
          void deleteRole() { this->role_ = nullptr;};
          inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
          inline Transcripts& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


          // sessionId Field Functions 
          bool hasSessionId() const { return this->sessionId_ != nullptr;};
          void deleteSessionId() { this->sessionId_ = nullptr;};
          inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
          inline Transcripts& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


          // streamId Field Functions 
          bool hasStreamId() const { return this->streamId_ != nullptr;};
          void deleteStreamId() { this->streamId_ = nullptr;};
          inline string getStreamId() const { DARABONBA_PTR_GET_DEFAULT(streamId_, "") };
          inline Transcripts& setStreamId(string streamId) { DARABONBA_PTR_SET_VALUE(streamId_, streamId) };


          // utterance Field Functions 
          bool hasUtterance() const { return this->utterance_ != nullptr;};
          void deleteUtterance() { this->utterance_ = nullptr;};
          inline string getUtterance() const { DARABONBA_PTR_GET_DEFAULT(utterance_, "") };
          inline Transcripts& setUtterance(string utterance) { DARABONBA_PTR_SET_VALUE(utterance_, utterance) };


        protected:
          // The bot response text. This field is valid only when Role is ASSISTANT.
          shared_ptr<string> answer_ {};
          // The start time of the sentence. It is a UNIX timestamp in milliseconds, not a relative offset from the recording. The value may be 0.
          shared_ptr<int64_t> beginTime_ {};
          // The end time of the sentence. It is a UNIX timestamp in milliseconds, not a relative offset from the recording. The value may be 0.
          shared_ptr<int64_t> endTime_ {};
          // The event time of the transcript record. It is a UNIX timestamp in milliseconds. The value may be 0.
          shared_ptr<int64_t> eventTime_ {};
          // Indicates whether the dialogue was interrupted. Valid values:
          // - true: Interrupted.
          // - false: Not interrupted.
          shared_ptr<bool> interrupted_ {};
          // The dialogue role. Valid values: USER (user) and ASSISTANT (robot).
          shared_ptr<string> role_ {};
          // The ID of the call session. It is used to associate the call with its transcript records.
          shared_ptr<string> sessionId_ {};
          // The stream ID of the dialogue turn. It is used to identify the corresponding dialogue text stream.
          shared_ptr<string> streamId_ {};
          // The text spoken by the user. This parameter is valid only when Role is set to USER.
          shared_ptr<string> utterance_ {};
        };

        class SystemCallVariables : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SystemCallVariables& obj) { 
            DARABONBA_PTR_TO_JSON(CallType, callType_);
          };
          friend void from_json(const Darabonba::Json& j, SystemCallVariables& obj) { 
            DARABONBA_PTR_FROM_JSON(CallType, callType_);
          };
          SystemCallVariables() = default ;
          SystemCallVariables(const SystemCallVariables &) = default ;
          SystemCallVariables(SystemCallVariables &&) = default ;
          SystemCallVariables(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SystemCallVariables() = default ;
          SystemCallVariables& operator=(const SystemCallVariables &) = default ;
          SystemCallVariables& operator=(SystemCallVariables &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->callType_ == nullptr; };
          // callType Field Functions 
          bool hasCallType() const { return this->callType_ != nullptr;};
          void deleteCallType() { this->callType_ = nullptr;};
          inline string getCallType() const { DARABONBA_PTR_GET_DEFAULT(callType_, "") };
          inline SystemCallVariables& setCallType(string callType) { DARABONBA_PTR_SET_VALUE(callType_, callType) };


        protected:
          // The call type. Valid values:
          // - OUTBOUND: Outbound call.
          // - INBOUND: Inbound call.
          shared_ptr<string> callType_ {};
        };

        class Labels : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Labels& obj) { 
            DARABONBA_PTR_TO_JSON(CandidateValues, candidateValues_);
            DARABONBA_PTR_TO_JSON(Collected, collected_);
            DARABONBA_PTR_TO_JSON(Description, description_);
            DARABONBA_PTR_TO_JSON(MatchedValue, matchedValue_);
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(System, system_);
          };
          friend void from_json(const Darabonba::Json& j, Labels& obj) { 
            DARABONBA_PTR_FROM_JSON(CandidateValues, candidateValues_);
            DARABONBA_PTR_FROM_JSON(Collected, collected_);
            DARABONBA_PTR_FROM_JSON(Description, description_);
            DARABONBA_PTR_FROM_JSON(MatchedValue, matchedValue_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(System, system_);
          };
          Labels() = default ;
          Labels(const Labels &) = default ;
          Labels(Labels &&) = default ;
          Labels(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Labels() = default ;
          Labels& operator=(const Labels &) = default ;
          Labels& operator=(Labels &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->candidateValues_ == nullptr
        && this->collected_ == nullptr && this->description_ == nullptr && this->matchedValue_ == nullptr && this->name_ == nullptr && this->system_ == nullptr; };
          // candidateValues Field Functions 
          bool hasCandidateValues() const { return this->candidateValues_ != nullptr;};
          void deleteCandidateValues() { this->candidateValues_ = nullptr;};
          inline const vector<string> & getCandidateValues() const { DARABONBA_PTR_GET_CONST(candidateValues_, vector<string>) };
          inline vector<string> getCandidateValues() { DARABONBA_PTR_GET(candidateValues_, vector<string>) };
          inline Labels& setCandidateValues(const vector<string> & candidateValues) { DARABONBA_PTR_SET_VALUE(candidateValues_, candidateValues) };
          inline Labels& setCandidateValues(vector<string> && candidateValues) { DARABONBA_PTR_SET_RVALUE(candidateValues_, candidateValues) };


          // collected Field Functions 
          bool hasCollected() const { return this->collected_ != nullptr;};
          void deleteCollected() { this->collected_ = nullptr;};
          inline bool getCollected() const { DARABONBA_PTR_GET_DEFAULT(collected_, false) };
          inline Labels& setCollected(bool collected) { DARABONBA_PTR_SET_VALUE(collected_, collected) };


          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline Labels& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // matchedValue Field Functions 
          bool hasMatchedValue() const { return this->matchedValue_ != nullptr;};
          void deleteMatchedValue() { this->matchedValue_ = nullptr;};
          inline string getMatchedValue() const { DARABONBA_PTR_GET_DEFAULT(matchedValue_, "") };
          inline Labels& setMatchedValue(string matchedValue) { DARABONBA_PTR_SET_VALUE(matchedValue_, matchedValue) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline Labels& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // system Field Functions 
          bool hasSystem() const { return this->system_ != nullptr;};
          void deleteSystem() { this->system_ = nullptr;};
          inline bool getSystem() const { DARABONBA_PTR_GET_DEFAULT(system_, false) };
          inline Labels& setSystem(bool system) { DARABONBA_PTR_SET_VALUE(system_, system) };


        protected:
          // The set of predefined candidate values for the label.
          shared_ptr<vector<string>> candidateValues_ {};
          // Indicates whether the label was collected. Valid values:
          // - true: Collected.
          // - false: Not collected.
          shared_ptr<bool> collected_ {};
          // The description of the label, which explains the meaning of the label.
          shared_ptr<string> description_ {};
          // The label value matched in the dialogue.
          shared_ptr<string> matchedValue_ {};
          // The name of the label.
          shared_ptr<string> name_ {};
          // Indicates whether the label is a system label. Valid values:
          // - true: System label.
          // - false: Non-system label.
          shared_ptr<bool> system_ {};
        };

        virtual bool empty() const override { return this->accessChannelId_ == nullptr
        && this->accessChannelType_ == nullptr && this->callee_ == nullptr && this->caller_ == nullptr && this->caseId_ == nullptr && this->dispositionCode_ == nullptr
        && this->dispositionReason_ == nullptr && this->draftVersion_ == nullptr && this->duration_ == nullptr && this->endTime_ == nullptr && this->labels_ == nullptr
        && this->releaseInitiator_ == nullptr && this->sessionId_ == nullptr && this->startTime_ == nullptr && this->systemCallVariables_ == nullptr && this->talkTime_ == nullptr
        && this->talkTurns_ == nullptr && this->taskCompleted_ == nullptr && this->transcripts_ == nullptr && this->transferTarget_ == nullptr && this->transferType_ == nullptr; };
        // accessChannelId Field Functions 
        bool hasAccessChannelId() const { return this->accessChannelId_ != nullptr;};
        void deleteAccessChannelId() { this->accessChannelId_ = nullptr;};
        inline string getAccessChannelId() const { DARABONBA_PTR_GET_DEFAULT(accessChannelId_, "") };
        inline List& setAccessChannelId(string accessChannelId) { DARABONBA_PTR_SET_VALUE(accessChannelId_, accessChannelId) };


        // accessChannelType Field Functions 
        bool hasAccessChannelType() const { return this->accessChannelType_ != nullptr;};
        void deleteAccessChannelType() { this->accessChannelType_ = nullptr;};
        inline string getAccessChannelType() const { DARABONBA_PTR_GET_DEFAULT(accessChannelType_, "") };
        inline List& setAccessChannelType(string accessChannelType) { DARABONBA_PTR_SET_VALUE(accessChannelType_, accessChannelType) };


        // callee Field Functions 
        bool hasCallee() const { return this->callee_ != nullptr;};
        void deleteCallee() { this->callee_ = nullptr;};
        inline string getCallee() const { DARABONBA_PTR_GET_DEFAULT(callee_, "") };
        inline List& setCallee(string callee) { DARABONBA_PTR_SET_VALUE(callee_, callee) };


        // caller Field Functions 
        bool hasCaller() const { return this->caller_ != nullptr;};
        void deleteCaller() { this->caller_ = nullptr;};
        inline string getCaller() const { DARABONBA_PTR_GET_DEFAULT(caller_, "") };
        inline List& setCaller(string caller) { DARABONBA_PTR_SET_VALUE(caller_, caller) };


        // caseId Field Functions 
        bool hasCaseId() const { return this->caseId_ != nullptr;};
        void deleteCaseId() { this->caseId_ = nullptr;};
        inline string getCaseId() const { DARABONBA_PTR_GET_DEFAULT(caseId_, "") };
        inline List& setCaseId(string caseId) { DARABONBA_PTR_SET_VALUE(caseId_, caseId) };


        // dispositionCode Field Functions 
        bool hasDispositionCode() const { return this->dispositionCode_ != nullptr;};
        void deleteDispositionCode() { this->dispositionCode_ = nullptr;};
        inline string getDispositionCode() const { DARABONBA_PTR_GET_DEFAULT(dispositionCode_, "") };
        inline List& setDispositionCode(string dispositionCode) { DARABONBA_PTR_SET_VALUE(dispositionCode_, dispositionCode) };


        // dispositionReason Field Functions 
        bool hasDispositionReason() const { return this->dispositionReason_ != nullptr;};
        void deleteDispositionReason() { this->dispositionReason_ = nullptr;};
        inline string getDispositionReason() const { DARABONBA_PTR_GET_DEFAULT(dispositionReason_, "") };
        inline List& setDispositionReason(string dispositionReason) { DARABONBA_PTR_SET_VALUE(dispositionReason_, dispositionReason) };


        // draftVersion Field Functions 
        bool hasDraftVersion() const { return this->draftVersion_ != nullptr;};
        void deleteDraftVersion() { this->draftVersion_ = nullptr;};
        inline bool getDraftVersion() const { DARABONBA_PTR_GET_DEFAULT(draftVersion_, false) };
        inline List& setDraftVersion(bool draftVersion) { DARABONBA_PTR_SET_VALUE(draftVersion_, draftVersion) };


        // duration Field Functions 
        bool hasDuration() const { return this->duration_ != nullptr;};
        void deleteDuration() { this->duration_ = nullptr;};
        inline int64_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0L) };
        inline List& setDuration(int64_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


        // endTime Field Functions 
        bool hasEndTime() const { return this->endTime_ != nullptr;};
        void deleteEndTime() { this->endTime_ = nullptr;};
        inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
        inline List& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


        // labels Field Functions 
        bool hasLabels() const { return this->labels_ != nullptr;};
        void deleteLabels() { this->labels_ = nullptr;};
        inline const vector<List::Labels> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, vector<List::Labels>) };
        inline vector<List::Labels> getLabels() { DARABONBA_PTR_GET(labels_, vector<List::Labels>) };
        inline List& setLabels(const vector<List::Labels> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
        inline List& setLabels(vector<List::Labels> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


        // releaseInitiator Field Functions 
        bool hasReleaseInitiator() const { return this->releaseInitiator_ != nullptr;};
        void deleteReleaseInitiator() { this->releaseInitiator_ = nullptr;};
        inline string getReleaseInitiator() const { DARABONBA_PTR_GET_DEFAULT(releaseInitiator_, "") };
        inline List& setReleaseInitiator(string releaseInitiator) { DARABONBA_PTR_SET_VALUE(releaseInitiator_, releaseInitiator) };


        // sessionId Field Functions 
        bool hasSessionId() const { return this->sessionId_ != nullptr;};
        void deleteSessionId() { this->sessionId_ = nullptr;};
        inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
        inline List& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


        // startTime Field Functions 
        bool hasStartTime() const { return this->startTime_ != nullptr;};
        void deleteStartTime() { this->startTime_ = nullptr;};
        inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
        inline List& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


        // systemCallVariables Field Functions 
        bool hasSystemCallVariables() const { return this->systemCallVariables_ != nullptr;};
        void deleteSystemCallVariables() { this->systemCallVariables_ = nullptr;};
        inline const List::SystemCallVariables & getSystemCallVariables() const { DARABONBA_PTR_GET_CONST(systemCallVariables_, List::SystemCallVariables) };
        inline List::SystemCallVariables getSystemCallVariables() { DARABONBA_PTR_GET(systemCallVariables_, List::SystemCallVariables) };
        inline List& setSystemCallVariables(const List::SystemCallVariables & systemCallVariables) { DARABONBA_PTR_SET_VALUE(systemCallVariables_, systemCallVariables) };
        inline List& setSystemCallVariables(List::SystemCallVariables && systemCallVariables) { DARABONBA_PTR_SET_RVALUE(systemCallVariables_, systemCallVariables) };


        // talkTime Field Functions 
        bool hasTalkTime() const { return this->talkTime_ != nullptr;};
        void deleteTalkTime() { this->talkTime_ = nullptr;};
        inline int64_t getTalkTime() const { DARABONBA_PTR_GET_DEFAULT(talkTime_, 0L) };
        inline List& setTalkTime(int64_t talkTime) { DARABONBA_PTR_SET_VALUE(talkTime_, talkTime) };


        // talkTurns Field Functions 
        bool hasTalkTurns() const { return this->talkTurns_ != nullptr;};
        void deleteTalkTurns() { this->talkTurns_ = nullptr;};
        inline int64_t getTalkTurns() const { DARABONBA_PTR_GET_DEFAULT(talkTurns_, 0L) };
        inline List& setTalkTurns(int64_t talkTurns) { DARABONBA_PTR_SET_VALUE(talkTurns_, talkTurns) };


        // taskCompleted Field Functions 
        bool hasTaskCompleted() const { return this->taskCompleted_ != nullptr;};
        void deleteTaskCompleted() { this->taskCompleted_ = nullptr;};
        inline bool getTaskCompleted() const { DARABONBA_PTR_GET_DEFAULT(taskCompleted_, false) };
        inline List& setTaskCompleted(bool taskCompleted) { DARABONBA_PTR_SET_VALUE(taskCompleted_, taskCompleted) };


        // transcripts Field Functions 
        bool hasTranscripts() const { return this->transcripts_ != nullptr;};
        void deleteTranscripts() { this->transcripts_ = nullptr;};
        inline const vector<List::Transcripts> & getTranscripts() const { DARABONBA_PTR_GET_CONST(transcripts_, vector<List::Transcripts>) };
        inline vector<List::Transcripts> getTranscripts() { DARABONBA_PTR_GET(transcripts_, vector<List::Transcripts>) };
        inline List& setTranscripts(const vector<List::Transcripts> & transcripts) { DARABONBA_PTR_SET_VALUE(transcripts_, transcripts) };
        inline List& setTranscripts(vector<List::Transcripts> && transcripts) { DARABONBA_PTR_SET_RVALUE(transcripts_, transcripts) };


        // transferTarget Field Functions 
        bool hasTransferTarget() const { return this->transferTarget_ != nullptr;};
        void deleteTransferTarget() { this->transferTarget_ = nullptr;};
        inline string getTransferTarget() const { DARABONBA_PTR_GET_DEFAULT(transferTarget_, "") };
        inline List& setTransferTarget(string transferTarget) { DARABONBA_PTR_SET_VALUE(transferTarget_, transferTarget) };


        // transferType Field Functions 
        bool hasTransferType() const { return this->transferType_ != nullptr;};
        void deleteTransferType() { this->transferType_ = nullptr;};
        inline string getTransferType() const { DARABONBA_PTR_GET_DEFAULT(transferType_, "") };
        inline List& setTransferType(string transferType) { DARABONBA_PTR_SET_VALUE(transferType_, transferType) };


      protected:
        // The ID of the access channel used for the call.
        shared_ptr<string> accessChannelId_ {};
        // The access channel type. Valid values: PSTN (public switched telephone network), TEST (test channel), and TRIAL (trial channel).
        shared_ptr<string> accessChannelType_ {};
        // The callee number. The example value is synthetic data.
        shared_ptr<string> callee_ {};
        // The caller number. The example value is synthetic data.
        shared_ptr<string> caller_ {};
        // The ID of the case associated with the call.
        shared_ptr<string> caseId_ {};
        // The call disposition code. Valid values: Answered, Unanswered, and Forbidden.
        shared_ptr<string> dispositionCode_ {};
        // The reason for the call disposition, grouped by disposition code. For Answered: Normal (normal end), SilenceTimeout (silence timeout), TurnsLimitExceeded (turn limit exceeded), Exception (exception), and Transferred (transferred). For Unanswered: Busy (busy), NotExist (nonexistent number), PowerOff (powered off), OutOfService (out of service), NotConnected (not connected), NoAnswer (no answer), Restricted (restricted), and NoRecognized (unrecognized). For Forbidden: IVR (IVR interception) and IVA (IVA interception).
        shared_ptr<string> dispositionReason_ {};
        // Indicates whether the draft version is used. Valid values:
        // - true: The draft version is used.
        // - false: The draft version is not used.
        shared_ptr<bool> draftVersion_ {};
        // The total duration of the call, in milliseconds.
        shared_ptr<int64_t> duration_ {};
        // The end time of the call. It is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> endTime_ {};
        // The list of labels for the current call, including label definitions and matching results.
        shared_ptr<vector<List::Labels>> labels_ {};
        // The party that initiates the hang-up. Valid values: Customer (the customer hangs up) and Assistant (the robot hangs up).
        shared_ptr<string> releaseInitiator_ {};
        // The ID of the call session. It is used to associate the call with its transcript records.
        shared_ptr<string> sessionId_ {};
        // The start time of the call. It is a UNIX timestamp in milliseconds.
        shared_ptr<int64_t> startTime_ {};
        // The system call variables.
        shared_ptr<List::SystemCallVariables> systemCallVariables_ {};
        // The talk time of the call, in milliseconds.
        shared_ptr<int64_t> talkTime_ {};
        // The number of dialogue turns in the call.
        shared_ptr<int64_t> talkTurns_ {};
        // Indicates whether the task is completed. Valid values:
        // - true: The task is completed.
        // - false: The task is not completed.
        shared_ptr<bool> taskCompleted_ {};
        // The list of transcript records. This parameter is returned only when IncludeTranscripts is set to true.
        shared_ptr<vector<List::Transcripts>> transcripts_ {};
        // The transfer target. This parameter must be interpreted in combination with TransferType, corresponding to the agent, skill group, external number, or IVR flow.
        shared_ptr<string> transferTarget_ {};
        // The transfer type. Valid values: Agent (human agent), SkillGroup (skill group), External (external number), and Flow (IVR flow).
        shared_ptr<string> transferType_ {};
      };

      virtual bool empty() const override { return this->list_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // list Field Functions 
      bool hasList() const { return this->list_ != nullptr;};
      void deleteList() { this->list_ = nullptr;};
      inline const vector<Data::List> & getList() const { DARABONBA_PTR_GET_CONST(list_, vector<Data::List>) };
      inline vector<Data::List> getList() { DARABONBA_PTR_GET(list_, vector<Data::List>) };
      inline Data& setList(const vector<Data::List> & list) { DARABONBA_PTR_SET_VALUE(list_, list) };
      inline Data& setList(vector<Data::List> && list) { DARABONBA_PTR_SET_RVALUE(list_, list) };


      // pageNumber Field Functions 
      bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
      void deletePageNumber() { this->pageNumber_ = nullptr;};
      inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
      inline Data& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Data& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline Data& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The list of call details on the current page.
      shared_ptr<vector<Data::List>> list_ {};
      // The current page number. Pages start from 1.
      shared_ptr<int32_t> pageNumber_ {};
      // The maximum number of records returned per page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of records that meet the query conditions.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->params_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListCallDetailRecordsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListCallDetailRecordsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListCallDetailRecordsResponseBody::Data) };
    inline ListCallDetailRecordsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListCallDetailRecordsResponseBody::Data) };
    inline ListCallDetailRecordsResponseBody& setData(const ListCallDetailRecordsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListCallDetailRecordsResponseBody& setData(ListCallDetailRecordsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline ListCallDetailRecordsResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListCallDetailRecordsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // params Field Functions 
    bool hasParams() const { return this->params_ != nullptr;};
    void deleteParams() { this->params_ = nullptr;};
    inline const vector<string> & getParams() const { DARABONBA_PTR_GET_CONST(params_, vector<string>) };
    inline vector<string> getParams() { DARABONBA_PTR_GET(params_, vector<string>) };
    inline ListCallDetailRecordsResponseBody& setParams(const vector<string> & params) { DARABONBA_PTR_SET_VALUE(params_, params) };
    inline ListCallDetailRecordsResponseBody& setParams(vector<string> && params) { DARABONBA_PTR_SET_RVALUE(params_, params) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListCallDetailRecordsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListCallDetailRecordsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The error code. It is used to troubleshoot errors when a call fails. An empty string indicates success.
    shared_ptr<string> code_ {};
    // The paginated call details, including the total number of entries, page number, page size, and call list.
    shared_ptr<ListCallDetailRecordsResponseBody::Data> data_ {};
    // The HTTP status code. 200 indicates success.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The error message. It describes the cause of the error when a call fails. An empty string indicates success.
    shared_ptr<string> message_ {};
    // The list of response pass-through parameters. In error scenarios, this list may contain relevant parameter names. In normal success scenarios, this list is an empty array.
    shared_ptr<vector<string>> params_ {};
    // The unique ID of the request. It is used to locate and trace the call.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful. Valid values: true: Successful. false: Failed.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OutboundBot20251111
#endif
