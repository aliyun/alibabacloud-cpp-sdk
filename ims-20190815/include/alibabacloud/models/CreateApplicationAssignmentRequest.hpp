// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAPPLICATIONASSIGNMENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAPPLICATIONASSIGNMENTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ims20190815
{
namespace Models
{
  class CreateApplicationAssignmentRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateApplicationAssignmentRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppId, appId_);
      DARABONBA_PTR_TO_JSON(PrincipalName, principalName_);
      DARABONBA_PTR_TO_JSON(PrincipalType, principalType_);
    };
    friend void from_json(const Darabonba::Json& j, CreateApplicationAssignmentRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppId, appId_);
      DARABONBA_PTR_FROM_JSON(PrincipalName, principalName_);
      DARABONBA_PTR_FROM_JSON(PrincipalType, principalType_);
    };
    CreateApplicationAssignmentRequest() = default ;
    CreateApplicationAssignmentRequest(const CreateApplicationAssignmentRequest &) = default ;
    CreateApplicationAssignmentRequest(CreateApplicationAssignmentRequest &&) = default ;
    CreateApplicationAssignmentRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateApplicationAssignmentRequest() = default ;
    CreateApplicationAssignmentRequest& operator=(const CreateApplicationAssignmentRequest &) = default ;
    CreateApplicationAssignmentRequest& operator=(CreateApplicationAssignmentRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appId_ == nullptr
        && this->principalName_ == nullptr && this->principalType_ == nullptr; };
    // appId Field Functions 
    bool hasAppId() const { return this->appId_ != nullptr;};
    void deleteAppId() { this->appId_ = nullptr;};
    inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
    inline CreateApplicationAssignmentRequest& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


    // principalName Field Functions 
    bool hasPrincipalName() const { return this->principalName_ != nullptr;};
    void deletePrincipalName() { this->principalName_ = nullptr;};
    inline string getPrincipalName() const { DARABONBA_PTR_GET_DEFAULT(principalName_, "") };
    inline CreateApplicationAssignmentRequest& setPrincipalName(string principalName) { DARABONBA_PTR_SET_VALUE(principalName_, principalName) };


    // principalType Field Functions 
    bool hasPrincipalType() const { return this->principalType_ != nullptr;};
    void deletePrincipalType() { this->principalType_ = nullptr;};
    inline string getPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(principalType_, "") };
    inline CreateApplicationAssignmentRequest& setPrincipalType(string principalType) { DARABONBA_PTR_SET_VALUE(principalType_, principalType) };


  protected:
    // The application ID.
    // 
    // Before calling this operation, the assignment type (`AssignmentType`) of the target application must be set to `OnDemand` (on-demand assignment). Valid values of the assignment type:
    // 
    // - `AllowAll`: No assignment is required. All RAM users and roles are allowed to access the application.
    // - `OnDemand`: On-demand assignment. RAM users and roles can access the application only after it is assigned to them.
    // 
    // If the current assignment type of the target application is `AllowAll`, you must first call `SetApplicationAssignmentType` to switch it to `OnDemand`, and then call this operation to assign the application to the specified principal. You can call `GetApplicationProvisionInfo` or `ListApplicationProvisionInfos` to query the current assignment type of the target application.
    // 
    // This parameter is required.
    shared_ptr<string> appId_ {};
    // The principal name of the RAM user or the role name.
    // 
    // - User principal name: The format is `<username>@<account-id>.onaliyun.com`. You can obtain it by calling the `GetUser` or `ListUsers` operation.
    // - Role name: You can obtain it by calling the RAM `ListRoles` operation.
    // 
    // This parameter is required.
    shared_ptr<string> principalName_ {};
    // The type of the principal to which the application is assigned.
    // 
    // - user: The principal is a RAM user. In this case, PrincipalName must be the user principal name.
    // - role: The principal is a RAM role. In this case, PrincipalName must be the role name.
    // 
    // This parameter is required.
    shared_ptr<string> principalType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ims20190815
#endif
