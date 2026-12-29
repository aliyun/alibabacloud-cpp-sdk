// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETIDENTITYPROVIDERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETIDENTITYPROVIDERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class GetIdentityProviderResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetIdentityProviderResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetIdentityProviderResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    GetIdentityProviderResponseBody() = default ;
    GetIdentityProviderResponseBody(const GetIdentityProviderResponseBody &) = default ;
    GetIdentityProviderResponseBody(GetIdentityProviderResponseBody &&) = default ;
    GetIdentityProviderResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetIdentityProviderResponseBody() = default ;
    GetIdentityProviderResponseBody& operator=(const GetIdentityProviderResponseBody &) = default ;
    GetIdentityProviderResponseBody& operator=(GetIdentityProviderResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(configuration, configuration_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(eventSubscriptionCallbackUrl, eventSubscriptionCallbackUrl_);
        DARABONBA_PTR_TO_JSON(identityProviderType, identityProviderType_);
        DARABONBA_PTR_TO_JSON(loginCallbackUrl, loginCallbackUrl_);
        DARABONBA_PTR_TO_JSON(loginEnabled, loginEnabled_);
        DARABONBA_PTR_TO_JSON(metadata, metadata_);
        DARABONBA_PTR_TO_JSON(oidc, oidc_);
        DARABONBA_PTR_TO_JSON(oidcConfiguration, oidcConfiguration_);
        DARABONBA_PTR_TO_JSON(protocol, protocol_);
        DARABONBA_PTR_TO_JSON(saml, saml_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(syncEnabled, syncEnabled_);
        DARABONBA_PTR_TO_JSON(syncScope, syncScope_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(configuration, configuration_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(eventSubscriptionCallbackUrl, eventSubscriptionCallbackUrl_);
        DARABONBA_PTR_FROM_JSON(identityProviderType, identityProviderType_);
        DARABONBA_PTR_FROM_JSON(loginCallbackUrl, loginCallbackUrl_);
        DARABONBA_PTR_FROM_JSON(loginEnabled, loginEnabled_);
        DARABONBA_PTR_FROM_JSON(metadata, metadata_);
        DARABONBA_PTR_FROM_JSON(oidc, oidc_);
        DARABONBA_PTR_FROM_JSON(oidcConfiguration, oidcConfiguration_);
        DARABONBA_PTR_FROM_JSON(protocol, protocol_);
        DARABONBA_PTR_FROM_JSON(saml, saml_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(syncEnabled, syncEnabled_);
        DARABONBA_PTR_FROM_JSON(syncScope, syncScope_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class SyncScope : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SyncScope& obj) { 
          DARABONBA_PTR_TO_JSON(departmentIds, departmentIds_);
          DARABONBA_PTR_TO_JSON(mode, mode_);
        };
        friend void from_json(const Darabonba::Json& j, SyncScope& obj) { 
          DARABONBA_PTR_FROM_JSON(departmentIds, departmentIds_);
          DARABONBA_PTR_FROM_JSON(mode, mode_);
        };
        SyncScope() = default ;
        SyncScope(const SyncScope &) = default ;
        SyncScope(SyncScope &&) = default ;
        SyncScope(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SyncScope() = default ;
        SyncScope& operator=(const SyncScope &) = default ;
        SyncScope& operator=(SyncScope &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->departmentIds_ == nullptr
        && this->mode_ == nullptr; };
        // departmentIds Field Functions 
        bool hasDepartmentIds() const { return this->departmentIds_ != nullptr;};
        void deleteDepartmentIds() { this->departmentIds_ = nullptr;};
        inline const vector<string> & getDepartmentIds() const { DARABONBA_PTR_GET_CONST(departmentIds_, vector<string>) };
        inline vector<string> getDepartmentIds() { DARABONBA_PTR_GET(departmentIds_, vector<string>) };
        inline SyncScope& setDepartmentIds(const vector<string> & departmentIds) { DARABONBA_PTR_SET_VALUE(departmentIds_, departmentIds) };
        inline SyncScope& setDepartmentIds(vector<string> && departmentIds) { DARABONBA_PTR_SET_RVALUE(departmentIds_, departmentIds) };


        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline SyncScope& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      protected:
        // When the mode is SelectedDepartments, this list must contain at least one non-empty department ID, which should be obtained from ListIdentityProviderDepartments. When the mode is AllAuthorized, pass an empty array or omit this parameter.
        shared_ptr<vector<string>> departmentIds_ {};
        // The scope mode. Valid values:
        // - AllAuthorized: all authorized scope, limited by the application address book authorization.
        // - SelectedDepartments: selected departments and all their sub-departments.
        // When explicitly submitting syncScope, you must provide a valid mode, which is verified by the backend.
        shared_ptr<string> mode_ {};
      };

      class Saml : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Saml& obj) { 
          DARABONBA_PTR_TO_JSON(bindingType, bindingType_);
          DARABONBA_PTR_TO_JSON(entityId, entityId_);
          DARABONBA_PTR_TO_JSON(jitProvisionEnabled, jitProvisionEnabled_);
          DARABONBA_PTR_TO_JSON(loginUrl, loginUrl_);
          DARABONBA_PTR_TO_JSON(x509Certificates, x509Certificates_);
        };
        friend void from_json(const Darabonba::Json& j, Saml& obj) { 
          DARABONBA_PTR_FROM_JSON(bindingType, bindingType_);
          DARABONBA_PTR_FROM_JSON(entityId, entityId_);
          DARABONBA_PTR_FROM_JSON(jitProvisionEnabled, jitProvisionEnabled_);
          DARABONBA_PTR_FROM_JSON(loginUrl, loginUrl_);
          DARABONBA_PTR_FROM_JSON(x509Certificates, x509Certificates_);
        };
        Saml() = default ;
        Saml(const Saml &) = default ;
        Saml(Saml &&) = default ;
        Saml(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Saml() = default ;
        Saml& operator=(const Saml &) = default ;
        Saml& operator=(Saml &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->bindingType_ == nullptr
        && this->entityId_ == nullptr && this->jitProvisionEnabled_ == nullptr && this->loginUrl_ == nullptr && this->x509Certificates_ == nullptr; };
        // bindingType Field Functions 
        bool hasBindingType() const { return this->bindingType_ != nullptr;};
        void deleteBindingType() { this->bindingType_ = nullptr;};
        inline string getBindingType() const { DARABONBA_PTR_GET_DEFAULT(bindingType_, "") };
        inline Saml& setBindingType(string bindingType) { DARABONBA_PTR_SET_VALUE(bindingType_, bindingType) };


        // entityId Field Functions 
        bool hasEntityId() const { return this->entityId_ != nullptr;};
        void deleteEntityId() { this->entityId_ = nullptr;};
        inline string getEntityId() const { DARABONBA_PTR_GET_DEFAULT(entityId_, "") };
        inline Saml& setEntityId(string entityId) { DARABONBA_PTR_SET_VALUE(entityId_, entityId) };


        // jitProvisionEnabled Field Functions 
        bool hasJitProvisionEnabled() const { return this->jitProvisionEnabled_ != nullptr;};
        void deleteJitProvisionEnabled() { this->jitProvisionEnabled_ = nullptr;};
        inline bool getJitProvisionEnabled() const { DARABONBA_PTR_GET_DEFAULT(jitProvisionEnabled_, false) };
        inline Saml& setJitProvisionEnabled(bool jitProvisionEnabled) { DARABONBA_PTR_SET_VALUE(jitProvisionEnabled_, jitProvisionEnabled) };


        // loginUrl Field Functions 
        bool hasLoginUrl() const { return this->loginUrl_ != nullptr;};
        void deleteLoginUrl() { this->loginUrl_ = nullptr;};
        inline string getLoginUrl() const { DARABONBA_PTR_GET_DEFAULT(loginUrl_, "") };
        inline Saml& setLoginUrl(string loginUrl) { DARABONBA_PTR_SET_VALUE(loginUrl_, loginUrl) };


        // x509Certificates Field Functions 
        bool hasX509Certificates() const { return this->x509Certificates_ != nullptr;};
        void deleteX509Certificates() { this->x509Certificates_ = nullptr;};
        inline const vector<string> & getX509Certificates() const { DARABONBA_PTR_GET_CONST(x509Certificates_, vector<string>) };
        inline vector<string> getX509Certificates() { DARABONBA_PTR_GET(x509Certificates_, vector<string>) };
        inline Saml& setX509Certificates(const vector<string> & x509Certificates) { DARABONBA_PTR_SET_VALUE(x509Certificates_, x509Certificates) };
        inline Saml& setX509Certificates(vector<string> && x509Certificates) { DARABONBA_PTR_SET_RVALUE(x509Certificates_, x509Certificates) };


      protected:
        // The SAML binding type, such as HTTP-Redirect or HTTP-POST. This parameter is required for manual configuration. The query returns the short name.
        shared_ptr<string> bindingType_ {};
        // Required when manually filled in. It must be non-empty and no more than 2,048 characters. Existing configurations do not support replacement. It is different from our Entity ID queried by the SP.
        shared_ptr<string> entityId_ {};
        // Disabled by default during initial configuration. If omitted during an update, the saved value is retained.
        shared_ptr<bool> jitProvisionEnabled_ {};
        // Required when manually filled in. It must be an absolute HTTPS URL and must not contain user credentials or fragments.
        shared_ptr<string> loginUrl_ {};
        // The list of IdP signing certificates. A non-empty array is required for manual configuration. Use PEM X.509 certificate text. The system validates the current validity period and allows a maximum of two certificates after deduplication.
        shared_ptr<vector<string>> x509Certificates_ {};
      };

      class OidcConfiguration : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const OidcConfiguration& obj) { 
          DARABONBA_PTR_TO_JSON(authorizationEndpoint, authorizationEndpoint_);
          DARABONBA_PTR_TO_JSON(clientAuthMethod, clientAuthMethod_);
          DARABONBA_PTR_TO_JSON(clientId, clientId_);
          DARABONBA_PTR_TO_JSON(discoveryEndpoint, discoveryEndpoint_);
          DARABONBA_PTR_TO_JSON(hasClientPrivateKey, hasClientPrivateKey_);
          DARABONBA_PTR_TO_JSON(hasClientSecret, hasClientSecret_);
          DARABONBA_PTR_TO_JSON(issuer, issuer_);
          DARABONBA_PTR_TO_JSON(jitProvisionStatus, jitProvisionStatus_);
          DARABONBA_PTR_TO_JSON(jwksUri, jwksUri_);
          DARABONBA_PTR_TO_JSON(pkceRequired, pkceRequired_);
          DARABONBA_PTR_TO_JSON(scopes, scopes_);
          DARABONBA_PTR_TO_JSON(ssoMappingClaim, ssoMappingClaim_);
          DARABONBA_PTR_TO_JSON(ssoStatus, ssoStatus_);
          DARABONBA_PTR_TO_JSON(tokenEndpoint, tokenEndpoint_);
          DARABONBA_PTR_TO_JSON(userinfoEndpoint, userinfoEndpoint_);
        };
        friend void from_json(const Darabonba::Json& j, OidcConfiguration& obj) { 
          DARABONBA_PTR_FROM_JSON(authorizationEndpoint, authorizationEndpoint_);
          DARABONBA_PTR_FROM_JSON(clientAuthMethod, clientAuthMethod_);
          DARABONBA_PTR_FROM_JSON(clientId, clientId_);
          DARABONBA_PTR_FROM_JSON(discoveryEndpoint, discoveryEndpoint_);
          DARABONBA_PTR_FROM_JSON(hasClientPrivateKey, hasClientPrivateKey_);
          DARABONBA_PTR_FROM_JSON(hasClientSecret, hasClientSecret_);
          DARABONBA_PTR_FROM_JSON(issuer, issuer_);
          DARABONBA_PTR_FROM_JSON(jitProvisionStatus, jitProvisionStatus_);
          DARABONBA_PTR_FROM_JSON(jwksUri, jwksUri_);
          DARABONBA_PTR_FROM_JSON(pkceRequired, pkceRequired_);
          DARABONBA_PTR_FROM_JSON(scopes, scopes_);
          DARABONBA_PTR_FROM_JSON(ssoMappingClaim, ssoMappingClaim_);
          DARABONBA_PTR_FROM_JSON(ssoStatus, ssoStatus_);
          DARABONBA_PTR_FROM_JSON(tokenEndpoint, tokenEndpoint_);
          DARABONBA_PTR_FROM_JSON(userinfoEndpoint, userinfoEndpoint_);
        };
        OidcConfiguration() = default ;
        OidcConfiguration(const OidcConfiguration &) = default ;
        OidcConfiguration(OidcConfiguration &&) = default ;
        OidcConfiguration(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~OidcConfiguration() = default ;
        OidcConfiguration& operator=(const OidcConfiguration &) = default ;
        OidcConfiguration& operator=(OidcConfiguration &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->authorizationEndpoint_ == nullptr
        && this->clientAuthMethod_ == nullptr && this->clientId_ == nullptr && this->discoveryEndpoint_ == nullptr && this->hasClientPrivateKey_ == nullptr && this->hasClientSecret_ == nullptr
        && this->issuer_ == nullptr && this->jitProvisionStatus_ == nullptr && this->jwksUri_ == nullptr && this->pkceRequired_ == nullptr && this->scopes_ == nullptr
        && this->ssoMappingClaim_ == nullptr && this->ssoStatus_ == nullptr && this->tokenEndpoint_ == nullptr && this->userinfoEndpoint_ == nullptr; };
        // authorizationEndpoint Field Functions 
        bool hasAuthorizationEndpoint() const { return this->authorizationEndpoint_ != nullptr;};
        void deleteAuthorizationEndpoint() { this->authorizationEndpoint_ = nullptr;};
        inline string getAuthorizationEndpoint() const { DARABONBA_PTR_GET_DEFAULT(authorizationEndpoint_, "") };
        inline OidcConfiguration& setAuthorizationEndpoint(string authorizationEndpoint) { DARABONBA_PTR_SET_VALUE(authorizationEndpoint_, authorizationEndpoint) };


        // clientAuthMethod Field Functions 
        bool hasClientAuthMethod() const { return this->clientAuthMethod_ != nullptr;};
        void deleteClientAuthMethod() { this->clientAuthMethod_ = nullptr;};
        inline string getClientAuthMethod() const { DARABONBA_PTR_GET_DEFAULT(clientAuthMethod_, "") };
        inline OidcConfiguration& setClientAuthMethod(string clientAuthMethod) { DARABONBA_PTR_SET_VALUE(clientAuthMethod_, clientAuthMethod) };


        // clientId Field Functions 
        bool hasClientId() const { return this->clientId_ != nullptr;};
        void deleteClientId() { this->clientId_ = nullptr;};
        inline string getClientId() const { DARABONBA_PTR_GET_DEFAULT(clientId_, "") };
        inline OidcConfiguration& setClientId(string clientId) { DARABONBA_PTR_SET_VALUE(clientId_, clientId) };


        // discoveryEndpoint Field Functions 
        bool hasDiscoveryEndpoint() const { return this->discoveryEndpoint_ != nullptr;};
        void deleteDiscoveryEndpoint() { this->discoveryEndpoint_ = nullptr;};
        inline string getDiscoveryEndpoint() const { DARABONBA_PTR_GET_DEFAULT(discoveryEndpoint_, "") };
        inline OidcConfiguration& setDiscoveryEndpoint(string discoveryEndpoint) { DARABONBA_PTR_SET_VALUE(discoveryEndpoint_, discoveryEndpoint) };


        // hasClientPrivateKey Field Functions 
        bool hasHasClientPrivateKey() const { return this->hasClientPrivateKey_ != nullptr;};
        void deleteHasClientPrivateKey() { this->hasClientPrivateKey_ = nullptr;};
        inline bool getHasClientPrivateKey() const { DARABONBA_PTR_GET_DEFAULT(hasClientPrivateKey_, false) };
        inline OidcConfiguration& setHasClientPrivateKey(bool hasClientPrivateKey) { DARABONBA_PTR_SET_VALUE(hasClientPrivateKey_, hasClientPrivateKey) };


        // hasClientSecret Field Functions 
        bool hasHasClientSecret() const { return this->hasClientSecret_ != nullptr;};
        void deleteHasClientSecret() { this->hasClientSecret_ = nullptr;};
        inline bool getHasClientSecret() const { DARABONBA_PTR_GET_DEFAULT(hasClientSecret_, false) };
        inline OidcConfiguration& setHasClientSecret(bool hasClientSecret) { DARABONBA_PTR_SET_VALUE(hasClientSecret_, hasClientSecret) };


        // issuer Field Functions 
        bool hasIssuer() const { return this->issuer_ != nullptr;};
        void deleteIssuer() { this->issuer_ = nullptr;};
        inline string getIssuer() const { DARABONBA_PTR_GET_DEFAULT(issuer_, "") };
        inline OidcConfiguration& setIssuer(string issuer) { DARABONBA_PTR_SET_VALUE(issuer_, issuer) };


        // jitProvisionStatus Field Functions 
        bool hasJitProvisionStatus() const { return this->jitProvisionStatus_ != nullptr;};
        void deleteJitProvisionStatus() { this->jitProvisionStatus_ = nullptr;};
        inline string getJitProvisionStatus() const { DARABONBA_PTR_GET_DEFAULT(jitProvisionStatus_, "") };
        inline OidcConfiguration& setJitProvisionStatus(string jitProvisionStatus) { DARABONBA_PTR_SET_VALUE(jitProvisionStatus_, jitProvisionStatus) };


        // jwksUri Field Functions 
        bool hasJwksUri() const { return this->jwksUri_ != nullptr;};
        void deleteJwksUri() { this->jwksUri_ = nullptr;};
        inline string getJwksUri() const { DARABONBA_PTR_GET_DEFAULT(jwksUri_, "") };
        inline OidcConfiguration& setJwksUri(string jwksUri) { DARABONBA_PTR_SET_VALUE(jwksUri_, jwksUri) };


        // pkceRequired Field Functions 
        bool hasPkceRequired() const { return this->pkceRequired_ != nullptr;};
        void deletePkceRequired() { this->pkceRequired_ = nullptr;};
        inline bool getPkceRequired() const { DARABONBA_PTR_GET_DEFAULT(pkceRequired_, false) };
        inline OidcConfiguration& setPkceRequired(bool pkceRequired) { DARABONBA_PTR_SET_VALUE(pkceRequired_, pkceRequired) };


        // scopes Field Functions 
        bool hasScopes() const { return this->scopes_ != nullptr;};
        void deleteScopes() { this->scopes_ = nullptr;};
        inline const vector<string> & getScopes() const { DARABONBA_PTR_GET_CONST(scopes_, vector<string>) };
        inline vector<string> getScopes() { DARABONBA_PTR_GET(scopes_, vector<string>) };
        inline OidcConfiguration& setScopes(const vector<string> & scopes) { DARABONBA_PTR_SET_VALUE(scopes_, scopes) };
        inline OidcConfiguration& setScopes(vector<string> && scopes) { DARABONBA_PTR_SET_RVALUE(scopes_, scopes) };


        // ssoMappingClaim Field Functions 
        bool hasSsoMappingClaim() const { return this->ssoMappingClaim_ != nullptr;};
        void deleteSsoMappingClaim() { this->ssoMappingClaim_ = nullptr;};
        inline string getSsoMappingClaim() const { DARABONBA_PTR_GET_DEFAULT(ssoMappingClaim_, "") };
        inline OidcConfiguration& setSsoMappingClaim(string ssoMappingClaim) { DARABONBA_PTR_SET_VALUE(ssoMappingClaim_, ssoMappingClaim) };


        // ssoStatus Field Functions 
        bool hasSsoStatus() const { return this->ssoStatus_ != nullptr;};
        void deleteSsoStatus() { this->ssoStatus_ = nullptr;};
        inline string getSsoStatus() const { DARABONBA_PTR_GET_DEFAULT(ssoStatus_, "") };
        inline OidcConfiguration& setSsoStatus(string ssoStatus) { DARABONBA_PTR_SET_VALUE(ssoStatus_, ssoStatus) };


        // tokenEndpoint Field Functions 
        bool hasTokenEndpoint() const { return this->tokenEndpoint_ != nullptr;};
        void deleteTokenEndpoint() { this->tokenEndpoint_ = nullptr;};
        inline string getTokenEndpoint() const { DARABONBA_PTR_GET_DEFAULT(tokenEndpoint_, "") };
        inline OidcConfiguration& setTokenEndpoint(string tokenEndpoint) { DARABONBA_PTR_SET_VALUE(tokenEndpoint_, tokenEndpoint) };


        // userinfoEndpoint Field Functions 
        bool hasUserinfoEndpoint() const { return this->userinfoEndpoint_ != nullptr;};
        void deleteUserinfoEndpoint() { this->userinfoEndpoint_ = nullptr;};
        inline string getUserinfoEndpoint() const { DARABONBA_PTR_GET_DEFAULT(userinfoEndpoint_, "") };
        inline OidcConfiguration& setUserinfoEndpoint(string userinfoEndpoint) { DARABONBA_PTR_SET_VALUE(userinfoEndpoint_, userinfoEndpoint) };


      protected:
        // The absolute HTTPS URL required in manual mode. Do not specify this parameter in discovery mode.
        shared_ptr<string> authorizationEndpoint_ {};
        // The client authentication method. Default value: client_secret_post. If the value is none, PKCE must be enabled.
        shared_ptr<string> clientAuthMethod_ {};
        // The client identifier registered in the external IdP, which is different from the Matrix client. In-place replacement is not supported after configuration.
        shared_ptr<string> clientId_ {};
        // The absolute HTTPS discovery endpoint. This parameter is mutually exclusive with manually specified endpoints.
        shared_ptr<string> discoveryEndpoint_ {};
        // Indicates whether the client secret is saved. Only the existence status is returned, not the plaintext.
        shared_ptr<bool> hasClientPrivateKey_ {};
        // Indicates whether the client secret is saved. Only the existence status is returned, not the plaintext.
        shared_ptr<bool> hasClientSecret_ {};
        // The absolute HTTPS issuer of the external IdP. In-place replacement is not supported after configuration.
        shared_ptr<string> issuer_ {};
        // The actual upstream status. Valid values: Enabled and Disabled.
        shared_ptr<string> jitProvisionStatus_ {};
        // The absolute HTTPS URL required in manual mode. Do not specify this parameter in discovery mode.
        shared_ptr<string> jwksUri_ {};
        // Specifies whether PKCE is enabled. Default value: true. This parameter must be set to true when no client authentication is used.
        shared_ptr<bool> pkceRequired_ {};
        // The array of strings. The array must contain openid. Default values: openid, profile, and email.
        shared_ptr<vector<string>> scopes_ {};
        // The claim name in the ID token used to match the SCIM externalId. If omitted during initial configuration, the default value sub is used. If omitted during an update, the saved value is retained. For Azure, you can specify oid. The value must be non-empty and cannot contain whitespace characters. When you query oidc, the saved value is returned. When you query oidcConfiguration, the actual upstream value is returned, which may be empty.
        shared_ptr<string> ssoMappingClaim_ {};
        // The current upstream logon switch. Valid values: Enabled and Disabled.
        shared_ptr<string> ssoStatus_ {};
        // The absolute HTTPS URL required in manual mode. Do not specify this parameter in discovery mode.
        shared_ptr<string> tokenEndpoint_ {};
        // The optional absolute HTTPS URL in manual mode. Do not specify this parameter in discovery mode.
        shared_ptr<string> userinfoEndpoint_ {};
      };

      class Oidc : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Oidc& obj) { 
          DARABONBA_PTR_TO_JSON(authorizationEndpoint, authorizationEndpoint_);
          DARABONBA_PTR_TO_JSON(clientAuthMethod, clientAuthMethod_);
          DARABONBA_PTR_TO_JSON(clientId, clientId_);
          DARABONBA_PTR_TO_JSON(discoveryEndpoint, discoveryEndpoint_);
          DARABONBA_PTR_TO_JSON(issuer, issuer_);
          DARABONBA_PTR_TO_JSON(jitProvisionEnabled, jitProvisionEnabled_);
          DARABONBA_PTR_TO_JSON(jwksUri, jwksUri_);
          DARABONBA_PTR_TO_JSON(pkceRequired, pkceRequired_);
          DARABONBA_PTR_TO_JSON(scopes, scopes_);
          DARABONBA_PTR_TO_JSON(ssoMappingClaim, ssoMappingClaim_);
          DARABONBA_PTR_TO_JSON(tokenEndpoint, tokenEndpoint_);
          DARABONBA_PTR_TO_JSON(userinfoEndpoint, userinfoEndpoint_);
        };
        friend void from_json(const Darabonba::Json& j, Oidc& obj) { 
          DARABONBA_PTR_FROM_JSON(authorizationEndpoint, authorizationEndpoint_);
          DARABONBA_PTR_FROM_JSON(clientAuthMethod, clientAuthMethod_);
          DARABONBA_PTR_FROM_JSON(clientId, clientId_);
          DARABONBA_PTR_FROM_JSON(discoveryEndpoint, discoveryEndpoint_);
          DARABONBA_PTR_FROM_JSON(issuer, issuer_);
          DARABONBA_PTR_FROM_JSON(jitProvisionEnabled, jitProvisionEnabled_);
          DARABONBA_PTR_FROM_JSON(jwksUri, jwksUri_);
          DARABONBA_PTR_FROM_JSON(pkceRequired, pkceRequired_);
          DARABONBA_PTR_FROM_JSON(scopes, scopes_);
          DARABONBA_PTR_FROM_JSON(ssoMappingClaim, ssoMappingClaim_);
          DARABONBA_PTR_FROM_JSON(tokenEndpoint, tokenEndpoint_);
          DARABONBA_PTR_FROM_JSON(userinfoEndpoint, userinfoEndpoint_);
        };
        Oidc() = default ;
        Oidc(const Oidc &) = default ;
        Oidc(Oidc &&) = default ;
        Oidc(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Oidc() = default ;
        Oidc& operator=(const Oidc &) = default ;
        Oidc& operator=(Oidc &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->authorizationEndpoint_ == nullptr
        && this->clientAuthMethod_ == nullptr && this->clientId_ == nullptr && this->discoveryEndpoint_ == nullptr && this->issuer_ == nullptr && this->jitProvisionEnabled_ == nullptr
        && this->jwksUri_ == nullptr && this->pkceRequired_ == nullptr && this->scopes_ == nullptr && this->ssoMappingClaim_ == nullptr && this->tokenEndpoint_ == nullptr
        && this->userinfoEndpoint_ == nullptr; };
        // authorizationEndpoint Field Functions 
        bool hasAuthorizationEndpoint() const { return this->authorizationEndpoint_ != nullptr;};
        void deleteAuthorizationEndpoint() { this->authorizationEndpoint_ = nullptr;};
        inline string getAuthorizationEndpoint() const { DARABONBA_PTR_GET_DEFAULT(authorizationEndpoint_, "") };
        inline Oidc& setAuthorizationEndpoint(string authorizationEndpoint) { DARABONBA_PTR_SET_VALUE(authorizationEndpoint_, authorizationEndpoint) };


        // clientAuthMethod Field Functions 
        bool hasClientAuthMethod() const { return this->clientAuthMethod_ != nullptr;};
        void deleteClientAuthMethod() { this->clientAuthMethod_ = nullptr;};
        inline string getClientAuthMethod() const { DARABONBA_PTR_GET_DEFAULT(clientAuthMethod_, "") };
        inline Oidc& setClientAuthMethod(string clientAuthMethod) { DARABONBA_PTR_SET_VALUE(clientAuthMethod_, clientAuthMethod) };


        // clientId Field Functions 
        bool hasClientId() const { return this->clientId_ != nullptr;};
        void deleteClientId() { this->clientId_ = nullptr;};
        inline string getClientId() const { DARABONBA_PTR_GET_DEFAULT(clientId_, "") };
        inline Oidc& setClientId(string clientId) { DARABONBA_PTR_SET_VALUE(clientId_, clientId) };


        // discoveryEndpoint Field Functions 
        bool hasDiscoveryEndpoint() const { return this->discoveryEndpoint_ != nullptr;};
        void deleteDiscoveryEndpoint() { this->discoveryEndpoint_ = nullptr;};
        inline string getDiscoveryEndpoint() const { DARABONBA_PTR_GET_DEFAULT(discoveryEndpoint_, "") };
        inline Oidc& setDiscoveryEndpoint(string discoveryEndpoint) { DARABONBA_PTR_SET_VALUE(discoveryEndpoint_, discoveryEndpoint) };


        // issuer Field Functions 
        bool hasIssuer() const { return this->issuer_ != nullptr;};
        void deleteIssuer() { this->issuer_ = nullptr;};
        inline string getIssuer() const { DARABONBA_PTR_GET_DEFAULT(issuer_, "") };
        inline Oidc& setIssuer(string issuer) { DARABONBA_PTR_SET_VALUE(issuer_, issuer) };


        // jitProvisionEnabled Field Functions 
        bool hasJitProvisionEnabled() const { return this->jitProvisionEnabled_ != nullptr;};
        void deleteJitProvisionEnabled() { this->jitProvisionEnabled_ = nullptr;};
        inline bool getJitProvisionEnabled() const { DARABONBA_PTR_GET_DEFAULT(jitProvisionEnabled_, false) };
        inline Oidc& setJitProvisionEnabled(bool jitProvisionEnabled) { DARABONBA_PTR_SET_VALUE(jitProvisionEnabled_, jitProvisionEnabled) };


        // jwksUri Field Functions 
        bool hasJwksUri() const { return this->jwksUri_ != nullptr;};
        void deleteJwksUri() { this->jwksUri_ = nullptr;};
        inline string getJwksUri() const { DARABONBA_PTR_GET_DEFAULT(jwksUri_, "") };
        inline Oidc& setJwksUri(string jwksUri) { DARABONBA_PTR_SET_VALUE(jwksUri_, jwksUri) };


        // pkceRequired Field Functions 
        bool hasPkceRequired() const { return this->pkceRequired_ != nullptr;};
        void deletePkceRequired() { this->pkceRequired_ = nullptr;};
        inline bool getPkceRequired() const { DARABONBA_PTR_GET_DEFAULT(pkceRequired_, false) };
        inline Oidc& setPkceRequired(bool pkceRequired) { DARABONBA_PTR_SET_VALUE(pkceRequired_, pkceRequired) };


        // scopes Field Functions 
        bool hasScopes() const { return this->scopes_ != nullptr;};
        void deleteScopes() { this->scopes_ = nullptr;};
        inline const vector<string> & getScopes() const { DARABONBA_PTR_GET_CONST(scopes_, vector<string>) };
        inline vector<string> getScopes() { DARABONBA_PTR_GET(scopes_, vector<string>) };
        inline Oidc& setScopes(const vector<string> & scopes) { DARABONBA_PTR_SET_VALUE(scopes_, scopes) };
        inline Oidc& setScopes(vector<string> && scopes) { DARABONBA_PTR_SET_RVALUE(scopes_, scopes) };


        // ssoMappingClaim Field Functions 
        bool hasSsoMappingClaim() const { return this->ssoMappingClaim_ != nullptr;};
        void deleteSsoMappingClaim() { this->ssoMappingClaim_ = nullptr;};
        inline string getSsoMappingClaim() const { DARABONBA_PTR_GET_DEFAULT(ssoMappingClaim_, "") };
        inline Oidc& setSsoMappingClaim(string ssoMappingClaim) { DARABONBA_PTR_SET_VALUE(ssoMappingClaim_, ssoMappingClaim) };


        // tokenEndpoint Field Functions 
        bool hasTokenEndpoint() const { return this->tokenEndpoint_ != nullptr;};
        void deleteTokenEndpoint() { this->tokenEndpoint_ = nullptr;};
        inline string getTokenEndpoint() const { DARABONBA_PTR_GET_DEFAULT(tokenEndpoint_, "") };
        inline Oidc& setTokenEndpoint(string tokenEndpoint) { DARABONBA_PTR_SET_VALUE(tokenEndpoint_, tokenEndpoint) };


        // userinfoEndpoint Field Functions 
        bool hasUserinfoEndpoint() const { return this->userinfoEndpoint_ != nullptr;};
        void deleteUserinfoEndpoint() { this->userinfoEndpoint_ = nullptr;};
        inline string getUserinfoEndpoint() const { DARABONBA_PTR_GET_DEFAULT(userinfoEndpoint_, "") };
        inline Oidc& setUserinfoEndpoint(string userinfoEndpoint) { DARABONBA_PTR_SET_VALUE(userinfoEndpoint_, userinfoEndpoint) };


      protected:
        // The absolute HTTPS URL required in manual mode. Do not specify this parameter in discovery mode.
        shared_ptr<string> authorizationEndpoint_ {};
        // The client authentication method. Default value: client_secret_post. If the value is none, PKCE must be enabled.
        shared_ptr<string> clientAuthMethod_ {};
        // The client identifier registered in the external IdP, which is different from the Matrix client. In-place replacement is not supported after configuration.
        shared_ptr<string> clientId_ {};
        // The absolute HTTPS discovery endpoint. This parameter is mutually exclusive with manually specified endpoints.
        shared_ptr<string> discoveryEndpoint_ {};
        // The absolute HTTPS issuer of the external IdP. In-place replacement is not supported after configuration.
        shared_ptr<string> issuer_ {};
        // Disabled by default during initial configuration. If omitted during an update, the saved value is retained.
        shared_ptr<bool> jitProvisionEnabled_ {};
        // The absolute HTTPS URL required in manual mode. Do not specify this parameter in discovery mode.
        shared_ptr<string> jwksUri_ {};
        // Specifies whether PKCE is enabled. Default value: true. This parameter must be set to true when no client authentication is used.
        shared_ptr<bool> pkceRequired_ {};
        // The array of strings. The array must contain openid. Default values: openid, profile, and email.
        shared_ptr<vector<string>> scopes_ {};
        // The claim name in the ID token used to match the SCIM externalId. If omitted during initial configuration, the default value sub is used. If omitted during an update, the saved value is retained. For Azure, you can specify oid. The value must be non-empty and cannot contain whitespace characters. When you query oidc, the saved value is returned. When you query oidcConfiguration, the actual upstream value is returned, which may be empty.
        shared_ptr<string> ssoMappingClaim_ {};
        // The absolute HTTPS URL required in manual mode. Do not specify this parameter in discovery mode.
        shared_ptr<string> tokenEndpoint_ {};
        // The optional absolute HTTPS URL in manual mode. Do not specify this parameter in discovery mode.
        shared_ptr<string> userinfoEndpoint_ {};
      };

      class Metadata : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Metadata& obj) { 
          DARABONBA_PTR_TO_JSON(agentId, agentId_);
          DARABONBA_PTR_TO_JSON(appId, appId_);
          DARABONBA_PTR_TO_JSON(appKey, appKey_);
          DARABONBA_PTR_TO_JSON(binding, binding_);
          DARABONBA_PTR_TO_JSON(certificates, certificates_);
          DARABONBA_PTR_TO_JSON(corpId, corpId_);
          DARABONBA_PTR_TO_JSON(entityId, entityId_);
          DARABONBA_PTR_TO_JSON(loginUrl, loginUrl_);
          DARABONBA_PTR_TO_JSON(proxyUrl, proxyUrl_);
        };
        friend void from_json(const Darabonba::Json& j, Metadata& obj) { 
          DARABONBA_PTR_FROM_JSON(agentId, agentId_);
          DARABONBA_PTR_FROM_JSON(appId, appId_);
          DARABONBA_PTR_FROM_JSON(appKey, appKey_);
          DARABONBA_PTR_FROM_JSON(binding, binding_);
          DARABONBA_PTR_FROM_JSON(certificates, certificates_);
          DARABONBA_PTR_FROM_JSON(corpId, corpId_);
          DARABONBA_PTR_FROM_JSON(entityId, entityId_);
          DARABONBA_PTR_FROM_JSON(loginUrl, loginUrl_);
          DARABONBA_PTR_FROM_JSON(proxyUrl, proxyUrl_);
        };
        Metadata() = default ;
        Metadata(const Metadata &) = default ;
        Metadata(Metadata &&) = default ;
        Metadata(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Metadata() = default ;
        Metadata& operator=(const Metadata &) = default ;
        Metadata& operator=(Metadata &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->agentId_ == nullptr
        && this->appId_ == nullptr && this->appKey_ == nullptr && this->binding_ == nullptr && this->certificates_ == nullptr && this->corpId_ == nullptr
        && this->entityId_ == nullptr && this->loginUrl_ == nullptr && this->proxyUrl_ == nullptr; };
        // agentId Field Functions 
        bool hasAgentId() const { return this->agentId_ != nullptr;};
        void deleteAgentId() { this->agentId_ = nullptr;};
        inline string getAgentId() const { DARABONBA_PTR_GET_DEFAULT(agentId_, "") };
        inline Metadata& setAgentId(string agentId) { DARABONBA_PTR_SET_VALUE(agentId_, agentId) };


        // appId Field Functions 
        bool hasAppId() const { return this->appId_ != nullptr;};
        void deleteAppId() { this->appId_ = nullptr;};
        inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
        inline Metadata& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


        // appKey Field Functions 
        bool hasAppKey() const { return this->appKey_ != nullptr;};
        void deleteAppKey() { this->appKey_ = nullptr;};
        inline string getAppKey() const { DARABONBA_PTR_GET_DEFAULT(appKey_, "") };
        inline Metadata& setAppKey(string appKey) { DARABONBA_PTR_SET_VALUE(appKey_, appKey) };


        // binding Field Functions 
        bool hasBinding() const { return this->binding_ != nullptr;};
        void deleteBinding() { this->binding_ = nullptr;};
        inline string getBinding() const { DARABONBA_PTR_GET_DEFAULT(binding_, "") };
        inline Metadata& setBinding(string binding) { DARABONBA_PTR_SET_VALUE(binding_, binding) };


        // certificates Field Functions 
        bool hasCertificates() const { return this->certificates_ != nullptr;};
        void deleteCertificates() { this->certificates_ = nullptr;};
        inline string getCertificates() const { DARABONBA_PTR_GET_DEFAULT(certificates_, "") };
        inline Metadata& setCertificates(string certificates) { DARABONBA_PTR_SET_VALUE(certificates_, certificates) };


        // corpId Field Functions 
        bool hasCorpId() const { return this->corpId_ != nullptr;};
        void deleteCorpId() { this->corpId_ = nullptr;};
        inline string getCorpId() const { DARABONBA_PTR_GET_DEFAULT(corpId_, "") };
        inline Metadata& setCorpId(string corpId) { DARABONBA_PTR_SET_VALUE(corpId_, corpId) };


        // entityId Field Functions 
        bool hasEntityId() const { return this->entityId_ != nullptr;};
        void deleteEntityId() { this->entityId_ = nullptr;};
        inline string getEntityId() const { DARABONBA_PTR_GET_DEFAULT(entityId_, "") };
        inline Metadata& setEntityId(string entityId) { DARABONBA_PTR_SET_VALUE(entityId_, entityId) };


        // loginUrl Field Functions 
        bool hasLoginUrl() const { return this->loginUrl_ != nullptr;};
        void deleteLoginUrl() { this->loginUrl_ = nullptr;};
        inline string getLoginUrl() const { DARABONBA_PTR_GET_DEFAULT(loginUrl_, "") };
        inline Metadata& setLoginUrl(string loginUrl) { DARABONBA_PTR_SET_VALUE(loginUrl_, loginUrl) };


        // proxyUrl Field Functions 
        bool hasProxyUrl() const { return this->proxyUrl_ != nullptr;};
        void deleteProxyUrl() { this->proxyUrl_ = nullptr;};
        inline string getProxyUrl() const { DARABONBA_PTR_GET_DEFAULT(proxyUrl_, "") };
        inline Metadata& setProxyUrl(string proxyUrl) { DARABONBA_PTR_SET_VALUE(proxyUrl_, proxyUrl) };


      protected:
        // The self-built application identifier used by WeCom.
        shared_ptr<string> agentId_ {};
        // The App ID of the Lark application. Required when the binding type is Feishu.
        shared_ptr<string> appId_ {};
        // The AppKey of the DingTalk application. Required when the binding type is DingTalk.
        shared_ptr<string> appKey_ {};
        // The SAML Binding URI in the historical metadata snapshot. For CustomSSO updates, use saml.bindingType.
        shared_ptr<string> binding_ {};
        // The certificate string in the historical metadata snapshot. To edit the configuration, use saml.x509Certificates and do not submit the old metadata.
        shared_ptr<string> certificates_ {};
        // The CorpId of the DingTalk enterprise. Required when the binding type is DingTalk.
        shared_ptr<string> corpId_ {};
        // Required when manually filled in. It must be non-empty and no more than 2,048 characters. Existing configurations do not support replacement. It is different from our Entity ID queried by the SP.
        shared_ptr<string> entityId_ {};
        // Required when manually filled in. It must be an absolute HTTPS URL and must not contain user credentials or fragments.
        shared_ptr<string> loginUrl_ {};
        // The HTTP or HTTPS address of the customer\"s self-built proxy, used to call WeCom APIs.
        shared_ptr<string> proxyUrl_ {};
      };

      class Configuration : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Configuration& obj) { 
          DARABONBA_PTR_TO_JSON(bindingType, bindingType_);
          DARABONBA_PTR_TO_JSON(entityId, entityId_);
          DARABONBA_PTR_TO_JSON(jitProvisionStatus, jitProvisionStatus_);
          DARABONBA_PTR_TO_JSON(loginUrl, loginUrl_);
          DARABONBA_PTR_TO_JSON(ssoStatus, ssoStatus_);
        };
        friend void from_json(const Darabonba::Json& j, Configuration& obj) { 
          DARABONBA_PTR_FROM_JSON(bindingType, bindingType_);
          DARABONBA_PTR_FROM_JSON(entityId, entityId_);
          DARABONBA_PTR_FROM_JSON(jitProvisionStatus, jitProvisionStatus_);
          DARABONBA_PTR_FROM_JSON(loginUrl, loginUrl_);
          DARABONBA_PTR_FROM_JSON(ssoStatus, ssoStatus_);
        };
        Configuration() = default ;
        Configuration(const Configuration &) = default ;
        Configuration(Configuration &&) = default ;
        Configuration(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Configuration() = default ;
        Configuration& operator=(const Configuration &) = default ;
        Configuration& operator=(Configuration &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->bindingType_ == nullptr
        && this->entityId_ == nullptr && this->jitProvisionStatus_ == nullptr && this->loginUrl_ == nullptr && this->ssoStatus_ == nullptr; };
        // bindingType Field Functions 
        bool hasBindingType() const { return this->bindingType_ != nullptr;};
        void deleteBindingType() { this->bindingType_ = nullptr;};
        inline string getBindingType() const { DARABONBA_PTR_GET_DEFAULT(bindingType_, "") };
        inline Configuration& setBindingType(string bindingType) { DARABONBA_PTR_SET_VALUE(bindingType_, bindingType) };


        // entityId Field Functions 
        bool hasEntityId() const { return this->entityId_ != nullptr;};
        void deleteEntityId() { this->entityId_ = nullptr;};
        inline string getEntityId() const { DARABONBA_PTR_GET_DEFAULT(entityId_, "") };
        inline Configuration& setEntityId(string entityId) { DARABONBA_PTR_SET_VALUE(entityId_, entityId) };


        // jitProvisionStatus Field Functions 
        bool hasJitProvisionStatus() const { return this->jitProvisionStatus_ != nullptr;};
        void deleteJitProvisionStatus() { this->jitProvisionStatus_ = nullptr;};
        inline string getJitProvisionStatus() const { DARABONBA_PTR_GET_DEFAULT(jitProvisionStatus_, "") };
        inline Configuration& setJitProvisionStatus(string jitProvisionStatus) { DARABONBA_PTR_SET_VALUE(jitProvisionStatus_, jitProvisionStatus) };


        // loginUrl Field Functions 
        bool hasLoginUrl() const { return this->loginUrl_ != nullptr;};
        void deleteLoginUrl() { this->loginUrl_ = nullptr;};
        inline string getLoginUrl() const { DARABONBA_PTR_GET_DEFAULT(loginUrl_, "") };
        inline Configuration& setLoginUrl(string loginUrl) { DARABONBA_PTR_SET_VALUE(loginUrl_, loginUrl) };


        // ssoStatus Field Functions 
        bool hasSsoStatus() const { return this->ssoStatus_ != nullptr;};
        void deleteSsoStatus() { this->ssoStatus_ = nullptr;};
        inline string getSsoStatus() const { DARABONBA_PTR_GET_DEFAULT(ssoStatus_, "") };
        inline Configuration& setSsoStatus(string ssoStatus) { DARABONBA_PTR_SET_VALUE(ssoStatus_, ssoStatus) };


      protected:
        // The SAML binding type, such as HTTP-Redirect or HTTP-POST. This parameter is required for manual configuration. The query returns the short name.
        shared_ptr<string> bindingType_ {};
        // Required when manually filled in. It must be non-empty and no more than 2,048 characters. Existing configurations do not support replacement. It is different from our Entity ID queried by the SP.
        shared_ptr<string> entityId_ {};
        // The actual upstream status. Valid values: Enabled and Disabled.
        shared_ptr<string> jitProvisionStatus_ {};
        // Required when manually filled in. It must be an absolute HTTPS URL and must not contain user credentials or fragments.
        shared_ptr<string> loginUrl_ {};
        // The actual switch value. Valid values: Enabled and Disabled. This value is not equivalent to the expected loginEnabled value saved in AC.
        shared_ptr<string> ssoStatus_ {};
      };

      virtual bool empty() const override { return this->configuration_ == nullptr
        && this->createdAt_ == nullptr && this->eventSubscriptionCallbackUrl_ == nullptr && this->identityProviderType_ == nullptr && this->loginCallbackUrl_ == nullptr && this->loginEnabled_ == nullptr
        && this->metadata_ == nullptr && this->oidc_ == nullptr && this->oidcConfiguration_ == nullptr && this->protocol_ == nullptr && this->saml_ == nullptr
        && this->status_ == nullptr && this->syncEnabled_ == nullptr && this->syncScope_ == nullptr && this->updatedAt_ == nullptr && this->workspaceId_ == nullptr; };
      // configuration Field Functions 
      bool hasConfiguration() const { return this->configuration_ != nullptr;};
      void deleteConfiguration() { this->configuration_ = nullptr;};
      inline const Data::Configuration & getConfiguration() const { DARABONBA_PTR_GET_CONST(configuration_, Data::Configuration) };
      inline Data::Configuration getConfiguration() { DARABONBA_PTR_GET(configuration_, Data::Configuration) };
      inline Data& setConfiguration(const Data::Configuration & configuration) { DARABONBA_PTR_SET_VALUE(configuration_, configuration) };
      inline Data& setConfiguration(Data::Configuration && configuration) { DARABONBA_PTR_SET_RVALUE(configuration_, configuration) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Data& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // eventSubscriptionCallbackUrl Field Functions 
      bool hasEventSubscriptionCallbackUrl() const { return this->eventSubscriptionCallbackUrl_ != nullptr;};
      void deleteEventSubscriptionCallbackUrl() { this->eventSubscriptionCallbackUrl_ = nullptr;};
      inline string getEventSubscriptionCallbackUrl() const { DARABONBA_PTR_GET_DEFAULT(eventSubscriptionCallbackUrl_, "") };
      inline Data& setEventSubscriptionCallbackUrl(string eventSubscriptionCallbackUrl) { DARABONBA_PTR_SET_VALUE(eventSubscriptionCallbackUrl_, eventSubscriptionCallbackUrl) };


      // identityProviderType Field Functions 
      bool hasIdentityProviderType() const { return this->identityProviderType_ != nullptr;};
      void deleteIdentityProviderType() { this->identityProviderType_ = nullptr;};
      inline string getIdentityProviderType() const { DARABONBA_PTR_GET_DEFAULT(identityProviderType_, "") };
      inline Data& setIdentityProviderType(string identityProviderType) { DARABONBA_PTR_SET_VALUE(identityProviderType_, identityProviderType) };


      // loginCallbackUrl Field Functions 
      bool hasLoginCallbackUrl() const { return this->loginCallbackUrl_ != nullptr;};
      void deleteLoginCallbackUrl() { this->loginCallbackUrl_ = nullptr;};
      inline string getLoginCallbackUrl() const { DARABONBA_PTR_GET_DEFAULT(loginCallbackUrl_, "") };
      inline Data& setLoginCallbackUrl(string loginCallbackUrl) { DARABONBA_PTR_SET_VALUE(loginCallbackUrl_, loginCallbackUrl) };


      // loginEnabled Field Functions 
      bool hasLoginEnabled() const { return this->loginEnabled_ != nullptr;};
      void deleteLoginEnabled() { this->loginEnabled_ = nullptr;};
      inline bool getLoginEnabled() const { DARABONBA_PTR_GET_DEFAULT(loginEnabled_, false) };
      inline Data& setLoginEnabled(bool loginEnabled) { DARABONBA_PTR_SET_VALUE(loginEnabled_, loginEnabled) };


      // metadata Field Functions 
      bool hasMetadata() const { return this->metadata_ != nullptr;};
      void deleteMetadata() { this->metadata_ = nullptr;};
      inline const Data::Metadata & getMetadata() const { DARABONBA_PTR_GET_CONST(metadata_, Data::Metadata) };
      inline Data::Metadata getMetadata() { DARABONBA_PTR_GET(metadata_, Data::Metadata) };
      inline Data& setMetadata(const Data::Metadata & metadata) { DARABONBA_PTR_SET_VALUE(metadata_, metadata) };
      inline Data& setMetadata(Data::Metadata && metadata) { DARABONBA_PTR_SET_RVALUE(metadata_, metadata) };


      // oidc Field Functions 
      bool hasOidc() const { return this->oidc_ != nullptr;};
      void deleteOidc() { this->oidc_ = nullptr;};
      inline const Data::Oidc & getOidc() const { DARABONBA_PTR_GET_CONST(oidc_, Data::Oidc) };
      inline Data::Oidc getOidc() { DARABONBA_PTR_GET(oidc_, Data::Oidc) };
      inline Data& setOidc(const Data::Oidc & oidc) { DARABONBA_PTR_SET_VALUE(oidc_, oidc) };
      inline Data& setOidc(Data::Oidc && oidc) { DARABONBA_PTR_SET_RVALUE(oidc_, oidc) };


      // oidcConfiguration Field Functions 
      bool hasOidcConfiguration() const { return this->oidcConfiguration_ != nullptr;};
      void deleteOidcConfiguration() { this->oidcConfiguration_ = nullptr;};
      inline const Data::OidcConfiguration & getOidcConfiguration() const { DARABONBA_PTR_GET_CONST(oidcConfiguration_, Data::OidcConfiguration) };
      inline Data::OidcConfiguration getOidcConfiguration() { DARABONBA_PTR_GET(oidcConfiguration_, Data::OidcConfiguration) };
      inline Data& setOidcConfiguration(const Data::OidcConfiguration & oidcConfiguration) { DARABONBA_PTR_SET_VALUE(oidcConfiguration_, oidcConfiguration) };
      inline Data& setOidcConfiguration(Data::OidcConfiguration && oidcConfiguration) { DARABONBA_PTR_SET_RVALUE(oidcConfiguration_, oidcConfiguration) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline Data& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


      // saml Field Functions 
      bool hasSaml() const { return this->saml_ != nullptr;};
      void deleteSaml() { this->saml_ = nullptr;};
      inline const Data::Saml & getSaml() const { DARABONBA_PTR_GET_CONST(saml_, Data::Saml) };
      inline Data::Saml getSaml() { DARABONBA_PTR_GET(saml_, Data::Saml) };
      inline Data& setSaml(const Data::Saml & saml) { DARABONBA_PTR_SET_VALUE(saml_, saml) };
      inline Data& setSaml(Data::Saml && saml) { DARABONBA_PTR_SET_RVALUE(saml_, saml) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // syncEnabled Field Functions 
      bool hasSyncEnabled() const { return this->syncEnabled_ != nullptr;};
      void deleteSyncEnabled() { this->syncEnabled_ = nullptr;};
      inline bool getSyncEnabled() const { DARABONBA_PTR_GET_DEFAULT(syncEnabled_, false) };
      inline Data& setSyncEnabled(bool syncEnabled) { DARABONBA_PTR_SET_VALUE(syncEnabled_, syncEnabled) };


      // syncScope Field Functions 
      bool hasSyncScope() const { return this->syncScope_ != nullptr;};
      void deleteSyncScope() { this->syncScope_ = nullptr;};
      inline const Data::SyncScope & getSyncScope() const { DARABONBA_PTR_GET_CONST(syncScope_, Data::SyncScope) };
      inline Data::SyncScope getSyncScope() { DARABONBA_PTR_GET(syncScope_, Data::SyncScope) };
      inline Data& setSyncScope(const Data::SyncScope & syncScope) { DARABONBA_PTR_SET_VALUE(syncScope_, syncScope) };
      inline Data& setSyncScope(Data::SyncScope && syncScope) { DARABONBA_PTR_SET_RVALUE(syncScope_, syncScope) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Data& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline Data& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // The actual SAML configuration is read on demand only in GetIdentityProvider. SCIM queries and preparations return the actual received status and URLs.
      shared_ptr<Data::Configuration> configuration_ {};
      // The creation time in UTC format based on RFC 3339.
      shared_ptr<string> createdAt_ {};
      // The event subscription callback URL. You must configure this URL in the application of the external identity provider to receive organization change events. An empty string is returned if the user pool is not yet activated.
      shared_ptr<string> eventSubscriptionCallbackUrl_ {};
      // The type of the external identity provider. Valid values: DingTalk and Feishu.
      shared_ptr<string> identityProviderType_ {};
      // The logon callback URL. You must configure this URL in the application of the external identity provider. An empty string is returned if the user pool is not yet activated.
      shared_ptr<string> loginCallbackUrl_ {};
      // Specifies whether workspace users are allowed to log on through this external identity provider.
      shared_ptr<bool> loginEnabled_ {};
      // The application configuration of the external identity provider. Application secret configurations are not returned.
      shared_ptr<Data::Metadata> metadata_ {};
      // The security summary of the expected configuration. Credentials are not included. The original SAML fields and meanings are retained.
      shared_ptr<Data::Oidc> oidc_ {};
      // The security summary queried in real time from AgentIdentity. Secrets and private keys are not included. This parameter can be empty when it is not configured or during unbinding.
      shared_ptr<Data::OidcConfiguration> oidcConfiguration_ {};
      // Currently, only SAML is supported. This field may not be returned if no valid configuration is saved. Placeholder initialization with OIDC is not supported.
      shared_ptr<string> protocol_ {};
      // The input supports either XML or complete manual entry. Queries return the standardized configuration and do not echo the original XML. This field can be omitted if not configured.
      shared_ptr<Data::Saml> saml_ {};
      // The status. Valid values:
      // - CONFIGURED: the configuration is accepted and waiting for the user pool to be activated.
      // - SYNCING: organization members are being synchronized.
      // - SYNCED: organization member synchronization is completed.
      // - READY: the binding is effective.
      // - SYNC_FAILED: organization member synchronization failed.
      // - UPDATING: the configuration is being updated.
      // - UPDATE_FAILED: configuration update failed.
      // - DISCONNECTING: the binding is being disconnected.
      // - DISCONNECT_FAILED: disconnection failed.
      shared_ptr<string> status_ {};
      // Specifies whether organization member synchronization is enabled. If enabled, organization members are synchronized as workspace users by this external identity provider.
      shared_ptr<bool> syncEnabled_ {};
      // Follows the department-based synchronization scope definition. If omitted during creation, the default value is AllAuthorized, and the first vendor synchronization is determined by syncOnBind. If omitted or set to null during an update, the original value is retained. Updating and saving the scope does not automatically trigger a full synchronization.
      shared_ptr<Data::SyncScope> syncScope_ {};
      // The time of the last modification in UTC format based on RFC 3339.
      shared_ptr<string> updatedAt_ {};
      // The workspace ID.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetIdentityProviderResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetIdentityProviderResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetIdentityProviderResponseBody::Data) };
    inline GetIdentityProviderResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetIdentityProviderResponseBody::Data) };
    inline GetIdentityProviderResponseBody& setData(const GetIdentityProviderResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetIdentityProviderResponseBody& setData(GetIdentityProviderResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetIdentityProviderResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetIdentityProviderResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetIdentityProviderResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetIdentityProviderResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business status code.
    shared_ptr<string> code_ {};
    // The binding details of the external identity provider.
    shared_ptr<GetIdentityProviderResponseBody::Data> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The response message. Returns an error description if the request fails.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
