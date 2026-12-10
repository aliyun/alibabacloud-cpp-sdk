// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAPPLICATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAPPLICATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ims20190815
{
namespace Models
{
  class CreateApplicationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateApplicationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccessTokenValidity, accessTokenValidity_);
      DARABONBA_PTR_TO_JSON(AppName, appName_);
      DARABONBA_PTR_TO_JSON(AppType, appType_);
      DARABONBA_PTR_TO_JSON(AssignmentType, assignmentType_);
      DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
      DARABONBA_PTR_TO_JSON(IsMultiTenant, isMultiTenant_);
      DARABONBA_PTR_TO_JSON(NeedPrincipalConsent, needPrincipalConsent_);
      DARABONBA_PTR_TO_JSON(PredefinedScopes, predefinedScopes_);
      DARABONBA_PTR_TO_JSON(ProtocolVersion, protocolVersion_);
      DARABONBA_PTR_TO_JSON(RedirectUris, redirectUris_);
      DARABONBA_PTR_TO_JSON(RefreshTokenValidity, refreshTokenValidity_);
      DARABONBA_PTR_TO_JSON(RequiredScopes, requiredScopes_);
      DARABONBA_PTR_TO_JSON(SecretRequired, secretRequired_);
    };
    friend void from_json(const Darabonba::Json& j, CreateApplicationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessTokenValidity, accessTokenValidity_);
      DARABONBA_PTR_FROM_JSON(AppName, appName_);
      DARABONBA_PTR_FROM_JSON(AppType, appType_);
      DARABONBA_PTR_FROM_JSON(AssignmentType, assignmentType_);
      DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
      DARABONBA_PTR_FROM_JSON(IsMultiTenant, isMultiTenant_);
      DARABONBA_PTR_FROM_JSON(NeedPrincipalConsent, needPrincipalConsent_);
      DARABONBA_PTR_FROM_JSON(PredefinedScopes, predefinedScopes_);
      DARABONBA_PTR_FROM_JSON(ProtocolVersion, protocolVersion_);
      DARABONBA_PTR_FROM_JSON(RedirectUris, redirectUris_);
      DARABONBA_PTR_FROM_JSON(RefreshTokenValidity, refreshTokenValidity_);
      DARABONBA_PTR_FROM_JSON(RequiredScopes, requiredScopes_);
      DARABONBA_PTR_FROM_JSON(SecretRequired, secretRequired_);
    };
    CreateApplicationRequest() = default ;
    CreateApplicationRequest(const CreateApplicationRequest &) = default ;
    CreateApplicationRequest(CreateApplicationRequest &&) = default ;
    CreateApplicationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateApplicationRequest() = default ;
    CreateApplicationRequest& operator=(const CreateApplicationRequest &) = default ;
    CreateApplicationRequest& operator=(CreateApplicationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accessTokenValidity_ == nullptr
        && this->appName_ == nullptr && this->appType_ == nullptr && this->assignmentType_ == nullptr && this->displayName_ == nullptr && this->isMultiTenant_ == nullptr
        && this->needPrincipalConsent_ == nullptr && this->predefinedScopes_ == nullptr && this->protocolVersion_ == nullptr && this->redirectUris_ == nullptr && this->refreshTokenValidity_ == nullptr
        && this->requiredScopes_ == nullptr && this->secretRequired_ == nullptr; };
    // accessTokenValidity Field Functions 
    bool hasAccessTokenValidity() const { return this->accessTokenValidity_ != nullptr;};
    void deleteAccessTokenValidity() { this->accessTokenValidity_ = nullptr;};
    inline int32_t getAccessTokenValidity() const { DARABONBA_PTR_GET_DEFAULT(accessTokenValidity_, 0) };
    inline CreateApplicationRequest& setAccessTokenValidity(int32_t accessTokenValidity) { DARABONBA_PTR_SET_VALUE(accessTokenValidity_, accessTokenValidity) };


    // appName Field Functions 
    bool hasAppName() const { return this->appName_ != nullptr;};
    void deleteAppName() { this->appName_ = nullptr;};
    inline string getAppName() const { DARABONBA_PTR_GET_DEFAULT(appName_, "") };
    inline CreateApplicationRequest& setAppName(string appName) { DARABONBA_PTR_SET_VALUE(appName_, appName) };


    // appType Field Functions 
    bool hasAppType() const { return this->appType_ != nullptr;};
    void deleteAppType() { this->appType_ = nullptr;};
    inline string getAppType() const { DARABONBA_PTR_GET_DEFAULT(appType_, "") };
    inline CreateApplicationRequest& setAppType(string appType) { DARABONBA_PTR_SET_VALUE(appType_, appType) };


    // assignmentType Field Functions 
    bool hasAssignmentType() const { return this->assignmentType_ != nullptr;};
    void deleteAssignmentType() { this->assignmentType_ = nullptr;};
    inline string getAssignmentType() const { DARABONBA_PTR_GET_DEFAULT(assignmentType_, "") };
    inline CreateApplicationRequest& setAssignmentType(string assignmentType) { DARABONBA_PTR_SET_VALUE(assignmentType_, assignmentType) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline CreateApplicationRequest& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // isMultiTenant Field Functions 
    bool hasIsMultiTenant() const { return this->isMultiTenant_ != nullptr;};
    void deleteIsMultiTenant() { this->isMultiTenant_ = nullptr;};
    inline bool getIsMultiTenant() const { DARABONBA_PTR_GET_DEFAULT(isMultiTenant_, false) };
    inline CreateApplicationRequest& setIsMultiTenant(bool isMultiTenant) { DARABONBA_PTR_SET_VALUE(isMultiTenant_, isMultiTenant) };


    // needPrincipalConsent Field Functions 
    bool hasNeedPrincipalConsent() const { return this->needPrincipalConsent_ != nullptr;};
    void deleteNeedPrincipalConsent() { this->needPrincipalConsent_ = nullptr;};
    inline bool getNeedPrincipalConsent() const { DARABONBA_PTR_GET_DEFAULT(needPrincipalConsent_, false) };
    inline CreateApplicationRequest& setNeedPrincipalConsent(bool needPrincipalConsent) { DARABONBA_PTR_SET_VALUE(needPrincipalConsent_, needPrincipalConsent) };


    // predefinedScopes Field Functions 
    bool hasPredefinedScopes() const { return this->predefinedScopes_ != nullptr;};
    void deletePredefinedScopes() { this->predefinedScopes_ = nullptr;};
    inline string getPredefinedScopes() const { DARABONBA_PTR_GET_DEFAULT(predefinedScopes_, "") };
    inline CreateApplicationRequest& setPredefinedScopes(string predefinedScopes) { DARABONBA_PTR_SET_VALUE(predefinedScopes_, predefinedScopes) };


    // protocolVersion Field Functions 
    bool hasProtocolVersion() const { return this->protocolVersion_ != nullptr;};
    void deleteProtocolVersion() { this->protocolVersion_ = nullptr;};
    inline string getProtocolVersion() const { DARABONBA_PTR_GET_DEFAULT(protocolVersion_, "") };
    inline CreateApplicationRequest& setProtocolVersion(string protocolVersion) { DARABONBA_PTR_SET_VALUE(protocolVersion_, protocolVersion) };


    // redirectUris Field Functions 
    bool hasRedirectUris() const { return this->redirectUris_ != nullptr;};
    void deleteRedirectUris() { this->redirectUris_ = nullptr;};
    inline string getRedirectUris() const { DARABONBA_PTR_GET_DEFAULT(redirectUris_, "") };
    inline CreateApplicationRequest& setRedirectUris(string redirectUris) { DARABONBA_PTR_SET_VALUE(redirectUris_, redirectUris) };


    // refreshTokenValidity Field Functions 
    bool hasRefreshTokenValidity() const { return this->refreshTokenValidity_ != nullptr;};
    void deleteRefreshTokenValidity() { this->refreshTokenValidity_ = nullptr;};
    inline int32_t getRefreshTokenValidity() const { DARABONBA_PTR_GET_DEFAULT(refreshTokenValidity_, 0) };
    inline CreateApplicationRequest& setRefreshTokenValidity(int32_t refreshTokenValidity) { DARABONBA_PTR_SET_VALUE(refreshTokenValidity_, refreshTokenValidity) };


    // requiredScopes Field Functions 
    bool hasRequiredScopes() const { return this->requiredScopes_ != nullptr;};
    void deleteRequiredScopes() { this->requiredScopes_ = nullptr;};
    inline string getRequiredScopes() const { DARABONBA_PTR_GET_DEFAULT(requiredScopes_, "") };
    inline CreateApplicationRequest& setRequiredScopes(string requiredScopes) { DARABONBA_PTR_SET_VALUE(requiredScopes_, requiredScopes) };


    // secretRequired Field Functions 
    bool hasSecretRequired() const { return this->secretRequired_ != nullptr;};
    void deleteSecretRequired() { this->secretRequired_ = nullptr;};
    inline bool getSecretRequired() const { DARABONBA_PTR_GET_DEFAULT(secretRequired_, false) };
    inline CreateApplicationRequest& setSecretRequired(bool secretRequired) { DARABONBA_PTR_SET_VALUE(secretRequired_, secretRequired) };


  protected:
    // The validity period of the access token.
    // 
    // Valid values: 900 to 10800. Unit: seconds.
    // 
    // Default value: 3600.
    shared_ptr<int32_t> accessTokenValidity_ {};
    // The application name.
    // 
    // The maximum length is 64 characters. Only letters, digits, periods (.), underscores (_), and hyphens (-) are allowed.
    shared_ptr<string> appName_ {};
    // The application type. Valid values:
    // 
    // - WebApp: web applications that interact with users through browsers. 
    // - NativeApp: native applications that run in operating systems, primarily on desktop or shift operating systems. 
    // - ServerApp: applications that directly access Alibaba Cloud services without requiring user logons. Currently, only user synchronization applications based on the System for Cross-domain Identity Management protocol are supported.
    // 
    // This parameter is required.
    shared_ptr<string> appType_ {};
    // The application assignment type. Valid values:
    // 
    // + AllowAll: assigns the application to all RAM users and roles in the account, allowing them to use the application.
    // + OnDemand: assigns the application only to specified RAM users and roles in the account, allowing only them to use the application.
    shared_ptr<string> assignmentType_ {};
    // The display name of the application.
    // 
    // Maximum length: 24 characters.
    // 
    // This parameter is required.
    shared_ptr<string> displayName_ {};
    // Specifies whether the application can be installed by other accounts. Valid values:
    // 
    // - true: For NativeApp and ServerApp applications, if this value is empty, the default value is true.
    // - false: For WebApp applications, if this value is empty, the default value is false.
    shared_ptr<bool> isMultiTenant_ {};
    // Specifies whether user authorization is required. Valid values:
    // 
    // + true: In addition to the authorization required during application installation, users must also authorize the application **each time** they use it for OAuth logon.
    // + false: Authorization is required only during application installation. Users do not need additional authorization when they use the application for OAuth logon later.
    shared_ptr<bool> needPrincipalConsent_ {};
    // The scopes of the application.
    // 
    // For the valid values and descriptions of application scopes, see [OAuth scopes](https://help.aliyun.com/document_detail/93693.html). You can also call the [ListPredefinedScopes](https://help.aliyun.com/document_detail/187206.html) operation to obtain the scopes supported by different application types.
    // 
    // Separate multiple scopes with semicolons (;).
    shared_ptr<string> predefinedScopes_ {};
    // The OAuth protocol version of the application. Valid values:
    // + 2.0: OAuth 2.0 protocol.
    // + 2.1: OAuth 2.1 protocol.
    // 
    // Default value: 2.0.
    shared_ptr<string> protocolVersion_ {};
    // The redirect URIs.
    // 
    // Separate multiple URIs with semicolons (;).
    shared_ptr<string> redirectUris_ {};
    // The validity period of the refresh token.
    // 
    // Valid values: 7200 to 31536000. Unit: seconds.
    // 
    // Default value:
    // 
    // - For NativeApp and ServerApp applications, if this value is empty, the default value is 2592000 seconds (30 days).
    // - For WebApp applications, if this value is empty, the default value is 7776000 seconds (90 days).
    shared_ptr<int32_t> refreshTokenValidity_ {};
    // The required scopes of the application.
    // 
    // You can set one or more scopes in RequiredScopes as required. After a scope is set as required, it is selected by default and cannot be deselected when a user authorizes the application.
    // 
    // Separate multiple scopes with semicolons (;).
    // 
    // > If a scope that you specify in RequiredScopes is not included in PredefinedScopes, the required scope does not take effect.
    shared_ptr<string> requiredScopes_ {};
    // Specifies whether an application secret is required. Valid values:
    // 
    // - true
    // - false
    // 
    // > - + For WebApp and ServerApp applications, this value is forcibly set to true and cannot be modified.
    // > - + For NativeApp applications, you can set this value to true or false. If you do not specify this value, the default value is false. Because such applications often run in untrusted environments and cannot effectively protect application secrets, do not set this value to true unless necessary. For more information, see [Log on to Alibaba Cloud from a native application](https://help.aliyun.com/document_detail/93697.html).
    shared_ptr<bool> secretRequired_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ims20190815
#endif
