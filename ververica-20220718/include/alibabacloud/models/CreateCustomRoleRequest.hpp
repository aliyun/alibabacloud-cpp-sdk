// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECUSTOMROLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECUSTOMROLEREQUEST_HPP_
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
  class CreateCustomRoleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCustomRoleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(deniedPolicyIds, deniedPolicyIds_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(policyIds, policyIds_);
      DARABONBA_PTR_TO_JSON(roleName, roleName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCustomRoleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(deniedPolicyIds, deniedPolicyIds_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(policyIds, policyIds_);
      DARABONBA_PTR_FROM_JSON(roleName, roleName_);
    };
    CreateCustomRoleRequest() = default ;
    CreateCustomRoleRequest(const CreateCustomRoleRequest &) = default ;
    CreateCustomRoleRequest(CreateCustomRoleRequest &&) = default ;
    CreateCustomRoleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCustomRoleRequest() = default ;
    CreateCustomRoleRequest& operator=(const CreateCustomRoleRequest &) = default ;
    CreateCustomRoleRequest& operator=(CreateCustomRoleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deniedPolicyIds_ == nullptr
        && this->description_ == nullptr && this->policyIds_ == nullptr && this->roleName_ == nullptr; };
    // deniedPolicyIds Field Functions 
    bool hasDeniedPolicyIds() const { return this->deniedPolicyIds_ != nullptr;};
    void deleteDeniedPolicyIds() { this->deniedPolicyIds_ = nullptr;};
    inline const vector<string> & getDeniedPolicyIds() const { DARABONBA_PTR_GET_CONST(deniedPolicyIds_, vector<string>) };
    inline vector<string> getDeniedPolicyIds() { DARABONBA_PTR_GET(deniedPolicyIds_, vector<string>) };
    inline CreateCustomRoleRequest& setDeniedPolicyIds(const vector<string> & deniedPolicyIds) { DARABONBA_PTR_SET_VALUE(deniedPolicyIds_, deniedPolicyIds) };
    inline CreateCustomRoleRequest& setDeniedPolicyIds(vector<string> && deniedPolicyIds) { DARABONBA_PTR_SET_RVALUE(deniedPolicyIds_, deniedPolicyIds) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateCustomRoleRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // policyIds Field Functions 
    bool hasPolicyIds() const { return this->policyIds_ != nullptr;};
    void deletePolicyIds() { this->policyIds_ = nullptr;};
    inline const vector<string> & getPolicyIds() const { DARABONBA_PTR_GET_CONST(policyIds_, vector<string>) };
    inline vector<string> getPolicyIds() { DARABONBA_PTR_GET(policyIds_, vector<string>) };
    inline CreateCustomRoleRequest& setPolicyIds(const vector<string> & policyIds) { DARABONBA_PTR_SET_VALUE(policyIds_, policyIds) };
    inline CreateCustomRoleRequest& setPolicyIds(vector<string> && policyIds) { DARABONBA_PTR_SET_RVALUE(policyIds_, policyIds) };


    // roleName Field Functions 
    bool hasRoleName() const { return this->roleName_ != nullptr;};
    void deleteRoleName() { this->roleName_ = nullptr;};
    inline string getRoleName() const { DARABONBA_PTR_GET_DEFAULT(roleName_, "") };
    inline CreateCustomRoleRequest& setRoleName(string roleName) { DARABONBA_PTR_SET_VALUE(roleName_, roleName) };


  protected:
    // The list of policy IDs denied to the role.
    shared_ptr<vector<string>> deniedPolicyIds_ {};
    // The description of the role.
    shared_ptr<string> description_ {};
    // The list of policy IDs granted to the role.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> policyIds_ {};
    // The name of the role.
    // 
    // This parameter is required.
    shared_ptr<string> roleName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
