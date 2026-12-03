// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECUSTOMROLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECUSTOMROLEREQUEST_HPP_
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
  class UpdateCustomRoleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateCustomRoleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(deniedPolicyIds, deniedPolicyIds_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(policyIds, policyIds_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateCustomRoleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(deniedPolicyIds, deniedPolicyIds_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(policyIds, policyIds_);
    };
    UpdateCustomRoleRequest() = default ;
    UpdateCustomRoleRequest(const UpdateCustomRoleRequest &) = default ;
    UpdateCustomRoleRequest(UpdateCustomRoleRequest &&) = default ;
    UpdateCustomRoleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateCustomRoleRequest() = default ;
    UpdateCustomRoleRequest& operator=(const UpdateCustomRoleRequest &) = default ;
    UpdateCustomRoleRequest& operator=(UpdateCustomRoleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deniedPolicyIds_ == nullptr
        && this->description_ == nullptr && this->policyIds_ == nullptr; };
    // deniedPolicyIds Field Functions 
    bool hasDeniedPolicyIds() const { return this->deniedPolicyIds_ != nullptr;};
    void deleteDeniedPolicyIds() { this->deniedPolicyIds_ = nullptr;};
    inline const vector<string> & getDeniedPolicyIds() const { DARABONBA_PTR_GET_CONST(deniedPolicyIds_, vector<string>) };
    inline vector<string> getDeniedPolicyIds() { DARABONBA_PTR_GET(deniedPolicyIds_, vector<string>) };
    inline UpdateCustomRoleRequest& setDeniedPolicyIds(const vector<string> & deniedPolicyIds) { DARABONBA_PTR_SET_VALUE(deniedPolicyIds_, deniedPolicyIds) };
    inline UpdateCustomRoleRequest& setDeniedPolicyIds(vector<string> && deniedPolicyIds) { DARABONBA_PTR_SET_RVALUE(deniedPolicyIds_, deniedPolicyIds) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateCustomRoleRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // policyIds Field Functions 
    bool hasPolicyIds() const { return this->policyIds_ != nullptr;};
    void deletePolicyIds() { this->policyIds_ = nullptr;};
    inline const vector<string> & getPolicyIds() const { DARABONBA_PTR_GET_CONST(policyIds_, vector<string>) };
    inline vector<string> getPolicyIds() { DARABONBA_PTR_GET(policyIds_, vector<string>) };
    inline UpdateCustomRoleRequest& setPolicyIds(const vector<string> & policyIds) { DARABONBA_PTR_SET_VALUE(policyIds_, policyIds) };
    inline UpdateCustomRoleRequest& setPolicyIds(vector<string> && policyIds) { DARABONBA_PTR_SET_RVALUE(policyIds_, policyIds) };


  protected:
    // The list of policy IDs denied to the role.
    shared_ptr<vector<string>> deniedPolicyIds_ {};
    // The role description.
    shared_ptr<string> description_ {};
    // The list of policy IDs granted to the role.
    shared_ptr<vector<string>> policyIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
