// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REVOKEMEMBERPROJECTROLESSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REVOKEMEMBERPROJECTROLESSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class RevokeMemberProjectRolesShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RevokeMemberProjectRolesShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(RoleCodes, roleCodesShrink_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
    };
    friend void from_json(const Darabonba::Json& j, RevokeMemberProjectRolesShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(RoleCodes, roleCodesShrink_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
    };
    RevokeMemberProjectRolesShrinkRequest() = default ;
    RevokeMemberProjectRolesShrinkRequest(const RevokeMemberProjectRolesShrinkRequest &) = default ;
    RevokeMemberProjectRolesShrinkRequest(RevokeMemberProjectRolesShrinkRequest &&) = default ;
    RevokeMemberProjectRolesShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RevokeMemberProjectRolesShrinkRequest() = default ;
    RevokeMemberProjectRolesShrinkRequest& operator=(const RevokeMemberProjectRolesShrinkRequest &) = default ;
    RevokeMemberProjectRolesShrinkRequest& operator=(RevokeMemberProjectRolesShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->projectId_ == nullptr
        && this->roleCodesShrink_ == nullptr && this->userId_ == nullptr; };
    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline RevokeMemberProjectRolesShrinkRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // roleCodesShrink Field Functions 
    bool hasRoleCodesShrink() const { return this->roleCodesShrink_ != nullptr;};
    void deleteRoleCodesShrink() { this->roleCodesShrink_ = nullptr;};
    inline string getRoleCodesShrink() const { DARABONBA_PTR_GET_DEFAULT(roleCodesShrink_, "") };
    inline RevokeMemberProjectRolesShrinkRequest& setRoleCodesShrink(string roleCodesShrink) { DARABONBA_PTR_SET_VALUE(roleCodesShrink_, roleCodesShrink) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline RevokeMemberProjectRolesShrinkRequest& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


  protected:
    // The ID of the DataWorks workspace. You can log on to the [DataWorks console](https://dataworks.console.aliyun.com/workspace/list) and go to the workspace configuration page to obtain the workspace ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
    // The list of workspace role codes to revoke. Specify 1 to 10 role codes. You can view the roles granted to the member from the `ProjectMember.Roles[].Code` field in the response of the [GetProjectMember](https://api.aliyun.com/document/dataworks-public/2024-05-18/GetProjectMember) operation.
    // 
    // This parameter is required.
    shared_ptr<string> roleCodesShrink_ {};
    // The account ID of the existing workspace member whose roles you want to revoke. You can obtain the ID from the `PagingInfo.ProjectMembers[].UserId` field in the response of the [ListProjectMembers](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjectMembers) operation.
    // 
    // This parameter is required.
    shared_ptr<string> userId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
