// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEAPPLICATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEAPPLICATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ims20190815
{
namespace Models
{
  class UpdateApplicationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateApplicationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppId, appId_);
      DARABONBA_PTR_TO_JSON(NewAccessTokenValidity, newAccessTokenValidity_);
      DARABONBA_PTR_TO_JSON(NewAssignmentType, newAssignmentType_);
      DARABONBA_PTR_TO_JSON(NewDisplayName, newDisplayName_);
      DARABONBA_PTR_TO_JSON(NewIsMultiTenant, newIsMultiTenant_);
      DARABONBA_PTR_TO_JSON(NewNeedPrincipalConsent, newNeedPrincipalConsent_);
      DARABONBA_PTR_TO_JSON(NewPredefinedScopes, newPredefinedScopes_);
      DARABONBA_PTR_TO_JSON(NewRedirectUris, newRedirectUris_);
      DARABONBA_PTR_TO_JSON(NewRefreshTokenValidity, newRefreshTokenValidity_);
      DARABONBA_PTR_TO_JSON(NewRequiredScopes, newRequiredScopes_);
      DARABONBA_PTR_TO_JSON(NewSecretRequired, newSecretRequired_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateApplicationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppId, appId_);
      DARABONBA_PTR_FROM_JSON(NewAccessTokenValidity, newAccessTokenValidity_);
      DARABONBA_PTR_FROM_JSON(NewAssignmentType, newAssignmentType_);
      DARABONBA_PTR_FROM_JSON(NewDisplayName, newDisplayName_);
      DARABONBA_PTR_FROM_JSON(NewIsMultiTenant, newIsMultiTenant_);
      DARABONBA_PTR_FROM_JSON(NewNeedPrincipalConsent, newNeedPrincipalConsent_);
      DARABONBA_PTR_FROM_JSON(NewPredefinedScopes, newPredefinedScopes_);
      DARABONBA_PTR_FROM_JSON(NewRedirectUris, newRedirectUris_);
      DARABONBA_PTR_FROM_JSON(NewRefreshTokenValidity, newRefreshTokenValidity_);
      DARABONBA_PTR_FROM_JSON(NewRequiredScopes, newRequiredScopes_);
      DARABONBA_PTR_FROM_JSON(NewSecretRequired, newSecretRequired_);
    };
    UpdateApplicationRequest() = default ;
    UpdateApplicationRequest(const UpdateApplicationRequest &) = default ;
    UpdateApplicationRequest(UpdateApplicationRequest &&) = default ;
    UpdateApplicationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateApplicationRequest() = default ;
    UpdateApplicationRequest& operator=(const UpdateApplicationRequest &) = default ;
    UpdateApplicationRequest& operator=(UpdateApplicationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appId_ == nullptr
        && this->newAccessTokenValidity_ == nullptr && this->newAssignmentType_ == nullptr && this->newDisplayName_ == nullptr && this->newIsMultiTenant_ == nullptr && this->newNeedPrincipalConsent_ == nullptr
        && this->newPredefinedScopes_ == nullptr && this->newRedirectUris_ == nullptr && this->newRefreshTokenValidity_ == nullptr && this->newRequiredScopes_ == nullptr && this->newSecretRequired_ == nullptr; };
    // appId Field Functions 
    bool hasAppId() const { return this->appId_ != nullptr;};
    void deleteAppId() { this->appId_ = nullptr;};
    inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
    inline UpdateApplicationRequest& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


    // newAccessTokenValidity Field Functions 
    bool hasNewAccessTokenValidity() const { return this->newAccessTokenValidity_ != nullptr;};
    void deleteNewAccessTokenValidity() { this->newAccessTokenValidity_ = nullptr;};
    inline int32_t getNewAccessTokenValidity() const { DARABONBA_PTR_GET_DEFAULT(newAccessTokenValidity_, 0) };
    inline UpdateApplicationRequest& setNewAccessTokenValidity(int32_t newAccessTokenValidity) { DARABONBA_PTR_SET_VALUE(newAccessTokenValidity_, newAccessTokenValidity) };


    // newAssignmentType Field Functions 
    bool hasNewAssignmentType() const { return this->newAssignmentType_ != nullptr;};
    void deleteNewAssignmentType() { this->newAssignmentType_ = nullptr;};
    inline string getNewAssignmentType() const { DARABONBA_PTR_GET_DEFAULT(newAssignmentType_, "") };
    inline UpdateApplicationRequest& setNewAssignmentType(string newAssignmentType) { DARABONBA_PTR_SET_VALUE(newAssignmentType_, newAssignmentType) };


    // newDisplayName Field Functions 
    bool hasNewDisplayName() const { return this->newDisplayName_ != nullptr;};
    void deleteNewDisplayName() { this->newDisplayName_ = nullptr;};
    inline string getNewDisplayName() const { DARABONBA_PTR_GET_DEFAULT(newDisplayName_, "") };
    inline UpdateApplicationRequest& setNewDisplayName(string newDisplayName) { DARABONBA_PTR_SET_VALUE(newDisplayName_, newDisplayName) };


    // newIsMultiTenant Field Functions 
    bool hasNewIsMultiTenant() const { return this->newIsMultiTenant_ != nullptr;};
    void deleteNewIsMultiTenant() { this->newIsMultiTenant_ = nullptr;};
    inline bool getNewIsMultiTenant() const { DARABONBA_PTR_GET_DEFAULT(newIsMultiTenant_, false) };
    inline UpdateApplicationRequest& setNewIsMultiTenant(bool newIsMultiTenant) { DARABONBA_PTR_SET_VALUE(newIsMultiTenant_, newIsMultiTenant) };


    // newNeedPrincipalConsent Field Functions 
    bool hasNewNeedPrincipalConsent() const { return this->newNeedPrincipalConsent_ != nullptr;};
    void deleteNewNeedPrincipalConsent() { this->newNeedPrincipalConsent_ = nullptr;};
    inline bool getNewNeedPrincipalConsent() const { DARABONBA_PTR_GET_DEFAULT(newNeedPrincipalConsent_, false) };
    inline UpdateApplicationRequest& setNewNeedPrincipalConsent(bool newNeedPrincipalConsent) { DARABONBA_PTR_SET_VALUE(newNeedPrincipalConsent_, newNeedPrincipalConsent) };


    // newPredefinedScopes Field Functions 
    bool hasNewPredefinedScopes() const { return this->newPredefinedScopes_ != nullptr;};
    void deleteNewPredefinedScopes() { this->newPredefinedScopes_ = nullptr;};
    inline string getNewPredefinedScopes() const { DARABONBA_PTR_GET_DEFAULT(newPredefinedScopes_, "") };
    inline UpdateApplicationRequest& setNewPredefinedScopes(string newPredefinedScopes) { DARABONBA_PTR_SET_VALUE(newPredefinedScopes_, newPredefinedScopes) };


    // newRedirectUris Field Functions 
    bool hasNewRedirectUris() const { return this->newRedirectUris_ != nullptr;};
    void deleteNewRedirectUris() { this->newRedirectUris_ = nullptr;};
    inline string getNewRedirectUris() const { DARABONBA_PTR_GET_DEFAULT(newRedirectUris_, "") };
    inline UpdateApplicationRequest& setNewRedirectUris(string newRedirectUris) { DARABONBA_PTR_SET_VALUE(newRedirectUris_, newRedirectUris) };


    // newRefreshTokenValidity Field Functions 
    bool hasNewRefreshTokenValidity() const { return this->newRefreshTokenValidity_ != nullptr;};
    void deleteNewRefreshTokenValidity() { this->newRefreshTokenValidity_ = nullptr;};
    inline int32_t getNewRefreshTokenValidity() const { DARABONBA_PTR_GET_DEFAULT(newRefreshTokenValidity_, 0) };
    inline UpdateApplicationRequest& setNewRefreshTokenValidity(int32_t newRefreshTokenValidity) { DARABONBA_PTR_SET_VALUE(newRefreshTokenValidity_, newRefreshTokenValidity) };


    // newRequiredScopes Field Functions 
    bool hasNewRequiredScopes() const { return this->newRequiredScopes_ != nullptr;};
    void deleteNewRequiredScopes() { this->newRequiredScopes_ = nullptr;};
    inline string getNewRequiredScopes() const { DARABONBA_PTR_GET_DEFAULT(newRequiredScopes_, "") };
    inline UpdateApplicationRequest& setNewRequiredScopes(string newRequiredScopes) { DARABONBA_PTR_SET_VALUE(newRequiredScopes_, newRequiredScopes) };


    // newSecretRequired Field Functions 
    bool hasNewSecretRequired() const { return this->newSecretRequired_ != nullptr;};
    void deleteNewSecretRequired() { this->newSecretRequired_ = nullptr;};
    inline bool getNewSecretRequired() const { DARABONBA_PTR_GET_DEFAULT(newSecretRequired_, false) };
    inline UpdateApplicationRequest& setNewSecretRequired(bool newSecretRequired) { DARABONBA_PTR_SET_VALUE(newSecretRequired_, newSecretRequired) };


  protected:
    // The application ID.
    // 
    // This parameter is required.
    shared_ptr<string> appId_ {};
    // The validity period of the access token.
    // 
    // Valid values: 900 to 10800. Unit: seconds.
    shared_ptr<int32_t> newAccessTokenValidity_ {};
    // The application assignment type. Valid values:
    // 
    // + AllowAll: Full assignment. All RAM users and roles under the account are allowed to use the application.
    // + OnDemand: On-demand assignment. Only specified RAM users and roles under the account are allowed to use the application.
    shared_ptr<string> newAssignmentType_ {};
    // The display name.
    shared_ptr<string> newDisplayName_ {};
    // Specifies whether the application can be installed by other accounts. Valid values:
    // 
    // - true: Allowed.
    // 
    // - false: Not allowed.
    shared_ptr<bool> newIsMultiTenant_ {};
    // Specifies whether user authorization is required. Valid values:
    // 
    // + true: In addition to the authorization required during application installation, the user must also authorize the application **each time** they use it for OAuth logon.
    // + false: Authorization is required only during application installation. No additional authorization is required when the user uses the application for OAuth logon later.
    shared_ptr<bool> newNeedPrincipalConsent_ {};
    // The application permission scopes.
    // 
    // For the valid values and descriptions of application permission scopes, see [OAuth scopes](https://help.aliyun.com/document_detail/93693.html). You can also call the [ListPredefinedScopes](https://help.aliyun.com/document_detail/187206.html) operation to obtain the application permission scopes supported by different application types.
    // 
    // Separate multiple scopes with semicolons (;).
    // 
    // The new scopes overwrite the original scopes. For example, if the original scope is /acs/ccc and the new scope is /acs/alidns, the effective scope is /acs/alidns. To add /acs/alidns to the original scopes, set the new scopes to /acs/ccc;/acs/alidns.
    shared_ptr<string> newPredefinedScopes_ {};
    // The callback URLs. Separate multiple URLs with semicolons (;).
    shared_ptr<string> newRedirectUris_ {};
    // The validity period of the refresh token.
    // 
    // Valid values: 7200 to 31536000. Unit: seconds.
    shared_ptr<int32_t> newRefreshTokenValidity_ {};
    // The required application permission scopes.
    // 
    // You can set one or more scopes in RequiredScopes as required. After a scope is set as required, it is selected by default and cannot be deselected when a user authorizes the application.
    // 
    // If you also specify NewPredefinedScopes, the scope list of the application is reset by using NewPredefinedScopes first, and then this parameter is used to specify whether the scopes are required.
    // 
    // Separate multiple scopes with semicolons (;).
    // 
    // The new required scopes overwrite the original required scopes.
    // 
    // > If a scope specified in RequiredScopes is not included in PredefinedScopes, the required setting for this scope does not take effect.
    shared_ptr<string> newRequiredScopes_ {};
    // Specifies whether an application secret is required. Valid values:
    // 
    // - true
    // - false
    // 
    // > - + For WebApp and ServerApp applications, this value is forcibly set to true and cannot be modified.
    // > - + For NativeApp applications, you can set this value to true or false. If you do not specify this parameter, the default value is false. Because such applications usually run in untrusted environments and cannot effectively protect application secrets, do not set this value to true unless necessary. For more information, see [Log on to Alibaba Cloud from a native application](https://help.aliyun.com/document_detail/93697.html).
    shared_ptr<bool> newSecretRequired_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ims20190815
#endif
