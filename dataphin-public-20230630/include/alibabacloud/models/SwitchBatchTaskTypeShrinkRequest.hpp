// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SWITCHBATCHTASKTYPESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SWITCHBATCHTASKTYPESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class SwitchBatchTaskTypeShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SwitchBatchTaskTypeShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_TO_JSON(SwitchCommand, switchCommandShrink_);
    };
    friend void from_json(const Darabonba::Json& j, SwitchBatchTaskTypeShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
      DARABONBA_PTR_FROM_JSON(SwitchCommand, switchCommandShrink_);
    };
    SwitchBatchTaskTypeShrinkRequest() = default ;
    SwitchBatchTaskTypeShrinkRequest(const SwitchBatchTaskTypeShrinkRequest &) = default ;
    SwitchBatchTaskTypeShrinkRequest(SwitchBatchTaskTypeShrinkRequest &&) = default ;
    SwitchBatchTaskTypeShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SwitchBatchTaskTypeShrinkRequest() = default ;
    SwitchBatchTaskTypeShrinkRequest& operator=(const SwitchBatchTaskTypeShrinkRequest &) = default ;
    SwitchBatchTaskTypeShrinkRequest& operator=(SwitchBatchTaskTypeShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->opTenantId_ == nullptr
        && this->opUserId_ == nullptr && this->switchCommandShrink_ == nullptr; };
    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline SwitchBatchTaskTypeShrinkRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline SwitchBatchTaskTypeShrinkRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


    // switchCommandShrink Field Functions 
    bool hasSwitchCommandShrink() const { return this->switchCommandShrink_ != nullptr;};
    void deleteSwitchCommandShrink() { this->switchCommandShrink_ = nullptr;};
    inline string getSwitchCommandShrink() const { DARABONBA_PTR_GET_DEFAULT(switchCommandShrink_, "") };
    inline SwitchBatchTaskTypeShrinkRequest& setSwitchCommandShrink(string switchCommandShrink) { DARABONBA_PTR_SET_VALUE(switchCommandShrink_, switchCommandShrink) };


  protected:
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The ID of the operator.
    shared_ptr<string> opUserId_ {};
    // The command to switch the offline task type.
    shared_ptr<string> switchCommandShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
