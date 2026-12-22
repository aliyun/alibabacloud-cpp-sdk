// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULESTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULESTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeProtectionModuleStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeProtectionModuleStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DefenseType, defenseType_);
      DARABONBA_PTR_TO_JSON(Domain, domain_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeProtectionModuleStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DefenseType, defenseType_);
      DARABONBA_PTR_FROM_JSON(Domain, domain_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
    };
    DescribeProtectionModuleStatusRequest() = default ;
    DescribeProtectionModuleStatusRequest(const DescribeProtectionModuleStatusRequest &) = default ;
    DescribeProtectionModuleStatusRequest(DescribeProtectionModuleStatusRequest &&) = default ;
    DescribeProtectionModuleStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeProtectionModuleStatusRequest() = default ;
    DescribeProtectionModuleStatusRequest& operator=(const DescribeProtectionModuleStatusRequest &) = default ;
    DescribeProtectionModuleStatusRequest& operator=(DescribeProtectionModuleStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->defenseType_ == nullptr
        && this->domain_ == nullptr && this->instanceId_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr; };
    // defenseType Field Functions 
    bool hasDefenseType() const { return this->defenseType_ != nullptr;};
    void deleteDefenseType() { this->defenseType_ = nullptr;};
    inline string getDefenseType() const { DARABONBA_PTR_GET_DEFAULT(defenseType_, "") };
    inline DescribeProtectionModuleStatusRequest& setDefenseType(string defenseType) { DARABONBA_PTR_SET_VALUE(defenseType_, defenseType) };


    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
    inline DescribeProtectionModuleStatusRequest& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline DescribeProtectionModuleStatusRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeProtectionModuleStatusRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline DescribeProtectionModuleStatusRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


  protected:
    // The WAF protection feature module to query. Valid values:
    // 
    // - **waf**: rule protection engine
    // - **dld**: deep learning engine
    // - **tamperproof**: web tamper-proofing
    // - **dlp**: sensitive data leakage prevention
    // - **normalized**: proactive defense
    // - **bot_crawler**: allowed crawlers
    // - **bot_intelligence**: bot threat intelligence
    // - **antifraud**: data risk control
    // - **bot_algorithm**: intelligent algorithm
    // - **bot_wxbb**: app protection
    // - **bot_wxbb_pkg**: version protection in app protection
    // - **ac_cc**: CC security protection
    // - **ac_blacklist**: IP blacklist
    // - **ac_highfreq**: high-frequency web attack blocking in scan protection
    // - **ac_dirscan**: directory traversal protection in scan protection
    // - **ac_scantools**: scan tool blocking in scan protection
    // - **ac_collaborative**: collaborative defense in scan protection
    // - **ac_custom**: custom protection policy
    // 
    // > Only one feature module can be specified.
    // 
    // This parameter is required.
    shared_ptr<string> defenseType_ {};
    // The domain name of the website to query.
    // 
    // > You can call [DescribeDomainList](https://help.aliyun.com/document_detail/255880.html) to query all domain names that are added to WAF.
    // 
    // This parameter is required.
    shared_ptr<string> domain_ {};
    // The ID of the WAF instance to query.
    // 
    // > You can call [DescribeInstanceInfo](https://help.aliyun.com/document_detail/140857.html) to query the ID of the current WAF instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The region where the WAF instance resides. Valid values:
    // 
    // - **cn-hangzhou**: the Chinese mainland
    // 
    // - **ap-southeast-1**: outside the Chinese mainland
    shared_ptr<string> regionId_ {};
    // The ID of the resource group to which the WAF instance belongs in Resource Management. Default value: empty, which indicates the default resource group.
    // 
    // For more information about resource groups, refer to [Create a resource group](https://help.aliyun.com/document_detail/94485.html).
    shared_ptr<string> resourceGroupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
