// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYATTACKSURFACEPAIDSWITCHREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYATTACKSURFACEPAIDSWITCHREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyAttackSurfacePaidSwitchRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyAttackSurfacePaidSwitchRequest& obj) { 
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(TotalSwitch, totalSwitch_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyAttackSurfacePaidSwitchRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(TotalSwitch, totalSwitch_);
    };
    ModifyAttackSurfacePaidSwitchRequest() = default ;
    ModifyAttackSurfacePaidSwitchRequest(const ModifyAttackSurfacePaidSwitchRequest &) = default ;
    ModifyAttackSurfacePaidSwitchRequest(ModifyAttackSurfacePaidSwitchRequest &&) = default ;
    ModifyAttackSurfacePaidSwitchRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyAttackSurfacePaidSwitchRequest() = default ;
    ModifyAttackSurfacePaidSwitchRequest& operator=(const ModifyAttackSurfacePaidSwitchRequest &) = default ;
    ModifyAttackSurfacePaidSwitchRequest& operator=(ModifyAttackSurfacePaidSwitchRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->totalSwitch_ == nullptr; };
    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyAttackSurfacePaidSwitchRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // totalSwitch Field Functions 
    bool hasTotalSwitch() const { return this->totalSwitch_ != nullptr;};
    void deleteTotalSwitch() { this->totalSwitch_ = nullptr;};
    inline int32_t getTotalSwitch() const { DARABONBA_PTR_GET_DEFAULT(totalSwitch_, 0) };
    inline ModifyAttackSurfacePaidSwitchRequest& setTotalSwitch(int32_t totalSwitch) { DARABONBA_PTR_SET_VALUE(totalSwitch_, totalSwitch) };


  protected:
    // The ID of the Attack Surface Management (ASM) instance. Subscription instances (with the as- or asm- prefix) and pay-as-you-go instances (with the asm-postpaid- prefix) are supported. The system automatically routes requests based on the prefix.
    // > You can call the GetAttackSurfaceConfig operation to query the instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The master switch for elastic metering. Valid values:
    // - **0**: Disabled.
    // - **1**: Enabled.
    // The switch is enabled only when the value is set to 1. Any other value is processed as 0 (Disabled).
    // 
    // This parameter is required.
    shared_ptr<int32_t> totalSwitch_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
