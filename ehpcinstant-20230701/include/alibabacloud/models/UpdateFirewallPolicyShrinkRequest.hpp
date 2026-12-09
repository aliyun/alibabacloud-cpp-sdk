// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEFIREWALLPOLICYSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEFIREWALLPOLICYSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{
namespace Models
{
  class UpdateFirewallPolicyShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateFirewallPolicyShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(FirewallPolicyId, firewallPolicyId_);
      DARABONBA_PTR_TO_JSON(FirewallRules, firewallRulesShrink_);
      DARABONBA_PTR_TO_JSON(Name, name_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateFirewallPolicyShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(FirewallPolicyId, firewallPolicyId_);
      DARABONBA_PTR_FROM_JSON(FirewallRules, firewallRulesShrink_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
    };
    UpdateFirewallPolicyShrinkRequest() = default ;
    UpdateFirewallPolicyShrinkRequest(const UpdateFirewallPolicyShrinkRequest &) = default ;
    UpdateFirewallPolicyShrinkRequest(UpdateFirewallPolicyShrinkRequest &&) = default ;
    UpdateFirewallPolicyShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateFirewallPolicyShrinkRequest() = default ;
    UpdateFirewallPolicyShrinkRequest& operator=(const UpdateFirewallPolicyShrinkRequest &) = default ;
    UpdateFirewallPolicyShrinkRequest& operator=(UpdateFirewallPolicyShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->firewallPolicyId_ == nullptr && this->firewallRulesShrink_ == nullptr && this->name_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateFirewallPolicyShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // firewallPolicyId Field Functions 
    bool hasFirewallPolicyId() const { return this->firewallPolicyId_ != nullptr;};
    void deleteFirewallPolicyId() { this->firewallPolicyId_ = nullptr;};
    inline string getFirewallPolicyId() const { DARABONBA_PTR_GET_DEFAULT(firewallPolicyId_, "") };
    inline UpdateFirewallPolicyShrinkRequest& setFirewallPolicyId(string firewallPolicyId) { DARABONBA_PTR_SET_VALUE(firewallPolicyId_, firewallPolicyId) };


    // firewallRulesShrink Field Functions 
    bool hasFirewallRulesShrink() const { return this->firewallRulesShrink_ != nullptr;};
    void deleteFirewallRulesShrink() { this->firewallRulesShrink_ = nullptr;};
    inline string getFirewallRulesShrink() const { DARABONBA_PTR_GET_DEFAULT(firewallRulesShrink_, "") };
    inline UpdateFirewallPolicyShrinkRequest& setFirewallRulesShrink(string firewallRulesShrink) { DARABONBA_PTR_SET_VALUE(firewallRulesShrink_, firewallRulesShrink) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateFirewallPolicyShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


  protected:
    // The description of the firewall policy.
    shared_ptr<string> description_ {};
    // The firewall policy ID.
    shared_ptr<string> firewallPolicyId_ {};
    // The array of firewall policy rules.
    shared_ptr<string> firewallRulesShrink_ {};
    // The firewall policy name.
    shared_ptr<string> name_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
