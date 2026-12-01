// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEFLUSSINSTANCESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEFLUSSINSTANCESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Foasconsole20211028
{
namespace Models
{
  class CreateFlussInstanceShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateFlussInstanceShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_TO_JSON(Duration, duration_);
      DARABONBA_PTR_TO_JSON(FlussResourceSpec, flussResourceSpecShrink_);
      DARABONBA_PTR_TO_JSON(Ha, ha_);
      DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_TO_JSON(PricingCycle, pricingCycle_);
      DARABONBA_PTR_TO_JSON(PromotionCode, promotionCode_);
      DARABONBA_PTR_TO_JSON(Region, region_);
      DARABONBA_PTR_TO_JSON(UsePromotionCode, usePromotionCode_);
      DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIdsShrink_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateFlussInstanceShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_FROM_JSON(Duration, duration_);
      DARABONBA_PTR_FROM_JSON(FlussResourceSpec, flussResourceSpecShrink_);
      DARABONBA_PTR_FROM_JSON(Ha, ha_);
      DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_FROM_JSON(PricingCycle, pricingCycle_);
      DARABONBA_PTR_FROM_JSON(PromotionCode, promotionCode_);
      DARABONBA_PTR_FROM_JSON(Region, region_);
      DARABONBA_PTR_FROM_JSON(UsePromotionCode, usePromotionCode_);
      DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIdsShrink_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    CreateFlussInstanceShrinkRequest() = default ;
    CreateFlussInstanceShrinkRequest(const CreateFlussInstanceShrinkRequest &) = default ;
    CreateFlussInstanceShrinkRequest(CreateFlussInstanceShrinkRequest &&) = default ;
    CreateFlussInstanceShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateFlussInstanceShrinkRequest() = default ;
    CreateFlussInstanceShrinkRequest& operator=(const CreateFlussInstanceShrinkRequest &) = default ;
    CreateFlussInstanceShrinkRequest& operator=(CreateFlussInstanceShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->autoRenew_ == nullptr
        && this->duration_ == nullptr && this->flussResourceSpecShrink_ == nullptr && this->ha_ == nullptr && this->instanceName_ == nullptr && this->pricingCycle_ == nullptr
        && this->promotionCode_ == nullptr && this->region_ == nullptr && this->usePromotionCode_ == nullptr && this->vSwitchIdsShrink_ == nullptr && this->vpcId_ == nullptr; };
    // autoRenew Field Functions 
    bool hasAutoRenew() const { return this->autoRenew_ != nullptr;};
    void deleteAutoRenew() { this->autoRenew_ = nullptr;};
    inline string getAutoRenew() const { DARABONBA_PTR_GET_DEFAULT(autoRenew_, "") };
    inline CreateFlussInstanceShrinkRequest& setAutoRenew(string autoRenew) { DARABONBA_PTR_SET_VALUE(autoRenew_, autoRenew) };


    // duration Field Functions 
    bool hasDuration() const { return this->duration_ != nullptr;};
    void deleteDuration() { this->duration_ = nullptr;};
    inline int32_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0) };
    inline CreateFlussInstanceShrinkRequest& setDuration(int32_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


    // flussResourceSpecShrink Field Functions 
    bool hasFlussResourceSpecShrink() const { return this->flussResourceSpecShrink_ != nullptr;};
    void deleteFlussResourceSpecShrink() { this->flussResourceSpecShrink_ = nullptr;};
    inline string getFlussResourceSpecShrink() const { DARABONBA_PTR_GET_DEFAULT(flussResourceSpecShrink_, "") };
    inline CreateFlussInstanceShrinkRequest& setFlussResourceSpecShrink(string flussResourceSpecShrink) { DARABONBA_PTR_SET_VALUE(flussResourceSpecShrink_, flussResourceSpecShrink) };


    // ha Field Functions 
    bool hasHa() const { return this->ha_ != nullptr;};
    void deleteHa() { this->ha_ = nullptr;};
    inline string getHa() const { DARABONBA_PTR_GET_DEFAULT(ha_, "") };
    inline CreateFlussInstanceShrinkRequest& setHa(string ha) { DARABONBA_PTR_SET_VALUE(ha_, ha) };


    // instanceName Field Functions 
    bool hasInstanceName() const { return this->instanceName_ != nullptr;};
    void deleteInstanceName() { this->instanceName_ = nullptr;};
    inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
    inline CreateFlussInstanceShrinkRequest& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


    // pricingCycle Field Functions 
    bool hasPricingCycle() const { return this->pricingCycle_ != nullptr;};
    void deletePricingCycle() { this->pricingCycle_ = nullptr;};
    inline string getPricingCycle() const { DARABONBA_PTR_GET_DEFAULT(pricingCycle_, "") };
    inline CreateFlussInstanceShrinkRequest& setPricingCycle(string pricingCycle) { DARABONBA_PTR_SET_VALUE(pricingCycle_, pricingCycle) };


    // promotionCode Field Functions 
    bool hasPromotionCode() const { return this->promotionCode_ != nullptr;};
    void deletePromotionCode() { this->promotionCode_ = nullptr;};
    inline string getPromotionCode() const { DARABONBA_PTR_GET_DEFAULT(promotionCode_, "") };
    inline CreateFlussInstanceShrinkRequest& setPromotionCode(string promotionCode) { DARABONBA_PTR_SET_VALUE(promotionCode_, promotionCode) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline CreateFlussInstanceShrinkRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // usePromotionCode Field Functions 
    bool hasUsePromotionCode() const { return this->usePromotionCode_ != nullptr;};
    void deleteUsePromotionCode() { this->usePromotionCode_ = nullptr;};
    inline bool getUsePromotionCode() const { DARABONBA_PTR_GET_DEFAULT(usePromotionCode_, false) };
    inline CreateFlussInstanceShrinkRequest& setUsePromotionCode(bool usePromotionCode) { DARABONBA_PTR_SET_VALUE(usePromotionCode_, usePromotionCode) };


    // vSwitchIdsShrink Field Functions 
    bool hasVSwitchIdsShrink() const { return this->vSwitchIdsShrink_ != nullptr;};
    void deleteVSwitchIdsShrink() { this->vSwitchIdsShrink_ = nullptr;};
    inline string getVSwitchIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(vSwitchIdsShrink_, "") };
    inline CreateFlussInstanceShrinkRequest& setVSwitchIdsShrink(string vSwitchIdsShrink) { DARABONBA_PTR_SET_VALUE(vSwitchIdsShrink_, vSwitchIdsShrink) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline CreateFlussInstanceShrinkRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


  protected:
    // Specifies whether to enable auto-renewal for the instance.
    shared_ptr<string> autoRenew_ {};
    // The subscription duration. The unit is specified by `PricingCycle`.
    // 
    // This parameter is required.
    shared_ptr<int32_t> duration_ {};
    // The resource specifications of the Fluss instance, including the specifications and quantity of TabletServers, the cloud disk capacity, and the fixed and elastic compute resources for lake-stream integration synchronization.
    // 
    // This parameter is required.
    shared_ptr<string> flussResourceSpecShrink_ {};
    // Specifies whether to enable cross-zone high-availability deployment.
    shared_ptr<string> ha_ {};
    // The name of the Fluss instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceName_ {};
    // The unit of the subscription duration. Only `Year` and `Month` are supported.
    // 
    // This parameter is required.
    shared_ptr<string> pricingCycle_ {};
    // The coupon code used for this subscription.
    shared_ptr<string> promotionCode_ {};
    // The ID of the region where the Fluss instance is created.
    // 
    // This parameter is required.
    shared_ptr<string> region_ {};
    // Specifies whether to use a coupon for this subscription.
    shared_ptr<bool> usePromotionCode_ {};
    // The IDs of the vSwitches used to deploy the Fluss instance. Each vSwitch corresponds to a zone.
    // 
    // This parameter is required.
    shared_ptr<string> vSwitchIdsShrink_ {};
    // The ID of the virtual private cloud (VPC) where the Fluss instance is deployed.
    // 
    // This parameter is required.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Foasconsole20211028
#endif
