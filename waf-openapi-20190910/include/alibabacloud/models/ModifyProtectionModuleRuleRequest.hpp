// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYPROTECTIONMODULERULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYPROTECTIONMODULERULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class ModifyProtectionModuleRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyProtectionModuleRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DefenseType, defenseType_);
      DARABONBA_PTR_TO_JSON(Domain, domain_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(LockVersion, lockVersion_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(Rule, rule_);
      DARABONBA_PTR_TO_JSON(RuleId, ruleId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyProtectionModuleRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DefenseType, defenseType_);
      DARABONBA_PTR_FROM_JSON(Domain, domain_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(LockVersion, lockVersion_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(Rule, rule_);
      DARABONBA_PTR_FROM_JSON(RuleId, ruleId_);
    };
    ModifyProtectionModuleRuleRequest() = default ;
    ModifyProtectionModuleRuleRequest(const ModifyProtectionModuleRuleRequest &) = default ;
    ModifyProtectionModuleRuleRequest(ModifyProtectionModuleRuleRequest &&) = default ;
    ModifyProtectionModuleRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyProtectionModuleRuleRequest() = default ;
    ModifyProtectionModuleRuleRequest& operator=(const ModifyProtectionModuleRuleRequest &) = default ;
    ModifyProtectionModuleRuleRequest& operator=(ModifyProtectionModuleRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->defenseType_ == nullptr
        && this->domain_ == nullptr && this->instanceId_ == nullptr && this->lockVersion_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr
        && this->rule_ == nullptr && this->ruleId_ == nullptr; };
    // defenseType Field Functions 
    bool hasDefenseType() const { return this->defenseType_ != nullptr;};
    void deleteDefenseType() { this->defenseType_ = nullptr;};
    inline string getDefenseType() const { DARABONBA_PTR_GET_DEFAULT(defenseType_, "") };
    inline ModifyProtectionModuleRuleRequest& setDefenseType(string defenseType) { DARABONBA_PTR_SET_VALUE(defenseType_, defenseType) };


    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
    inline ModifyProtectionModuleRuleRequest& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyProtectionModuleRuleRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // lockVersion Field Functions 
    bool hasLockVersion() const { return this->lockVersion_ != nullptr;};
    void deleteLockVersion() { this->lockVersion_ = nullptr;};
    inline int64_t getLockVersion() const { DARABONBA_PTR_GET_DEFAULT(lockVersion_, 0L) };
    inline ModifyProtectionModuleRuleRequest& setLockVersion(int64_t lockVersion) { DARABONBA_PTR_SET_VALUE(lockVersion_, lockVersion) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyProtectionModuleRuleRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline ModifyProtectionModuleRuleRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // rule Field Functions 
    bool hasRule() const { return this->rule_ != nullptr;};
    void deleteRule() { this->rule_ = nullptr;};
    inline string getRule() const { DARABONBA_PTR_GET_DEFAULT(rule_, "") };
    inline ModifyProtectionModuleRuleRequest& setRule(string rule) { DARABONBA_PTR_SET_VALUE(rule_, rule) };


    // ruleId Field Functions 
    bool hasRuleId() const { return this->ruleId_ != nullptr;};
    void deleteRuleId() { this->ruleId_ = nullptr;};
    inline int64_t getRuleId() const { DARABONBA_PTR_GET_DEFAULT(ruleId_, 0L) };
    inline ModifyProtectionModuleRuleRequest& setRuleId(int64_t ruleId) { DARABONBA_PTR_SET_VALUE(ruleId_, ruleId) };


  protected:
    // The protection feature module to which the rule configuration belongs. Valid values:
    // 
    // - **tamperproof**: web tamper-proofing rules.
    // 
    // - **dlp**: sensitive information leak prevention rules.
    // 
    // - **ng_account**: account security rules.
    // 
    // - **bot_intelligence**: crawler threat intelligence.
    // 
    // - **antifraud**: data risk control protection requests.
    // 
    // - **antifraud_js**: data risk control JS insertion pages.
    // 
    // - **bot_algorithm**: intelligent algorithm rules for bot management.
    // 
    // - **bot_wxbb_pkg**: version protection rules for app protection.
    // 
    // - **bot_wxbb**: path protection rules for app protection.
    // 
    // - **ac_blacklist**: IP blacklist rules.
    // 
    // - **ac_highfreq**: automatic blocking rules for high-frequency web attack IP addresses.
    // 
    // - **ac_dirscan**: folder scan protection rules.
    // 
    // - **ac_custom**: custom mitigation policy rules.
    // 
    // - **whitelist**: whitelist rules.
    // 
    // This parameter is required.
    shared_ptr<string> defenseType_ {};
    // The domain name whose rule configurations you want to modify.
    // 
    // > You can call [DescribeDomainNames](https://help.aliyun.com/document_detail/86373.html) to query all domain names that are added to WAF for protection.
    // 
    // This parameter is required.
    shared_ptr<string> domain_ {};
    // Instance ID of the WAF instance.
    // 
    // > You can call [DescribeInstanceInfo](https://help.aliyun.com/document_detail/140857.html) to query instance ID of the current WAF instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The version number of the rule configuration to modify.
    // 
    // > You can call [DescribeProtectionModuleRules](https://help.aliyun.com/document_detail/100398.html) to query the version number of a rule configuration.
    // 
    // This parameter is required.
    shared_ptr<int64_t> lockVersion_ {};
    // The region where the WAF instance resides. Valid values:
    // 
    // - **cn-hangzhou**: the Chinese mainland.
    // 
    // - **ap-southeast-1**: outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    // The rule configuration content, specified as a string converted from a JSON object constructed with a series of parameters.
    // 
    // > The specific parameters vary depending on the protection module configuration (**DefenseType**) you specify. For more information, see the detailed description of the Rule parameter.
    // 
    // This parameter is required.
    shared_ptr<string> rule_ {};
    // The ID of the rule configuration to modify.
    // 
    // > You can call [DescribeProtectionModuleRules](https://help.aliyun.com/document_detail/100398.html) to query the IDs of all created rules.
    // 
    // This parameter is required.
    shared_ptr<int64_t> ruleId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
