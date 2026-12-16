// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REVOKEMEMBERPROJECTROLESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REVOKEMEMBERPROJECTROLESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataworksPublic20240518
{
namespace Models
{
  class RevokeMemberProjectRolesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RevokeMemberProjectRolesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
      DARABONBA_PTR_TO_JSON(RoleCodes, roleCodes_);
      DARABONBA_PTR_TO_JSON(UserId, userId_);
    };
    friend void from_json(const Darabonba::Json& j, RevokeMemberProjectRolesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
      DARABONBA_PTR_FROM_JSON(RoleCodes, roleCodes_);
      DARABONBA_PTR_FROM_JSON(UserId, userId_);
    };
    RevokeMemberProjectRolesRequest() = default ;
    RevokeMemberProjectRolesRequest(const RevokeMemberProjectRolesRequest &) = default ;
    RevokeMemberProjectRolesRequest(RevokeMemberProjectRolesRequest &&) = default ;
    RevokeMemberProjectRolesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RevokeMemberProjectRolesRequest() = default ;
    RevokeMemberProjectRolesRequest& operator=(const RevokeMemberProjectRolesRequest &) = default ;
    RevokeMemberProjectRolesRequest& operator=(RevokeMemberProjectRolesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->projectId_ == nullptr
        && this->roleCodes_ == nullptr && this->userId_ == nullptr; };
    // projectId Field Functions 
    bool hasProjectId() const { return this->projectId_ != nullptr;};
    void deleteProjectId() { this->projectId_ = nullptr;};
    inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
    inline RevokeMemberProjectRolesRequest& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


    // roleCodes Field Functions 
    bool hasRoleCodes() const { return this->roleCodes_ != nullptr;};
    void deleteRoleCodes() { this->roleCodes_ = nullptr;};
    inline const vector<string> & getRoleCodes() const { DARABONBA_PTR_GET_CONST(roleCodes_, vector<string>) };
    inline vector<string> getRoleCodes() { DARABONBA_PTR_GET(roleCodes_, vector<string>) };
    inline RevokeMemberProjectRolesRequest& setRoleCodes(const vector<string> & roleCodes) { DARABONBA_PTR_SET_VALUE(roleCodes_, roleCodes) };
    inline RevokeMemberProjectRolesRequest& setRoleCodes(vector<string> && roleCodes) { DARABONBA_PTR_SET_RVALUE(roleCodes_, roleCodes) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline RevokeMemberProjectRolesRequest& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


  protected:
    // The ID of the DataWorks workspace. You can log on to the [DataWorks console](https://dataworks.console.aliyun.com/workspace/list) and go to the workspace configuration page to obtain the workspace ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> projectId_ {};
    // The list of workspace role codes to revoke. Specify 1 to 10 role codes. You can view the roles granted to the member from the `ProjectMember.Roles[].Code` field in the response of the [GetProjectMember](https://api.aliyun.com/document/dataworks-public/2024-05-18/GetProjectMember) operation.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> roleCodes_ {};
    // The account ID of the existing workspace member whose roles you want to revoke. You can obtain the ID from the `PagingInfo.ProjectMembers[].UserId` field in the response of the [ListProjectMembers](https://api.aliyun.com/document/dataworks-public/2024-05-18/ListProjectMembers) operation.
    // 
    // This parameter is required.
    shared_ptr<string> userId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataworksPublic20240518
#endif
