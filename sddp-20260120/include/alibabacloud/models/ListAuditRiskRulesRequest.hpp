// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAUDITRISKRULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAUDITRISKRULESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sddp20260120
{
namespace Models
{
  class ListAuditRiskRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAuditRiskRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AlarmSource, alarmSource_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(HandleEndTime, handleEndTime_);
      DARABONBA_PTR_TO_JSON(HandleStartTime, handleStartTime_);
      DARABONBA_PTR_TO_JSON(HandleStatus, handleStatus_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ProductCode, productCode_);
      DARABONBA_PTR_TO_JSON(RuleCategoryId, ruleCategoryId_);
      DARABONBA_PTR_TO_JSON(RuleCategoryIds, ruleCategoryIds_);
      DARABONBA_PTR_TO_JSON(RuleId, ruleId_);
      DARABONBA_PTR_TO_JSON(RuleName, ruleName_);
      DARABONBA_PTR_TO_JSON(WarnLevel, warnLevel_);
      DARABONBA_PTR_TO_JSON(WarnLevelName, warnLevelName_);
    };
    friend void from_json(const Darabonba::Json& j, ListAuditRiskRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AlarmSource, alarmSource_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(HandleEndTime, handleEndTime_);
      DARABONBA_PTR_FROM_JSON(HandleStartTime, handleStartTime_);
      DARABONBA_PTR_FROM_JSON(HandleStatus, handleStatus_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ProductCode, productCode_);
      DARABONBA_PTR_FROM_JSON(RuleCategoryId, ruleCategoryId_);
      DARABONBA_PTR_FROM_JSON(RuleCategoryIds, ruleCategoryIds_);
      DARABONBA_PTR_FROM_JSON(RuleId, ruleId_);
      DARABONBA_PTR_FROM_JSON(RuleName, ruleName_);
      DARABONBA_PTR_FROM_JSON(WarnLevel, warnLevel_);
      DARABONBA_PTR_FROM_JSON(WarnLevelName, warnLevelName_);
    };
    ListAuditRiskRulesRequest() = default ;
    ListAuditRiskRulesRequest(const ListAuditRiskRulesRequest &) = default ;
    ListAuditRiskRulesRequest(ListAuditRiskRulesRequest &&) = default ;
    ListAuditRiskRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAuditRiskRulesRequest() = default ;
    ListAuditRiskRulesRequest& operator=(const ListAuditRiskRulesRequest &) = default ;
    ListAuditRiskRulesRequest& operator=(ListAuditRiskRulesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alarmSource_ == nullptr
        && this->currentPage_ == nullptr && this->handleEndTime_ == nullptr && this->handleStartTime_ == nullptr && this->handleStatus_ == nullptr && this->instanceId_ == nullptr
        && this->pageSize_ == nullptr && this->productCode_ == nullptr && this->ruleCategoryId_ == nullptr && this->ruleCategoryIds_ == nullptr && this->ruleId_ == nullptr
        && this->ruleName_ == nullptr && this->warnLevel_ == nullptr && this->warnLevelName_ == nullptr; };
    // alarmSource Field Functions 
    bool hasAlarmSource() const { return this->alarmSource_ != nullptr;};
    void deleteAlarmSource() { this->alarmSource_ = nullptr;};
    inline string getAlarmSource() const { DARABONBA_PTR_GET_DEFAULT(alarmSource_, "") };
    inline ListAuditRiskRulesRequest& setAlarmSource(string alarmSource) { DARABONBA_PTR_SET_VALUE(alarmSource_, alarmSource) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListAuditRiskRulesRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // handleEndTime Field Functions 
    bool hasHandleEndTime() const { return this->handleEndTime_ != nullptr;};
    void deleteHandleEndTime() { this->handleEndTime_ = nullptr;};
    inline int64_t getHandleEndTime() const { DARABONBA_PTR_GET_DEFAULT(handleEndTime_, 0L) };
    inline ListAuditRiskRulesRequest& setHandleEndTime(int64_t handleEndTime) { DARABONBA_PTR_SET_VALUE(handleEndTime_, handleEndTime) };


    // handleStartTime Field Functions 
    bool hasHandleStartTime() const { return this->handleStartTime_ != nullptr;};
    void deleteHandleStartTime() { this->handleStartTime_ = nullptr;};
    inline int64_t getHandleStartTime() const { DARABONBA_PTR_GET_DEFAULT(handleStartTime_, 0L) };
    inline ListAuditRiskRulesRequest& setHandleStartTime(int64_t handleStartTime) { DARABONBA_PTR_SET_VALUE(handleStartTime_, handleStartTime) };


    // handleStatus Field Functions 
    bool hasHandleStatus() const { return this->handleStatus_ != nullptr;};
    void deleteHandleStatus() { this->handleStatus_ = nullptr;};
    inline string getHandleStatus() const { DARABONBA_PTR_GET_DEFAULT(handleStatus_, "") };
    inline ListAuditRiskRulesRequest& setHandleStatus(string handleStatus) { DARABONBA_PTR_SET_VALUE(handleStatus_, handleStatus) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ListAuditRiskRulesRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListAuditRiskRulesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // productCode Field Functions 
    bool hasProductCode() const { return this->productCode_ != nullptr;};
    void deleteProductCode() { this->productCode_ = nullptr;};
    inline string getProductCode() const { DARABONBA_PTR_GET_DEFAULT(productCode_, "") };
    inline ListAuditRiskRulesRequest& setProductCode(string productCode) { DARABONBA_PTR_SET_VALUE(productCode_, productCode) };


    // ruleCategoryId Field Functions 
    bool hasRuleCategoryId() const { return this->ruleCategoryId_ != nullptr;};
    void deleteRuleCategoryId() { this->ruleCategoryId_ = nullptr;};
    inline int32_t getRuleCategoryId() const { DARABONBA_PTR_GET_DEFAULT(ruleCategoryId_, 0) };
    inline ListAuditRiskRulesRequest& setRuleCategoryId(int32_t ruleCategoryId) { DARABONBA_PTR_SET_VALUE(ruleCategoryId_, ruleCategoryId) };


    // ruleCategoryIds Field Functions 
    bool hasRuleCategoryIds() const { return this->ruleCategoryIds_ != nullptr;};
    void deleteRuleCategoryIds() { this->ruleCategoryIds_ = nullptr;};
    inline string getRuleCategoryIds() const { DARABONBA_PTR_GET_DEFAULT(ruleCategoryIds_, "") };
    inline ListAuditRiskRulesRequest& setRuleCategoryIds(string ruleCategoryIds) { DARABONBA_PTR_SET_VALUE(ruleCategoryIds_, ruleCategoryIds) };


    // ruleId Field Functions 
    bool hasRuleId() const { return this->ruleId_ != nullptr;};
    void deleteRuleId() { this->ruleId_ = nullptr;};
    inline int64_t getRuleId() const { DARABONBA_PTR_GET_DEFAULT(ruleId_, 0L) };
    inline ListAuditRiskRulesRequest& setRuleId(int64_t ruleId) { DARABONBA_PTR_SET_VALUE(ruleId_, ruleId) };


    // ruleName Field Functions 
    bool hasRuleName() const { return this->ruleName_ != nullptr;};
    void deleteRuleName() { this->ruleName_ = nullptr;};
    inline string getRuleName() const { DARABONBA_PTR_GET_DEFAULT(ruleName_, "") };
    inline ListAuditRiskRulesRequest& setRuleName(string ruleName) { DARABONBA_PTR_SET_VALUE(ruleName_, ruleName) };


    // warnLevel Field Functions 
    bool hasWarnLevel() const { return this->warnLevel_ != nullptr;};
    void deleteWarnLevel() { this->warnLevel_ = nullptr;};
    inline int32_t getWarnLevel() const { DARABONBA_PTR_GET_DEFAULT(warnLevel_, 0) };
    inline ListAuditRiskRulesRequest& setWarnLevel(int32_t warnLevel) { DARABONBA_PTR_SET_VALUE(warnLevel_, warnLevel) };


    // warnLevelName Field Functions 
    bool hasWarnLevelName() const { return this->warnLevelName_ != nullptr;};
    void deleteWarnLevelName() { this->warnLevelName_ = nullptr;};
    inline string getWarnLevelName() const { DARABONBA_PTR_GET_DEFAULT(warnLevelName_, "") };
    inline ListAuditRiskRulesRequest& setWarnLevelName(string warnLevelName) { DARABONBA_PTR_SET_VALUE(warnLevelName_, warnLevelName) };


  protected:
    // The alert source used for filtering. Valid values: `DSC` (audit alerts) and `DSC_SLOW_SQL` (slow query logs).
    shared_ptr<string> alarmSource_ {};
    // The page number to query. The starting value and default value are both `1`.
    shared_ptr<int32_t> currentPage_ {};
    // The end time for filtering by handling time. The value is a UNIX timestamp in milliseconds. Only records with a handling time less than this value are matched.
    shared_ptr<int64_t> handleEndTime_ {};
    // The start time for filtering by handling time. The value is a UNIX timestamp in milliseconds. Only records with a handling time greater than or equal to this value are matched.
    shared_ptr<int64_t> handleStartTime_ {};
    // The risk handling status used for filtering. Valid values: `UNPROCESSED` (unhandled), `PROCESSING` (handling), `PROCESSED` (handled), `PART_PROCESSED` (partially handled), and `FAIL_PROCESSED` (handling failed).
    shared_ptr<string> handleStatus_ {};
    // The ID of the asset instance used for filtering.
    shared_ptr<string> instanceId_ {};
    // The number of rule records returned per page. Default value: `10`. Maximum value: `50`.
    shared_ptr<int32_t> pageSize_ {};
    // The code of the cloud service used for filtering. Valid values: `ODPS`, `OSS`, `ADS`, `OTS`, `RDS`, `SelfDB`, `DRDS`, `POLARDB`, `GPDB`, `OB`, `MongoDB`, `PPAS`, `DataHub`, `CDP`, `DbAudit`, `DataWorks`, `Redis`, `Dataphin`, `PolarDBX2`, `SLS`, `CPFS`, `Lindorm`, `AiAgent`, and `NAS`.
    shared_ptr<string> productCode_ {};
    // The ID of the rule category used for filtering.
    shared_ptr<int32_t> ruleCategoryId_ {};
    // The IDs of the rule categories used for filtering. Separate multiple IDs with commas (`,`). Example: `14,9`.
    shared_ptr<string> ruleCategoryIds_ {};
    // The ID of the audit risk rule to query.
    shared_ptr<int64_t> ruleId_ {};
    // The name of the audit risk rule used for filtering. Fuzzy search is supported.
    shared_ptr<string> ruleName_ {};
    // The risk level code used for filtering. Valid values: `1` (low risk), `2` (medium risk), and `3` (high risk).
    shared_ptr<int32_t> warnLevel_ {};
    // The English name of the risk level used for filtering. Valid values: `Low` (low risk), `Middle` (medium risk), and `High` (high risk).
    shared_ptr<string> warnLevelName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sddp20260120
#endif
