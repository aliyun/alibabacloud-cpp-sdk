// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEIDENTITYPROVIDERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEIDENTITYPROVIDERREQUEST_HPP_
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
  class UpdateIdentityProviderRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateIdentityProviderRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateIdentityProviderRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
    };
    UpdateIdentityProviderRequest() = default ;
    UpdateIdentityProviderRequest(const UpdateIdentityProviderRequest &) = default ;
    UpdateIdentityProviderRequest(UpdateIdentityProviderRequest &&) = default ;
    UpdateIdentityProviderRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateIdentityProviderRequest() = default ;
    UpdateIdentityProviderRequest& operator=(const UpdateIdentityProviderRequest &) = default ;
    UpdateIdentityProviderRequest& operator=(UpdateIdentityProviderRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(loginEnabled, loginEnabled_);
        DARABONBA_PTR_TO_JSON(metadata, metadata_);
        DARABONBA_PTR_TO_JSON(oidc, oidc_);
        DARABONBA_PTR_TO_JSON(protocol, protocol_);
        DARABONBA_PTR_TO_JSON(saml, saml_);
        DARABONBA_PTR_TO_JSON(syncEnabled, syncEnabled_);
        DARABONBA_PTR_TO_JSON(syncScope, syncScope_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(loginEnabled, loginEnabled_);
        DARABONBA_PTR_FROM_JSON(metadata, metadata_);
        DARABONBA_PTR_FROM_JSON(oidc, oidc_);
        DARABONBA_PTR_FROM_JSON(protocol, protocol_);
        DARABONBA_PTR_FROM_JSON(saml, saml_);
        DARABONBA_PTR_FROM_JSON(syncEnabled, syncEnabled_);
        DARABONBA_PTR_FROM_JSON(syncScope, syncScope_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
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
          DARABONBA_PTR_TO_JSON(metadataXml, metadataXml_);
          DARABONBA_PTR_TO_JSON(x509Certificates, x509Certificates_);
        };
        friend void from_json(const Darabonba::Json& j, Saml& obj) { 
          DARABONBA_PTR_FROM_JSON(bindingType, bindingType_);
          DARABONBA_PTR_FROM_JSON(entityId, entityId_);
          DARABONBA_PTR_FROM_JSON(jitProvisionEnabled, jitProvisionEnabled_);
          DARABONBA_PTR_FROM_JSON(loginUrl, loginUrl_);
          DARABONBA_PTR_FROM_JSON(metadataXml, metadataXml_);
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
        && this->entityId_ == nullptr && this->jitProvisionEnabled_ == nullptr && this->loginUrl_ == nullptr && this->metadataXml_ == nullptr && this->x509Certificates_ == nullptr; };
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


        // metadataXml Field Functions 
        bool hasMetadataXml() const { return this->metadataXml_ != nullptr;};
        void deleteMetadataXml() { this->metadataXml_ = nullptr;};
        inline string getMetadataXml() const { DARABONBA_PTR_GET_DEFAULT(metadataXml_, "") };
        inline Saml& setMetadataXml(string metadataXml) { DARABONBA_PTR_SET_VALUE(metadataXml_, metadataXml) };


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
        // Specifies whether to trigger automatic creation of a user when the user performs logon through SAML for the first time (JIT). A value of true enables the feature, and a value of false triggers shutdown. You can enable it directly during the initial configuration. If omitted, the default value is false. If omitted during an update, the original value is retained. JIT and SCIM synchronization are mutually exclusive. The shutdown of JIT retains the created users.
        shared_ptr<bool> jitProvisionEnabled_ {};
        // Required for manual entry. It must be an absolute HTTPS URL and must not contain user credentials or fragments.
        shared_ptr<string> loginUrl_ {};
        // The input is the XML text of a single IdP EntityDescriptor, up to 1 MiB in size. It is not a URL or file path. It is mutually exclusive with the four manual entry fields. DTD and external entities are prohibited. If both SSO bindings are declared at the same time, HTTP-POST takes precedence.
        shared_ptr<string> metadataXml_ {};
        // Required for manual entry. It must be a non-empty array using PEM X.509 certificate text. The current validity period is verified. Up to two certificates are allowed after deduplication.
        shared_ptr<vector<string>> x509Certificates_ {};
      };

      class Oidc : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Oidc& obj) { 
          DARABONBA_PTR_TO_JSON(authorizationEndpoint, authorizationEndpoint_);
          DARABONBA_PTR_TO_JSON(clientAuthMethod, clientAuthMethod_);
          DARABONBA_PTR_TO_JSON(clientId, clientId_);
          DARABONBA_PTR_TO_JSON(clientPrivateKey, clientPrivateKey_);
          DARABONBA_PTR_TO_JSON(clientSecret, clientSecret_);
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
          DARABONBA_PTR_FROM_JSON(clientPrivateKey, clientPrivateKey_);
          DARABONBA_PTR_FROM_JSON(clientSecret, clientSecret_);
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
        && this->clientAuthMethod_ == nullptr && this->clientId_ == nullptr && this->clientPrivateKey_ == nullptr && this->clientSecret_ == nullptr && this->discoveryEndpoint_ == nullptr
        && this->issuer_ == nullptr && this->jitProvisionEnabled_ == nullptr && this->jwksUri_ == nullptr && this->pkceRequired_ == nullptr && this->scopes_ == nullptr
        && this->ssoMappingClaim_ == nullptr && this->tokenEndpoint_ == nullptr && this->userinfoEndpoint_ == nullptr; };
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


        // clientPrivateKey Field Functions 
        bool hasClientPrivateKey() const { return this->clientPrivateKey_ != nullptr;};
        void deleteClientPrivateKey() { this->clientPrivateKey_ = nullptr;};
        inline string getClientPrivateKey() const { DARABONBA_PTR_GET_DEFAULT(clientPrivateKey_, "") };
        inline Oidc& setClientPrivateKey(string clientPrivateKey) { DARABONBA_PTR_SET_VALUE(clientPrivateKey_, clientPrivateKey) };


        // clientSecret Field Functions 
        bool hasClientSecret() const { return this->clientSecret_ != nullptr;};
        void deleteClientSecret() { this->clientSecret_ = nullptr;};
        inline string getClientSecret() const { DARABONBA_PTR_GET_DEFAULT(clientSecret_, "") };
        inline Oidc& setClientSecret(string clientSecret) { DARABONBA_PTR_SET_VALUE(clientSecret_, clientSecret) };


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
        // The client private key of the external IdP.
        shared_ptr<string> clientPrivateKey_ {};
        // The client secret of the external IdP.
        shared_ptr<string> clientSecret_ {};
        // The OIDC discovery endpoint.
        shared_ptr<string> discoveryEndpoint_ {};
        // The issuer identifier of the OIDC identity provider. This value must match the iss claim in the ID token.
        shared_ptr<string> issuer_ {};
        // Specifies whether to enable the automatic creation of a user upon the first OIDC logon (JIT). Valid values: true (enabled) and false (shutdown). Default value: false. If you do not specify this parameter during the initial configuration, the default value is used. If you do not specify this parameter during an update, the original value is retained. JIT is mutually exclusive with SCIM synchronization. JIT shutdown retains the users that have already been created.
        shared_ptr<bool> jitProvisionEnabled_ {};
        // The JWKS URI.
        shared_ptr<string> jwksUri_ {};
        // Specifies whether to enable Proof Key for Code Exchange (PKCE).
        shared_ptr<bool> pkceRequired_ {};
        // The list of scopes for the OIDC logon request. The list must include openid. You can add profile and email as needed.
        shared_ptr<vector<string>> scopes_ {};
        // The name of the ID token claim used to associate the OIDC logon user with an existing synchronized user. The value of this claim must match the externalId of the SCIM user. For example, for Microsoft Entra ID, you can use oid and map the SCIM externalId to the objectId of the user.
        shared_ptr<string> ssoMappingClaim_ {};
        // The token endpoint.
        shared_ptr<string> tokenEndpoint_ {};
        // The UserInfo endpoint.
        shared_ptr<string> userinfoEndpoint_ {};
      };

      class Metadata : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Metadata& obj) { 
          DARABONBA_PTR_TO_JSON(agentId, agentId_);
          DARABONBA_PTR_TO_JSON(appId, appId_);
          DARABONBA_PTR_TO_JSON(appKey, appKey_);
          DARABONBA_PTR_TO_JSON(appSecret, appSecret_);
          DARABONBA_PTR_TO_JSON(callbackToken, callbackToken_);
          DARABONBA_PTR_TO_JSON(contactSyncSecret, contactSyncSecret_);
          DARABONBA_PTR_TO_JSON(corpId, corpId_);
          DARABONBA_PTR_TO_JSON(encodingAesKey, encodingAesKey_);
          DARABONBA_PTR_TO_JSON(encryptKey, encryptKey_);
          DARABONBA_PTR_TO_JSON(proxyUrl, proxyUrl_);
          DARABONBA_PTR_TO_JSON(verificationToken, verificationToken_);
        };
        friend void from_json(const Darabonba::Json& j, Metadata& obj) { 
          DARABONBA_PTR_FROM_JSON(agentId, agentId_);
          DARABONBA_PTR_FROM_JSON(appId, appId_);
          DARABONBA_PTR_FROM_JSON(appKey, appKey_);
          DARABONBA_PTR_FROM_JSON(appSecret, appSecret_);
          DARABONBA_PTR_FROM_JSON(callbackToken, callbackToken_);
          DARABONBA_PTR_FROM_JSON(contactSyncSecret, contactSyncSecret_);
          DARABONBA_PTR_FROM_JSON(corpId, corpId_);
          DARABONBA_PTR_FROM_JSON(encodingAesKey, encodingAesKey_);
          DARABONBA_PTR_FROM_JSON(encryptKey, encryptKey_);
          DARABONBA_PTR_FROM_JSON(proxyUrl, proxyUrl_);
          DARABONBA_PTR_FROM_JSON(verificationToken, verificationToken_);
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
        && this->appId_ == nullptr && this->appKey_ == nullptr && this->appSecret_ == nullptr && this->callbackToken_ == nullptr && this->contactSyncSecret_ == nullptr
        && this->corpId_ == nullptr && this->encodingAesKey_ == nullptr && this->encryptKey_ == nullptr && this->proxyUrl_ == nullptr && this->verificationToken_ == nullptr; };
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


        // appSecret Field Functions 
        bool hasAppSecret() const { return this->appSecret_ != nullptr;};
        void deleteAppSecret() { this->appSecret_ = nullptr;};
        inline string getAppSecret() const { DARABONBA_PTR_GET_DEFAULT(appSecret_, "") };
        inline Metadata& setAppSecret(string appSecret) { DARABONBA_PTR_SET_VALUE(appSecret_, appSecret) };


        // callbackToken Field Functions 
        bool hasCallbackToken() const { return this->callbackToken_ != nullptr;};
        void deleteCallbackToken() { this->callbackToken_ = nullptr;};
        inline string getCallbackToken() const { DARABONBA_PTR_GET_DEFAULT(callbackToken_, "") };
        inline Metadata& setCallbackToken(string callbackToken) { DARABONBA_PTR_SET_VALUE(callbackToken_, callbackToken) };


        // contactSyncSecret Field Functions 
        bool hasContactSyncSecret() const { return this->contactSyncSecret_ != nullptr;};
        void deleteContactSyncSecret() { this->contactSyncSecret_ = nullptr;};
        inline string getContactSyncSecret() const { DARABONBA_PTR_GET_DEFAULT(contactSyncSecret_, "") };
        inline Metadata& setContactSyncSecret(string contactSyncSecret) { DARABONBA_PTR_SET_VALUE(contactSyncSecret_, contactSyncSecret) };


        // corpId Field Functions 
        bool hasCorpId() const { return this->corpId_ != nullptr;};
        void deleteCorpId() { this->corpId_ = nullptr;};
        inline string getCorpId() const { DARABONBA_PTR_GET_DEFAULT(corpId_, "") };
        inline Metadata& setCorpId(string corpId) { DARABONBA_PTR_SET_VALUE(corpId_, corpId) };


        // encodingAesKey Field Functions 
        bool hasEncodingAesKey() const { return this->encodingAesKey_ != nullptr;};
        void deleteEncodingAesKey() { this->encodingAesKey_ = nullptr;};
        inline string getEncodingAesKey() const { DARABONBA_PTR_GET_DEFAULT(encodingAesKey_, "") };
        inline Metadata& setEncodingAesKey(string encodingAesKey) { DARABONBA_PTR_SET_VALUE(encodingAesKey_, encodingAesKey) };


        // encryptKey Field Functions 
        bool hasEncryptKey() const { return this->encryptKey_ != nullptr;};
        void deleteEncryptKey() { this->encryptKey_ = nullptr;};
        inline string getEncryptKey() const { DARABONBA_PTR_GET_DEFAULT(encryptKey_, "") };
        inline Metadata& setEncryptKey(string encryptKey) { DARABONBA_PTR_SET_VALUE(encryptKey_, encryptKey) };


        // proxyUrl Field Functions 
        bool hasProxyUrl() const { return this->proxyUrl_ != nullptr;};
        void deleteProxyUrl() { this->proxyUrl_ = nullptr;};
        inline string getProxyUrl() const { DARABONBA_PTR_GET_DEFAULT(proxyUrl_, "") };
        inline Metadata& setProxyUrl(string proxyUrl) { DARABONBA_PTR_SET_VALUE(proxyUrl_, proxyUrl) };


        // verificationToken Field Functions 
        bool hasVerificationToken() const { return this->verificationToken_ != nullptr;};
        void deleteVerificationToken() { this->verificationToken_ = nullptr;};
        inline string getVerificationToken() const { DARABONBA_PTR_GET_DEFAULT(verificationToken_, "") };
        inline Metadata& setVerificationToken(string verificationToken) { DARABONBA_PTR_SET_VALUE(verificationToken_, verificationToken) };


      protected:
        // The AgentId on the details page of the WeCom self-built application. Pass it as a string. If omitted, the saved value is used.
        shared_ptr<string> agentId_ {};
        // The Lark App ID. You can omit it during an update to retain the saved value. The merged Lark configuration of the old and new values must contain this item.
        shared_ptr<string> appId_ {};
        // The DingTalk AppKey. You can omit it during an update to retain the saved value. The merged DingTalk configuration of the old and new values must contain this item.
        shared_ptr<string> appKey_ {};
        // The vendor application secret. If omitted during an update, the saved value is retained. You can submit this field separately to update the secret. The explicit value must not be empty. It is sensitive input and is not echoed in the response.
        shared_ptr<string> appSecret_ {};
        // When you configure incremental synchronization, enter the token of the WeCom directory event receiving server to verify the callback signature. If omitted, the saved value is used. It is not echoed in the response.
        shared_ptr<string> callbackToken_ {};
        // The secret in "Management Tools > Directory Synchronization" of WeCom. Configure it separately from the secret of the self-built application. If omitted, the saved value is used. It is not echoed in the response.
        shared_ptr<string> contactSyncSecret_ {};
        // The enterprise ID for DingTalk or WeCom. If omitted, the saved value is used. The merged configuration must contain this item.
        shared_ptr<string> corpId_ {};
        // When you configure incremental synchronization, enter the 43-character EncodingAESKey in the same server configuration to decrypt callback messages. If omitted, the saved value is used. It is not echoed in the response.
        shared_ptr<string> encodingAesKey_ {};
        // Required when synchronization is enabled for DingTalk and Lark. It is sensitive input and is unrelated to the SCIM token.
        shared_ptr<string> encryptKey_ {};
        // The HTTP or HTTPS base URL used to proxy WeCom API requests. We recommend that you use HTTPS, such as `https://proxy.example.com`. Do not enter the directory callback path. If omitted, the saved value is used.
        shared_ptr<string> proxyUrl_ {};
        // Required when synchronization is enabled for DingTalk and Lark. It is sensitive input and is unrelated to the SCIM token.
        shared_ptr<string> verificationToken_ {};
      };

      virtual bool empty() const override { return this->loginEnabled_ == nullptr
        && this->metadata_ == nullptr && this->oidc_ == nullptr && this->protocol_ == nullptr && this->saml_ == nullptr && this->syncEnabled_ == nullptr
        && this->syncScope_ == nullptr; };
      // loginEnabled Field Functions 
      bool hasLoginEnabled() const { return this->loginEnabled_ != nullptr;};
      void deleteLoginEnabled() { this->loginEnabled_ = nullptr;};
      inline bool getLoginEnabled() const { DARABONBA_PTR_GET_DEFAULT(loginEnabled_, false) };
      inline Body& setLoginEnabled(bool loginEnabled) { DARABONBA_PTR_SET_VALUE(loginEnabled_, loginEnabled) };


      // metadata Field Functions 
      bool hasMetadata() const { return this->metadata_ != nullptr;};
      void deleteMetadata() { this->metadata_ = nullptr;};
      inline const Body::Metadata & getMetadata() const { DARABONBA_PTR_GET_CONST(metadata_, Body::Metadata) };
      inline Body::Metadata getMetadata() { DARABONBA_PTR_GET(metadata_, Body::Metadata) };
      inline Body& setMetadata(const Body::Metadata & metadata) { DARABONBA_PTR_SET_VALUE(metadata_, metadata) };
      inline Body& setMetadata(Body::Metadata && metadata) { DARABONBA_PTR_SET_RVALUE(metadata_, metadata) };


      // oidc Field Functions 
      bool hasOidc() const { return this->oidc_ != nullptr;};
      void deleteOidc() { this->oidc_ = nullptr;};
      inline const Body::Oidc & getOidc() const { DARABONBA_PTR_GET_CONST(oidc_, Body::Oidc) };
      inline Body::Oidc getOidc() { DARABONBA_PTR_GET(oidc_, Body::Oidc) };
      inline Body& setOidc(const Body::Oidc & oidc) { DARABONBA_PTR_SET_VALUE(oidc_, oidc) };
      inline Body& setOidc(Body::Oidc && oidc) { DARABONBA_PTR_SET_RVALUE(oidc_, oidc) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline Body& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


      // saml Field Functions 
      bool hasSaml() const { return this->saml_ != nullptr;};
      void deleteSaml() { this->saml_ = nullptr;};
      inline const Body::Saml & getSaml() const { DARABONBA_PTR_GET_CONST(saml_, Body::Saml) };
      inline Body::Saml getSaml() { DARABONBA_PTR_GET(saml_, Body::Saml) };
      inline Body& setSaml(const Body::Saml & saml) { DARABONBA_PTR_SET_VALUE(saml_, saml) };
      inline Body& setSaml(Body::Saml && saml) { DARABONBA_PTR_SET_RVALUE(saml_, saml) };


      // syncEnabled Field Functions 
      bool hasSyncEnabled() const { return this->syncEnabled_ != nullptr;};
      void deleteSyncEnabled() { this->syncEnabled_ = nullptr;};
      inline bool getSyncEnabled() const { DARABONBA_PTR_GET_DEFAULT(syncEnabled_, false) };
      inline Body& setSyncEnabled(bool syncEnabled) { DARABONBA_PTR_SET_VALUE(syncEnabled_, syncEnabled) };


      // syncScope Field Functions 
      bool hasSyncScope() const { return this->syncScope_ != nullptr;};
      void deleteSyncScope() { this->syncScope_ = nullptr;};
      inline const Body::SyncScope & getSyncScope() const { DARABONBA_PTR_GET_CONST(syncScope_, Body::SyncScope) };
      inline Body::SyncScope getSyncScope() { DARABONBA_PTR_GET(syncScope_, Body::SyncScope) };
      inline Body& setSyncScope(const Body::SyncScope & syncScope) { DARABONBA_PTR_SET_VALUE(syncScope_, syncScope) };
      inline Body& setSyncScope(Body::SyncScope && syncScope) { DARABONBA_PTR_SET_RVALUE(syncScope_, syncScope) };


    protected:
      // Specifies whether to allow members to log on through the configured identity provider. Before CustomSSO is enabled, a valid SAML or OIDC configuration must be saved. Disabling logon retains the existing configuration, which is not equivalent to disabling SCIM synchronization. In the event of an asynchronous failure, this expected value does not indicate that it has taken effect upstream.
      shared_ptr<bool> loginEnabled_ {};
      // The vendor configurations for DingTalk, Lark, and WeCom support partial updates: omitted fields retain the saved values, and the submitted values must not be null, empty strings, or blank strings. The complete configuration is verified after merging. CustomSSO updates use the protocol and the corresponding saml or oidc configuration, and do not accept this field. The returned value does not contain vendor keys.
      shared_ptr<Body::Metadata> metadata_ {};
      // The OIDC logon configuration for CustomSSO. This configuration is mutually exclusive with the SAML configuration. It is used to configure an external IdP and does not support SCIM-based user synchronization. The client secret and private key are used only as sensitive inputs and are not returned in the response.
      shared_ptr<Body::Oidc> oidc_ {};
      // The logon protocol for CustomSSO. SAML and OIDC are supported. When you submit the protocol configuration, use the protocol value corresponding to saml or oidc. You can omit this parameter if you only modify loginEnabled. DingTalk and Lark do not accept this field.
      shared_ptr<string> protocol_ {};
      // The SAML configuration for CustomSSO. Choose either metadataXml or the four manual entry fields: entityId, loginUrl, bindingType, and x509Certificates. If not submitted, the existing configuration is retained. DingTalk and Lark do not accept this field.
      shared_ptr<Body::Saml> saml_ {};
      // Specifies whether to enable directory synchronization. If omitted, the original value is retained. For DingTalk and Lark, this switch controls the incremental synchronization of subsequent directory change events. For WeCom, enabling it for the first time triggers a full synchronization. To receive subsequent incremental events, you must configure directory callbacks. CustomSSO does not accept this field. You must use UpdateIdentityProviderSCIM.
      shared_ptr<bool> syncEnabled_ {};
      // Only DingTalk and Lark support setting the synchronization scope. Omit this field for WeCom. If omitted or set to null during an update, the original scope is retained. Saving the scope does not automatically execute a full synchronization.
      shared_ptr<Body::SyncScope> syncScope_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const UpdateIdentityProviderRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, UpdateIdentityProviderRequest::Body) };
    inline UpdateIdentityProviderRequest::Body getBody() { DARABONBA_PTR_GET(body_, UpdateIdentityProviderRequest::Body) };
    inline UpdateIdentityProviderRequest& setBody(const UpdateIdentityProviderRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline UpdateIdentityProviderRequest& setBody(UpdateIdentityProviderRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


  protected:
    // Submit business parameters as described in this operation. The body parameters of public APIs are mapped to the backend wrapper by the gateway. Do not mix them with the backend direct connection body wrapper.
    shared_ptr<UpdateIdentityProviderRequest::Body> body_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
