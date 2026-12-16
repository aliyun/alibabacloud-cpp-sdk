// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEWORKSPACEUSERSROLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEWORKSPACEUSERSROLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QuickbiPublic20220101
{
namespace Models
{
  class UpdateWorkspaceUsersRoleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateWorkspaceUsersRoleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RoleId, roleId_);
      DARABONBA_PTR_TO_JSON(UserIds, userIds_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateWorkspaceUsersRoleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RoleId, roleId_);
      DARABONBA_PTR_FROM_JSON(UserIds, userIds_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    UpdateWorkspaceUsersRoleRequest() = default ;
    UpdateWorkspaceUsersRoleRequest(const UpdateWorkspaceUsersRoleRequest &) = default ;
    UpdateWorkspaceUsersRoleRequest(UpdateWorkspaceUsersRoleRequest &&) = default ;
    UpdateWorkspaceUsersRoleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateWorkspaceUsersRoleRequest() = default ;
    UpdateWorkspaceUsersRoleRequest& operator=(const UpdateWorkspaceUsersRoleRequest &) = default ;
    UpdateWorkspaceUsersRoleRequest& operator=(UpdateWorkspaceUsersRoleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->roleId_ == nullptr
        && this->userIds_ == nullptr && this->workspaceId_ == nullptr; };
    // roleId Field Functions 
    bool hasRoleId() const { return this->roleId_ != nullptr;};
    void deleteRoleId() { this->roleId_ = nullptr;};
    inline int64_t getRoleId() const { DARABONBA_PTR_GET_DEFAULT(roleId_, 0L) };
    inline UpdateWorkspaceUsersRoleRequest& setRoleId(int64_t roleId) { DARABONBA_PTR_SET_VALUE(roleId_, roleId) };


    // userIds Field Functions 
    bool hasUserIds() const { return this->userIds_ != nullptr;};
    void deleteUserIds() { this->userIds_ = nullptr;};
    inline string getUserIds() const { DARABONBA_PTR_GET_DEFAULT(userIds_, "") };
    inline UpdateWorkspaceUsersRoleRequest& setUserIds(string userIds) { DARABONBA_PTR_SET_VALUE(userIds_, userIds) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline UpdateWorkspaceUsersRoleRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The ID of the preset workspace role. This operation will overwrite existing roles. Valid values:
    // - 25: Storage management administrator
    // - 26: Workspace developer
    // - 27: Storage analysis analyst
    // - 30: Workspace viewer
    // 
    // This parameter is required.
    shared_ptr<int64_t> roleId_ {};
    // The user IDs. These are Quick BI user IDs, not Alibaba Cloud UIDs.
    // 
    // - You can specify multiple user IDs. Separate multiple user IDs with commas (,).
    // 
    // This parameter is required.
    shared_ptr<string> userIds_ {};
    // The workspace ID.
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QuickbiPublic20220101
#endif
