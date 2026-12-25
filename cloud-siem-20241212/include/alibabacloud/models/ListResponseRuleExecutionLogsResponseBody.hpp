// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTRESPONSERULEEXECUTIONLOGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTRESPONSERULEEXECUTIONLOGSRESPONSEBODY_HPP_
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
  class ListResponseRuleExecutionLogsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListResponseRuleExecutionLogsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ResponseRuleExecutionLogs, responseRuleExecutionLogs_);
      DARABONBA_PTR_TO_JSON(Summary, summary_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListResponseRuleExecutionLogsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ResponseRuleExecutionLogs, responseRuleExecutionLogs_);
      DARABONBA_PTR_FROM_JSON(Summary, summary_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListResponseRuleExecutionLogsResponseBody() = default ;
    ListResponseRuleExecutionLogsResponseBody(const ListResponseRuleExecutionLogsResponseBody &) = default ;
    ListResponseRuleExecutionLogsResponseBody(ListResponseRuleExecutionLogsResponseBody &&) = default ;
    ListResponseRuleExecutionLogsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListResponseRuleExecutionLogsResponseBody() = default ;
    ListResponseRuleExecutionLogsResponseBody& operator=(const ListResponseRuleExecutionLogsResponseBody &) = default ;
    ListResponseRuleExecutionLogsResponseBody& operator=(ListResponseRuleExecutionLogsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Summary : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Summary& obj) { 
        DARABONBA_PTR_TO_JSON(ExecuteCount, executeCount_);
        DARABONBA_PTR_TO_JSON(Matched, matched_);
        DARABONBA_PTR_TO_JSON(NotMatched, notMatched_);
        DARABONBA_PTR_TO_JSON(Total, total_);
        DARABONBA_PTR_TO_JSON(WatchCount, watchCount_);
      };
      friend void from_json(const Darabonba::Json& j, Summary& obj) { 
        DARABONBA_PTR_FROM_JSON(ExecuteCount, executeCount_);
        DARABONBA_PTR_FROM_JSON(Matched, matched_);
        DARABONBA_PTR_FROM_JSON(NotMatched, notMatched_);
        DARABONBA_PTR_FROM_JSON(Total, total_);
        DARABONBA_PTR_FROM_JSON(WatchCount, watchCount_);
      };
      Summary() = default ;
      Summary(const Summary &) = default ;
      Summary(Summary &&) = default ;
      Summary(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Summary() = default ;
      Summary& operator=(const Summary &) = default ;
      Summary& operator=(Summary &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->executeCount_ == nullptr
        && this->matched_ == nullptr && this->notMatched_ == nullptr && this->total_ == nullptr && this->watchCount_ == nullptr; };
      // executeCount Field Functions 
      bool hasExecuteCount() const { return this->executeCount_ != nullptr;};
      void deleteExecuteCount() { this->executeCount_ = nullptr;};
      inline int64_t getExecuteCount() const { DARABONBA_PTR_GET_DEFAULT(executeCount_, 0L) };
      inline Summary& setExecuteCount(int64_t executeCount) { DARABONBA_PTR_SET_VALUE(executeCount_, executeCount) };


      // matched Field Functions 
      bool hasMatched() const { return this->matched_ != nullptr;};
      void deleteMatched() { this->matched_ = nullptr;};
      inline int64_t getMatched() const { DARABONBA_PTR_GET_DEFAULT(matched_, 0L) };
      inline Summary& setMatched(int64_t matched) { DARABONBA_PTR_SET_VALUE(matched_, matched) };


      // notMatched Field Functions 
      bool hasNotMatched() const { return this->notMatched_ != nullptr;};
      void deleteNotMatched() { this->notMatched_ = nullptr;};
      inline int64_t getNotMatched() const { DARABONBA_PTR_GET_DEFAULT(notMatched_, 0L) };
      inline Summary& setNotMatched(int64_t notMatched) { DARABONBA_PTR_SET_VALUE(notMatched_, notMatched) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
      inline Summary& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


      // watchCount Field Functions 
      bool hasWatchCount() const { return this->watchCount_ != nullptr;};
      void deleteWatchCount() { this->watchCount_ = nullptr;};
      inline int64_t getWatchCount() const { DARABONBA_PTR_GET_DEFAULT(watchCount_, 0L) };
      inline Summary& setWatchCount(int64_t watchCount) { DARABONBA_PTR_SET_VALUE(watchCount_, watchCount) };


    protected:
      // The number of evaluations in the formal execution mode, including mismatched records.
      shared_ptr<int64_t> executeCount_ {};
      // The number of matches.
      shared_ptr<int64_t> matched_ {};
      // The number of mismatches, excluding records with evaluation errors or unknown results.
      shared_ptr<int64_t> notMatched_ {};
      // The total number of evaluations.
      shared_ptr<int64_t> total_ {};
      // The number of evaluations in the monitor pattern.
      shared_ptr<int64_t> watchCount_ {};
    };

    class ResponseRuleExecutionLogs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ResponseRuleExecutionLogs& obj) { 
        DARABONBA_PTR_TO_JSON(ConditionCoverage, conditionCoverage_);
        DARABONBA_PTR_TO_JSON(ConditionResults, conditionResults_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(EvaluationId, evaluationId_);
        DARABONBA_PTR_TO_JSON(ExecutionMode, executionMode_);
        DARABONBA_PTR_TO_JSON(IntendedActionDetails, intendedActionDetails_);
        DARABONBA_PTR_TO_JSON(IntendedActions, intendedActions_);
        DARABONBA_PTR_TO_JSON(MatchResult, matchResult_);
        DARABONBA_PTR_TO_JSON(ReasonCode, reasonCode_);
        DARABONBA_PTR_TO_JSON(ResponseRuleId, responseRuleId_);
        DARABONBA_PTR_TO_JSON(SourceId, sourceId_);
        DARABONBA_PTR_TO_JSON(TriggerType, triggerType_);
      };
      friend void from_json(const Darabonba::Json& j, ResponseRuleExecutionLogs& obj) { 
        DARABONBA_PTR_FROM_JSON(ConditionCoverage, conditionCoverage_);
        DARABONBA_PTR_FROM_JSON(ConditionResults, conditionResults_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(EvaluationId, evaluationId_);
        DARABONBA_PTR_FROM_JSON(ExecutionMode, executionMode_);
        DARABONBA_PTR_FROM_JSON(IntendedActionDetails, intendedActionDetails_);
        DARABONBA_PTR_FROM_JSON(IntendedActions, intendedActions_);
        DARABONBA_PTR_FROM_JSON(MatchResult, matchResult_);
        DARABONBA_PTR_FROM_JSON(ReasonCode, reasonCode_);
        DARABONBA_PTR_FROM_JSON(ResponseRuleId, responseRuleId_);
        DARABONBA_PTR_FROM_JSON(SourceId, sourceId_);
        DARABONBA_PTR_FROM_JSON(TriggerType, triggerType_);
      };
      ResponseRuleExecutionLogs() = default ;
      ResponseRuleExecutionLogs(const ResponseRuleExecutionLogs &) = default ;
      ResponseRuleExecutionLogs(ResponseRuleExecutionLogs &&) = default ;
      ResponseRuleExecutionLogs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ResponseRuleExecutionLogs() = default ;
      ResponseRuleExecutionLogs& operator=(const ResponseRuleExecutionLogs &) = default ;
      ResponseRuleExecutionLogs& operator=(ResponseRuleExecutionLogs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ConditionResults : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ConditionResults& obj) { 
          DARABONBA_ANY_TO_JSON(Actual, actual_);
          DARABONBA_ANY_TO_JSON(Expected, expected_);
          DARABONBA_PTR_TO_JSON(InputIndex, inputIndex_);
          DARABONBA_PTR_TO_JSON(ItemId, itemId_);
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Operator, operator_);
          DARABONBA_PTR_TO_JSON(Redacted, redacted_);
          DARABONBA_PTR_TO_JSON(Result, result_);
          DARABONBA_PTR_TO_JSON(Truncated, truncated_);
          DARABONBA_PTR_TO_JSON(ValueStage, valueStage_);
        };
        friend void from_json(const Darabonba::Json& j, ConditionResults& obj) { 
          DARABONBA_ANY_FROM_JSON(Actual, actual_);
          DARABONBA_ANY_FROM_JSON(Expected, expected_);
          DARABONBA_PTR_FROM_JSON(InputIndex, inputIndex_);
          DARABONBA_PTR_FROM_JSON(ItemId, itemId_);
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Operator, operator_);
          DARABONBA_PTR_FROM_JSON(Redacted, redacted_);
          DARABONBA_PTR_FROM_JSON(Result, result_);
          DARABONBA_PTR_FROM_JSON(Truncated, truncated_);
          DARABONBA_PTR_FROM_JSON(ValueStage, valueStage_);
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
        virtual bool empty() const override { return this->actual_ == nullptr
        && this->expected_ == nullptr && this->inputIndex_ == nullptr && this->itemId_ == nullptr && this->key_ == nullptr && this->operator_ == nullptr
        && this->redacted_ == nullptr && this->result_ == nullptr && this->truncated_ == nullptr && this->valueStage_ == nullptr; };
        // actual Field Functions 
        bool hasActual() const { return this->actual_ != nullptr;};
        void deleteActual() { this->actual_ = nullptr;};
        inline         const Darabonba::Json & getActual() const { DARABONBA_GET(actual_) };
        Darabonba::Json & getActual() { DARABONBA_GET(actual_) };
        inline ConditionResults& setActual(const Darabonba::Json & actual) { DARABONBA_SET_VALUE(actual_, actual) };
        inline ConditionResults& setActual(Darabonba::Json && actual) { DARABONBA_SET_RVALUE(actual_, actual) };


        // expected Field Functions 
        bool hasExpected() const { return this->expected_ != nullptr;};
        void deleteExpected() { this->expected_ = nullptr;};
        inline         const Darabonba::Json & getExpected() const { DARABONBA_GET(expected_) };
        Darabonba::Json & getExpected() { DARABONBA_GET(expected_) };
        inline ConditionResults& setExpected(const Darabonba::Json & expected) { DARABONBA_SET_VALUE(expected_, expected) };
        inline ConditionResults& setExpected(Darabonba::Json && expected) { DARABONBA_SET_RVALUE(expected_, expected) };


        // inputIndex Field Functions 
        bool hasInputIndex() const { return this->inputIndex_ != nullptr;};
        void deleteInputIndex() { this->inputIndex_ = nullptr;};
        inline int32_t getInputIndex() const { DARABONBA_PTR_GET_DEFAULT(inputIndex_, 0) };
        inline ConditionResults& setInputIndex(int32_t inputIndex) { DARABONBA_PTR_SET_VALUE(inputIndex_, inputIndex) };


        // itemId Field Functions 
        bool hasItemId() const { return this->itemId_ != nullptr;};
        void deleteItemId() { this->itemId_ = nullptr;};
        inline int32_t getItemId() const { DARABONBA_PTR_GET_DEFAULT(itemId_, 0) };
        inline ConditionResults& setItemId(int32_t itemId) { DARABONBA_PTR_SET_VALUE(itemId_, itemId) };


        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline ConditionResults& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // operator Field Functions 
        bool hasOperator() const { return this->operator_ != nullptr;};
        void deleteOperator() { this->operator_ = nullptr;};
        inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
        inline ConditionResults& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


        // redacted Field Functions 
        bool hasRedacted() const { return this->redacted_ != nullptr;};
        void deleteRedacted() { this->redacted_ = nullptr;};
        inline bool getRedacted() const { DARABONBA_PTR_GET_DEFAULT(redacted_, false) };
        inline ConditionResults& setRedacted(bool redacted) { DARABONBA_PTR_SET_VALUE(redacted_, redacted) };


        // result Field Functions 
        bool hasResult() const { return this->result_ != nullptr;};
        void deleteResult() { this->result_ = nullptr;};
        inline string getResult() const { DARABONBA_PTR_GET_DEFAULT(result_, "") };
        inline ConditionResults& setResult(string result) { DARABONBA_PTR_SET_VALUE(result_, result) };


        // truncated Field Functions 
        bool hasTruncated() const { return this->truncated_ != nullptr;};
        void deleteTruncated() { this->truncated_ = nullptr;};
        inline bool getTruncated() const { DARABONBA_PTR_GET_DEFAULT(truncated_, false) };
        inline ConditionResults& setTruncated(bool truncated) { DARABONBA_PTR_SET_VALUE(truncated_, truncated) };


        // valueStage Field Functions 
        bool hasValueStage() const { return this->valueStage_ != nullptr;};
        void deleteValueStage() { this->valueStage_ = nullptr;};
        inline string getValueStage() const { DARABONBA_PTR_GET_DEFAULT(valueStage_, "") };
        inline ConditionResults& setValueStage(string valueStage) { DARABONBA_PTR_SET_VALUE(valueStage_, valueStage) };


      protected:
        // The actual value recorded during evaluation. For the value stage, see ValueStage.
        Darabonba::Json actual_ {};
        // The expected value set by the rule.
        Darabonba::Json expected_ {};
        // The index of the input record, starting from 0.
        shared_ptr<int32_t> inputIndex_ {};
        // The ID of the condition item.
        shared_ptr<int32_t> itemId_ {};
        // The name of the field referenced by the condition.
        shared_ptr<string> key_ {};
        // The comparison operator. "equals" indicates equality.
        shared_ptr<string> operator_ {};
        // Specifies whether the condition details are desensitized. Valid values:
        // 
        // - **true**: Sensitive content is masked.
        // - **false**: Sensitive content is not masked.
        shared_ptr<bool> redacted_ {};
        // The condition evaluation result. Valid values:
        // 
        // - **TRUE**: The condition is met.
        // - **FALSE**: The condition is not met.
        // - **NOT_EVALUATED**: Not evaluated.
        // - **UNKNOWN**: Unknown.
        // - **ERROR**: Evaluation error.
        shared_ptr<string> result_ {};
        // Specifies whether the condition details are truncated. Valid values:
        // 
        // - **true**: Truncated.
        // - **false**: Not truncated.
        shared_ptr<bool> truncated_ {};
        // The value stage. Valid values:
        // 
        // - **NORMALIZED_INPUT**: The normalized input value.
        // - **ENGINE_OPERAND**: The actual value compared by the engine.
        // - **NOT_EVALUATED**: The condition was not evaluated.
        shared_ptr<string> valueStage_ {};
      };

      virtual bool empty() const override { return this->conditionCoverage_ == nullptr
        && this->conditionResults_ == nullptr && this->createTime_ == nullptr && this->evaluationId_ == nullptr && this->executionMode_ == nullptr && this->intendedActionDetails_ == nullptr
        && this->intendedActions_ == nullptr && this->matchResult_ == nullptr && this->reasonCode_ == nullptr && this->responseRuleId_ == nullptr && this->sourceId_ == nullptr
        && this->triggerType_ == nullptr; };
      // conditionCoverage Field Functions 
      bool hasConditionCoverage() const { return this->conditionCoverage_ != nullptr;};
      void deleteConditionCoverage() { this->conditionCoverage_ = nullptr;};
      inline string getConditionCoverage() const { DARABONBA_PTR_GET_DEFAULT(conditionCoverage_, "") };
      inline ResponseRuleExecutionLogs& setConditionCoverage(string conditionCoverage) { DARABONBA_PTR_SET_VALUE(conditionCoverage_, conditionCoverage) };


      // conditionResults Field Functions 
      bool hasConditionResults() const { return this->conditionResults_ != nullptr;};
      void deleteConditionResults() { this->conditionResults_ = nullptr;};
      inline const vector<ResponseRuleExecutionLogs::ConditionResults> & getConditionResults() const { DARABONBA_PTR_GET_CONST(conditionResults_, vector<ResponseRuleExecutionLogs::ConditionResults>) };
      inline vector<ResponseRuleExecutionLogs::ConditionResults> getConditionResults() { DARABONBA_PTR_GET(conditionResults_, vector<ResponseRuleExecutionLogs::ConditionResults>) };
      inline ResponseRuleExecutionLogs& setConditionResults(const vector<ResponseRuleExecutionLogs::ConditionResults> & conditionResults) { DARABONBA_PTR_SET_VALUE(conditionResults_, conditionResults) };
      inline ResponseRuleExecutionLogs& setConditionResults(vector<ResponseRuleExecutionLogs::ConditionResults> && conditionResults) { DARABONBA_PTR_SET_RVALUE(conditionResults_, conditionResults) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline ResponseRuleExecutionLogs& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // evaluationId Field Functions 
      bool hasEvaluationId() const { return this->evaluationId_ != nullptr;};
      void deleteEvaluationId() { this->evaluationId_ = nullptr;};
      inline string getEvaluationId() const { DARABONBA_PTR_GET_DEFAULT(evaluationId_, "") };
      inline ResponseRuleExecutionLogs& setEvaluationId(string evaluationId) { DARABONBA_PTR_SET_VALUE(evaluationId_, evaluationId) };


      // executionMode Field Functions 
      bool hasExecutionMode() const { return this->executionMode_ != nullptr;};
      void deleteExecutionMode() { this->executionMode_ = nullptr;};
      inline string getExecutionMode() const { DARABONBA_PTR_GET_DEFAULT(executionMode_, "") };
      inline ResponseRuleExecutionLogs& setExecutionMode(string executionMode) { DARABONBA_PTR_SET_VALUE(executionMode_, executionMode) };


      // intendedActionDetails Field Functions 
      bool hasIntendedActionDetails() const { return this->intendedActionDetails_ != nullptr;};
      void deleteIntendedActionDetails() { this->intendedActionDetails_ = nullptr;};
      inline const vector<Darabonba::Json> & getIntendedActionDetails() const { DARABONBA_PTR_GET_CONST(intendedActionDetails_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getIntendedActionDetails() { DARABONBA_PTR_GET(intendedActionDetails_, vector<Darabonba::Json>) };
      inline ResponseRuleExecutionLogs& setIntendedActionDetails(const vector<Darabonba::Json> & intendedActionDetails) { DARABONBA_PTR_SET_VALUE(intendedActionDetails_, intendedActionDetails) };
      inline ResponseRuleExecutionLogs& setIntendedActionDetails(vector<Darabonba::Json> && intendedActionDetails) { DARABONBA_PTR_SET_RVALUE(intendedActionDetails_, intendedActionDetails) };


      // intendedActions Field Functions 
      bool hasIntendedActions() const { return this->intendedActions_ != nullptr;};
      void deleteIntendedActions() { this->intendedActions_ = nullptr;};
      inline const vector<string> & getIntendedActions() const { DARABONBA_PTR_GET_CONST(intendedActions_, vector<string>) };
      inline vector<string> getIntendedActions() { DARABONBA_PTR_GET(intendedActions_, vector<string>) };
      inline ResponseRuleExecutionLogs& setIntendedActions(const vector<string> & intendedActions) { DARABONBA_PTR_SET_VALUE(intendedActions_, intendedActions) };
      inline ResponseRuleExecutionLogs& setIntendedActions(vector<string> && intendedActions) { DARABONBA_PTR_SET_RVALUE(intendedActions_, intendedActions) };


      // matchResult Field Functions 
      bool hasMatchResult() const { return this->matchResult_ != nullptr;};
      void deleteMatchResult() { this->matchResult_ = nullptr;};
      inline string getMatchResult() const { DARABONBA_PTR_GET_DEFAULT(matchResult_, "") };
      inline ResponseRuleExecutionLogs& setMatchResult(string matchResult) { DARABONBA_PTR_SET_VALUE(matchResult_, matchResult) };


      // reasonCode Field Functions 
      bool hasReasonCode() const { return this->reasonCode_ != nullptr;};
      void deleteReasonCode() { this->reasonCode_ = nullptr;};
      inline string getReasonCode() const { DARABONBA_PTR_GET_DEFAULT(reasonCode_, "") };
      inline ResponseRuleExecutionLogs& setReasonCode(string reasonCode) { DARABONBA_PTR_SET_VALUE(reasonCode_, reasonCode) };


      // responseRuleId Field Functions 
      bool hasResponseRuleId() const { return this->responseRuleId_ != nullptr;};
      void deleteResponseRuleId() { this->responseRuleId_ = nullptr;};
      inline int64_t getResponseRuleId() const { DARABONBA_PTR_GET_DEFAULT(responseRuleId_, 0L) };
      inline ResponseRuleExecutionLogs& setResponseRuleId(int64_t responseRuleId) { DARABONBA_PTR_SET_VALUE(responseRuleId_, responseRuleId) };


      // sourceId Field Functions 
      bool hasSourceId() const { return this->sourceId_ != nullptr;};
      void deleteSourceId() { this->sourceId_ = nullptr;};
      inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
      inline ResponseRuleExecutionLogs& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


      // triggerType Field Functions 
      bool hasTriggerType() const { return this->triggerType_ != nullptr;};
      void deleteTriggerType() { this->triggerType_ = nullptr;};
      inline string getTriggerType() const { DARABONBA_PTR_GET_DEFAULT(triggerType_, "") };
      inline ResponseRuleExecutionLogs& setTriggerType(string triggerType) { DARABONBA_PTR_SET_VALUE(triggerType_, triggerType) };


    protected:
      // The completeness of condition details. Valid values:
      // 
      // - **COMPLETE**: Complete.
      // - **PARTIAL**: Only some conditions are recorded.
      // - **UNAVAILABLE**: No details are available.
      shared_ptr<string> conditionCoverage_ {};
      // The evaluation results of each condition.
      shared_ptr<vector<ResponseRuleExecutionLogs::ConditionResults>> conditionResults_ {};
      // The time when the log was generated. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> createTime_ {};
      // The unique identifier of a single evaluation.
      shared_ptr<string> evaluationId_ {};
      // The execution mode during evaluation. Valid values:
      // 
      // - **EXECUTE**: Formal execution.
      // - **WATCH**: Records only the evaluation results without executing actions.
      shared_ptr<string> executionMode_ {};
      // The summary of action configurations planned to be executed when matched. A maximum of 10 items are included. This list is empty when not matched.
      shared_ptr<vector<Darabonba::Json>> intendedActionDetails_ {};
      // The list of action types planned to be executed when matched. This list is empty when not matched.
      shared_ptr<vector<string>> intendedActions_ {};
      // The match result. Valid values:
      // 
      // - **MATCHED**: Matched.
      // - **NOT_MATCHED**: Not matched.
      // - **UNKNOWN**: Unknown.
      // - **ERROR**: Evaluation error.
      shared_ptr<string> matchResult_ {};
      // The evaluation reason code. Valid values:
      // 
      // - **CONDITION_TRUE**: The condition is met.
      // - **CONDITION_FALSE**: The condition is not met.
      // - **DEDUP_SUPPRESSED**: Blocked due to deduplication and counted as not matched.
      // - **EVALUATION_FAILED**: The evaluation failed.
      // - **MISSING_TRIGGER_CONTEXT**: The trigger context is missing.
      // - **UNKNOWN**: The reason is unknown.
      shared_ptr<string> reasonCode_ {};
      // The ID of the automatic response rule.
      shared_ptr<int64_t> responseRuleId_ {};
      // The alert ID or event ID.
      shared_ptr<string> sourceId_ {};
      // The trigger type. Valid values:
      // 
      // - **alert**: An alert occurred.
      // - **event**: An event occurred.
      // - **event_update**: An event was updated.
      shared_ptr<string> triggerType_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->responseRuleExecutionLogs_ == nullptr
        && this->summary_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListResponseRuleExecutionLogsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListResponseRuleExecutionLogsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListResponseRuleExecutionLogsResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListResponseRuleExecutionLogsResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListResponseRuleExecutionLogsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // responseRuleExecutionLogs Field Functions 
    bool hasResponseRuleExecutionLogs() const { return this->responseRuleExecutionLogs_ != nullptr;};
    void deleteResponseRuleExecutionLogs() { this->responseRuleExecutionLogs_ = nullptr;};
    inline const vector<ListResponseRuleExecutionLogsResponseBody::ResponseRuleExecutionLogs> & getResponseRuleExecutionLogs() const { DARABONBA_PTR_GET_CONST(responseRuleExecutionLogs_, vector<ListResponseRuleExecutionLogsResponseBody::ResponseRuleExecutionLogs>) };
    inline vector<ListResponseRuleExecutionLogsResponseBody::ResponseRuleExecutionLogs> getResponseRuleExecutionLogs() { DARABONBA_PTR_GET(responseRuleExecutionLogs_, vector<ListResponseRuleExecutionLogsResponseBody::ResponseRuleExecutionLogs>) };
    inline ListResponseRuleExecutionLogsResponseBody& setResponseRuleExecutionLogs(const vector<ListResponseRuleExecutionLogsResponseBody::ResponseRuleExecutionLogs> & responseRuleExecutionLogs) { DARABONBA_PTR_SET_VALUE(responseRuleExecutionLogs_, responseRuleExecutionLogs) };
    inline ListResponseRuleExecutionLogsResponseBody& setResponseRuleExecutionLogs(vector<ListResponseRuleExecutionLogsResponseBody::ResponseRuleExecutionLogs> && responseRuleExecutionLogs) { DARABONBA_PTR_SET_RVALUE(responseRuleExecutionLogs_, responseRuleExecutionLogs) };


    // summary Field Functions 
    bool hasSummary() const { return this->summary_ != nullptr;};
    void deleteSummary() { this->summary_ = nullptr;};
    inline const ListResponseRuleExecutionLogsResponseBody::Summary & getSummary() const { DARABONBA_PTR_GET_CONST(summary_, ListResponseRuleExecutionLogsResponseBody::Summary) };
    inline ListResponseRuleExecutionLogsResponseBody::Summary getSummary() { DARABONBA_PTR_GET(summary_, ListResponseRuleExecutionLogsResponseBody::Summary) };
    inline ListResponseRuleExecutionLogsResponseBody& setSummary(const ListResponseRuleExecutionLogsResponseBody::Summary & summary) { DARABONBA_PTR_SET_VALUE(summary_, summary) };
    inline ListResponseRuleExecutionLogsResponseBody& setSummary(ListResponseRuleExecutionLogsResponseBody::Summary && summary) { DARABONBA_PTR_SET_RVALUE(summary_, summary) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int64_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0L) };
    inline ListResponseRuleExecutionLogsResponseBody& setTotalCount(int64_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // A compatibility field. The number of entries per page is subject to PageSize.
    shared_ptr<int32_t> maxResults_ {};
    // A compatibility field. Use PageNumber to turn pages.
    shared_ptr<string> nextToken_ {};
    // The current page number, starting from 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The maximum number of entries returned per page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The execution logs on the current page.
    shared_ptr<vector<ListResponseRuleExecutionLogsResponseBody::ResponseRuleExecutionLogs>> responseRuleExecutionLogs_ {};
    // The statistics of all entries that meet the query conditions, including all pages.
    shared_ptr<ListResponseRuleExecutionLogsResponseBody::Summary> summary_ {};
    // The total number of entries that meet the query conditions.
    shared_ptr<int64_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
