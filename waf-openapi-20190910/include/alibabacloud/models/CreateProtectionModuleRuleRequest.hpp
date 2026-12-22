// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEPROTECTIONMODULERULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEPROTECTIONMODULERULEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class CreateProtectionModuleRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateProtectionModuleRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DefenseType, defenseType_);
      DARABONBA_PTR_TO_JSON(Domain, domain_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(Rule, rule_);
    };
    friend void from_json(const Darabonba::Json& j, CreateProtectionModuleRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DefenseType, defenseType_);
      DARABONBA_PTR_FROM_JSON(Domain, domain_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(Rule, rule_);
    };
    CreateProtectionModuleRuleRequest() = default ;
    CreateProtectionModuleRuleRequest(const CreateProtectionModuleRuleRequest &) = default ;
    CreateProtectionModuleRuleRequest(CreateProtectionModuleRuleRequest &&) = default ;
    CreateProtectionModuleRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateProtectionModuleRuleRequest() = default ;
    CreateProtectionModuleRuleRequest& operator=(const CreateProtectionModuleRuleRequest &) = default ;
    CreateProtectionModuleRuleRequest& operator=(CreateProtectionModuleRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->defenseType_ == nullptr
        && this->domain_ == nullptr && this->instanceId_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr && this->rule_ == nullptr; };
    // defenseType Field Functions 
    bool hasDefenseType() const { return this->defenseType_ != nullptr;};
    void deleteDefenseType() { this->defenseType_ = nullptr;};
    inline string getDefenseType() const { DARABONBA_PTR_GET_DEFAULT(defenseType_, "") };
    inline CreateProtectionModuleRuleRequest& setDefenseType(string defenseType) { DARABONBA_PTR_SET_VALUE(defenseType_, defenseType) };


    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
    inline CreateProtectionModuleRuleRequest& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline CreateProtectionModuleRuleRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateProtectionModuleRuleRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline CreateProtectionModuleRuleRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // rule Field Functions 
    bool hasRule() const { return this->rule_ != nullptr;};
    void deleteRule() { this->rule_ = nullptr;};
    inline string getRule() const { DARABONBA_PTR_GET_DEFAULT(rule_, "") };
    inline CreateProtectionModuleRuleRequest& setRule(string rule) { DARABONBA_PTR_SET_VALUE(rule_, rule) };


  protected:
    // The protection feature to configure. Valid values:
    // 
    // - **waf-codec**: decoding settings of the rule protection DPI engine.
    // 
    // - **tamperproof**: website tamper-proofing rule configuration.
    // 
    // - **dlp**: sensitive information leakage prevention rule configuration.
    // 
    // - **ng_account**: account security rule configuration.
    // 
    // - **antifraud**: data risk control request configuration.
    // 
    // - **antifraud_js**: data risk control JavaScript insertion page configuration.
    // 
    // - **bot_algorithm**: intelligent algorithm rules for bot management.
    // 
    // - **bot_wxbb_pkg**: version protection rules for app protection.
    // 
    // - **bot_wxbb**: path protection rules for app protection.
    // 
    // - **ac_custom**: custom protection policy rule configuration.
    // 
    // - **whitelist**: whitelist rule configuration.
    // 
    // This parameter is required.
    shared_ptr<string> defenseType_ {};
    // The domain name for which you want to add a protection rule configuration.
    // 
    // > You can call the [DescribeDomainNames](https://help.aliyun.com/document_detail/86373.html) operation to query all domain names that are added to WAF for protection.
    // 
    // This parameter is required.
    shared_ptr<string> domain_ {};
    // Instance ID of the WAF instance.
    // 
    // > You can call the [DescribeInstanceInfo](https://help.aliyun.com/document_detail/140857.html) operation to query instance ID of the current WAF instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The region where the WAF instance resides. Valid values:
    // 
    // - **cn-hangzhou**: the Chinese mainland.
    // 
    // - **ap-southeast-1**: outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the resource group to which the WAF instance belongs in Resource Management. Default value: empty, which indicates the default resource group.
    // 
    // For more information about resource groups, see [Create a resource group](https://help.aliyun.com/document_detail/94485.html).
    shared_ptr<string> resourceGroupId_ {};
    // The rule configuration content, which is a JSON string constructed from a series of parameters.
    // 
    // > The specific parameters vary based on the specified protection module (**DefenseType**). For more information, see the detailed description of the Rule parameter.
    // 
    // This parameter is required.
    shared_ptr<string> rule_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
