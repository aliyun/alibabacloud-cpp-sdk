// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RBACPOLICY_HPP_
#define ALIBABACLOUD_MODELS_RBACPOLICY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class RbacPolicy : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RbacPolicy& obj) { 
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(policyId, policyId_);
      DARABONBA_PTR_TO_JSON(policyName, policyName_);
      DARABONBA_PTR_TO_JSON(state, state_);
      DARABONBA_PTR_TO_JSON(subPolicies, subPolicies_);
    };
    friend void from_json(const Darabonba::Json& j, RbacPolicy& obj) { 
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(policyId, policyId_);
      DARABONBA_PTR_FROM_JSON(policyName, policyName_);
      DARABONBA_PTR_FROM_JSON(state, state_);
      DARABONBA_PTR_FROM_JSON(subPolicies, subPolicies_);
    };
    RbacPolicy() = default ;
    RbacPolicy(const RbacPolicy &) = default ;
    RbacPolicy(RbacPolicy &&) = default ;
    RbacPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RbacPolicy() = default ;
    RbacPolicy& operator=(const RbacPolicy &) = default ;
    RbacPolicy& operator=(RbacPolicy &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->policyId_ == nullptr && this->policyName_ == nullptr && this->state_ == nullptr && this->subPolicies_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline RbacPolicy& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // policyId Field Functions 
    bool hasPolicyId() const { return this->policyId_ != nullptr;};
    void deletePolicyId() { this->policyId_ = nullptr;};
    inline string getPolicyId() const { DARABONBA_PTR_GET_DEFAULT(policyId_, "") };
    inline RbacPolicy& setPolicyId(string policyId) { DARABONBA_PTR_SET_VALUE(policyId_, policyId) };


    // policyName Field Functions 
    bool hasPolicyName() const { return this->policyName_ != nullptr;};
    void deletePolicyName() { this->policyName_ = nullptr;};
    inline string getPolicyName() const { DARABONBA_PTR_GET_DEFAULT(policyName_, "") };
    inline RbacPolicy& setPolicyName(string policyName) { DARABONBA_PTR_SET_VALUE(policyName_, policyName) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline RbacPolicy& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    // subPolicies Field Functions 
    bool hasSubPolicies() const { return this->subPolicies_ != nullptr;};
    void deleteSubPolicies() { this->subPolicies_ = nullptr;};
    inline const vector<string> & getSubPolicies() const { DARABONBA_PTR_GET_CONST(subPolicies_, vector<string>) };
    inline vector<string> getSubPolicies() { DARABONBA_PTR_GET(subPolicies_, vector<string>) };
    inline RbacPolicy& setSubPolicies(const vector<string> & subPolicies) { DARABONBA_PTR_SET_VALUE(subPolicies_, subPolicies) };
    inline RbacPolicy& setSubPolicies(vector<string> && subPolicies) { DARABONBA_PTR_SET_RVALUE(subPolicies_, subPolicies) };


  protected:
    // The policy description.
    shared_ptr<string> description_ {};
    // The policy ID.
    // 
    // This parameter is required.
    shared_ptr<string> policyId_ {};
    // The policy name, which is a globally unique identifier, such as SECURITY__LIST_CUSTOM_ROLES.
    // 
    // This parameter is required.
    shared_ptr<string> policyName_ {};
    // The policy status. Valid values: ENABLE: Enabled. DISABLE: Disabled.
    shared_ptr<string> state_ {};
    // The set of sub-policy names contained in this policy. Having this policy implicitly grants these sub-policies.
    shared_ptr<vector<string>> subPolicies_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
