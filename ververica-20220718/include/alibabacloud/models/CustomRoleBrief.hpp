// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CUSTOMROLEBRIEF_HPP_
#define ALIBABACLOUD_MODELS_CUSTOMROLEBRIEF_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
namespace Models
{
  class CustomRoleBrief : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CustomRoleBrief& obj) { 
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(modifiedAt, modifiedAt_);
      DARABONBA_PTR_TO_JSON(namespace, namespace_);
      DARABONBA_PTR_TO_JSON(preDefined, preDefined_);
      DARABONBA_PTR_TO_JSON(roleId, roleId_);
      DARABONBA_PTR_TO_JSON(roleName, roleName_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, CustomRoleBrief& obj) { 
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(modifiedAt, modifiedAt_);
      DARABONBA_PTR_FROM_JSON(namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(preDefined, preDefined_);
      DARABONBA_PTR_FROM_JSON(roleId, roleId_);
      DARABONBA_PTR_FROM_JSON(roleName, roleName_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    CustomRoleBrief() = default ;
    CustomRoleBrief(const CustomRoleBrief &) = default ;
    CustomRoleBrief(CustomRoleBrief &&) = default ;
    CustomRoleBrief(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CustomRoleBrief() = default ;
    CustomRoleBrief& operator=(const CustomRoleBrief &) = default ;
    CustomRoleBrief& operator=(CustomRoleBrief &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->description_ == nullptr && this->modifiedAt_ == nullptr && this->namespace_ == nullptr && this->preDefined_ == nullptr && this->roleId_ == nullptr
        && this->roleName_ == nullptr && this->workspace_ == nullptr; };
    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline CustomRoleBrief& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CustomRoleBrief& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // modifiedAt Field Functions 
    bool hasModifiedAt() const { return this->modifiedAt_ != nullptr;};
    void deleteModifiedAt() { this->modifiedAt_ = nullptr;};
    inline int64_t getModifiedAt() const { DARABONBA_PTR_GET_DEFAULT(modifiedAt_, 0L) };
    inline CustomRoleBrief& setModifiedAt(int64_t modifiedAt) { DARABONBA_PTR_SET_VALUE(modifiedAt_, modifiedAt) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline CustomRoleBrief& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // preDefined Field Functions 
    bool hasPreDefined() const { return this->preDefined_ != nullptr;};
    void deletePreDefined() { this->preDefined_ = nullptr;};
    inline bool getPreDefined() const { DARABONBA_PTR_GET_DEFAULT(preDefined_, false) };
    inline CustomRoleBrief& setPreDefined(bool preDefined) { DARABONBA_PTR_SET_VALUE(preDefined_, preDefined) };


    // roleId Field Functions 
    bool hasRoleId() const { return this->roleId_ != nullptr;};
    void deleteRoleId() { this->roleId_ = nullptr;};
    inline string getRoleId() const { DARABONBA_PTR_GET_DEFAULT(roleId_, "") };
    inline CustomRoleBrief& setRoleId(string roleId) { DARABONBA_PTR_SET_VALUE(roleId_, roleId) };


    // roleName Field Functions 
    bool hasRoleName() const { return this->roleName_ != nullptr;};
    void deleteRoleName() { this->roleName_ = nullptr;};
    inline string getRoleName() const { DARABONBA_PTR_GET_DEFAULT(roleName_, "") };
    inline CustomRoleBrief& setRoleName(string roleName) { DARABONBA_PTR_SET_VALUE(roleName_, roleName) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline CustomRoleBrief& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The creation time. The value is a UNIX timestamp in seconds.
    shared_ptr<int64_t> createdAt_ {};
    // The role description.
    shared_ptr<string> description_ {};
    // The last modification time. The value is a UNIX timestamp in seconds.
    shared_ptr<int64_t> modifiedAt_ {};
    // The project namespace name.
    shared_ptr<string> namespace_ {};
    // Indicates whether the role is predefined.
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
