// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBELANGFUSESSOSETTINGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBELANGFUSESSOSETTINGSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Clickhouse20230522
{
namespace Models
{
  class DescribeLangfuseSSOSettingsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeLangfuseSSOSettingsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeLangfuseSSOSettingsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeLangfuseSSOSettingsResponseBody() = default ;
    DescribeLangfuseSSOSettingsResponseBody(const DescribeLangfuseSSOSettingsResponseBody &) = default ;
    DescribeLangfuseSSOSettingsResponseBody(DescribeLangfuseSSOSettingsResponseBody &&) = default ;
    DescribeLangfuseSSOSettingsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeLangfuseSSOSettingsResponseBody() = default ;
    DescribeLangfuseSSOSettingsResponseBody& operator=(const DescribeLangfuseSSOSettingsResponseBody &) = default ;
    DescribeLangfuseSSOSettingsResponseBody& operator=(DescribeLangfuseSSOSettingsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(SsoConfigs, ssoConfigs_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(SsoConfigs, ssoConfigs_);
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
      class SsoConfigs : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const SsoConfigs& obj) { 
          DARABONBA_PTR_TO_JSON(AuthAllowAccountLinking, authAllowAccountLinking_);
          DARABONBA_PTR_TO_JSON(AuthChecks, authChecks_);
          DARABONBA_PTR_TO_JSON(AuthDomainsWithSSOEnforcement, authDomainsWithSSOEnforcement_);
          DARABONBA_PTR_TO_JSON(AuthType, authType_);
          DARABONBA_PTR_TO_JSON(AuthUrl, authUrl_);
          DARABONBA_PTR_TO_JSON(ClientAuthMethod, clientAuthMethod_);
          DARABONBA_PTR_TO_JSON(ClientID, clientID_);
          DARABONBA_PTR_TO_JSON(EmailClaim, emailClaim_);
          DARABONBA_PTR_TO_JSON(EnableSSOAuth, enableSSOAuth_);
          DARABONBA_PTR_TO_JSON(IdToken, idToken_);
          DARABONBA_PTR_TO_JSON(Issuer, issuer_);
          DARABONBA_PTR_TO_JSON(NameClaim, nameClaim_);
          DARABONBA_PTR_TO_JSON(Scope, scope_);
          DARABONBA_PTR_TO_JSON(SsoConfigId, ssoConfigId_);
          DARABONBA_PTR_TO_JSON(SsoConfigName, ssoConfigName_);
          DARABONBA_PTR_TO_JSON(SubClaim, subClaim_);
          DARABONBA_PTR_TO_JSON(TokenUrl, tokenUrl_);
          DARABONBA_PTR_TO_JSON(UserInfoUrl, userInfoUrl_);
        };
        friend void from_json(const Darabonba::Json& j, SsoConfigs& obj) { 
          DARABONBA_PTR_FROM_JSON(AuthAllowAccountLinking, authAllowAccountLinking_);
          DARABONBA_PTR_FROM_JSON(AuthChecks, authChecks_);
          DARABONBA_PTR_FROM_JSON(AuthDomainsWithSSOEnforcement, authDomainsWithSSOEnforcement_);
          DARABONBA_PTR_FROM_JSON(AuthType, authType_);
          DARABONBA_PTR_FROM_JSON(AuthUrl, authUrl_);
          DARABONBA_PTR_FROM_JSON(ClientAuthMethod, clientAuthMethod_);
          DARABONBA_PTR_FROM_JSON(ClientID, clientID_);
          DARABONBA_PTR_FROM_JSON(EmailClaim, emailClaim_);
          DARABONBA_PTR_FROM_JSON(EnableSSOAuth, enableSSOAuth_);
          DARABONBA_PTR_FROM_JSON(IdToken, idToken_);
          DARABONBA_PTR_FROM_JSON(Issuer, issuer_);
          DARABONBA_PTR_FROM_JSON(NameClaim, nameClaim_);
          DARABONBA_PTR_FROM_JSON(Scope, scope_);
          DARABONBA_PTR_FROM_JSON(SsoConfigId, ssoConfigId_);
          DARABONBA_PTR_FROM_JSON(SsoConfigName, ssoConfigName_);
          DARABONBA_PTR_FROM_JSON(SubClaim, subClaim_);
          DARABONBA_PTR_FROM_JSON(TokenUrl, tokenUrl_);
          DARABONBA_PTR_FROM_JSON(UserInfoUrl, userInfoUrl_);
        };
        SsoConfigs() = default ;
        SsoConfigs(const SsoConfigs &) = default ;
        SsoConfigs(SsoConfigs &&) = default ;
        SsoConfigs(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~SsoConfigs() = default ;
        SsoConfigs& operator=(const SsoConfigs &) = default ;
        SsoConfigs& operator=(SsoConfigs &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->authAllowAccountLinking_ == nullptr
        && this->authChecks_ == nullptr && this->authDomainsWithSSOEnforcement_ == nullptr && this->authType_ == nullptr && this->authUrl_ == nullptr && this->clientAuthMethod_ == nullptr
        && this->clientID_ == nullptr && this->emailClaim_ == nullptr && this->enableSSOAuth_ == nullptr && this->idToken_ == nullptr && this->issuer_ == nullptr
        && this->nameClaim_ == nullptr && this->scope_ == nullptr && this->ssoConfigId_ == nullptr && this->ssoConfigName_ == nullptr && this->subClaim_ == nullptr
        && this->tokenUrl_ == nullptr && this->userInfoUrl_ == nullptr; };
        // authAllowAccountLinking Field Functions 
        bool hasAuthAllowAccountLinking() const { return this->authAllowAccountLinking_ != nullptr;};
        void deleteAuthAllowAccountLinking() { this->authAllowAccountLinking_ = nullptr;};
        inline string getAuthAllowAccountLinking() const { DARABONBA_PTR_GET_DEFAULT(authAllowAccountLinking_, "") };
        inline SsoConfigs& setAuthAllowAccountLinking(string authAllowAccountLinking) { DARABONBA_PTR_SET_VALUE(authAllowAccountLinking_, authAllowAccountLinking) };


        // authChecks Field Functions 
        bool hasAuthChecks() const { return this->authChecks_ != nullptr;};
        void deleteAuthChecks() { this->authChecks_ = nullptr;};
        inline string getAuthChecks() const { DARABONBA_PTR_GET_DEFAULT(authChecks_, "") };
        inline SsoConfigs& setAuthChecks(string authChecks) { DARABONBA_PTR_SET_VALUE(authChecks_, authChecks) };


        // authDomainsWithSSOEnforcement Field Functions 
        bool hasAuthDomainsWithSSOEnforcement() const { return this->authDomainsWithSSOEnforcement_ != nullptr;};
        void deleteAuthDomainsWithSSOEnforcement() { this->authDomainsWithSSOEnforcement_ = nullptr;};
        inline string getAuthDomainsWithSSOEnforcement() const { DARABONBA_PTR_GET_DEFAULT(authDomainsWithSSOEnforcement_, "") };
        inline SsoConfigs& setAuthDomainsWithSSOEnforcement(string authDomainsWithSSOEnforcement) { DARABONBA_PTR_SET_VALUE(authDomainsWithSSOEnforcement_, authDomainsWithSSOEnforcement) };


        // authType Field Functions 
        bool hasAuthType() const { return this->authType_ != nullptr;};
        void deleteAuthType() { this->authType_ = nullptr;};
        inline string getAuthType() const { DARABONBA_PTR_GET_DEFAULT(authType_, "") };
        inline SsoConfigs& setAuthType(string authType) { DARABONBA_PTR_SET_VALUE(authType_, authType) };


        // authUrl Field Functions 
        bool hasAuthUrl() const { return this->authUrl_ != nullptr;};
        void deleteAuthUrl() { this->authUrl_ = nullptr;};
        inline string getAuthUrl() const { DARABONBA_PTR_GET_DEFAULT(authUrl_, "") };
        inline SsoConfigs& setAuthUrl(string authUrl) { DARABONBA_PTR_SET_VALUE(authUrl_, authUrl) };


        // clientAuthMethod Field Functions 
        bool hasClientAuthMethod() const { return this->clientAuthMethod_ != nullptr;};
        void deleteClientAuthMethod() { this->clientAuthMethod_ = nullptr;};
        inline string getClientAuthMethod() const { DARABONBA_PTR_GET_DEFAULT(clientAuthMethod_, "") };
        inline SsoConfigs& setClientAuthMethod(string clientAuthMethod) { DARABONBA_PTR_SET_VALUE(clientAuthMethod_, clientAuthMethod) };


        // clientID Field Functions 
        bool hasClientID() const { return this->clientID_ != nullptr;};
        void deleteClientID() { this->clientID_ = nullptr;};
        inline string getClientID() const { DARABONBA_PTR_GET_DEFAULT(clientID_, "") };
        inline SsoConfigs& setClientID(string clientID) { DARABONBA_PTR_SET_VALUE(clientID_, clientID) };


        // emailClaim Field Functions 
        bool hasEmailClaim() const { return this->emailClaim_ != nullptr;};
        void deleteEmailClaim() { this->emailClaim_ = nullptr;};
        inline string getEmailClaim() const { DARABONBA_PTR_GET_DEFAULT(emailClaim_, "") };
        inline SsoConfigs& setEmailClaim(string emailClaim) { DARABONBA_PTR_SET_VALUE(emailClaim_, emailClaim) };


        // enableSSOAuth Field Functions 
        bool hasEnableSSOAuth() const { return this->enableSSOAuth_ != nullptr;};
        void deleteEnableSSOAuth() { this->enableSSOAuth_ = nullptr;};
        inline string getEnableSSOAuth() const { DARABONBA_PTR_GET_DEFAULT(enableSSOAuth_, "") };
        inline SsoConfigs& setEnableSSOAuth(string enableSSOAuth) { DARABONBA_PTR_SET_VALUE(enableSSOAuth_, enableSSOAuth) };


        // idToken Field Functions 
        bool hasIdToken() const { return this->idToken_ != nullptr;};
        void deleteIdToken() { this->idToken_ = nullptr;};
        inline string getIdToken() const { DARABONBA_PTR_GET_DEFAULT(idToken_, "") };
        inline SsoConfigs& setIdToken(string idToken) { DARABONBA_PTR_SET_VALUE(idToken_, idToken) };


        // issuer Field Functions 
        bool hasIssuer() const { return this->issuer_ != nullptr;};
        void deleteIssuer() { this->issuer_ = nullptr;};
        inline string getIssuer() const { DARABONBA_PTR_GET_DEFAULT(issuer_, "") };
        inline SsoConfigs& setIssuer(string issuer) { DARABONBA_PTR_SET_VALUE(issuer_, issuer) };


        // nameClaim Field Functions 
        bool hasNameClaim() const { return this->nameClaim_ != nullptr;};
        void deleteNameClaim() { this->nameClaim_ = nullptr;};
        inline string getNameClaim() const { DARABONBA_PTR_GET_DEFAULT(nameClaim_, "") };
        inline SsoConfigs& setNameClaim(string nameClaim) { DARABONBA_PTR_SET_VALUE(nameClaim_, nameClaim) };


        // scope Field Functions 
        bool hasScope() const { return this->scope_ != nullptr;};
        void deleteScope() { this->scope_ = nullptr;};
        inline string getScope() const { DARABONBA_PTR_GET_DEFAULT(scope_, "") };
        inline SsoConfigs& setScope(string scope) { DARABONBA_PTR_SET_VALUE(scope_, scope) };


        // ssoConfigId Field Functions 
        bool hasSsoConfigId() const { return this->ssoConfigId_ != nullptr;};
        void deleteSsoConfigId() { this->ssoConfigId_ = nullptr;};
        inline string getSsoConfigId() const { DARABONBA_PTR_GET_DEFAULT(ssoConfigId_, "") };
        inline SsoConfigs& setSsoConfigId(string ssoConfigId) { DARABONBA_PTR_SET_VALUE(ssoConfigId_, ssoConfigId) };


        // ssoConfigName Field Functions 
        bool hasSsoConfigName() const { return this->ssoConfigName_ != nullptr;};
        void deleteSsoConfigName() { this->ssoConfigName_ = nullptr;};
        inline string getSsoConfigName() const { DARABONBA_PTR_GET_DEFAULT(ssoConfigName_, "") };
        inline SsoConfigs& setSsoConfigName(string ssoConfigName) { DARABONBA_PTR_SET_VALUE(ssoConfigName_, ssoConfigName) };


        // subClaim Field Functions 
        bool hasSubClaim() const { return this->subClaim_ != nullptr;};
        void deleteSubClaim() { this->subClaim_ = nullptr;};
        inline string getSubClaim() const { DARABONBA_PTR_GET_DEFAULT(subClaim_, "") };
        inline SsoConfigs& setSubClaim(string subClaim) { DARABONBA_PTR_SET_VALUE(subClaim_, subClaim) };


        // tokenUrl Field Functions 
        bool hasTokenUrl() const { return this->tokenUrl_ != nullptr;};
        void deleteTokenUrl() { this->tokenUrl_ = nullptr;};
        inline string getTokenUrl() const { DARABONBA_PTR_GET_DEFAULT(tokenUrl_, "") };
        inline SsoConfigs& setTokenUrl(string tokenUrl) { DARABONBA_PTR_SET_VALUE(tokenUrl_, tokenUrl) };


        // userInfoUrl Field Functions 
        bool hasUserInfoUrl() const { return this->userInfoUrl_ != nullptr;};
        void deleteUserInfoUrl() { this->userInfoUrl_ = nullptr;};
        inline string getUserInfoUrl() const { DARABONBA_PTR_GET_DEFAULT(userInfoUrl_, "") };
        inline SsoConfigs& setUserInfoUrl(string userInfoUrl) { DARABONBA_PTR_SET_VALUE(userInfoUrl_, userInfoUrl) };


      protected:
        // Indicates whether accounts registered with the same email address through different methods can be merged into a single account.
        shared_ptr<string> authAllowAccountLinking_ {};
        // The authentication check parameter of the SSO configuration. Valid values: pkce, state, nonce, and none. Separate multiple values with commas (,).
        shared_ptr<string> authChecks_ {};
        // The email address domains that require SSO logon. Separate multiple domains with commas (,).
        shared_ptr<string> authDomainsWithSSOEnforcement_ {};
        // The SSO authentication type. Valid values:
        // - **OIDC**
        // - **OAUTH**
        shared_ptr<string> authType_ {};
        // The Auth URL parameter of the SSO configuration.
        shared_ptr<string> authUrl_ {};
        // The client authentication method parameter of the SSO configuration. Valid values: client_secret_basic and client_secret_post.
        shared_ptr<string> clientAuthMethod_ {};
        // The Client ID parameter of the SSO configuration.
        shared_ptr<string> clientID_ {};
        // The parameter in the response from the SSO endpoint used to retrieve the user\"s email address.
        shared_ptr<string> emailClaim_ {};
        // Indicates whether logon through this SSO configuration is enabled.
        shared_ptr<string> enableSSOAuth_ {};
        // Indicates whether the ID token is used. This parameter must be set to true for OIDC SSO logon.
        shared_ptr<string> idToken_ {};
        // The Issuer URL parameter of the SSO configuration.
        shared_ptr<string> issuer_ {};
        // The parameter in the response from the SSO endpoint used to retrieve the username.
        shared_ptr<string> nameClaim_ {};
        // The scope parameter of the SSO configuration. Separate multiple values with spaces.
        shared_ptr<string> scope_ {};
        // The ID of the SSO configuration.
        shared_ptr<string> ssoConfigId_ {};
        // The name of the SSO configuration. This name is displayed on the Langfuse UI logon page.
        shared_ptr<string> ssoConfigName_ {};
        // The parameter in the response from the SSO endpoint used to retrieve the unique ID of the user.
        shared_ptr<string> subClaim_ {};
        // The Token URL parameter of the SSO configuration.
        shared_ptr<string> tokenUrl_ {};
        // The User Info URL parameter of the SSO configuration.
        shared_ptr<string> userInfoUrl_ {};
      };

      virtual bool empty() const override { return this->ssoConfigs_ == nullptr; };
      // ssoConfigs Field Functions 
      bool hasSsoConfigs() const { return this->ssoConfigs_ != nullptr;};
      void deleteSsoConfigs() { this->ssoConfigs_ = nullptr;};
      inline const vector<Data::SsoConfigs> & getSsoConfigs() const { DARABONBA_PTR_GET_CONST(ssoConfigs_, vector<Data::SsoConfigs>) };
      inline vector<Data::SsoConfigs> getSsoConfigs() { DARABONBA_PTR_GET(ssoConfigs_, vector<Data::SsoConfigs>) };
      inline Data& setSsoConfigs(const vector<Data::SsoConfigs> & ssoConfigs) { DARABONBA_PTR_SET_VALUE(ssoConfigs_, ssoConfigs) };
      inline Data& setSsoConfigs(vector<Data::SsoConfigs> && ssoConfigs) { DARABONBA_PTR_SET_RVALUE(ssoConfigs_, ssoConfigs) };


    protected:
      // The list of SSO configurations.
      shared_ptr<vector<Data::SsoConfigs>> ssoConfigs_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DescribeLangfuseSSOSettingsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DescribeLangfuseSSOSettingsResponseBody::Data) };
    inline DescribeLangfuseSSOSettingsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DescribeLangfuseSSOSettingsResponseBody::Data) };
    inline DescribeLangfuseSSOSettingsResponseBody& setData(const DescribeLangfuseSSOSettingsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeLangfuseSSOSettingsResponseBody& setData(DescribeLangfuseSSOSettingsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeLangfuseSSOSettingsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The returned data.
    shared_ptr<DescribeLangfuseSSOSettingsResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Clickhouse20230522
#endif
