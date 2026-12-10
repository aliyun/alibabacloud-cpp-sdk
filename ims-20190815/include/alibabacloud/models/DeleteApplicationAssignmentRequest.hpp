// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEAPPLICATIONASSIGNMENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEAPPLICATIONASSIGNMENTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ims20190815
{
namespace Models
{
  class DeleteApplicationAssignmentRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteApplicationAssignmentRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppId, appId_);
      DARABONBA_PTR_TO_JSON(PrincipalName, principalName_);
      DARABONBA_PTR_TO_JSON(PrincipalType, principalType_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteApplicationAssignmentRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppId, appId_);
      DARABONBA_PTR_FROM_JSON(PrincipalName, principalName_);
      DARABONBA_PTR_FROM_JSON(PrincipalType, principalType_);
    };
    DeleteApplicationAssignmentRequest() = default ;
    DeleteApplicationAssignmentRequest(const DeleteApplicationAssignmentRequest &) = default ;
    DeleteApplicationAssignmentRequest(DeleteApplicationAssignmentRequest &&) = default ;
    DeleteApplicationAssignmentRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteApplicationAssignmentRequest() = default ;
    DeleteApplicationAssignmentRequest& operator=(const DeleteApplicationAssignmentRequest &) = default ;
    DeleteApplicationAssignmentRequest& operator=(DeleteApplicationAssignmentRequest &&) = default ;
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
    inline DeleteApplicationAssignmentRequest& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


    // principalName Field Functions 
    bool hasPrincipalName() const { return this->principalName_ != nullptr;};
    void deletePrincipalName() { this->principalName_ = nullptr;};
    inline string getPrincipalName() const { DARABONBA_PTR_GET_DEFAULT(principalName_, "") };
    inline DeleteApplicationAssignmentRequest& setPrincipalName(string principalName) { DARABONBA_PTR_SET_VALUE(principalName_, principalName) };


    // principalType Field Functions 
    bool hasPrincipalType() const { return this->principalType_ != nullptr;};
    void deletePrincipalType() { this->principalType_ = nullptr;};
    inline string getPrincipalType() const { DARABONBA_PTR_GET_DEFAULT(principalType_, "") };
    inline DeleteApplicationAssignmentRequest& setPrincipalType(string principalType) { DARABONBA_PTR_SET_VALUE(principalType_, principalType) };


  protected:
    // The application ID.
    // 
    // This parameter is required.
    shared_ptr<string> appId_ {};
    // The RAM user principal name or role name.
    // 
    // + User principal name: The format is `<username>@<account-id>.onaliyun.com`. You can query it by calling the `GetUser` or `ListUsers` API.
    // + Role name: You can query it by calling the RAM `ListRoles` API.
    // 
    // This parameter is required.
    shared_ptr<string> principalName_ {};
    // The type of the target principal for the application assignment. Valid values:
    // 
    // - user: The principal type is RAM user. In this case, PrincipalName must be the user principal name.
    // - role: The principal type is RAM role. In this case, PrincipalName must be the role name.
    // 
    // This parameter is required.
    shared_ptr<string> principalType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ims20190815
#endif
