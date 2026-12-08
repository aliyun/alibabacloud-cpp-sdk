// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAUDITRISKRULESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAUDITRISKRULESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sddp20260120
{
namespace Models
{
  class ListAuditRiskRulesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAuditRiskRulesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Items, items_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListAuditRiskRulesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Items, items_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListAuditRiskRulesResponseBody() = default ;
    ListAuditRiskRulesResponseBody(const ListAuditRiskRulesResponseBody &) = default ;
    ListAuditRiskRulesResponseBody(ListAuditRiskRulesResponseBody &&) = default ;
    ListAuditRiskRulesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAuditRiskRulesResponseBody() = default ;
    ListAuditRiskRulesResponseBody& operator=(const ListAuditRiskRulesResponseBody &) = default ;
    ListAuditRiskRulesResponseBody& operator=(ListAuditRiskRulesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Items : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Items& obj) { 
        DARABONBA_PTR_TO_JSON(AlarmCount, alarmCount_);
        DARABONBA_PTR_TO_JSON(AlarmSource, alarmSource_);
        DARABONBA_PTR_TO_JSON(AlertFrequency, alertFrequency_);
        DARABONBA_PTR_TO_JSON(ClientIpCount, clientIpCount_);
        DARABONBA_PTR_TO_JSON(FirstAlarmTime, firstAlarmTime_);
        DARABONBA_PTR_TO_JSON(HandleMarkTime, handleMarkTime_);
        DARABONBA_PTR_TO_JSON(HandleStatus, handleStatus_);
        DARABONBA_PTR_TO_JSON(InstanceCount, instanceCount_);
        DARABONBA_PTR_TO_JSON(LastAlarmTime, lastAlarmTime_);
        DARABONBA_PTR_TO_JSON(ModelId, modelId_);
        DARABONBA_PTR_TO_JSON(ModelName, modelName_);
        DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
        DARABONBA_PTR_TO_JSON(RiskHandleId, riskHandleId_);
        DARABONBA_PTR_TO_JSON(RiskId, riskId_);
        DARABONBA_PTR_TO_JSON(RuleCategoryId, ruleCategoryId_);
        DARABONBA_PTR_TO_JSON(RuleCategoryName, ruleCategoryName_);
        DARABONBA_PTR_TO_JSON(RuleId, ruleId_);
        DARABONBA_PTR_TO_JSON(RuleName, ruleName_);
        DARABONBA_PTR_TO_JSON(SupportAi, supportAi_);
        DARABONBA_PTR_TO_JSON(TotalAlarmCount, totalAlarmCount_);
        DARABONBA_PTR_TO_JSON(TotalClientIpCount, totalClientIpCount_);
        DARABONBA_PTR_TO_JSON(TotalInstanceCount, totalInstanceCount_);
        DARABONBA_PTR_TO_JSON(TotalUserNameCount, totalUserNameCount_);
        DARABONBA_PTR_TO_JSON(UserNameCount, userNameCount_);
        DARABONBA_PTR_TO_JSON(WarnLevel, warnLevel_);
        DARABONBA_PTR_TO_JSON(WarnLevelName, warnLevelName_);
      };
      friend void from_json(const Darabonba::Json& j, Items& obj) { 
        DARABONBA_PTR_FROM_JSON(AlarmCount, alarmCount_);
        DARABONBA_PTR_FROM_JSON(AlarmSource, alarmSource_);
        DARABONBA_PTR_FROM_JSON(AlertFrequency, alertFrequency_);
        DARABONBA_PTR_FROM_JSON(ClientIpCount, clientIpCount_);
        DARABONBA_PTR_FROM_JSON(FirstAlarmTime, firstAlarmTime_);
        DARABONBA_PTR_FROM_JSON(HandleMarkTime, handleMarkTime_);
        DARABONBA_PTR_FROM_JSON(HandleStatus, handleStatus_);
        DARABONBA_PTR_FROM_JSON(InstanceCount, instanceCount_);
        DARABONBA_PTR_FROM_JSON(LastAlarmTime, lastAlarmTime_);
        DARABONBA_PTR_FROM_JSON(ModelId, modelId_);
        DARABONBA_PTR_FROM_JSON(ModelName, modelName_);
        DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
        DARABONBA_PTR_FROM_JSON(RiskHandleId, riskHandleId_);
        DARABONBA_PTR_FROM_JSON(RiskId, riskId_);
        DARABONBA_PTR_FROM_JSON(RuleCategoryId, ruleCategoryId_);
        DARABONBA_PTR_FROM_JSON(RuleCategoryName, ruleCategoryName_);
        DARABONBA_PTR_FROM_JSON(RuleId, ruleId_);
        DARABONBA_PTR_FROM_JSON(RuleName, ruleName_);
        DARABONBA_PTR_FROM_JSON(SupportAi, supportAi_);
        DARABONBA_PTR_FROM_JSON(TotalAlarmCount, totalAlarmCount_);
        DARABONBA_PTR_FROM_JSON(TotalClientIpCount, totalClientIpCount_);
        DARABONBA_PTR_FROM_JSON(TotalInstanceCount, totalInstanceCount_);
        DARABONBA_PTR_FROM_JSON(TotalUserNameCount, totalUserNameCount_);
        DARABONBA_PTR_FROM_JSON(UserNameCount, userNameCount_);
        DARABONBA_PTR_FROM_JSON(WarnLevel, warnLevel_);
        DARABONBA_PTR_FROM_JSON(WarnLevelName, warnLevelName_);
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
      virtual bool empty() const override { return this->alarmCount_ == nullptr
        && this->alarmSource_ == nullptr && this->alertFrequency_ == nullptr && this->clientIpCount_ == nullptr && this->firstAlarmTime_ == nullptr && this->handleMarkTime_ == nullptr
        && this->handleStatus_ == nullptr && this->instanceCount_ == nullptr && this->lastAlarmTime_ == nullptr && this->modelId_ == nullptr && this->modelName_ == nullptr
        && this->productCode_ == nullptr && this->riskHandleId_ == nullptr && this->riskId_ == nullptr && this->ruleCategoryId_ == nullptr && this->ruleCategoryName_ == nullptr
        && this->ruleId_ == nullptr && this->ruleName_ == nullptr && this->supportAi_ == nullptr && this->totalAlarmCount_ == nullptr && this->totalClientIpCount_ == nullptr
        && this->totalInstanceCount_ == nullptr && this->totalUserNameCount_ == nullptr && this->userNameCount_ == nullptr && this->warnLevel_ == nullptr && this->warnLevelName_ == nullptr; };
      // alarmCount Field Functions 
      bool hasAlarmCount() const { return this->alarmCount_ != nullptr;};
      void deleteAlarmCount() { this->alarmCount_ = nullptr;};
      inline int64_t getAlarmCount() const { DARABONBA_PTR_GET_DEFAULT(alarmCount_, 0L) };
      inline Items& setAlarmCount(int64_t alarmCount) { DARABONBA_PTR_SET_VALUE(alarmCount_, alarmCount) };


      // alarmSource Field Functions 
      bool hasAlarmSource() const { return this->alarmSource_ != nullptr;};
      void deleteAlarmSource() { this->alarmSource_ = nullptr;};
      inline string getAlarmSource() const { DARABONBA_PTR_GET_DEFAULT(alarmSource_, "") };
      inline Items& setAlarmSource(string alarmSource) { DARABONBA_PTR_SET_VALUE(alarmSource_, alarmSource) };


      // alertFrequency Field Functions 
      bool hasAlertFrequency() const { return this->alertFrequency_ != nullptr;};
      void deleteAlertFrequency() { this->alertFrequency_ = nullptr;};
      inline string getAlertFrequency() const { DARABONBA_PTR_GET_DEFAULT(alertFrequency_, "") };
      inline Items& setAlertFrequency(string alertFrequency) { DARABONBA_PTR_SET_VALUE(alertFrequency_, alertFrequency) };


      // clientIpCount Field Functions 
      bool hasClientIpCount() const { return this->clientIpCount_ != nullptr;};
      void deleteClientIpCount() { this->clientIpCount_ = nullptr;};
      inline int64_t getClientIpCount() const { DARABONBA_PTR_GET_DEFAULT(clientIpCount_, 0L) };
      inline Items& setClientIpCount(int64_t clientIpCount) { DARABONBA_PTR_SET_VALUE(clientIpCount_, clientIpCount) };


      // firstAlarmTime Field Functions 
      bool hasFirstAlarmTime() const { return this->firstAlarmTime_ != nullptr;};
      void deleteFirstAlarmTime() { this->firstAlarmTime_ = nullptr;};
      inline int64_t getFirstAlarmTime() const { DARABONBA_PTR_GET_DEFAULT(firstAlarmTime_, 0L) };
      inline Items& setFirstAlarmTime(int64_t firstAlarmTime) { DARABONBA_PTR_SET_VALUE(firstAlarmTime_, firstAlarmTime) };


      // handleMarkTime Field Functions 
      bool hasHandleMarkTime() const { return this->handleMarkTime_ != nullptr;};
      void deleteHandleMarkTime() { this->handleMarkTime_ = nullptr;};
      inline int64_t getHandleMarkTime() const { DARABONBA_PTR_GET_DEFAULT(handleMarkTime_, 0L) };
      inline Items& setHandleMarkTime(int64_t handleMarkTime) { DARABONBA_PTR_SET_VALUE(handleMarkTime_, handleMarkTime) };


      // handleStatus Field Functions 
      bool hasHandleStatus() const { return this->handleStatus_ != nullptr;};
      void deleteHandleStatus() { this->handleStatus_ = nullptr;};
      inline string getHandleStatus() const { DARABONBA_PTR_GET_DEFAULT(handleStatus_, "") };
      inline Items& setHandleStatus(string handleStatus) { DARABONBA_PTR_SET_VALUE(handleStatus_, handleStatus) };


      // instanceCount Field Functions 
      bool hasInstanceCount() const { return this->instanceCount_ != nullptr;};
      void deleteInstanceCount() { this->instanceCount_ = nullptr;};
      inline int64_t getInstanceCount() const { DARABONBA_PTR_GET_DEFAULT(instanceCount_, 0L) };
      inline Items& setInstanceCount(int64_t instanceCount) { DARABONBA_PTR_SET_VALUE(instanceCount_, instanceCount) };


      // lastAlarmTime Field Functions 
      bool hasLastAlarmTime() const { return this->lastAlarmTime_ != nullptr;};
      void deleteLastAlarmTime() { this->lastAlarmTime_ = nullptr;};
      inline int64_t getLastAlarmTime() const { DARABONBA_PTR_GET_DEFAULT(lastAlarmTime_, 0L) };
      inline Items& setLastAlarmTime(int64_t lastAlarmTime) { DARABONBA_PTR_SET_VALUE(lastAlarmTime_, lastAlarmTime) };


      // modelId Field Functions 
      bool hasModelId() const { return this->modelId_ != nullptr;};
      void deleteModelId() { this->modelId_ = nullptr;};
      inline string getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, "") };
      inline Items& setModelId(string modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


      // modelName Field Functions 
      bool hasModelName() const { return this->modelName_ != nullptr;};
      void deleteModelName() { this->modelName_ = nullptr;};
      inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
      inline Items& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


      // productCode Field Functions 
      bool hasProductCode() const { return this->productCode_ != nullptr;};
      void deleteProductCode() { this->productCode_ = nullptr;};
      inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
      inline Items& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


      // riskHandleId Field Functions 
      bool hasRiskHandleId() const { return this->riskHandleId_ != nullptr;};
      void deleteRiskHandleId() { this->riskHandleId_ = nullptr;};
      inline int64_t getRiskHandleId() const { DARABONBA_PTR_GET_DEFAULT(riskHandleId_, 0L) };
      inline Items& setRiskHandleId(int64_t riskHandleId) { DARABONBA_PTR_SET_VALUE(riskHandleId_, riskHandleId) };


      // riskId Field Functions 
      bool hasRiskId() const { return this->riskId_ != nullptr;};
      void deleteRiskId() { this->riskId_ = nullptr;};
      inline int64_t getRiskId() const { DARABONBA_PTR_GET_DEFAULT(riskId_, 0L) };
      inline Items& setRiskId(int64_t riskId) { DARABONBA_PTR_SET_VALUE(riskId_, riskId) };


      // ruleCategoryId Field Functions 
      bool hasRuleCategoryId() const { return this->ruleCategoryId_ != nullptr;};
      void deleteRuleCategoryId() { this->ruleCategoryId_ = nullptr;};
      inline int64_t getRuleCategoryId() const { DARABONBA_PTR_GET_DEFAULT(ruleCategoryId_, 0L) };
      inline Items& setRuleCategoryId(int64_t ruleCategoryId) { DARABONBA_PTR_SET_VALUE(ruleCategoryId_, ruleCategoryId) };


      // ruleCategoryName Field Functions 
      bool hasRuleCategoryName() const { return this->ruleCategoryName_ != nullptr;};
      void deleteRuleCategoryName() { this->ruleCategoryName_ = nullptr;};
      inline string getRuleCategoryName() const { DARABONBA_PTR_GET_DEFAULT(ruleCategoryName_, "") };
      inline Items& setRuleCategoryName(string ruleCategoryName) { DARABONBA_PTR_SET_VALUE(ruleCategoryName_, ruleCategoryName) };


      // ruleId Field Functions 
      bool hasRuleId() const { return this->ruleId_ != nullptr;};
      void deleteRuleId() { this->ruleId_ = nullptr;};
      inline int64_t getRuleId() const { DARABONBA_PTR_GET_DEFAULT(ruleId_, 0L) };
      inline Items& setRuleId(int64_t ruleId) { DARABONBA_PTR_SET_VALUE(ruleId_, ruleId) };


      // ruleName Field Functions 
      bool hasRuleName() const { return this->ruleName_ != nullptr;};
      void deleteRuleName() { this->ruleName_ = nullptr;};
      inline string getRuleName() const { DARABONBA_PTR_GET_DEFAULT(ruleName_, "") };
      inline Items& setRuleName(string ruleName) { DARABONBA_PTR_SET_VALUE(ruleName_, ruleName) };


      // supportAi Field Functions 
      bool hasSupportAi() const { return this->supportAi_ != nullptr;};
      void deleteSupportAi() { this->supportAi_ = nullptr;};
      inline bool getSupportAi() const { DARABONBA_PTR_GET_DEFAULT(supportAi_, false) };
      inline Items& setSupportAi(bool supportAi) { DARABONBA_PTR_SET_VALUE(supportAi_, supportAi) };


      // totalAlarmCount Field Functions 
      bool hasTotalAlarmCount() const { return this->totalAlarmCount_ != nullptr;};
      void deleteTotalAlarmCount() { this->totalAlarmCount_ = nullptr;};
      inline int64_t getTotalAlarmCount() const { DARABONBA_PTR_GET_DEFAULT(totalAlarmCount_, 0L) };
      inline Items& setTotalAlarmCount(int64_t totalAlarmCount) { DARABONBA_PTR_SET_VALUE(totalAlarmCount_, totalAlarmCount) };


      // totalClientIpCount Field Functions 
      bool hasTotalClientIpCount() const { return this->totalClientIpCount_ != nullptr;};
      void deleteTotalClientIpCount() { this->totalClientIpCount_ = nullptr;};
      inline int64_t getTotalClientIpCount() const { DARABONBA_PTR_GET_DEFAULT(totalClientIpCount_, 0L) };
      inline Items& setTotalClientIpCount(int64_t totalClientIpCount) { DARABONBA_PTR_SET_VALUE(totalClientIpCount_, totalClientIpCount) };


      // totalInstanceCount Field Functions 
      bool hasTotalInstanceCount() const { return this->totalInstanceCount_ != nullptr;};
      void deleteTotalInstanceCount() { this->totalInstanceCount_ = nullptr;};
      inline int64_t getTotalInstanceCount() const { DARABONBA_PTR_GET_DEFAULT(totalInstanceCount_, 0L) };
      inline Items& setTotalInstanceCount(int64_t totalInstanceCount) { DARABONBA_PTR_SET_VALUE(totalInstanceCount_, totalInstanceCount) };


      // totalUserNameCount Field Functions 
      bool hasTotalUserNameCount() const { return this->totalUserNameCount_ != nullptr;};
      void deleteTotalUserNameCount() { this->totalUserNameCount_ = nullptr;};
      inline int64_t getTotalUserNameCount() const { DARABONBA_PTR_GET_DEFAULT(totalUserNameCount_, 0L) };
      inline Items& setTotalUserNameCount(int64_t totalUserNameCount) { DARABONBA_PTR_SET_VALUE(totalUserNameCount_, totalUserNameCount) };


      // userNameCount Field Functions 
      bool hasUserNameCount() const { return this->userNameCount_ != nullptr;};
      void deleteUserNameCount() { this->userNameCount_ = nullptr;};
      inline int64_t getUserNameCount() const { DARABONBA_PTR_GET_DEFAULT(userNameCount_, 0L) };
      inline Items& setUserNameCount(int64_t userNameCount) { DARABONBA_PTR_SET_VALUE(userNameCount_, userNameCount) };


      // warnLevel Field Functions 
      bool hasWarnLevel() const { return this->warnLevel_ != nullptr;};
      void deleteWarnLevel() { this->warnLevel_ = nullptr;};
      inline int32_t getWarnLevel() const { DARABONBA_PTR_GET_DEFAULT(warnLevel_, 0) };
      inline Items& setWarnLevel(int32_t warnLevel) { DARABONBA_PTR_SET_VALUE(warnLevel_, warnLevel) };


      // warnLevelName Field Functions 
      bool hasWarnLevelName() const { return this->warnLevelName_ != nullptr;};
      void deleteWarnLevelName() { this->warnLevelName_ = nullptr;};
      inline string getWarnLevelName() const { DARABONBA_PTR_GET_DEFAULT(warnLevelName_, "") };
      inline Items& setWarnLevelName(string warnLevelName) { DARABONBA_PTR_SET_VALUE(warnLevelName_, warnLevelName) };


    protected:
      // The number of unhandled alerts in the risk record.
      shared_ptr<int64_t> alarmCount_ {};
      // The source of the alert. Valid values: `DSC` (audit alerts) and `DSC_SLOW_SQL` (slow query logs).
      shared_ptr<string> alarmSource_ {};
      // The alert frequency calculated over a 24-hour period, expressed as the number of alerts per day, such as `1 alert/day`.
      shared_ptr<string> alertFrequency_ {};
      // The number of client IP addresses involved in unhandled alerts. The IP addresses are deduplicated by client IP address (`ClientIp`).
      shared_ptr<int64_t> clientIpCount_ {};
      // The time when the first alert was triggered for the risk record. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> firstAlarmTime_ {};
      // The time when the risk handling status was marked. The value is a UNIX timestamp in milliseconds. If the risk is unhandled, `0` is returned.
      shared_ptr<int64_t> handleMarkTime_ {};
      // The risk handling status. Valid values: `UNPROCESSED` (unhandled), `PROCESSING` (processing), `PROCESSED` (handled), `PART_PROCESSED` (partially handled), and `FAIL_PROCESSED` (handling failed).
      shared_ptr<string> handleStatus_ {};
      // The number of asset instances involved in unhandled alerts. The instances are deduplicated.
      shared_ptr<int64_t> instanceCount_ {};
      // The time when the last alert was triggered for the risk record. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> lastAlarmTime_ {};
      // The IDs of the sensitive data detection models associated with the rule. Multiple IDs are separated by commas (`,`).
      shared_ptr<string> modelId_ {};
      // The names of the sensitive data detection models associated with the rule. Multiple names are separated by commas (`,`).
      shared_ptr<string> modelName_ {};
      // The code of the cloud service associated with the risk record. Valid values: `ODPS`, `OSS`, `ADS`, `OTS`, `RDS`, `SelfDB`, `DRDS`, `POLARDB`, `GPDB`, `OB`, `MongoDB`, `PPAS`, `DataHub`, `CDP`, `DbAudit`, `DataWorks`, `Redis`, `Dataphin`, `PolarDBX2`, `SLS`, `CPFS`, `Lindorm`, `AiAgent`, and `NAS`.
      shared_ptr<string> productCode_ {};
      // The ID of the risk handling record. This parameter is empty if the risk is unhandled.
      shared_ptr<int64_t> riskHandleId_ {};
      // The ID of the risk record.
      shared_ptr<int64_t> riskId_ {};
      // The ID of the category to which the rule belongs.
      shared_ptr<int64_t> ruleCategoryId_ {};
      // The name of the category to which the rule belongs.
      shared_ptr<string> ruleCategoryName_ {};
      // The ID of the audit risk rule.
      shared_ptr<int64_t> ruleId_ {};
      // The name of the audit risk rule.
      shared_ptr<string> ruleName_ {};
      // Specifies whether AI-based analysis is supported. Valid values: `true` (supported) and `false` (not supported).
      shared_ptr<bool> supportAi_ {};
      // The total number of historical alerts for the risk record.
      shared_ptr<int64_t> totalAlarmCount_ {};
      // The total number of client IP addresses involved in historical alerts. The IP addresses are deduplicated by client IP address (`ClientIp`).
      shared_ptr<int64_t> totalClientIpCount_ {};
      // The total number of asset instances involved in historical alerts. The instances are deduplicated.
      shared_ptr<int64_t> totalInstanceCount_ {};
      // The total number of accounts involved in historical alerts. The accounts are deduplicated by username (`userName`).
      shared_ptr<int64_t> totalUserNameCount_ {};
      // The number of accounts involved in unhandled alerts. The accounts are deduplicated by username (`userName`).
      shared_ptr<int64_t> userNameCount_ {};
      // The code of the risk level. Valid values: `1` (low risk), `2` (medium risk), and `3` (high risk).
      shared_ptr<int32_t> warnLevel_ {};
      // The name of the risk level. Valid values: `Low risk`, `Medium risk`, and `High risk`.
      shared_ptr<string> warnLevelName_ {};
    };

    virtual bool empty() const override { return this->currentPage_ == nullptr
        && this->items_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListAuditRiskRulesResponseBody& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // items Field Functions 
    bool hasItems() const { return this->items_ != nullptr;};
    void deleteItems() { this->items_ = nullptr;};
    inline const vector<ListAuditRiskRulesResponseBody::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<ListAuditRiskRulesResponseBody::Items>) };
    inline vector<ListAuditRiskRulesResponseBody::Items> getItems() { DARABONBA_PTR_GET(items_, vector<ListAuditRiskRulesResponseBody::Items>) };
    inline ListAuditRiskRulesResponseBody& setItems(const vector<ListAuditRiskRulesResponseBody::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
    inline ListAuditRiskRulesResponseBody& setItems(vector<ListAuditRiskRulesResponseBody::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListAuditRiskRulesResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAuditRiskRulesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListAuditRiskRulesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The page number of the returned results.
    shared_ptr<int32_t> currentPage_ {};
    // The list of audit risk rule records on the current page.
    shared_ptr<vector<ListAuditRiskRulesResponseBody::Items>> items_ {};
    // The number of entries returned per page.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the API request.
    shared_ptr<string> requestId_ {};
    // The total number of rule records that meet the query conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sddp20260120
#endif
