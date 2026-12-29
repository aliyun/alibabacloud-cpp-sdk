// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEFILEPROTECTCLIENTRULESTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEFILEPROTECTCLIENTRULESTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class UpdateFileProtectClientRuleStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateFileProtectClientRuleStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AlertLevel, alertLevel_);
      DARABONBA_PTR_TO_JSON(ExcludeIdList, excludeIdList_);
      DARABONBA_PTR_TO_JSON(FileName, fileName_);
      DARABONBA_PTR_TO_JSON(IdList, idList_);
      DARABONBA_PTR_TO_JSON(Platform, platform_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(RuleAction, ruleAction_);
      DARABONBA_PTR_TO_JSON(RuleName, ruleName_);
      DARABONBA_PTR_TO_JSON(SelectAll, selectAll_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateFileProtectClientRuleStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AlertLevel, alertLevel_);
      DARABONBA_PTR_FROM_JSON(ExcludeIdList, excludeIdList_);
      DARABONBA_PTR_FROM_JSON(FileName, fileName_);
      DARABONBA_PTR_FROM_JSON(IdList, idList_);
      DARABONBA_PTR_FROM_JSON(Platform, platform_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(RuleAction, ruleAction_);
      DARABONBA_PTR_FROM_JSON(RuleName, ruleName_);
      DARABONBA_PTR_FROM_JSON(SelectAll, selectAll_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    UpdateFileProtectClientRuleStatusRequest() = default ;
    UpdateFileProtectClientRuleStatusRequest(const UpdateFileProtectClientRuleStatusRequest &) = default ;
    UpdateFileProtectClientRuleStatusRequest(UpdateFileProtectClientRuleStatusRequest &&) = default ;
    UpdateFileProtectClientRuleStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateFileProtectClientRuleStatusRequest() = default ;
    UpdateFileProtectClientRuleStatusRequest& operator=(const UpdateFileProtectClientRuleStatusRequest &) = default ;
    UpdateFileProtectClientRuleStatusRequest& operator=(UpdateFileProtectClientRuleStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertLevel_ == nullptr
        && this->excludeIdList_ == nullptr && this->fileName_ == nullptr && this->idList_ == nullptr && this->platform_ == nullptr && this->resourceDirectoryAccountId_ == nullptr
        && this->ruleAction_ == nullptr && this->ruleName_ == nullptr && this->selectAll_ == nullptr && this->status_ == nullptr; };
    // alertLevel Field Functions 
    bool hasAlertLevel() const { return this->alertLevel_ != nullptr;};
    void deleteAlertLevel() { this->alertLevel_ = nullptr;};
    inline int32_t getAlertLevel() const { DARABONBA_PTR_GET_DEFAULT(alertLevel_, 0) };
    inline UpdateFileProtectClientRuleStatusRequest& setAlertLevel(int32_t alertLevel) { DARABONBA_PTR_SET_VALUE(alertLevel_, alertLevel) };


    // excludeIdList Field Functions 
    bool hasExcludeIdList() const { return this->excludeIdList_ != nullptr;};
    void deleteExcludeIdList() { this->excludeIdList_ = nullptr;};
    inline const vector<int64_t> & getExcludeIdList() const { DARABONBA_PTR_GET_CONST(excludeIdList_, vector<int64_t>) };
    inline vector<int64_t> getExcludeIdList() { DARABONBA_PTR_GET(excludeIdList_, vector<int64_t>) };
    inline UpdateFileProtectClientRuleStatusRequest& setExcludeIdList(const vector<int64_t> & excludeIdList) { DARABONBA_PTR_SET_VALUE(excludeIdList_, excludeIdList) };
    inline UpdateFileProtectClientRuleStatusRequest& setExcludeIdList(vector<int64_t> && excludeIdList) { DARABONBA_PTR_SET_RVALUE(excludeIdList_, excludeIdList) };


    // fileName Field Functions 
    bool hasFileName() const { return this->fileName_ != nullptr;};
    void deleteFileName() { this->fileName_ = nullptr;};
    inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
    inline UpdateFileProtectClientRuleStatusRequest& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


    // idList Field Functions 
    bool hasIdList() const { return this->idList_ != nullptr;};
    void deleteIdList() { this->idList_ = nullptr;};
    inline const vector<int64_t> & getIdList() const { DARABONBA_PTR_GET_CONST(idList_, vector<int64_t>) };
    inline vector<int64_t> getIdList() { DARABONBA_PTR_GET(idList_, vector<int64_t>) };
    inline UpdateFileProtectClientRuleStatusRequest& setIdList(const vector<int64_t> & idList) { DARABONBA_PTR_SET_VALUE(idList_, idList) };
    inline UpdateFileProtectClientRuleStatusRequest& setIdList(vector<int64_t> && idList) { DARABONBA_PTR_SET_RVALUE(idList_, idList) };


    // platform Field Functions 
    bool hasPlatform() const { return this->platform_ != nullptr;};
    void deletePlatform() { this->platform_ = nullptr;};
    inline string getPlatform() const { DARABONBA_PTR_GET_DEFAULT(platform_, "") };
    inline UpdateFileProtectClientRuleStatusRequest& setPlatform(string platform) { DARABONBA_PTR_SET_VALUE(platform_, platform) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline UpdateFileProtectClientRuleStatusRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // ruleAction Field Functions 
    bool hasRuleAction() const { return this->ruleAction_ != nullptr;};
    void deleteRuleAction() { this->ruleAction_ = nullptr;};
    inline string getRuleAction() const { DARABONBA_PTR_GET_DEFAULT(ruleAction_, "") };
    inline UpdateFileProtectClientRuleStatusRequest& setRuleAction(string ruleAction) { DARABONBA_PTR_SET_VALUE(ruleAction_, ruleAction) };


    // ruleName Field Functions 
    bool hasRuleName() const { return this->ruleName_ != nullptr;};
    void deleteRuleName() { this->ruleName_ = nullptr;};
    inline string getRuleName() const { DARABONBA_PTR_GET_DEFAULT(ruleName_, "") };
    inline UpdateFileProtectClientRuleStatusRequest& setRuleName(string ruleName) { DARABONBA_PTR_SET_VALUE(ruleName_, ruleName) };


    // selectAll Field Functions 
    bool hasSelectAll() const { return this->selectAll_ != nullptr;};
    void deleteSelectAll() { this->selectAll_ = nullptr;};
    inline bool getSelectAll() const { DARABONBA_PTR_GET_DEFAULT(selectAll_, false) };
    inline UpdateFileProtectClientRuleStatusRequest& setSelectAll(bool selectAll) { DARABONBA_PTR_SET_VALUE(selectAll_, selectAll) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline UpdateFileProtectClientRuleStatusRequest& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The alert notification level. Valid values:
    // 
    // - 0: No alert.
    // 
    // - 1: Reminder.
    // 
    // - 2: Suspicious.
    // 
    // - 3: High-risk.
    shared_ptr<int32_t> alertLevel_ {};
    // The list of excluded rule IDs.
    shared_ptr<vector<int64_t>> excludeIdList_ {};
    // The file name.
    shared_ptr<string> fileName_ {};
    // The list of rule IDs.
    shared_ptr<vector<int64_t>> idList_ {};
    // The operating system type. Valid values:
    // 
    // - **windows**: Windows.
    // - **linux**: Linux.
    shared_ptr<string> platform_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The action of the rule. Valid values:
    // 
    // - **block**: Block.
    // 
    // - **monitor**: Monitor.
    // 
    // - **pass**: Allow.
    shared_ptr<string> ruleAction_ {};
    // The name of the rule.
    shared_ptr<string> ruleName_ {};
    // Specifies whether to select all.
    // 
    // This parameter is required.
    shared_ptr<bool> selectAll_ {};
    // The policy status. Valid values:
    // - **0**: Disabled.
    // - **1**: Enabled.
    // 
    // This parameter is required.
    shared_ptr<int32_t> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
