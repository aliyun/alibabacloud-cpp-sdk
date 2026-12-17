// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYHYBRIDPAIDMODULESWITCHREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYHYBRIDPAIDMODULESWITCHREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ModifyHybridPaidModuleSwitchRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyHybridPaidModuleSwitchRequest& obj) { 
      DARABONBA_PTR_TO_JSON(HybridSwitch, hybridSwitch_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyHybridPaidModuleSwitchRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(HybridSwitch, hybridSwitch_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
    };
    ModifyHybridPaidModuleSwitchRequest() = default ;
    ModifyHybridPaidModuleSwitchRequest(const ModifyHybridPaidModuleSwitchRequest &) = default ;
    ModifyHybridPaidModuleSwitchRequest(ModifyHybridPaidModuleSwitchRequest &&) = default ;
    ModifyHybridPaidModuleSwitchRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyHybridPaidModuleSwitchRequest() = default ;
    ModifyHybridPaidModuleSwitchRequest& operator=(const ModifyHybridPaidModuleSwitchRequest &) = default ;
    ModifyHybridPaidModuleSwitchRequest& operator=(ModifyHybridPaidModuleSwitchRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->hybridSwitch_ == nullptr
        && this->instanceId_ == nullptr; };
    // hybridSwitch Field Functions 
    bool hasHybridSwitch() const { return this->hybridSwitch_ != nullptr;};
    void deleteHybridSwitch() { this->hybridSwitch_ = nullptr;};
    inline int32_t getHybridSwitch() const { DARABONBA_PTR_GET_DEFAULT(hybridSwitch_, 0) };
    inline ModifyHybridPaidModuleSwitchRequest& setHybridSwitch(int32_t hybridSwitch) { DARABONBA_PTR_SET_VALUE(hybridSwitch_, hybridSwitch) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ModifyHybridPaidModuleSwitchRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


  protected:
    // The switch for the hybrid billing feature. Valid values:
    // 
    // **0**: Disabled.
    // 
    // **1**: Enabled.
    shared_ptr<int32_t> hybridSwitch_ {};
    // The hybrid billing instance ID.
    // 
    // >You can invoke the DescribeVersionConfig operation to obtain this parameter.
    shared_ptr<string> instanceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
