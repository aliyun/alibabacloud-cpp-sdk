// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYLOGAUTOSCALEPOLICYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYLOGAUTOSCALEPOLICYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20211001
{
namespace Models
{
  class ModifyLogAutoScalePolicyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyLogAutoScalePolicyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ExpandEnabled, expandEnabled_);
      DARABONBA_PTR_TO_JSON(ExpandMaxCapacityTB, expandMaxCapacityTB_);
      DARABONBA_PTR_TO_JSON(ExpandStepTB, expandStepTB_);
      DARABONBA_PTR_TO_JSON(ExpandThresholdPercent, expandThresholdPercent_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyLogAutoScalePolicyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ExpandEnabled, expandEnabled_);
      DARABONBA_PTR_FROM_JSON(ExpandMaxCapacityTB, expandMaxCapacityTB_);
      DARABONBA_PTR_FROM_JSON(ExpandStepTB, expandStepTB_);
      DARABONBA_PTR_FROM_JSON(ExpandThresholdPercent, expandThresholdPercent_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceManagerResourceGroupId, resourceManagerResourceGroupId_);
    };
    ModifyLogAutoScalePolicyRequest() = default ;
    ModifyLogAutoScalePolicyRequest(const ModifyLogAutoScalePolicyRequest &) = default ;
    ModifyLogAutoScalePolicyRequest(ModifyLogAutoScalePolicyRequest &&) = default ;
    ModifyLogAutoScalePolicyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyLogAutoScalePolicyRequest() = default ;
    ModifyLogAutoScalePolicyRequest& operator=(const ModifyLogAutoScalePolicyRequest &) = default ;
    ModifyLogAutoScalePolicyRequest& operator=(ModifyLogAutoScalePolicyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->expandEnabled_ == nullptr
        && this->expandMaxCapacityTB_ == nullptr && this->expandStepTB_ == nullptr && this->expandThresholdPercent_ == nullptr && this->instanceId_ == nullptr && this->regionId_ == nullptr
        && this->resourceManagerResourceGroupId_ == nullptr; };
    // expandEnabled Field Functions 
    bool hasExpandEnabled() const { return this->expandEnabled_ != nullptr;};
    void deleteExpandEnabled() { this->expandEnabled_ = nullptr;};
    inline bool getExpandEnabled() const { DARABONBA_PTR_GET_DEFAULT(expandEnabled_, false) };
    inline ModifyLogAutoScalePolicyRequest& setExpandEnabled(bool expandEnabled) { DARABONBA_PTR_SET_VALUE(expandEnabled_, expandEnabled) };


    // expandMaxCapacityTB Field Functions 
    bool hasExpandMaxCapacityTB() const { return this->expandMaxCapacityTB_ != nullptr;};
    void deleteExpandMaxCapacityTB() { this->expandMaxCapacityTB_ = nullptr;};
    inline double getExpandMaxCapacityTB() const { DARABONBA_PTR_GET_DEFAULT(expandMaxCapacityTB_, 0.0) };
    inline ModifyLogAutoScalePolicyRequest& setExpandMaxCapacityTB(double expandMaxCapacityTB) { DARABONBA_PTR_SET_VALUE(expandMaxCapacityTB_, expandMaxCapacityTB) };


    // expandStepTB Field Functions 
    bool hasExpandStepTB() const { return this->expandStepTB_ != nullptr;};
    void deleteExpandStepTB() { this->expandStepTB_ = nullptr;};
    inline double getExpandStepTB() const { DARABONBA_PTR_GET_DEFAULT(expandStepTB_, 0.0) };
    inline ModifyLogAutoScalePolicyRequest& setExpandStepTB(double expandStepTB) { DARABONBA_PTR_SET_VALUE(expandStepTB_, expandStepTB) };


    // expandThresholdPercent Field Functions 
    bool hasExpandThresholdPercent() const { return this->expandThresholdPercent_ != nullptr;};
    void deleteExpandThresholdPercent() { this->expandThresholdPercent_ = nullptr;};
    inline int32_t getExpandThresholdPercent() const { DARABONBA_PTR_GET_DEFAULT(expandThresholdPercent_, 0) };
    inline ModifyLogAutoScalePolicyRequest& setExpandThresholdPercent(int32_t expandThresholdPercent) { DARABONBA_PTR_SET_VALUE(expandThresholdPercent_, expandThresholdPercent) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyLogAutoScalePolicyRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyLogAutoScalePolicyRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceManagerResourceGroupId Field Functions 
    bool hasResourceManagerResourceGroupId() const { return this->resourceManagerResourceGroupId_ != nullptr;};
    void deleteResourceManagerResourceGroupId() { this->resourceManagerResourceGroupId_ = nullptr;};
    inline string getResourceManagerResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceManagerResourceGroupId_, "") };
    inline ModifyLogAutoScalePolicyRequest& setResourceManagerResourceGroupId(string resourceManagerResourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceManagerResourceGroupId_, resourceManagerResourceGroupId) };


  protected:
    // Specifies whether to enable automatic scaling for log storage capacity. Valid values:
    // 
    // - **true**: enables automatic scaling.
    // - **false**: disables automatic scaling.
    // 
    // This parameter is required.
    shared_ptr<bool> expandEnabled_ {};
    // The maximum log storage capacity for automatic scaling. Unit: TB. Valid values: 0.1 to 500. The value can be rounded to one decimal place. This parameter is required when **ExpandEnabled** is set to **true**.
    // 
    // > Automatic scaling stops when the capacity of the Logstore reaches or exceeds the specified upper limit.
    shared_ptr<double> expandMaxCapacityTB_ {};
    // The log storage capacity increment for each scaling event. Unit: TB. Valid values: 0.1 to 10. The value can be rounded to one decimal place. This parameter is required when **ExpandEnabled** is set to **true**.
    shared_ptr<double> expandStepTB_ {};
    // The log usage threshold that triggers automatic scaling. Unit: percentage. Valid values: 50 to 95. This parameter is required when **ExpandEnabled** is set to **true**.
    shared_ptr<int32_t> expandThresholdPercent_ {};
    // Instance ID of the WAF instance.
    // 
    // > You can call the [DescribeInstance](https://help.aliyun.com/document_detail/433756.html) operation to query instance ID of the WAF instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The region where the WAF instance resides. Valid values:
    // 
    // - **cn-hangzhou**: the Chinese mainland.
    // 
    // - **ap-southeast-1**: outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the Alibaba Cloud resource group.
    shared_ptr<string> resourceManagerResourceGroupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20211001
#endif
