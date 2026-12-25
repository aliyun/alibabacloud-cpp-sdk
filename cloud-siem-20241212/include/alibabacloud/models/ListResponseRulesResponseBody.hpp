// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTRESPONSERULESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTRESPONSERULESRESPONSEBODY_HPP_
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
  class ListResponseRulesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListResponseRulesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ResponseRules, responseRules_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListResponseRulesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ResponseRules, responseRules_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListResponseRulesResponseBody() = default ;
    ListResponseRulesResponseBody(const ListResponseRulesResponseBody &) = default ;
    ListResponseRulesResponseBody(ListResponseRulesResponseBody &&) = default ;
    ListResponseRulesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListResponseRulesResponseBody() = default ;
    ListResponseRulesResponseBody& operator=(const ListResponseRulesResponseBody &) = default ;
    ListResponseRulesResponseBody& operator=(ListResponseRulesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ResponseRules : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ResponseRules& obj) { 
        DARABONBA_PTR_TO_JSON(ContentHash, contentHash_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(ResponseActionConfig, responseActionConfig_);
        DARABONBA_PTR_TO_JSON(ResponseActionType, responseActionType_);
        DARABONBA_PTR_TO_JSON(ResponseExecutionCondition, responseExecutionCondition_);
        DARABONBA_PTR_TO_JSON(ResponseExecutionMode, responseExecutionMode_);
        DARABONBA_PTR_TO_JSON(ResponseRuleId, responseRuleId_);
        DARABONBA_PTR_TO_JSON(ResponseRuleName, responseRuleName_);
        DARABONBA_PTR_TO_JSON(ResponseRulePriority, responseRulePriority_);
        DARABONBA_PTR_TO_JSON(ResponseRuleRemark, responseRuleRemark_);
        DARABONBA_PTR_TO_JSON(ResponseRuleStatus, responseRuleStatus_);
        DARABONBA_PTR_TO_JSON(ResponseRuleType, responseRuleType_);
        DARABONBA_PTR_TO_JSON(ResponseTriggerType, responseTriggerType_);
        DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
      };
      friend void from_json(const Darabonba::Json& j, ResponseRules& obj) { 
        DARABONBA_PTR_FROM_JSON(ContentHash, contentHash_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(ResponseActionConfig, responseActionConfig_);
        DARABONBA_PTR_FROM_JSON(ResponseActionType, responseActionType_);
        DARABONBA_PTR_FROM_JSON(ResponseExecutionCondition, responseExecutionCondition_);
        DARABONBA_PTR_FROM_JSON(ResponseExecutionMode, responseExecutionMode_);
        DARABONBA_PTR_FROM_JSON(ResponseRuleId, responseRuleId_);
        DARABONBA_PTR_FROM_JSON(ResponseRuleName, responseRuleName_);
        DARABONBA_PTR_FROM_JSON(ResponseRulePriority, responseRulePriority_);
        DARABONBA_PTR_FROM_JSON(ResponseRuleRemark, responseRuleRemark_);
        DARABONBA_PTR_FROM_JSON(ResponseRuleStatus, responseRuleStatus_);
        DARABONBA_PTR_FROM_JSON(ResponseRuleType, responseRuleType_);
        DARABONBA_PTR_FROM_JSON(ResponseTriggerType, responseTriggerType_);
        DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
      };
      ResponseRules() = default ;
      ResponseRules(const ResponseRules &) = default ;
      ResponseRules(ResponseRules &&) = default ;
      ResponseRules(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ResponseRules() = default ;
      ResponseRules& operator=(const ResponseRules &) = default ;
      ResponseRules& operator=(ResponseRules &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->contentHash_ == nullptr
        && this->createTime_ == nullptr && this->responseActionConfig_ == nullptr && this->responseActionType_ == nullptr && this->responseExecutionCondition_ == nullptr && this->responseExecutionMode_ == nullptr
        && this->responseRuleId_ == nullptr && this->responseRuleName_ == nullptr && this->responseRulePriority_ == nullptr && this->responseRuleRemark_ == nullptr && this->responseRuleStatus_ == nullptr
        && this->responseRuleType_ == nullptr && this->responseTriggerType_ == nullptr && this->updateTime_ == nullptr; };
      // contentHash Field Functions 
      bool hasContentHash() const { return this->contentHash_ != nullptr;};
      void deleteContentHash() { this->contentHash_ = nullptr;};
      inline string getContentHash() const { DARABONBA_PTR_GET_DEFAULT(contentHash_, "") };
      inline ResponseRules& setContentHash(string contentHash) { DARABONBA_PTR_SET_VALUE(contentHash_, contentHash) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline ResponseRules& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // responseActionConfig Field Functions 
      bool hasResponseActionConfig() const { return this->responseActionConfig_ != nullptr;};
      void deleteResponseActionConfig() { this->responseActionConfig_ = nullptr;};
      inline string getResponseActionConfig() const { DARABONBA_PTR_GET_DEFAULT(responseActionConfig_, "") };
      inline ResponseRules& setResponseActionConfig(string responseActionConfig) { DARABONBA_PTR_SET_VALUE(responseActionConfig_, responseActionConfig) };


      // responseActionType Field Functions 
      bool hasResponseActionType() const { return this->responseActionType_ != nullptr;};
      void deleteResponseActionType() { this->responseActionType_ = nullptr;};
      inline string getResponseActionType() const { DARABONBA_PTR_GET_DEFAULT(responseActionType_, "") };
      inline ResponseRules& setResponseActionType(string responseActionType) { DARABONBA_PTR_SET_VALUE(responseActionType_, responseActionType) };


      // responseExecutionCondition Field Functions 
      bool hasResponseExecutionCondition() const { return this->responseExecutionCondition_ != nullptr;};
      void deleteResponseExecutionCondition() { this->responseExecutionCondition_ = nullptr;};
      inline string getResponseExecutionCondition() const { DARABONBA_PTR_GET_DEFAULT(responseExecutionCondition_, "") };
      inline ResponseRules& setResponseExecutionCondition(string responseExecutionCondition) { DARABONBA_PTR_SET_VALUE(responseExecutionCondition_, responseExecutionCondition) };


      // responseExecutionMode Field Functions 
      bool hasResponseExecutionMode() const { return this->responseExecutionMode_ != nullptr;};
      void deleteResponseExecutionMode() { this->responseExecutionMode_ = nullptr;};
      inline string getResponseExecutionMode() const { DARABONBA_PTR_GET_DEFAULT(responseExecutionMode_, "") };
      inline ResponseRules& setResponseExecutionMode(string responseExecutionMode) { DARABONBA_PTR_SET_VALUE(responseExecutionMode_, responseExecutionMode) };


      // responseRuleId Field Functions 
      bool hasResponseRuleId() const { return this->responseRuleId_ != nullptr;};
      void deleteResponseRuleId() { this->responseRuleId_ = nullptr;};
      inline string getResponseRuleId() const { DARABONBA_PTR_GET_DEFAULT(responseRuleId_, "") };
      inline ResponseRules& setResponseRuleId(string responseRuleId) { DARABONBA_PTR_SET_VALUE(responseRuleId_, responseRuleId) };


      // responseRuleName Field Functions 
      bool hasResponseRuleName() const { return this->responseRuleName_ != nullptr;};
      void deleteResponseRuleName() { this->responseRuleName_ = nullptr;};
      inline string getResponseRuleName() const { DARABONBA_PTR_GET_DEFAULT(responseRuleName_, "") };
      inline ResponseRules& setResponseRuleName(string responseRuleName) { DARABONBA_PTR_SET_VALUE(responseRuleName_, responseRuleName) };


      // responseRulePriority Field Functions 
      bool hasResponseRulePriority() const { return this->responseRulePriority_ != nullptr;};
      void deleteResponseRulePriority() { this->responseRulePriority_ = nullptr;};
      inline int32_t getResponseRulePriority() const { DARABONBA_PTR_GET_DEFAULT(responseRulePriority_, 0) };
      inline ResponseRules& setResponseRulePriority(int32_t responseRulePriority) { DARABONBA_PTR_SET_VALUE(responseRulePriority_, responseRulePriority) };


      // responseRuleRemark Field Functions 
      bool hasResponseRuleRemark() const { return this->responseRuleRemark_ != nullptr;};
      void deleteResponseRuleRemark() { this->responseRuleRemark_ = nullptr;};
      inline string getResponseRuleRemark() const { DARABONBA_PTR_GET_DEFAULT(responseRuleRemark_, "") };
      inline ResponseRules& setResponseRuleRemark(string responseRuleRemark) { DARABONBA_PTR_SET_VALUE(responseRuleRemark_, responseRuleRemark) };


      // responseRuleStatus Field Functions 
      bool hasResponseRuleStatus() const { return this->responseRuleStatus_ != nullptr;};
      void deleteResponseRuleStatus() { this->responseRuleStatus_ = nullptr;};
      inline int32_t getResponseRuleStatus() const { DARABONBA_PTR_GET_DEFAULT(responseRuleStatus_, 0) };
      inline ResponseRules& setResponseRuleStatus(int32_t responseRuleStatus) { DARABONBA_PTR_SET_VALUE(responseRuleStatus_, responseRuleStatus) };


      // responseRuleType Field Functions 
      bool hasResponseRuleType() const { return this->responseRuleType_ != nullptr;};
      void deleteResponseRuleType() { this->responseRuleType_ = nullptr;};
      inline string getResponseRuleType() const { DARABONBA_PTR_GET_DEFAULT(responseRuleType_, "") };
      inline ResponseRules& setResponseRuleType(string responseRuleType) { DARABONBA_PTR_SET_VALUE(responseRuleType_, responseRuleType) };


      // responseTriggerType Field Functions 
      bool hasResponseTriggerType() const { return this->responseTriggerType_ != nullptr;};
      void deleteResponseTriggerType() { this->responseTriggerType_ = nullptr;};
      inline string getResponseTriggerType() const { DARABONBA_PTR_GET_DEFAULT(responseTriggerType_, "") };
      inline ResponseRules& setResponseTriggerType(string responseTriggerType) { DARABONBA_PTR_SET_VALUE(responseTriggerType_, responseTriggerType) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline int64_t getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, 0L) };
      inline ResponseRules& setUpdateTime(int64_t updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


    protected:
      // The SHA-256 digest of the current version of the response rule, represented as a 64-character hexadecimal string. This value can be used to determine whether the rule configuration or status has changed.
      shared_ptr<string> contentHash_ {};
      // The creation time. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> createTime_ {};
      // The configuration of the action executed by the automated response rule. For changeOwner, the owner is the numeric user ID of the RAM user. For addEventTag and deleteEventTag, the eventTag is a JSON array string.
      shared_ptr<string> responseActionConfig_ {};
      // The action type of the automated response rule. Valid values:
      // - doPlaybook: Executes a playbook.
      // - changeEventStatus: Updates the event status.
      // - changeThreatLevel: Updates the threat level of the event.
      // - addEventTag: Adds an event tag.
      // - deleteEventTag: Deletes an event tag.
      // - alertWhitelist: Adds an alert to the whitelist.
      // - changeOwner: Changes the event owner.
      shared_ptr<string> responseActionType_ {};
      // The trigger condition configuration of the rule.
      shared_ptr<string> responseExecutionCondition_ {};
      // The execution mode of the response rule. EXECUTE indicates formal execution, and configured actions are executed when a match occurs. WATCH indicates observation only, where match results are recorded but no actions are executed. Legacy rules without a configured execution mode return EXECUTE.
      shared_ptr<string> responseExecutionMode_ {};
      // The ID of the automatic response rule.
      shared_ptr<string> responseRuleId_ {};
      // The name of the automatic response rule.
      shared_ptr<string> responseRuleName_ {};
      // The execution priority of the automatic response rule.
      shared_ptr<int32_t> responseRulePriority_ {};
      // The remarks of the response rule.
      shared_ptr<string> responseRuleRemark_ {};
      // The status of the automatic response rule. Valid values:
      // - 0: Disabled.
      // - 100: Enabled.
      shared_ptr<int32_t> responseRuleStatus_ {};
      // The type of the response rule. Valid values:
      // - preset: Preset.
      // - custom: Custom.
      shared_ptr<string> responseRuleType_ {};
      // The trigger type of the automatic response rule. Valid values:
      // - event: Event occurrence.
      // - event_update: Event update.
      // - alert: Alert occurrence.
      shared_ptr<string> responseTriggerType_ {};
      // The update time. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> updateTime_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->responseRules_ == nullptr
        && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListResponseRulesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListResponseRulesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListResponseRulesResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListResponseRulesResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListResponseRulesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // responseRules Field Functions 
    bool hasResponseRules() const { return this->responseRules_ != nullptr;};
    void deleteResponseRules() { this->responseRules_ = nullptr;};
    inline const vector<ListResponseRulesResponseBody::ResponseRules> & getResponseRules() const { DARABONBA_PTR_GET_CONST(responseRules_, vector<ListResponseRulesResponseBody::ResponseRules>) };
    inline vector<ListResponseRulesResponseBody::ResponseRules> getResponseRules() { DARABONBA_PTR_GET(responseRules_, vector<ListResponseRulesResponseBody::ResponseRules>) };
    inline ListResponseRulesResponseBody& setResponseRules(const vector<ListResponseRulesResponseBody::ResponseRules> & responseRules) { DARABONBA_PTR_SET_VALUE(responseRules_, responseRules) };
    inline ListResponseRulesResponseBody& setResponseRules(vector<ListResponseRulesResponseBody::ResponseRules> && responseRules) { DARABONBA_PTR_SET_RVALUE(responseRules_, responseRules) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListResponseRulesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The maximum number of records returned for the current request.
    shared_ptr<int32_t> maxResults_ {};
    // The position to which the current call has read. An empty value indicates that all data has been read.
    // 
    // This parameter is required.
    shared_ptr<string> nextToken_ {};
    // The page number of the current page.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries to return on each page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The list of automatic response rules.
    shared_ptr<vector<ListResponseRulesResponseBody::ResponseRules>> responseRules_ {};
    // The total number of data records that meet the request conditions. This parameter is optional and is not returned by default.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
