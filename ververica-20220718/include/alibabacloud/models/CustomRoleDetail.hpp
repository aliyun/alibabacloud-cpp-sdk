// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CUSTOMROLEDETAIL_HPP_
#define ALIBABACLOUD_MODELS_CUSTOMROLEDETAIL_HPP_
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
  class CustomRoleDetail : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CustomRoleDetail& obj) { 
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(deniedPolicies, deniedPolicies_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(modifiedAt, modifiedAt_);
      DARABONBA_PTR_TO_JSON(namespace, namespace_);
      DARABONBA_PTR_TO_JSON(policies, policies_);
      DARABONBA_PTR_TO_JSON(preDefined, preDefined_);
      DARABONBA_PTR_TO_JSON(roleId, roleId_);
      DARABONBA_PTR_TO_JSON(roleName, roleName_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, CustomRoleDetail& obj) { 
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(deniedPolicies, deniedPolicies_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(modifiedAt, modifiedAt_);
      DARABONBA_PTR_FROM_JSON(namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(policies, policies_);
      DARABONBA_PTR_FROM_JSON(preDefined, preDefined_);
      DARABONBA_PTR_FROM_JSON(roleId, roleId_);
      DARABONBA_PTR_FROM_JSON(roleName, roleName_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    CustomRoleDetail() = default ;
    CustomRoleDetail(const CustomRoleDetail &) = default ;
    CustomRoleDetail(CustomRoleDetail &&) = default ;
    CustomRoleDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CustomRoleDetail() = default ;
    CustomRoleDetail& operator=(const CustomRoleDetail &) = default ;
    CustomRoleDetail& operator=(CustomRoleDetail &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Policies : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Policies& obj) { 
        DARABONBA_PTR_TO_JSON(policyId, policyId_);
        DARABONBA_PTR_TO_JSON(policyName, policyName_);
        DARABONBA_PTR_TO_JSON(source, source_);
      };
      friend void from_json(const Darabonba::Json& j, Policies& obj) { 
        DARABONBA_PTR_FROM_JSON(policyId, policyId_);
        DARABONBA_PTR_FROM_JSON(policyName, policyName_);
        DARABONBA_PTR_FROM_JSON(source, source_);
      };
      Policies() = default ;
      Policies(const Policies &) = default ;
      Policies(Policies &&) = default ;
      Policies(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Policies() = default ;
      Policies& operator=(const Policies &) = default ;
      Policies& operator=(Policies &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->policyId_ == nullptr
        && this->policyName_ == nullptr && this->source_ == nullptr; };
      // policyId Field Functions 
      bool hasPolicyId() const { return this->policyId_ != nullptr;};
      void deletePolicyId() { this->policyId_ = nullptr;};
      inline string getPolicyId() const { DARABONBA_PTR_GET_DEFAULT(policyId_, "") };
      inline Policies& setPolicyId(string policyId) { DARABONBA_PTR_SET_VALUE(policyId_, policyId) };


      // policyName Field Functions 
      bool hasPolicyName() const { return this->policyName_ != nullptr;};
      void deletePolicyName() { this->policyName_ = nullptr;};
      inline string getPolicyName() const { DARABONBA_PTR_GET_DEFAULT(policyName_, "") };
      inline Policies& setPolicyName(string policyName) { DARABONBA_PTR_SET_VALUE(policyName_, policyName) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
      inline Policies& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    protected:
      // The policy ID.
      shared_ptr<string> policyId_ {};
      // The policy name.
      shared_ptr<string> policyName_ {};
      // The permission source. Valid values:
      // - DIRECT: directly assigned
      // - SUB_POLICY: introduced by recursively expanding sub-policies of directly assigned policies
      shared_ptr<string> source_ {};
    };

    class DeniedPolicies : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DeniedPolicies& obj) { 
        DARABONBA_PTR_TO_JSON(policyId, policyId_);
        DARABONBA_PTR_TO_JSON(policyName, policyName_);
      };
      friend void from_json(const Darabonba::Json& j, DeniedPolicies& obj) { 
        DARABONBA_PTR_FROM_JSON(policyId, policyId_);
        DARABONBA_PTR_FROM_JSON(policyName, policyName_);
      };
      DeniedPolicies() = default ;
      DeniedPolicies(const DeniedPolicies &) = default ;
      DeniedPolicies(DeniedPolicies &&) = default ;
      DeniedPolicies(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DeniedPolicies() = default ;
      DeniedPolicies& operator=(const DeniedPolicies &) = default ;
      DeniedPolicies& operator=(DeniedPolicies &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->policyId_ == nullptr
        && this->policyName_ == nullptr; };
      // policyId Field Functions 
      bool hasPolicyId() const { return this->policyId_ != nullptr;};
      void deletePolicyId() { this->policyId_ = nullptr;};
      inline string getPolicyId() const { DARABONBA_PTR_GET_DEFAULT(policyId_, "") };
      inline DeniedPolicies& setPolicyId(string policyId) { DARABONBA_PTR_SET_VALUE(policyId_, policyId) };


      // policyName Field Functions 
      bool hasPolicyName() const { return this->policyName_ != nullptr;};
      void deletePolicyName() { this->policyName_ = nullptr;};
      inline string getPolicyName() const { DARABONBA_PTR_GET_DEFAULT(policyName_, "") };
      inline DeniedPolicies& setPolicyName(string policyName) { DARABONBA_PTR_SET_VALUE(policyName_, policyName) };


    protected:
      // The policy ID.
      shared_ptr<string> policyId_ {};
      // The policy name.
      shared_ptr<string> policyName_ {};
    };

    virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->deniedPolicies_ == nullptr && this->description_ == nullptr && this->modifiedAt_ == nullptr && this->namespace_ == nullptr && this->policies_ == nullptr
        && this->preDefined_ == nullptr && this->roleId_ == nullptr && this->roleName_ == nullptr && this->workspace_ == nullptr; };
    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline CustomRoleDetail& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // deniedPolicies Field Functions 
    bool hasDeniedPolicies() const { return this->deniedPolicies_ != nullptr;};
    void deleteDeniedPolicies() { this->deniedPolicies_ = nullptr;};
    inline const vector<CustomRoleDetail::DeniedPolicies> & getDeniedPolicies() const { DARABONBA_PTR_GET_CONST(deniedPolicies_, vector<CustomRoleDetail::DeniedPolicies>) };
    inline vector<CustomRoleDetail::DeniedPolicies> getDeniedPolicies() { DARABONBA_PTR_GET(deniedPolicies_, vector<CustomRoleDetail::DeniedPolicies>) };
    inline CustomRoleDetail& setDeniedPolicies(const vector<CustomRoleDetail::DeniedPolicies> & deniedPolicies) { DARABONBA_PTR_SET_VALUE(deniedPolicies_, deniedPolicies) };
    inline CustomRoleDetail& setDeniedPolicies(vector<CustomRoleDetail::DeniedPolicies> && deniedPolicies) { DARABONBA_PTR_SET_RVALUE(deniedPolicies_, deniedPolicies) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CustomRoleDetail& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // modifiedAt Field Functions 
    bool hasModifiedAt() const { return this->modifiedAt_ != nullptr;};
    void deleteModifiedAt() { this->modifiedAt_ = nullptr;};
    inline int64_t getModifiedAt() const { DARABONBA_PTR_GET_DEFAULT(modifiedAt_, 0L) };
    inline CustomRoleDetail& setModifiedAt(int64_t modifiedAt) { DARABONBA_PTR_SET_VALUE(modifiedAt_, modifiedAt) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline CustomRoleDetail& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // policies Field Functions 
    bool hasPolicies() const { return this->policies_ != nullptr;};
    void deletePolicies() { this->policies_ = nullptr;};
    inline const vector<CustomRoleDetail::Policies> & getPolicies() const { DARABONBA_PTR_GET_CONST(policies_, vector<CustomRoleDetail::Policies>) };
    inline vector<CustomRoleDetail::Policies> getPolicies() { DARABONBA_PTR_GET(policies_, vector<CustomRoleDetail::Policies>) };
    inline CustomRoleDetail& setPolicies(const vector<CustomRoleDetail::Policies> & policies) { DARABONBA_PTR_SET_VALUE(policies_, policies) };
    inline CustomRoleDetail& setPolicies(vector<CustomRoleDetail::Policies> && policies) { DARABONBA_PTR_SET_RVALUE(policies_, policies) };


    // preDefined Field Functions 
    bool hasPreDefined() const { return this->preDefined_ != nullptr;};
    void deletePreDefined() { this->preDefined_ = nullptr;};
    inline bool getPreDefined() const { DARABONBA_PTR_GET_DEFAULT(preDefined_, false) };
    inline CustomRoleDetail& setPreDefined(bool preDefined) { DARABONBA_PTR_SET_VALUE(preDefined_, preDefined) };


    // roleId Field Functions 
    bool hasRoleId() const { return this->roleId_ != nullptr;};
    void deleteRoleId() { this->roleId_ = nullptr;};
    inline string getRoleId() const { DARABONBA_PTR_GET_DEFAULT(roleId_, "") };
    inline CustomRoleDetail& setRoleId(string roleId) { DARABONBA_PTR_SET_VALUE(roleId_, roleId) };


    // roleName Field Functions 
    bool hasRoleName() const { return this->roleName_ != nullptr;};
    void deleteRoleName() { this->roleName_ = nullptr;};
    inline string getRoleName() const { DARABONBA_PTR_GET_DEFAULT(roleName_, "") };
    inline CustomRoleDetail& setRoleName(string roleName) { DARABONBA_PTR_SET_VALUE(roleName_, roleName) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline CustomRoleDetail& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The creation time. The value is a UNIX timestamp in seconds.
    shared_ptr<int64_t> createdAt_ {};
    // The directly assigned denied permissions, without expanding sub-policies.
    shared_ptr<vector<CustomRoleDetail::DeniedPolicies>> deniedPolicies_ {};
    // The role description.
    shared_ptr<string> description_ {};
    // The last modified time. The value is a UNIX timestamp in seconds.
    shared_ptr<int64_t> modifiedAt_ {};
    // The namespace.
    shared_ptr<string> namespace_ {};
    // The complete set of effective (accepted) permissions, including directly assigned items (source is DIRECT) and items introduced by expanding sub-policies (source is SUB_POLICY).
    shared_ptr<vector<CustomRoleDetail::Policies>> policies_ {};
    // Specifies whether the role is predefined.
    shared_ptr<bool> preDefined_ {};
    // The role ID.
    shared_ptr<string> roleId_ {};
    // The role name.
    // 
    // This parameter is required.
    shared_ptr<string> roleName_ {};
    // The workspace ID.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
