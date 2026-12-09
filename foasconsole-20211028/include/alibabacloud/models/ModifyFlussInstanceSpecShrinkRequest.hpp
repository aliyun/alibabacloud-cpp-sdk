// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYFLUSSINSTANCESPECSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYFLUSSINSTANCESPECSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Foasconsole20211028
{
namespace Models
{
  class ModifyFlussInstanceSpecShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyFlussInstanceSpecShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FlussResourceSpec, flussResourceSpecShrink_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(PromotionCode, promotionCode_);
      DARABONBA_PTR_TO_JSON(Region, region_);
      DARABONBA_PTR_TO_JSON(UsePromotionCode, usePromotionCode_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyFlussInstanceSpecShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FlussResourceSpec, flussResourceSpecShrink_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(PromotionCode, promotionCode_);
      DARABONBA_PTR_FROM_JSON(Region, region_);
      DARABONBA_PTR_FROM_JSON(UsePromotionCode, usePromotionCode_);
    };
    ModifyFlussInstanceSpecShrinkRequest() = default ;
    ModifyFlussInstanceSpecShrinkRequest(const ModifyFlussInstanceSpecShrinkRequest &) = default ;
    ModifyFlussInstanceSpecShrinkRequest(ModifyFlussInstanceSpecShrinkRequest &&) = default ;
    ModifyFlussInstanceSpecShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyFlussInstanceSpecShrinkRequest() = default ;
    ModifyFlussInstanceSpecShrinkRequest& operator=(const ModifyFlussInstanceSpecShrinkRequest &) = default ;
    ModifyFlussInstanceSpecShrinkRequest& operator=(ModifyFlussInstanceSpecShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->flussResourceSpecShrink_ == nullptr
        && this->instanceId_ == nullptr && this->promotionCode_ == nullptr && this->region_ == nullptr && this->usePromotionCode_ == nullptr; };
    // flussResourceSpecShrink Field Functions 
    bool hasFlussResourceSpecShrink() const { return this->flussResourceSpecShrink_ != nullptr;};
    void deleteFlussResourceSpecShrink() { this->flussResourceSpecShrink_ = nullptr;};
    inline string getFlussResourceSpecShrink() const { DARABONBA_PTR_GET_DEFAULT(flussResourceSpecShrink_, "") };
    inline ModifyFlussInstanceSpecShrinkRequest& setFlussResourceSpecShrink(string flussResourceSpecShrink) { DARABONBA_PTR_SET_VALUE(flussResourceSpecShrink_, flussResourceSpecShrink) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyFlussInstanceSpecShrinkRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // promotionCode Field Functions 
    bool hasPromotionCode() const { return this->promotionCode_ != nullptr;};
    void deletePromotionCode() { this->promotionCode_ = nullptr;};
    inline string getPromotionCode() const { DARABONBA_PTR_GET_DEFAULT(promotionCode_, "") };
    inline ModifyFlussInstanceSpecShrinkRequest& setPromotionCode(string promotionCode) { DARABONBA_PTR_SET_VALUE(promotionCode_, promotionCode) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline ModifyFlussInstanceSpecShrinkRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // usePromotionCode Field Functions 
    bool hasUsePromotionCode() const { return this->usePromotionCode_ != nullptr;};
    void deleteUsePromotionCode() { this->usePromotionCode_ = nullptr;};
    inline bool getUsePromotionCode() const { DARABONBA_PTR_GET_DEFAULT(usePromotionCode_, false) };
    inline ModifyFlussInstanceSpecShrinkRequest& setUsePromotionCode(bool usePromotionCode) { DARABONBA_PTR_SET_VALUE(usePromotionCode_, usePromotionCode) };


  protected:
    // The target resource specifications after the modification. Specify the value based on the `FlussResourceSpec` structure. For example, you can specify the node specifications for TabletServer in the target specifications.
    // 
    // This parameter is required.
    shared_ptr<string> flussResourceSpecShrink_ {};
    // The ID of the Apache Fluss instance whose resource specifications you want to modify.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The coupon code used for this specification change.
    shared_ptr<string> promotionCode_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> region_ {};
    // Specifies whether to use a coupon for this specification change.
    shared_ptr<bool> usePromotionCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Foasconsole20211028
#endif
