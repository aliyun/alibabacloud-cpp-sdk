// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEIDENTITYPROVIDERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATEIDENTITYPROVIDERRESPONSEBODY_HPP_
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
  class UpdateIdentityProviderResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateIdentityProviderResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateIdentityProviderResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    UpdateIdentityProviderResponseBody() = default ;
    UpdateIdentityProviderResponseBody(const UpdateIdentityProviderResponseBody &) = default ;
    UpdateIdentityProviderResponseBody(UpdateIdentityProviderResponseBody &&) = default ;
    UpdateIdentityProviderResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateIdentityProviderResponseBody() = default ;
    UpdateIdentityProviderResponseBody& operator=(const UpdateIdentityProviderResponseBody &) = default ;
    UpdateIdentityProviderResponseBody& operator=(UpdateIdentityProviderResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(configuration, configuration_);
        DARABONBA_PTR_TO_JSON(identityProviderType, identityProviderType_);
        DARABONBA_PTR_TO_JSON(loginEnabled, loginEnabled_);
        DARABONBA_PTR_TO_JSON(oidc, oidc_);
        DARABONBA_PTR_TO_JSON(protocol, protocol_);
        DARABONBA_PTR_TO_JSON(saml, saml_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(syncEnabled, syncEnabled_);
        DARABONBA_PTR_TO_JSON(syncScope, syncScope_);
        DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(configuration, configuration_);
        DARABONBA_PTR_FROM_JSON(identityProviderType, identityProviderType_);
        DARABONBA_PTR_FROM_JSON(loginEnabled, loginEnabled_);
        DARABONBA_PTR_FROM_JSON(oidc, oidc_);
        DARABONBA_PTR_FROM_JSON(protocol, protocol_);
        DARABONBA_PTR_FROM_JSON(saml, saml_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(syncEnabled, syncEnabled_);
        DARABONBA_PTR_FROM_JSON(syncScope, syncScope_);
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
        // For SelectedDepartments, it must contain at least one non-empty department ID, which should be obtained from ListIdentityProviderDepartments. For AllAuthorized, pass an empty array or omit it.
        shared_ptr<vector<string>> departmentIds_ {};
        // AllAuthorized: the full authorization scope, subject to the application directory authorization limits. SelectedDepartments: the selected departments and all their sub-departments. When you explicitly submit syncScope, you must provide a valid mode, which is verified by the backend.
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
        // HTTP-Redirect or HTTP-POST. Required for manual entry. The query returns the short name.
        shared_ptr<string> bindingType_ {};
        // Required for manual entry. It must be non-empty and up to 2,048 characters in length. The existing configuration does not support replacement. It is different from our Entity ID queried by the SP.
        shared_ptr<string> entityId_ {};
        // The saved Just-In-Time (JIT) switch for automatic creation of users upon SAML first logon. A value of true indicates that the switch is enabled. A value of false indicates that the switch is disabled. Call GetIdentityProvider to query configuration.jitProvisionStatus and confirm whether the configuration takes effect.
        shared_ptr<bool> jitProvisionEnabled_ {};
        // Required for manual entry. It must be an absolute HTTPS URL and must not contain user credentials or fragments.
        shared_ptr<string> loginUrl_ {};
        // Required for manual entry. It must be a non-empty array using PEM X.509 certificate text. The current validity period is verified. Up to two certificates are allowed after deduplication.
        shared_ptr<vector<string>> x509Certificates_ {};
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
        // The authorization endpoint.
        shared_ptr<string> authorizationEndpoint_ {};
        // The client authentication method.
        shared_ptr<string> clientAuthMethod_ {};
        // The client ID of the external IdP.
        shared_ptr<string> clientId_ {};
        // The OIDC discovery endpoint.
        shared_ptr<string> discoveryEndpoint_ {};
        // The issuer identifier of the OIDC identity provider. This value must match the iss claim in the ID token.
        shared_ptr<string> issuer_ {};
        // The saved Just-In-Time (JIT) switch for automatic creation of users upon OIDC first logon. A value of true indicates that the switch is enabled. A value of false indicates that the switch is disabled. Call GetIdentityProvider to query oidcConfiguration.jitProvisionStatus and confirm whether the configuration takes effect.
        shared_ptr<bool> jitProvisionEnabled_ {};
        // The JWKS URI.
        shared_ptr<string> jwksUri_ {};
        // Specifies whether to enable Proof Key for Code Exchange (PKCE).
        shared_ptr<bool> pkceRequired_ {};
        // The list of scopes for the OIDC logon request. The list must include openid. You can add profile and email as needed.
        shared_ptr<vector<string>> scopes_ {};
        // The claim associated with the logon user.
        shared_ptr<string> ssoMappingClaim_ {};
        // The token endpoint.
        shared_ptr<string> tokenEndpoint_ {};
        // The UserInfo endpoint.
        shared_ptr<string> userinfoEndpoint_ {};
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
        // HTTP-Redirect or HTTP-POST. Required for manual entry. The query returns the short name.
        shared_ptr<string> bindingType_ {};
        // Required for manual entry. It must be non-empty and up to 2,048 characters in length. The existing configuration does not support replacement. It is different from our Entity ID queried by the SP.
        shared_ptr<string> entityId_ {};
        // The actual Just-In-Time (JIT) automatic user creation status for SAML first logon. A value of Enabled indicates that JIT automatic creation is enabled. A value of Disabled indicates shutdown. Query this status by calling GetIdentityProvider. If this field is not returned in the update response, do not assume that JIT is shutdown.
        shared_ptr<string> jitProvisionStatus_ {};
        // Required for manual entry. It must be an absolute HTTPS URL and must not contain user credentials or fragments.
        shared_ptr<string> loginUrl_ {};
        // The actual switch value. Valid values: Enabled and Disabled. This value is not equivalent to the expected loginEnabled value saved in AC.
        shared_ptr<string> ssoStatus_ {};
      };

      virtual bool empty() const override { return this->configuration_ == nullptr
        && this->identityProviderType_ == nullptr && this->loginEnabled_ == nullptr && this->oidc_ == nullptr && this->protocol_ == nullptr && this->saml_ == nullptr
        && this->status_ == nullptr && this->syncEnabled_ == nullptr && this->syncScope_ == nullptr && this->workspaceId_ == nullptr; };
      // configuration Field Functions 
      bool hasConfiguration() const { return this->configuration_ != nullptr;};
      void deleteConfiguration() { this->configuration_ = nullptr;};
      inline const Data::Configuration & getConfiguration() const { DARABONBA_PTR_GET_CONST(configuration_, Data::Configuration) };
      inline Data::Configuration getConfiguration() { DARABONBA_PTR_GET(configuration_, Data::Configuration) };
      inline Data& setConfiguration(const Data::Configuration & configuration) { DARABONBA_PTR_SET_VALUE(configuration_, configuration) };
      inline Data& setConfiguration(Data::Configuration && configuration) { DARABONBA_PTR_SET_RVALUE(configuration_, configuration) };


      // identityProviderType Field Functions 
      bool hasIdentityProviderType() const { return this->identityProviderType_ != nullptr;};
      void deleteIdentityProviderType() { this->identityProviderType_ = nullptr;};
      inline string getIdentityProviderType() const { DARABONBA_PTR_GET_DEFAULT(identityProviderType_, "") };
      inline Data& setIdentityProviderType(string identityProviderType) { DARABONBA_PTR_SET_VALUE(identityProviderType_, identityProviderType) };


      // loginEnabled Field Functions 
      bool hasLoginEnabled() const { return this->loginEnabled_ != nullptr;};
      void deleteLoginEnabled() { this->loginEnabled_ = nullptr;};
      inline bool getLoginEnabled() const { DARABONBA_PTR_GET_DEFAULT(loginEnabled_, false) };
      inline Data& setLoginEnabled(bool loginEnabled) { DARABONBA_PTR_SET_VALUE(loginEnabled_, loginEnabled) };


      // oidc Field Functions 
      bool hasOidc() const { return this->oidc_ != nullptr;};
      void deleteOidc() { this->oidc_ = nullptr;};
      inline const Data::Oidc & getOidc() const { DARABONBA_PTR_GET_CONST(oidc_, Data::Oidc) };
      inline Data::Oidc getOidc() { DARABONBA_PTR_GET(oidc_, Data::Oidc) };
      inline Data& setOidc(const Data::Oidc & oidc) { DARABONBA_PTR_SET_VALUE(oidc_, oidc) };
      inline Data& setOidc(Data::Oidc && oidc) { DARABONBA_PTR_SET_RVALUE(oidc_, oidc) };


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


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline Data& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // The actual upstream configuration. The actual SAML configuration is read back on demand only by calling GetIdentityProvider. SCIM queries and preparations return the actual receiving status and URL.
      shared_ptr<Data::Configuration> configuration_ {};
      // The type of the external identity provider. DingTalk indicates DingTalk, Feishu indicates Lark, WeCom indicates WeCom, and CustomSSO indicates custom single sign-on.
      shared_ptr<string> identityProviderType_ {};
      // The expected value of the currently saved logon switch. Disabling logon retains the existing SAML or OIDC configuration and does not disable SCIM. If an asynchronous update fails, this value alone cannot prove that the upstream configuration has taken effect.
      shared_ptr<bool> loginEnabled_ {};
      // The OIDC public configuration summary.
      shared_ptr<Data::Oidc> oidc_ {};
      // The logon protocol currently used by CustomSSO. Valid values: SAML and OIDC.
      shared_ptr<string> protocol_ {};
      // The SAML configuration for CustomSSO. Choose either metadataXml or the four manual entry fields: entityId, loginUrl, bindingType, and x509Certificates. If not submitted, the existing configuration is retained. DingTalk and Lark do not accept this field.
      shared_ptr<Data::Saml> saml_ {};
      // The status of the identity source resource and logon configuration. A READY status in the CustomSSO shared pool does not mean that SAML is configured. Query operationStatus independently for SCIM operation results.
      shared_ptr<string> status_ {};
      // The expected value of the address book synchronization switch. To receive incremental events in WeCom, you must also configure an address book callback. Do not pass true when initializing CustomSSO. You can only update this value later by calling UpdateIdentityProviderSCIM, and determine the result based on operationStatus.
      shared_ptr<bool> syncEnabled_ {};
      // The saved synchronization scope for DingTalk or Lark. WeCom does not support department-specific synchronization. The default value for valid historical configurations is AllAuthorized. This field may not be returned for corrupted historical configurations.
      shared_ptr<Data::SyncScope> syncScope_ {};
      // Required. The identifier of the target workspace. The request region must be the same as the region of the target workspace.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline UpdateIdentityProviderResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const UpdateIdentityProviderResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, UpdateIdentityProviderResponseBody::Data) };
    inline UpdateIdentityProviderResponseBody::Data getData() { DARABONBA_PTR_GET(data_, UpdateIdentityProviderResponseBody::Data) };
    inline UpdateIdentityProviderResponseBody& setData(const UpdateIdentityProviderResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline UpdateIdentityProviderResponseBody& setData(UpdateIdentityProviderResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline UpdateIdentityProviderResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline UpdateIdentityProviderResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateIdentityProviderResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline UpdateIdentityProviderResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business result code. If the request fails, use this code in combination with the HTTP status code and the message to handle the error.
    shared_ptr<string> code_ {};
    // The business result. For the result structure, refer to the response fields of this operation. For asynchronous write operations, the response indicates that the request is accepted, but does not guarantee that the background task is completed.
    shared_ptr<UpdateIdentityProviderResponseBody::Data> data_ {};
    // The processing status of the current request. This does not indicate the final result of the background task.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The request acceptance or fault message. For asynchronous tasks, verify the task result by calling the corresponding query operation.
    shared_ptr<string> message_ {};
    // The request ID. Retain this ID to correlate the current call and troubleshoot failures.
    shared_ptr<string> requestId_ {};
    // Indicates whether the current request is successful. A value of true indicates that the request is processed successfully. For asynchronous write operations, you must still query the task result.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
