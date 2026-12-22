// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETDOMAINRULEGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETDOMAINRULEGROUPREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class SetDomainRuleGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetDomainRuleGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Domains, domains_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(RuleGroupId, ruleGroupId_);
      DARABONBA_PTR_TO_JSON(WafAiStatus, wafAiStatus_);
      DARABONBA_PTR_TO_JSON(WafVersion, wafVersion_);
    };
    friend void from_json(const Darabonba::Json& j, SetDomainRuleGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Domains, domains_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(RuleGroupId, ruleGroupId_);
      DARABONBA_PTR_FROM_JSON(WafAiStatus, wafAiStatus_);
      DARABONBA_PTR_FROM_JSON(WafVersion, wafVersion_);
    };
    SetDomainRuleGroupRequest() = default ;
    SetDomainRuleGroupRequest(const SetDomainRuleGroupRequest &) = default ;
    SetDomainRuleGroupRequest(SetDomainRuleGroupRequest &&) = default ;
    SetDomainRuleGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetDomainRuleGroupRequest() = default ;
    SetDomainRuleGroupRequest& operator=(const SetDomainRuleGroupRequest &) = default ;
    SetDomainRuleGroupRequest& operator=(SetDomainRuleGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->domains_ == nullptr
        && this->instanceId_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr && this->ruleGroupId_ == nullptr && this->wafAiStatus_ == nullptr
        && this->wafVersion_ == nullptr; };
    // domains Field Functions 
    bool hasDomains() const { return this->domains_ != nullptr;};
    void deleteDomains() { this->domains_ = nullptr;};
    inline string getDomains() const { DARABONBA_PTR_GET_DEFAULT(domains_, "") };
    inline SetDomainRuleGroupRequest& setDomains(string domains) { DARABONBA_PTR_SET_VALUE(domains_, domains) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline SetDomainRuleGroupRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline SetDomainRuleGroupRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline SetDomainRuleGroupRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // ruleGroupId Field Functions 
    bool hasRuleGroupId() const { return this->ruleGroupId_ != nullptr;};
    void deleteRuleGroupId() { this->ruleGroupId_ = nullptr;};
    inline int64_t getRuleGroupId() const { DARABONBA_PTR_GET_DEFAULT(ruleGroupId_, 0L) };
    inline SetDomainRuleGroupRequest& setRuleGroupId(int64_t ruleGroupId) { DARABONBA_PTR_SET_VALUE(ruleGroupId_, ruleGroupId) };


    // wafAiStatus Field Functions 
    bool hasWafAiStatus() const { return this->wafAiStatus_ != nullptr;};
    void deleteWafAiStatus() { this->wafAiStatus_ = nullptr;};
    inline int32_t getWafAiStatus() const { DARABONBA_PTR_GET_DEFAULT(wafAiStatus_, 0) };
    inline SetDomainRuleGroupRequest& setWafAiStatus(int32_t wafAiStatus) { DARABONBA_PTR_SET_VALUE(wafAiStatus_, wafAiStatus) };


    // wafVersion Field Functions 
    bool hasWafVersion() const { return this->wafVersion_ != nullptr;};
    void deleteWafVersion() { this->wafVersion_ = nullptr;};
    inline int64_t getWafVersion() const { DARABONBA_PTR_GET_DEFAULT(wafVersion_, 0L) };
    inline SetDomainRuleGroupRequest& setWafVersion(int64_t wafVersion) { DARABONBA_PTR_SET_VALUE(wafVersion_, wafVersion) };


  protected:
    // The list of domain names for which you want to configure the protection rule group. The value is a string converted from an array.
    // 
    // You can configure multiple domain names at a time in the following format: `["<Domain name 1>","<Domain name 2>",...]`.
    // 
    // > You can call the [DescribeDomainList](https://help.aliyun.com/document_detail/255880.html) operation to query all domain names that are added to WAF.
    // 
    // This parameter is required.
    shared_ptr<string> domains_ {};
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
    // The ID of the resource group to which the website domain name belongs in Resource Management.
    // 
    // If you do not specify this parameter, the default resource group is used.
    shared_ptr<string> resourceGroupId_ {};
    // The ID of the protection rule group to be applied to the rule protection engine. Valid values:
    // 
    // - **1011**: the built-in strict rule group of WAF.
    // - **1012**: the built-in medium rule group of WAF.
    // - **1013**: the built-in loose rule group of WAF.
    // 
    // In addition to the preceding built-in rule groups, you can also specify the ID of a custom rule group.
    // 
    // > You can obtain the ID of a custom rule group on the **Protection Rule Group** page in the [Web Application Firewall console](https://yundun.console.aliyun.com/?p=wafnext).
    // 
    // This parameter is required.
    shared_ptr<int64_t> ruleGroupId_ {};
    // Specifies whether to enable the intelligent rule hosting feature. Valid values:
    // - **0**: disables the feature.
    // - **1**: enables the feature. This is the default value.
    // 
    // Intelligent rule hosting allows WAF to intelligently learn the behavior patterns of historical service traffic, identify protection rules that may cause false positives for normal services, and automatically configure the web intrusion protection whitelist to bypass the corresponding protection rules in specific service protection scenarios. After the risk of false positives is eliminated, the bypassed protection rules are restored.
    shared_ptr<int32_t> wafAiStatus_ {};
    // The version number configured for the current settings to implement optimistic locking.
    shared_ptr<int64_t> wafVersion_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
