// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ROLE_HPP_
#define ALIBABACLOUD_MODELS_ROLE_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/User.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class Role : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const Role& obj) { 
      DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
      DARABONBA_PTR_TO_JSON(createdBy, createdBy_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(isPredefined, isPredefined_);
      DARABONBA_PTR_TO_JSON(roleName, roleName_);
      DARABONBA_PTR_TO_JSON(rolePrincipal, rolePrincipal_);
      DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_TO_JSON(updatedBy, updatedBy_);
      DARABONBA_PTR_TO_JSON(users, users_);
    };
    friend void from_json(const Darabonba::Json& j, Role& obj) { 
      DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(createdBy, createdBy_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(isPredefined, isPredefined_);
      DARABONBA_PTR_FROM_JSON(roleName, roleName_);
      DARABONBA_PTR_FROM_JSON(rolePrincipal, rolePrincipal_);
      DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
      DARABONBA_PTR_FROM_JSON(updatedBy, updatedBy_);
      DARABONBA_PTR_FROM_JSON(users, users_);
    };
    Role() = default ;
    Role(const Role &) = default ;
    Role(Role &&) = default ;
    Role(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~Role() = default ;
    Role& operator=(const Role &) = default ;
    Role& operator=(Role &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->createdBy_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr && this->isPredefined_ == nullptr && this->roleName_ == nullptr
        && this->rolePrincipal_ == nullptr && this->updatedAt_ == nullptr && this->updatedBy_ == nullptr && this->users_ == nullptr; };
    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline Role& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // createdBy Field Functions 
    bool hasCreatedBy() const { return this->createdBy_ != nullptr;};
    void deleteCreatedBy() { this->createdBy_ = nullptr;};
    inline string getCreatedBy() const { DARABONBA_PTR_GET_DEFAULT(createdBy_, "") };
    inline Role& setCreatedBy(string createdBy) { DARABONBA_PTR_SET_VALUE(createdBy_, createdBy) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline Role& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline Role& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // isPredefined Field Functions 
    bool hasIsPredefined() const { return this->isPredefined_ != nullptr;};
    void deleteIsPredefined() { this->isPredefined_ = nullptr;};
    inline string getIsPredefined() const { DARABONBA_PTR_GET_DEFAULT(isPredefined_, "") };
    inline Role& setIsPredefined(string isPredefined) { DARABONBA_PTR_SET_VALUE(isPredefined_, isPredefined) };


    // roleName Field Functions 
    bool hasRoleName() const { return this->roleName_ != nullptr;};
    void deleteRoleName() { this->roleName_ = nullptr;};
    inline string getRoleName() const { DARABONBA_PTR_GET_DEFAULT(roleName_, "") };
    inline Role& setRoleName(string roleName) { DARABONBA_PTR_SET_VALUE(roleName_, roleName) };


    // rolePrincipal Field Functions 
    bool hasRolePrincipal() const { return this->rolePrincipal_ != nullptr;};
    void deleteRolePrincipal() { this->rolePrincipal_ = nullptr;};
    inline string getRolePrincipal() const { DARABONBA_PTR_GET_DEFAULT(rolePrincipal_, "") };
    inline Role& setRolePrincipal(string rolePrincipal) { DARABONBA_PTR_SET_VALUE(rolePrincipal_, rolePrincipal) };


    // updatedAt Field Functions 
    bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
    void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
    inline int64_t getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, 0L) };
    inline Role& setUpdatedAt(int64_t updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    // updatedBy Field Functions 
    bool hasUpdatedBy() const { return this->updatedBy_ != nullptr;};
    void deleteUpdatedBy() { this->updatedBy_ = nullptr;};
    inline string getUpdatedBy() const { DARABONBA_PTR_GET_DEFAULT(updatedBy_, "") };
    inline Role& setUpdatedBy(string updatedBy) { DARABONBA_PTR_SET_VALUE(updatedBy_, updatedBy) };


    // users Field Functions 
    bool hasUsers() const { return this->users_ != nullptr;};
    void deleteUsers() { this->users_ = nullptr;};
    inline const vector<User> & getUsers() const { DARABONBA_PTR_GET_CONST(users_, vector<User>) };
    inline vector<User> getUsers() { DARABONBA_PTR_GET(users_, vector<User>) };
    inline Role& setUsers(const vector<User> & users) { DARABONBA_PTR_SET_VALUE(users_, users) };
    inline Role& setUsers(vector<User> && users) { DARABONBA_PTR_SET_RVALUE(users_, users) };


  protected:
    // The time when the role was created. This is a Unix timestamp in milliseconds.
    shared_ptr<int64_t> createdAt_ {};
    // The name of the user who created the role.
    shared_ptr<string> createdBy_ {};
    // The description of the role.
    shared_ptr<string> description_ {};
    // The display name of the role.
    shared_ptr<string> displayName_ {};
    // Indicates whether the role is a predefined role.
    shared_ptr<string> isPredefined_ {};
    // The name of the role.
    shared_ptr<string> roleName_ {};
    // The resource descriptor of the role.
    shared_ptr<string> rolePrincipal_ {};
    // The time when the role was last updated. This is a Unix timestamp in milliseconds.
    shared_ptr<int64_t> updatedAt_ {};
    // The name of the user who last updated the role.
    shared_ptr<string> updatedBy_ {};
    // A list of user information.
    shared_ptr<vector<User>> users_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
