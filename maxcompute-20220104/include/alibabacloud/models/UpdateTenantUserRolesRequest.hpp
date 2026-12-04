// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATETENANTUSERROLESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATETENANTUSERROLESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class UpdateTenantUserRolesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateTenantUserRolesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(accountId, accountId_);
      DARABONBA_PTR_TO_JSON(grant, grant_);
      DARABONBA_PTR_TO_JSON(revoke, revoke_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateTenantUserRolesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(accountId, accountId_);
      DARABONBA_PTR_FROM_JSON(grant, grant_);
      DARABONBA_PTR_FROM_JSON(revoke, revoke_);
    };
    UpdateTenantUserRolesRequest() = default ;
    UpdateTenantUserRolesRequest(const UpdateTenantUserRolesRequest &) = default ;
    UpdateTenantUserRolesRequest(UpdateTenantUserRolesRequest &&) = default ;
    UpdateTenantUserRolesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateTenantUserRolesRequest() = default ;
    UpdateTenantUserRolesRequest& operator=(const UpdateTenantUserRolesRequest &) = default ;
    UpdateTenantUserRolesRequest& operator=(UpdateTenantUserRolesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accountId_ == nullptr
        && this->grant_ == nullptr && this->revoke_ == nullptr; };
    // accountId Field Functions 
    bool hasAccountId() const { return this->accountId_ != nullptr;};
    void deleteAccountId() { this->accountId_ = nullptr;};
    inline string getAccountId() const { DARABONBA_PTR_GET_DEFAULT(accountId_, "") };
    inline UpdateTenantUserRolesRequest& setAccountId(string accountId) { DARABONBA_PTR_SET_VALUE(accountId_, accountId) };


    // grant Field Functions 
    bool hasGrant() const { return this->grant_ != nullptr;};
    void deleteGrant() { this->grant_ = nullptr;};
    inline const vector<string> & getGrant() const { DARABONBA_PTR_GET_CONST(grant_, vector<string>) };
    inline vector<string> getGrant() { DARABONBA_PTR_GET(grant_, vector<string>) };
    inline UpdateTenantUserRolesRequest& setGrant(const vector<string> & grant) { DARABONBA_PTR_SET_VALUE(grant_, grant) };
    inline UpdateTenantUserRolesRequest& setGrant(vector<string> && grant) { DARABONBA_PTR_SET_RVALUE(grant_, grant) };


    // revoke Field Functions 
    bool hasRevoke() const { return this->revoke_ != nullptr;};
    void deleteRevoke() { this->revoke_ = nullptr;};
    inline const vector<string> & getRevoke() const { DARABONBA_PTR_GET_CONST(revoke_, vector<string>) };
    inline vector<string> getRevoke() { DARABONBA_PTR_GET(revoke_, vector<string>) };
    inline UpdateTenantUserRolesRequest& setRevoke(const vector<string> & revoke) { DARABONBA_PTR_SET_VALUE(revoke_, revoke) };
    inline UpdateTenantUserRolesRequest& setRevoke(vector<string> && revoke) { DARABONBA_PTR_SET_RVALUE(revoke_, revoke) };


  protected:
    // The user account ID in the MaxCompute tenant.
    shared_ptr<string> accountId_ {};
    // The list of tenant role names to be granted to the user.
    shared_ptr<vector<string>> grant_ {};
    // The list of tenant role names to be revoked from the user.
    shared_ptr<vector<string>> revoke_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
