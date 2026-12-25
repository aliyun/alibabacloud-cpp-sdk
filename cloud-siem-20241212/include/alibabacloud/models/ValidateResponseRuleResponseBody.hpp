// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VALIDATERESPONSERULERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_VALIDATERESPONSERULERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class ValidateResponseRuleResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ValidateResponseRuleResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ValidateResponseRuleResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ValidateResponseRuleResponseBody() = default ;
    ValidateResponseRuleResponseBody(const ValidateResponseRuleResponseBody &) = default ;
    ValidateResponseRuleResponseBody(ValidateResponseRuleResponseBody &&) = default ;
    ValidateResponseRuleResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ValidateResponseRuleResponseBody() = default ;
    ValidateResponseRuleResponseBody& operator=(const ValidateResponseRuleResponseBody &) = default ;
    ValidateResponseRuleResponseBody& operator=(ValidateResponseRuleResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(BaseContentHash, baseContentHash_);
        DARABONBA_PTR_TO_JSON(CapturedAt, capturedAt_);
        DARABONBA_PTR_TO_JSON(ContentHash, contentHash_);
        DARABONBA_PTR_TO_JSON(Coverage, coverage_);
        DARABONBA_PTR_TO_JSON(Engine, engine_);
        DARABONBA_PTR_TO_JSON(HasMore, hasMore_);
        DARABONBA_PTR_TO_JSON(InputNormalizationMode, inputNormalizationMode_);
        DARABONBA_PTR_TO_JSON(Kind, kind_);
        DARABONBA_PTR_TO_JSON(MatchedCount, matchedCount_);
        DARABONBA_PTR_TO_JSON(NotMatchedCount, notMatchedCount_);
        DARABONBA_PTR_TO_JSON(Results, results_);
        DARABONBA_PTR_TO_JSON(RuleId, ruleId_);
        DARABONBA_PTR_TO_JSON(SampleCount, sampleCount_);
        DARABONBA_PTR_TO_JSON(Samples, samples_);
        DARABONBA_PTR_TO_JSON(SourceState, sourceState_);
        DARABONBA_PTR_TO_JSON(Sources, sources_);
        DARABONBA_PTR_TO_JSON(UnknownCount, unknownCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(BaseContentHash, baseContentHash_);
        DARABONBA_PTR_FROM_JSON(CapturedAt, capturedAt_);
        DARABONBA_PTR_FROM_JSON(ContentHash, contentHash_);
        DARABONBA_PTR_FROM_JSON(Coverage, coverage_);
        DARABONBA_PTR_FROM_JSON(Engine, engine_);
        DARABONBA_PTR_FROM_JSON(HasMore, hasMore_);
        DARABONBA_PTR_FROM_JSON(InputNormalizationMode, inputNormalizationMode_);
        DARABONBA_PTR_FROM_JSON(Kind, kind_);
        DARABONBA_PTR_FROM_JSON(MatchedCount, matchedCount_);
        DARABONBA_PTR_FROM_JSON(NotMatchedCount, notMatchedCount_);
        DARABONBA_PTR_FROM_JSON(Results, results_);
        DARABONBA_PTR_FROM_JSON(RuleId, ruleId_);
        DARABONBA_PTR_FROM_JSON(SampleCount, sampleCount_);
        DARABONBA_PTR_FROM_JSON(Samples, samples_);
        DARABONBA_PTR_FROM_JSON(SourceState, sourceState_);
        DARABONBA_PTR_FROM_JSON(Sources, sources_);
        DARABONBA_PTR_FROM_JSON(UnknownCount, unknownCount_);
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
      class Sources : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Sources& obj) { 
          DARABONBA_PTR_TO_JSON(ReasonCode, reasonCode_);
          DARABONBA_PTR_TO_JSON(RecordCount, recordCount_);
          DARABONBA_PTR_TO_JSON(SourceId, sourceId_);
          DARABONBA_PTR_TO_JSON(Status, status_);
        };
        friend void from_json(const Darabonba::Json& j, Sources& obj) { 
          DARABONBA_PTR_FROM_JSON(ReasonCode, reasonCode_);
          DARABONBA_PTR_FROM_JSON(RecordCount, recordCount_);
          DARABONBA_PTR_FROM_JSON(SourceId, sourceId_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
        };
        Sources() = default ;
        Sources(const Sources &) = default ;
        Sources(Sources &&) = default ;
        Sources(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Sources() = default ;
        Sources& operator=(const Sources &) = default ;
        Sources& operator=(Sources &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->reasonCode_ == nullptr
        && this->recordCount_ == nullptr && this->sourceId_ == nullptr && this->status_ == nullptr; };
        // reasonCode Field Functions 
        bool hasReasonCode() const { return this->reasonCode_ != nullptr;};
        void deleteReasonCode() { this->reasonCode_ = nullptr;};
        inline string getReasonCode() const { DARABONBA_PTR_GET_DEFAULT(reasonCode_, "") };
        inline Sources& setReasonCode(string reasonCode) { DARABONBA_PTR_SET_VALUE(reasonCode_, reasonCode) };


        // recordCount Field Functions 
        bool hasRecordCount() const { return this->recordCount_ != nullptr;};
        void deleteRecordCount() { this->recordCount_ = nullptr;};
        inline int64_t getRecordCount() const { DARABONBA_PTR_GET_DEFAULT(recordCount_, 0L) };
        inline Sources& setRecordCount(int64_t recordCount) { DARABONBA_PTR_SET_VALUE(recordCount_, recordCount) };


        // sourceId Field Functions 
        bool hasSourceId() const { return this->sourceId_ != nullptr;};
        void deleteSourceId() { this->sourceId_ = nullptr;};
        inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
        inline Sources& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Sources& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        // The reason code for sample retrieval.
        // 
        // - **PRODUCTION_INPUT_PREPARATION**: Prepares samples in the same way as during rule execution.
        // - **BOUNDED_SAMPLE_LIMIT**: The maximum number of samples is reached.
        // - **SOURCE_UNAVAILABLE**: The source is unavailable.
        shared_ptr<string> reasonCode_ {};
        // The number of samples provided by the source.
        shared_ptr<int64_t> recordCount_ {};
        // The alert ID or event ID.
        shared_ptr<string> sourceId_ {};
        // The availability status of the sample.
        // 
        // - **AVAILABLE**: Available.
        // - **PARTIAL**: Partially available.
        // - **UNAVAILABLE**: Unavailable.
        shared_ptr<string> status_ {};
      };

      class Results : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Results& obj) { 
          DARABONBA_PTR_TO_JSON(ConditionResults, conditionResults_);
          DARABONBA_PTR_TO_JSON(Eligibility, eligibility_);
          DARABONBA_PTR_TO_JSON(IntendedActions, intendedActions_);
          DARABONBA_PTR_TO_JSON(ReasonCode, reasonCode_);
          DARABONBA_PTR_TO_JSON(Result, result_);
          DARABONBA_PTR_TO_JSON(SampleIndex, sampleIndex_);
          DARABONBA_PTR_TO_JSON(SourceIndex, sourceIndex_);
        };
        friend void from_json(const Darabonba::Json& j, Results& obj) { 
          DARABONBA_PTR_FROM_JSON(ConditionResults, conditionResults_);
          DARABONBA_PTR_FROM_JSON(Eligibility, eligibility_);
          DARABONBA_PTR_FROM_JSON(IntendedActions, intendedActions_);
          DARABONBA_PTR_FROM_JSON(ReasonCode, reasonCode_);
          DARABONBA_PTR_FROM_JSON(Result, result_);
          DARABONBA_PTR_FROM_JSON(SampleIndex, sampleIndex_);
          DARABONBA_PTR_FROM_JSON(SourceIndex, sourceIndex_);
        };
        Results() = default ;
        Results(const Results &) = default ;
        Results(Results &&) = default ;
        Results(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Results() = default ;
        Results& operator=(const Results &) = default ;
        Results& operator=(Results &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class ConditionResults : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ConditionResults& obj) { 
            DARABONBA_PTR_TO_JSON(Path, path_);
            DARABONBA_PTR_TO_JSON(ReasonCode, reasonCode_);
            DARABONBA_PTR_TO_JSON(Result, result_);
          };
          friend void from_json(const Darabonba::Json& j, ConditionResults& obj) { 
            DARABONBA_PTR_FROM_JSON(Path, path_);
            DARABONBA_PTR_FROM_JSON(ReasonCode, reasonCode_);
            DARABONBA_PTR_FROM_JSON(Result, result_);
          };
          ConditionResults() = default ;
          ConditionResults(const ConditionResults &) = default ;
          ConditionResults(ConditionResults &&) = default ;
          ConditionResults(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ConditionResults() = default ;
          ConditionResults& operator=(const ConditionResults &) = default ;
          ConditionResults& operator=(ConditionResults &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->path_ == nullptr
        && this->reasonCode_ == nullptr && this->result_ == nullptr; };
          // path Field Functions 
          bool hasPath() const { return this->path_ != nullptr;};
          void deletePath() { this->path_ = nullptr;};
          inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
          inline ConditionResults& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


          // reasonCode Field Functions 
          bool hasReasonCode() const { return this->reasonCode_ != nullptr;};
          void deleteReasonCode() { this->reasonCode_ = nullptr;};
          inline string getReasonCode() const { DARABONBA_PTR_GET_DEFAULT(reasonCode_, "") };
          inline ConditionResults& setReasonCode(string reasonCode) { DARABONBA_PTR_SET_VALUE(reasonCode_, reasonCode) };


          // result Field Functions 
          bool hasResult() const { return this->result_ != nullptr;};
          void deleteResult() { this->result_ = nullptr;};
          inline string getResult() const { DARABONBA_PTR_GET_DEFAULT(result_, "") };
          inline ConditionResults& setResult(string result) { DARABONBA_PTR_SET_VALUE(result_, result) };


        protected:
          // The path of the condition in the expression. The array index starts from 0.
          shared_ptr<string> path_ {};
          // The reason code for the condition evaluation.
          // 
          // - **BACKEND_CONDITION_EVALUATED**: The evaluation is completed.
          // - **ENGINE_SHORT_CIRCUIT_OR_INPUT_UNAVAILABLE**: Logic short-circuit or input unavailable.
          // - **CONDITION_EVALUATION_UNAVAILABLE**: The condition cannot be evaluated.
          shared_ptr<string> reasonCode_ {};
          // The condition evaluation result.
          // 
          // - **TRUE**: The condition is met.
          // - **FALSE**: The condition is not met.
          // - **NOT_EVALUATED**: Not evaluated.
          // - **UNKNOWN**: Unknown.
          shared_ptr<string> result_ {};
        };

        virtual bool empty() const override { return this->conditionResults_ == nullptr
        && this->eligibility_ == nullptr && this->intendedActions_ == nullptr && this->reasonCode_ == nullptr && this->result_ == nullptr && this->sampleIndex_ == nullptr
        && this->sourceIndex_ == nullptr; };
        // conditionResults Field Functions 
        bool hasConditionResults() const { return this->conditionResults_ != nullptr;};
        void deleteConditionResults() { this->conditionResults_ = nullptr;};
        inline const vector<Results::ConditionResults> & getConditionResults() const { DARABONBA_PTR_GET_CONST(conditionResults_, vector<Results::ConditionResults>) };
        inline vector<Results::ConditionResults> getConditionResults() { DARABONBA_PTR_GET(conditionResults_, vector<Results::ConditionResults>) };
        inline Results& setConditionResults(const vector<Results::ConditionResults> & conditionResults) { DARABONBA_PTR_SET_VALUE(conditionResults_, conditionResults) };
        inline Results& setConditionResults(vector<Results::ConditionResults> && conditionResults) { DARABONBA_PTR_SET_RVALUE(conditionResults_, conditionResults) };


        // eligibility Field Functions 
        bool hasEligibility() const { return this->eligibility_ != nullptr;};
        void deleteEligibility() { this->eligibility_ = nullptr;};
        inline string getEligibility() const { DARABONBA_PTR_GET_DEFAULT(eligibility_, "") };
        inline Results& setEligibility(string eligibility) { DARABONBA_PTR_SET_VALUE(eligibility_, eligibility) };


        // intendedActions Field Functions 
        bool hasIntendedActions() const { return this->intendedActions_ != nullptr;};
        void deleteIntendedActions() { this->intendedActions_ = nullptr;};
        inline const vector<string> & getIntendedActions() const { DARABONBA_PTR_GET_CONST(intendedActions_, vector<string>) };
        inline vector<string> getIntendedActions() { DARABONBA_PTR_GET(intendedActions_, vector<string>) };
        inline Results& setIntendedActions(const vector<string> & intendedActions) { DARABONBA_PTR_SET_VALUE(intendedActions_, intendedActions) };
        inline Results& setIntendedActions(vector<string> && intendedActions) { DARABONBA_PTR_SET_RVALUE(intendedActions_, intendedActions) };


        // reasonCode Field Functions 
        bool hasReasonCode() const { return this->reasonCode_ != nullptr;};
        void deleteReasonCode() { this->reasonCode_ = nullptr;};
        inline string getReasonCode() const { DARABONBA_PTR_GET_DEFAULT(reasonCode_, "") };
        inline Results& setReasonCode(string reasonCode) { DARABONBA_PTR_SET_VALUE(reasonCode_, reasonCode) };


        // result Field Functions 
        bool hasResult() const { return this->result_ != nullptr;};
        void deleteResult() { this->result_ = nullptr;};
        inline string getResult() const { DARABONBA_PTR_GET_DEFAULT(result_, "") };
        inline Results& setResult(string result) { DARABONBA_PTR_SET_VALUE(result_, result) };


        // sampleIndex Field Functions 
        bool hasSampleIndex() const { return this->sampleIndex_ != nullptr;};
        void deleteSampleIndex() { this->sampleIndex_ = nullptr;};
        inline int64_t getSampleIndex() const { DARABONBA_PTR_GET_DEFAULT(sampleIndex_, 0L) };
        inline Results& setSampleIndex(int64_t sampleIndex) { DARABONBA_PTR_SET_VALUE(sampleIndex_, sampleIndex) };


        // sourceIndex Field Functions 
        bool hasSourceIndex() const { return this->sourceIndex_ != nullptr;};
        void deleteSourceIndex() { this->sourceIndex_ = nullptr;};
        inline int64_t getSourceIndex() const { DARABONBA_PTR_GET_DEFAULT(sourceIndex_, 0L) };
        inline Results& setSourceIndex(int64_t sourceIndex) { DARABONBA_PTR_SET_VALUE(sourceIndex_, sourceIndex) };


      protected:
        // The evaluation results of each condition.
        shared_ptr<vector<Results::ConditionResults>> conditionResults_ {};
        // The evaluation result of the action execution condition.
        // 
        // - **DRAFT_NOT_SAVED**: The rule is not saved.
        // - **RULE_DISABLED**: The rule is disabled.
        // - **WATCH_ONLY**: The rule is in the monitor pattern.
        // - **EXECUTION_NOT_VERIFIED**: Matched, but the action execution is not authenticated.
        // - **CONDITION_NOT_MATCHED**: The condition is not matched.
        // - **CONDITION_UNKNOWN**: It cannot be determined whether the condition is met.
        shared_ptr<string> eligibility_ {};
        // The list of action types configured in the rule. This parameter may also be returned when the rule is not matched.
        shared_ptr<vector<string>> intendedActions_ {};
        // The reason code for the simulation.
        // 
        // - **BACKEND_CONDITION_EVALUATED**: The condition evaluation is completed.
        // - **ACTION_COMPATIBILITY_NOT_EVALUATED**: The action type is missing.
        // - **REGEXP_RUNTIME_NOT_BOUNDED**: The regular expression is not executed during simulation.
        // - **UPDATE_TRIGGER_CONTEXT_UNAVAILABLE**: The event update context is missing.
        // - **MISSING_NORMALIZED_INPUT**: The sample is missing required fields.
        // - **ENGINE_RESULT_UNKNOWN**: The engine cannot determine the result.
        // - **EVALUATION_FAILED**: The evaluation failed.
        // - **SOURCE_UNAVAILABLE**: The source is unavailable.
        shared_ptr<string> reasonCode_ {};
        // The simulation result.
        // 
        // - **MATCHED**: Matched.
        // - **NOT_MATCHED**: Not matched.
        // - **UNKNOWN**: Unknown.
        shared_ptr<string> result_ {};
        // The sample index, starting from 0. The value is -1 when the source has no available samples.
        shared_ptr<int64_t> sampleIndex_ {};
        // The source index in Sources, starting from 0. This parameter is returned only when you simulate by source ID.
        shared_ptr<int64_t> sourceIndex_ {};
      };

      virtual bool empty() const override { return this->baseContentHash_ == nullptr
        && this->capturedAt_ == nullptr && this->contentHash_ == nullptr && this->coverage_ == nullptr && this->engine_ == nullptr && this->hasMore_ == nullptr
        && this->inputNormalizationMode_ == nullptr && this->kind_ == nullptr && this->matchedCount_ == nullptr && this->notMatchedCount_ == nullptr && this->results_ == nullptr
        && this->ruleId_ == nullptr && this->sampleCount_ == nullptr && this->samples_ == nullptr && this->sourceState_ == nullptr && this->sources_ == nullptr
        && this->unknownCount_ == nullptr; };
      // baseContentHash Field Functions 
      bool hasBaseContentHash() const { return this->baseContentHash_ != nullptr;};
      void deleteBaseContentHash() { this->baseContentHash_ = nullptr;};
      inline string getBaseContentHash() const { DARABONBA_PTR_GET_DEFAULT(baseContentHash_, "") };
      inline Data& setBaseContentHash(string baseContentHash) { DARABONBA_PTR_SET_VALUE(baseContentHash_, baseContentHash) };


      // capturedAt Field Functions 
      bool hasCapturedAt() const { return this->capturedAt_ != nullptr;};
      void deleteCapturedAt() { this->capturedAt_ = nullptr;};
      inline int64_t getCapturedAt() const { DARABONBA_PTR_GET_DEFAULT(capturedAt_, 0L) };
      inline Data& setCapturedAt(int64_t capturedAt) { DARABONBA_PTR_SET_VALUE(capturedAt_, capturedAt) };


      // contentHash Field Functions 
      bool hasContentHash() const { return this->contentHash_ != nullptr;};
      void deleteContentHash() { this->contentHash_ = nullptr;};
      inline string getContentHash() const { DARABONBA_PTR_GET_DEFAULT(contentHash_, "") };
      inline Data& setContentHash(string contentHash) { DARABONBA_PTR_SET_VALUE(contentHash_, contentHash) };


      // coverage Field Functions 
      bool hasCoverage() const { return this->coverage_ != nullptr;};
      void deleteCoverage() { this->coverage_ = nullptr;};
      inline string getCoverage() const { DARABONBA_PTR_GET_DEFAULT(coverage_, "") };
      inline Data& setCoverage(string coverage) { DARABONBA_PTR_SET_VALUE(coverage_, coverage) };


      // engine Field Functions 
      bool hasEngine() const { return this->engine_ != nullptr;};
      void deleteEngine() { this->engine_ = nullptr;};
      inline string getEngine() const { DARABONBA_PTR_GET_DEFAULT(engine_, "") };
      inline Data& setEngine(string engine) { DARABONBA_PTR_SET_VALUE(engine_, engine) };


      // hasMore Field Functions 
      bool hasHasMore() const { return this->hasMore_ != nullptr;};
      void deleteHasMore() { this->hasMore_ = nullptr;};
      inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
      inline Data& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


      // inputNormalizationMode Field Functions 
      bool hasInputNormalizationMode() const { return this->inputNormalizationMode_ != nullptr;};
      void deleteInputNormalizationMode() { this->inputNormalizationMode_ = nullptr;};
      inline string getInputNormalizationMode() const { DARABONBA_PTR_GET_DEFAULT(inputNormalizationMode_, "") };
      inline Data& setInputNormalizationMode(string inputNormalizationMode) { DARABONBA_PTR_SET_VALUE(inputNormalizationMode_, inputNormalizationMode) };


      // kind Field Functions 
      bool hasKind() const { return this->kind_ != nullptr;};
      void deleteKind() { this->kind_ = nullptr;};
      inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
      inline Data& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


      // matchedCount Field Functions 
      bool hasMatchedCount() const { return this->matchedCount_ != nullptr;};
      void deleteMatchedCount() { this->matchedCount_ = nullptr;};
      inline int64_t getMatchedCount() const { DARABONBA_PTR_GET_DEFAULT(matchedCount_, 0L) };
      inline Data& setMatchedCount(int64_t matchedCount) { DARABONBA_PTR_SET_VALUE(matchedCount_, matchedCount) };


      // notMatchedCount Field Functions 
      bool hasNotMatchedCount() const { return this->notMatchedCount_ != nullptr;};
      void deleteNotMatchedCount() { this->notMatchedCount_ = nullptr;};
      inline int64_t getNotMatchedCount() const { DARABONBA_PTR_GET_DEFAULT(notMatchedCount_, 0L) };
      inline Data& setNotMatchedCount(int64_t notMatchedCount) { DARABONBA_PTR_SET_VALUE(notMatchedCount_, notMatchedCount) };


      // results Field Functions 
      bool hasResults() const { return this->results_ != nullptr;};
      void deleteResults() { this->results_ = nullptr;};
      inline const vector<Data::Results> & getResults() const { DARABONBA_PTR_GET_CONST(results_, vector<Data::Results>) };
      inline vector<Data::Results> getResults() { DARABONBA_PTR_GET(results_, vector<Data::Results>) };
      inline Data& setResults(const vector<Data::Results> & results) { DARABONBA_PTR_SET_VALUE(results_, results) };
      inline Data& setResults(vector<Data::Results> && results) { DARABONBA_PTR_SET_RVALUE(results_, results) };


      // ruleId Field Functions 
      bool hasRuleId() const { return this->ruleId_ != nullptr;};
      void deleteRuleId() { this->ruleId_ = nullptr;};
      inline string getRuleId() const { DARABONBA_PTR_GET_DEFAULT(ruleId_, "") };
      inline Data& setRuleId(string ruleId) { DARABONBA_PTR_SET_VALUE(ruleId_, ruleId) };


      // sampleCount Field Functions 
      bool hasSampleCount() const { return this->sampleCount_ != nullptr;};
      void deleteSampleCount() { this->sampleCount_ = nullptr;};
      inline int64_t getSampleCount() const { DARABONBA_PTR_GET_DEFAULT(sampleCount_, 0L) };
      inline Data& setSampleCount(int64_t sampleCount) { DARABONBA_PTR_SET_VALUE(sampleCount_, sampleCount) };


      // samples Field Functions 
      bool hasSamples() const { return this->samples_ != nullptr;};
      void deleteSamples() { this->samples_ = nullptr;};
      inline const vector<Darabonba::Json> & getSamples() const { DARABONBA_PTR_GET_CONST(samples_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getSamples() { DARABONBA_PTR_GET(samples_, vector<Darabonba::Json>) };
      inline Data& setSamples(const vector<Darabonba::Json> & samples) { DARABONBA_PTR_SET_VALUE(samples_, samples) };
      inline Data& setSamples(vector<Darabonba::Json> && samples) { DARABONBA_PTR_SET_RVALUE(samples_, samples) };


      // sourceState Field Functions 
      bool hasSourceState() const { return this->sourceState_ != nullptr;};
      void deleteSourceState() { this->sourceState_ = nullptr;};
      inline string getSourceState() const { DARABONBA_PTR_GET_DEFAULT(sourceState_, "") };
      inline Data& setSourceState(string sourceState) { DARABONBA_PTR_SET_VALUE(sourceState_, sourceState) };


      // sources Field Functions 
      bool hasSources() const { return this->sources_ != nullptr;};
      void deleteSources() { this->sources_ = nullptr;};
      inline const vector<Data::Sources> & getSources() const { DARABONBA_PTR_GET_CONST(sources_, vector<Data::Sources>) };
      inline vector<Data::Sources> getSources() { DARABONBA_PTR_GET(sources_, vector<Data::Sources>) };
      inline Data& setSources(const vector<Data::Sources> & sources) { DARABONBA_PTR_SET_VALUE(sources_, sources) };
      inline Data& setSources(vector<Data::Sources> && sources) { DARABONBA_PTR_SET_RVALUE(sources_, sources) };


      // unknownCount Field Functions 
      bool hasUnknownCount() const { return this->unknownCount_ != nullptr;};
      void deleteUnknownCount() { this->unknownCount_ = nullptr;};
      inline int64_t getUnknownCount() const { DARABONBA_PTR_GET_DEFAULT(unknownCount_, 0L) };
      inline Data& setUnknownCount(int64_t unknownCount) { DARABONBA_PTR_SET_VALUE(unknownCount_, unknownCount) };


    protected:
      // The hash of the rule configuration before temporary adjustments. This parameter can be empty when you simulate a new rule.
      shared_ptr<string> baseContentHash_ {};
      // The time when the source snapshot is read. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> capturedAt_ {};
      // The hash of the rule configuration used in this simulation.
      shared_ptr<string> contentHash_ {};
      // The simulation coverage.
      // 
      // - **COMPLETE_SELECTED_INPUT**: All selected inputs are covered.
      // - **PARTIAL**: Only some inputs are covered.
      shared_ptr<string> coverage_ {};
      // The simulation engine. backend indicates the server-side rule engine.
      shared_ptr<string> engine_ {};
      // Specifies whether any samples are excluded from the simulation due to quantity limits.
      // 
      // - **true**: Yes.
      // - **false**: No.
      shared_ptr<bool> hasMore_ {};
      // The sample field parsing mode.
      // 
      // - **PRESERVE_EXPLICIT_KEYS**: Retains the original field names.
      // - **LEGACY_JSONPATH**: Parses fields by using JSONPath.
      shared_ptr<string> inputNormalizationMode_ {};
      // The result type. The value is fixed as SIMULATION, which indicates simulation.
      shared_ptr<string> kind_ {};
      // The number of matched samples.
      shared_ptr<int64_t> matchedCount_ {};
      // The number of unmatched samples.
      shared_ptr<int64_t> notMatchedCount_ {};
      // The individual simulation results. An UNKNOWN record is also returned for sources without available samples.
      shared_ptr<vector<Data::Results>> results_ {};
      // The ID of the saved rule. This parameter can be empty when you simulate a new rule.
      shared_ptr<string> ruleId_ {};
      // The number of samples involved in the simulation.
      shared_ptr<int64_t> sampleCount_ {};
      // The list of normalized samples. This parameter is returned only when ReturnSamples is set to true.
      shared_ptr<vector<Darabonba::Json>> samples_ {};
      // The sample source.
      // 
      // - **CALLER_NORMALIZED_INPUT**: Normalized samples passed by the caller.
      // - **CURRENT_STORED_SNAPSHOT**: Current snapshot read by source ID.
      shared_ptr<string> sourceState_ {};
      // The list of results for retrieving samples by source ID.
      shared_ptr<vector<Data::Sources>> sources_ {};
      // The number of results that cannot be determined, including sources that failed to provide samples.
      shared_ptr<int64_t> unknownCount_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ValidateResponseRuleResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ValidateResponseRuleResponseBody::Data) };
    inline ValidateResponseRuleResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ValidateResponseRuleResponseBody::Data) };
    inline ValidateResponseRuleResponseBody& setData(const ValidateResponseRuleResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ValidateResponseRuleResponseBody& setData(ValidateResponseRuleResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ValidateResponseRuleResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The simulation statistics and individual results.
    shared_ptr<ValidateResponseRuleResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
