// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDATAAGENTUSERPERMISSIONSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDATAAGENTUSERPERMISSIONSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dms20250414
{
namespace Models
{
  class DescribeDataAgentUserPermissionsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDataAgentUserPermissionsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DatabaseScopes, databaseScopesShrink_);
      DARABONBA_PTR_TO_JSON(UserKey, userKey_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDataAgentUserPermissionsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DatabaseScopes, databaseScopesShrink_);
      DARABONBA_PTR_FROM_JSON(UserKey, userKey_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    DescribeDataAgentUserPermissionsShrinkRequest() = default ;
    DescribeDataAgentUserPermissionsShrinkRequest(const DescribeDataAgentUserPermissionsShrinkRequest &) = default ;
    DescribeDataAgentUserPermissionsShrinkRequest(DescribeDataAgentUserPermissionsShrinkRequest &&) = default ;
    DescribeDataAgentUserPermissionsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDataAgentUserPermissionsShrinkRequest() = default ;
    DescribeDataAgentUserPermissionsShrinkRequest& operator=(const DescribeDataAgentUserPermissionsShrinkRequest &) = default ;
    DescribeDataAgentUserPermissionsShrinkRequest& operator=(DescribeDataAgentUserPermissionsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->databaseScopesShrink_ == nullptr
        && this->userKey_ == nullptr && this->workspaceId_ == nullptr; };
    // databaseScopesShrink Field Functions 
    bool hasDatabaseScopesShrink() const { return this->databaseScopesShrink_ != nullptr;};
    void deleteDatabaseScopesShrink() { this->databaseScopesShrink_ = nullptr;};
    inline string getDatabaseScopesShrink() const { DARABONBA_PTR_GET_DEFAULT(databaseScopesShrink_, "") };
    inline DescribeDataAgentUserPermissionsShrinkRequest& setDatabaseScopesShrink(string databaseScopesShrink) { DARABONBA_PTR_SET_VALUE(databaseScopesShrink_, databaseScopesShrink) };


    // userKey Field Functions 
    bool hasUserKey() const { return this->userKey_ != nullptr;};
    void deleteUserKey() { this->userKey_ = nullptr;};
    inline string getUserKey() const { DARABONBA_PTR_GET_DEFAULT(userKey_, "") };
    inline DescribeDataAgentUserPermissionsShrinkRequest& setUserKey(string userKey) { DARABONBA_PTR_SET_VALUE(userKey_, userKey) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline DescribeDataAgentUserPermissionsShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The query scopes specified by database and table pairs. If this parameter is not specified, the entire workspace is queried. You can specify up to 1,000 database and table scopes, and the total number of table names across all scopes cannot exceed 1,000.
    shared_ptr<string> databaseScopesShrink_ {};
    // The UID of the account to be queried or the principal identifier of the role. The maximum length is 128 characters. Account identifier example: `209074723538726xxx`. Role identifier example: `209074723538726xxx:rolexxx`. Full name rules override role wildcard rules.
    shared_ptr<string> userKey_ {};
    // The ID of the public workspace. The maximum length is 64 characters.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dms20250414
#endif
