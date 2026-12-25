// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATERESPONSERULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATERESPONSERULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class CreateResponseRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateResponseRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResponseActionConfig, responseActionConfig_);
      DARABONBA_PTR_TO_JSON(ResponseActionType, responseActionType_);
      DARABONBA_PTR_TO_JSON(ResponseExecutionCondition, responseExecutionCondition_);
      DARABONBA_PTR_TO_JSON(ResponseExecutionMode, responseExecutionMode_);
      DARABONBA_PTR_TO_JSON(ResponseRuleName, responseRuleName_);
      DARABONBA_PTR_TO_JSON(ResponseRulePriority, responseRulePriority_);
      DARABONBA_PTR_TO_JSON(ResponseRuleRemark, responseRuleRemark_);
      DARABONBA_PTR_TO_JSON(ResponseTriggerType, responseTriggerType_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_TO_JSON(RoleType, roleType_);
    };
    friend void from_json(const Darabonba::Json& j, CreateResponseRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResponseActionConfig, responseActionConfig_);
      DARABONBA_PTR_FROM_JSON(ResponseActionType, responseActionType_);
      DARABONBA_PTR_FROM_JSON(ResponseExecutionCondition, responseExecutionCondition_);
      DARABONBA_PTR_FROM_JSON(ResponseExecutionMode, responseExecutionMode_);
      DARABONBA_PTR_FROM_JSON(ResponseRuleName, responseRuleName_);
      DARABONBA_PTR_FROM_JSON(ResponseRulePriority, responseRulePriority_);
      DARABONBA_PTR_FROM_JSON(ResponseRuleRemark, responseRuleRemark_);
      DARABONBA_PTR_FROM_JSON(ResponseTriggerType, responseTriggerType_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_FROM_JSON(RoleType, roleType_);
    };
    CreateResponseRuleRequest() = default ;
    CreateResponseRuleRequest(const CreateResponseRuleRequest &) = default ;
    CreateResponseRuleRequest(CreateResponseRuleRequest &&) = default ;
    CreateResponseRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateResponseRuleRequest() = default ;
    CreateResponseRuleRequest& operator=(const CreateResponseRuleRequest &) = default ;
    CreateResponseRuleRequest& operator=(CreateResponseRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->lang_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->regionId_ == nullptr && this->responseActionConfig_ == nullptr && this->responseActionType_ == nullptr
        && this->responseExecutionCondition_ == nullptr && this->responseExecutionMode_ == nullptr && this->responseRuleName_ == nullptr && this->responseRulePriority_ == nullptr && this->responseRuleRemark_ == nullptr
        && this->responseTriggerType_ == nullptr && this->roleFor_ == nullptr && this->roleType_ == nullptr; };
    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline CreateResponseRuleRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline CreateResponseRuleRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline CreateResponseRuleRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateResponseRuleRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // responseActionConfig Field Functions 
    bool hasResponseActionConfig() const { return this->responseActionConfig_ != nullptr;};
    void deleteResponseActionConfig() { this->responseActionConfig_ = nullptr;};
    inline string getResponseActionConfig() const { DARABONBA_PTR_GET_DEFAULT(responseActionConfig_, "") };
    inline CreateResponseRuleRequest& setResponseActionConfig(string responseActionConfig) { DARABONBA_PTR_SET_VALUE(responseActionConfig_, responseActionConfig) };


    // responseActionType Field Functions 
    bool hasResponseActionType() const { return this->responseActionType_ != nullptr;};
    void deleteResponseActionType() { this->responseActionType_ = nullptr;};
    inline string getResponseActionType() const { DARABONBA_PTR_GET_DEFAULT(responseActionType_, "") };
    inline CreateResponseRuleRequest& setResponseActionType(string responseActionType) { DARABONBA_PTR_SET_VALUE(responseActionType_, responseActionType) };


    // responseExecutionCondition Field Functions 
    bool hasResponseExecutionCondition() const { return this->responseExecutionCondition_ != nullptr;};
    void deleteResponseExecutionCondition() { this->responseExecutionCondition_ = nullptr;};
    inline string getResponseExecutionCondition() const { DARABONBA_PTR_GET_DEFAULT(responseExecutionCondition_, "") };
    inline CreateResponseRuleRequest& setResponseExecutionCondition(string responseExecutionCondition) { DARABONBA_PTR_SET_VALUE(responseExecutionCondition_, responseExecutionCondition) };


    // responseExecutionMode Field Functions 
    bool hasResponseExecutionMode() const { return this->responseExecutionMode_ != nullptr;};
    void deleteResponseExecutionMode() { this->responseExecutionMode_ = nullptr;};
    inline string getResponseExecutionMode() const { DARABONBA_PTR_GET_DEFAULT(responseExecutionMode_, "") };
    inline CreateResponseRuleRequest& setResponseExecutionMode(string responseExecutionMode) { DARABONBA_PTR_SET_VALUE(responseExecutionMode_, responseExecutionMode) };


    // responseRuleName Field Functions 
    bool hasResponseRuleName() const { return this->responseRuleName_ != nullptr;};
    void deleteResponseRuleName() { this->responseRuleName_ = nullptr;};
    inline string getResponseRuleName() const { DARABONBA_PTR_GET_DEFAULT(responseRuleName_, "") };
    inline CreateResponseRuleRequest& setResponseRuleName(string responseRuleName) { DARABONBA_PTR_SET_VALUE(responseRuleName_, responseRuleName) };


    // responseRulePriority Field Functions 
    bool hasResponseRulePriority() const { return this->responseRulePriority_ != nullptr;};
    void deleteResponseRulePriority() { this->responseRulePriority_ = nullptr;};
    inline string getResponseRulePriority() const { DARABONBA_PTR_GET_DEFAULT(responseRulePriority_, "") };
    inline CreateResponseRuleRequest& setResponseRulePriority(string responseRulePriority) { DARABONBA_PTR_SET_VALUE(responseRulePriority_, responseRulePriority) };


    // responseRuleRemark Field Functions 
    bool hasResponseRuleRemark() const { return this->responseRuleRemark_ != nullptr;};
    void deleteResponseRuleRemark() { this->responseRuleRemark_ = nullptr;};
    inline string getResponseRuleRemark() const { DARABONBA_PTR_GET_DEFAULT(responseRuleRemark_, "") };
    inline CreateResponseRuleRequest& setResponseRuleRemark(string responseRuleRemark) { DARABONBA_PTR_SET_VALUE(responseRuleRemark_, responseRuleRemark) };


    // responseTriggerType Field Functions 
    bool hasResponseTriggerType() const { return this->responseTriggerType_ != nullptr;};
    void deleteResponseTriggerType() { this->responseTriggerType_ = nullptr;};
    inline string getResponseTriggerType() const { DARABONBA_PTR_GET_DEFAULT(responseTriggerType_, "") };
    inline CreateResponseRuleRequest& setResponseTriggerType(string responseTriggerType) { DARABONBA_PTR_SET_VALUE(responseTriggerType_, responseTriggerType) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline CreateResponseRuleRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


    // roleType Field Functions 
    bool hasRoleType() const { return this->roleType_ != nullptr;};
    void deleteRoleType() { this->roleType_ = nullptr;};
    inline int32_t getRoleType() const { DARABONBA_PTR_GET_DEFAULT(roleType_, 0) };
    inline CreateResponseRuleRequest& setRoleType(int32_t roleType) { DARABONBA_PTR_SET_VALUE(roleType_, roleType) };


  protected:
    // The language of the response message. Valid values:
    // - **zh** (default): Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The maximum number of entries to return in the current request.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token that specifies the position from which to start reading data. If this parameter is left empty, the reading starts from the beginning.
    shared_ptr<string> nextToken_ {};
    // The region where the data management center of Threat Analysis is deployed. Select the region based on the region where your assets are deployed. Valid values:
    // - cn-hangzhou: Assets are deployed in the Chinese mainland and Hong Kong (China).
    // - ap-southeast-1: Assets are deployed outside China.
    shared_ptr<string> regionId_ {};
    // The action configuration of the automated response rule. For the changeOwner action, the owner is the numeric user ID of the RAM user. For the addEventTag and deleteEventTag actions, the eventTag is a JSON array string.
    shared_ptr<string> responseActionConfig_ {};
    // The action type of the automated response rule. Valid values:
    // - doPlaybook: Executes a playbook.
    // - changeEventStatus: Updates the event status.
    // - changeThreatLevel: Updates the threat level of the event.
    // - addEventTag: Adds an event tag.
    // - deleteEventTag: Deletes an event tag.
    // - alertWhitelist: Adds an alert to the whitelist.
    // - changeOwner: Changes the owner of the event.
    shared_ptr<string> responseActionType_ {};
    // The trigger condition configuration of the rule.
    shared_ptr<string> responseExecutionCondition_ {};
    // The execution mode of the response rule. Valid values:
    // - EXECUTE (default): Formal execution. After the rule is enabled, the configured actions are executed when the rule is matched.
    // - WATCH: Observation only. Matching results are recorded, but no actions are executed.
    shared_ptr<string> responseExecutionMode_ {};
    // The name of the automated response rule.
    shared_ptr<string> responseRuleName_ {};
    // The execution priority of the automated response rule.
    shared_ptr<string> responseRulePriority_ {};
    // The remark of the response rule.
    shared_ptr<string> responseRuleRemark_ {};
    // The trigger type of the automated response rule. Valid values:
    // - event: An event occurs.
    // - event_update: An event is updated.
    // - alert: An alert is triggered.
    shared_ptr<string> responseTriggerType_ {};
    // The ID of the user whose perspective the administrator switches to.
    shared_ptr<int64_t> roleFor_ {};
    // The view type. Valid values:
    // - 0: The view of the current Alibaba Cloud account.
    // - 1: The view of all accounts in the enterprise.
    shared_ptr<int32_t> roleType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
