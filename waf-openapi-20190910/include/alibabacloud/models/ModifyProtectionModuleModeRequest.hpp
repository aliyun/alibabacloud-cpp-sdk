// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYPROTECTIONMODULEMODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYPROTECTIONMODULEMODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class ModifyProtectionModuleModeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyProtectionModuleModeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DefenseType, defenseType_);
      DARABONBA_PTR_TO_JSON(Domain, domain_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyProtectionModuleModeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DefenseType, defenseType_);
      DARABONBA_PTR_FROM_JSON(Domain, domain_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
    };
    ModifyProtectionModuleModeRequest() = default ;
    ModifyProtectionModuleModeRequest(const ModifyProtectionModuleModeRequest &) = default ;
    ModifyProtectionModuleModeRequest(ModifyProtectionModuleModeRequest &&) = default ;
    ModifyProtectionModuleModeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyProtectionModuleModeRequest() = default ;
    ModifyProtectionModuleModeRequest& operator=(const ModifyProtectionModuleModeRequest &) = default ;
    ModifyProtectionModuleModeRequest& operator=(ModifyProtectionModuleModeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->defenseType_ == nullptr
        && this->domain_ == nullptr && this->instanceId_ == nullptr && this->mode_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr; };
    // defenseType Field Functions 
    bool hasDefenseType() const { return this->defenseType_ != nullptr;};
    void deleteDefenseType() { this->defenseType_ = nullptr;};
    inline string getDefenseType() const { DARABONBA_PTR_GET_DEFAULT(defenseType_, "") };
    inline ModifyProtectionModuleModeRequest& setDefenseType(string defenseType) { DARABONBA_PTR_SET_VALUE(defenseType_, defenseType) };


    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
    inline ModifyProtectionModuleModeRequest& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyProtectionModuleModeRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline int32_t getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, 0) };
    inline ModifyProtectionModuleModeRequest& setMode(int32_t mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyProtectionModuleModeRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline ModifyProtectionModuleModeRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


  protected:
    // The protection module. Valid values:
    // 
    // - **waf**: RegEx protection engine
    // 
    // - **dld**: big data deep learning engine
    // 
    // - **ac_cc**: CC attack protection
    // 
    // - **antifraud**: data risk control
    // 
    // - **normalized**: proactive defense.
    // 
    // This parameter is required.
    shared_ptr<string> defenseType_ {};
    // The domain name that has been added to WAF.
    // 
    // This parameter is required.
    shared_ptr<string> domain_ {};
    // The ID of the WAF instance.
    // 
    // > You can call the [DescribeInstanceInfo](https://help.aliyun.com/document_detail/140857.html) operation to query the ID of the current WAF instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The protection mode.
    // 
    // > The meaning of the **Mode** value varies depending on the specified protection module (**DefenseType**).
    // 
    // - RegEx protection engine (**waf**)
    //     - **0**: Block mode.
    //     - **1**: Warn mode.
    // - Big data deep learning engine (**dld**)
    //     - **0**: Warn mode.
    //     - **1**: Block mode.
    // - CC attack protection (**ac_cc**)
    //     - **0**: Protection mode.
    //     - **1**: Protection-emergency mode.
    // - Data risk control (**antifraud**)
    //     - **0**: Warn mode.
    //     - **1**: Block mode.
    //     - **2**: Strict block mode.
    // - Proactive defense (**normalized**)
    //     - **1**: Block mode.
    //     - **0**: Warn mode.
    // 
    // This parameter is required.
    shared_ptr<int32_t> mode_ {};
    // The region where the WAF instance is deployed. Valid values:
    // 
    // - **cn-hangzhou**: Chinese mainland.
    // 
    // - **ap-southeast-1**: outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the resource group to which the WAF instance belongs in Resource Management. Default value: empty, which indicates the default resource group.
    // 
    // For more information about resource groups, see [Create a resource group](https://help.aliyun.com/document_detail/94485.html).
    shared_ptr<string> resourceGroupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
