// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEFLUSSINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEFLUSSINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/FlussResourceSpec.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Foasconsole20211028
{
namespace Models
{
  class CreateFlussInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateFlussInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_TO_JSON(Duration, duration_);
      DARABONBA_PTR_TO_JSON(FlussResourceSpec, flussResourceSpec_);
      DARABONBA_PTR_TO_JSON(Ha, ha_);
      DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_TO_JSON(PricingCycle, pricingCycle_);
      DARABONBA_PTR_TO_JSON(PromotionCode, promotionCode_);
      DARABONBA_PTR_TO_JSON(Region, region_);
      DARABONBA_PTR_TO_JSON(UsePromotionCode, usePromotionCode_);
      DARABONBA_PTR_TO_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_TO_JSON(VpcId, vpcId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateFlussInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_FROM_JSON(Duration, duration_);
      DARABONBA_PTR_FROM_JSON(FlussResourceSpec, flussResourceSpec_);
      DARABONBA_PTR_FROM_JSON(Ha, ha_);
      DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_FROM_JSON(PricingCycle, pricingCycle_);
      DARABONBA_PTR_FROM_JSON(PromotionCode, promotionCode_);
      DARABONBA_PTR_FROM_JSON(Region, region_);
      DARABONBA_PTR_FROM_JSON(UsePromotionCode, usePromotionCode_);
      DARABONBA_PTR_FROM_JSON(VSwitchIds, vSwitchIds_);
      DARABONBA_PTR_FROM_JSON(VpcId, vpcId_);
    };
    CreateFlussInstanceRequest() = default ;
    CreateFlussInstanceRequest(const CreateFlussInstanceRequest &) = default ;
    CreateFlussInstanceRequest(CreateFlussInstanceRequest &&) = default ;
    CreateFlussInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateFlussInstanceRequest() = default ;
    CreateFlussInstanceRequest& operator=(const CreateFlussInstanceRequest &) = default ;
    CreateFlussInstanceRequest& operator=(CreateFlussInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->autoRenew_ == nullptr
        && this->duration_ == nullptr && this->flussResourceSpec_ == nullptr && this->ha_ == nullptr && this->instanceName_ == nullptr && this->pricingCycle_ == nullptr
        && this->promotionCode_ == nullptr && this->region_ == nullptr && this->usePromotionCode_ == nullptr && this->vSwitchIds_ == nullptr && this->vpcId_ == nullptr; };
    // autoRenew Field Functions 
    bool hasAutoRenew() const { return this->autoRenew_ != nullptr;};
    void deleteAutoRenew() { this->autoRenew_ = nullptr;};
    inline string getAutoRenew() const { DARABONBA_PTR_GET_DEFAULT(autoRenew_, "") };
    inline CreateFlussInstanceRequest& setAutoRenew(string autoRenew) { DARABONBA_PTR_SET_VALUE(autoRenew_, autoRenew) };


    // duration Field Functions 
    bool hasDuration() const { return this->duration_ != nullptr;};
    void deleteDuration() { this->duration_ = nullptr;};
    inline int32_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0) };
    inline CreateFlussInstanceRequest& setDuration(int32_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


    // flussResourceSpec Field Functions 
    bool hasFlussResourceSpec() const { return this->flussResourceSpec_ != nullptr;};
    void deleteFlussResourceSpec() { this->flussResourceSpec_ = nullptr;};
    inline const FlussResourceSpec & getFlussResourceSpec() const { DARABONBA_PTR_GET_CONST(flussResourceSpec_, FlussResourceSpec) };
    inline FlussResourceSpec getFlussResourceSpec() { DARABONBA_PTR_GET(flussResourceSpec_, FlussResourceSpec) };
    inline CreateFlussInstanceRequest& setFlussResourceSpec(const FlussResourceSpec & flussResourceSpec) { DARABONBA_PTR_SET_VALUE(flussResourceSpec_, flussResourceSpec) };
    inline CreateFlussInstanceRequest& setFlussResourceSpec(FlussResourceSpec && flussResourceSpec) { DARABONBA_PTR_SET_RVALUE(flussResourceSpec_, flussResourceSpec) };


    // ha Field Functions 
    bool hasHa() const { return this->ha_ != nullptr;};
    void deleteHa() { this->ha_ = nullptr;};
    inline string getHa() const { DARABONBA_PTR_GET_DEFAULT(ha_, "") };
    inline CreateFlussInstanceRequest& setHa(string ha) { DARABONBA_PTR_SET_VALUE(ha_, ha) };


    // instanceName Field Functions 
    bool hasInstanceName() const { return this->instanceName_ != nullptr;};
    void deleteInstanceName() { this->instanceName_ = nullptr;};
    inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
    inline CreateFlussInstanceRequest& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


    // pricingCycle Field Functions 
    bool hasPricingCycle() const { return this->pricingCycle_ != nullptr;};
    void deletePricingCycle() { this->pricingCycle_ = nullptr;};
    inline string getPricingCycle() const { DARABONBA_PTR_GET_DEFAULT(pricingCycle_, "") };
    inline CreateFlussInstanceRequest& setPricingCycle(string pricingCycle) { DARABONBA_PTR_SET_VALUE(pricingCycle_, pricingCycle) };


    // promotionCode Field Functions 
    bool hasPromotionCode() const { return this->promotionCode_ != nullptr;};
    void deletePromotionCode() { this->promotionCode_ = nullptr;};
    inline string getPromotionCode() const { DARABONBA_PTR_GET_DEFAULT(promotionCode_, "") };
    inline CreateFlussInstanceRequest& setPromotionCode(string promotionCode) { DARABONBA_PTR_SET_VALUE(promotionCode_, promotionCode) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline CreateFlussInstanceRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // usePromotionCode Field Functions 
    bool hasUsePromotionCode() const { return this->usePromotionCode_ != nullptr;};
    void deleteUsePromotionCode() { this->usePromotionCode_ = nullptr;};
    inline bool getUsePromotionCode() const { DARABONBA_PTR_GET_DEFAULT(usePromotionCode_, false) };
    inline CreateFlussInstanceRequest& setUsePromotionCode(bool usePromotionCode) { DARABONBA_PTR_SET_VALUE(usePromotionCode_, usePromotionCode) };


    // vSwitchIds Field Functions 
    bool hasVSwitchIds() const { return this->vSwitchIds_ != nullptr;};
    void deleteVSwitchIds() { this->vSwitchIds_ = nullptr;};
    inline const vector<string> & getVSwitchIds() const { DARABONBA_PTR_GET_CONST(vSwitchIds_, vector<string>) };
    inline vector<string> getVSwitchIds() { DARABONBA_PTR_GET(vSwitchIds_, vector<string>) };
    inline CreateFlussInstanceRequest& setVSwitchIds(const vector<string> & vSwitchIds) { DARABONBA_PTR_SET_VALUE(vSwitchIds_, vSwitchIds) };
    inline CreateFlussInstanceRequest& setVSwitchIds(vector<string> && vSwitchIds) { DARABONBA_PTR_SET_RVALUE(vSwitchIds_, vSwitchIds) };


    // vpcId Field Functions 
    bool hasVpcId() const { return this->vpcId_ != nullptr;};
    void deleteVpcId() { this->vpcId_ = nullptr;};
    inline string getVpcId() const { DARABONBA_PTR_GET_DEFAULT(vpcId_, "") };
    inline CreateFlussInstanceRequest& setVpcId(string vpcId) { DARABONBA_PTR_SET_VALUE(vpcId_, vpcId) };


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
    shared_ptr<FlussResourceSpec> flussResourceSpec_ {};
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
    shared_ptr<vector<string>> vSwitchIds_ {};
    // The ID of the virtual private cloud (VPC) where the Fluss instance is deployed.
    // 
    // This parameter is required.
    shared_ptr<string> vpcId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Foasconsole20211028
#endif
