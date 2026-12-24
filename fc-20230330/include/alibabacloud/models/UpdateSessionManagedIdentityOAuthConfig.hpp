// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESESSIONMANAGEDIDENTITYOAUTHCONFIG_HPP_
#define ALIBABACLOUD_MODELS_UPDATESESSIONMANAGEDIDENTITYOAUTHCONFIG_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/ManagedIdentityOAuthAuthorizationContext.hpp>
#include <map>
#include <alibabacloud/models/ManagedIdentityOAuthOptions.hpp>
#include <alibabacloud/models/ManagedIdentityUserOAuthOptions.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace FC20230330
{
namespace Models
{
  class UpdateSessionManagedIdentityOAuthConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSessionManagedIdentityOAuthConfig& obj) { 
      DARABONBA_PTR_TO_JSON(authorizationContext, authorizationContext_);
      DARABONBA_PTR_TO_JSON(m2mOptions, m2mOptions_);
      DARABONBA_PTR_TO_JSON(userFederationOptions, userFederationOptions_);
      DARABONBA_PTR_TO_JSON(userId, userId_);
      DARABONBA_PTR_TO_JSON(userToken, userToken_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSessionManagedIdentityOAuthConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(authorizationContext, authorizationContext_);
      DARABONBA_PTR_FROM_JSON(m2mOptions, m2mOptions_);
      DARABONBA_PTR_FROM_JSON(userFederationOptions, userFederationOptions_);
      DARABONBA_PTR_FROM_JSON(userId, userId_);
      DARABONBA_PTR_FROM_JSON(userToken, userToken_);
    };
    UpdateSessionManagedIdentityOAuthConfig() = default ;
    UpdateSessionManagedIdentityOAuthConfig(const UpdateSessionManagedIdentityOAuthConfig &) = default ;
    UpdateSessionManagedIdentityOAuthConfig(UpdateSessionManagedIdentityOAuthConfig &&) = default ;
    UpdateSessionManagedIdentityOAuthConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSessionManagedIdentityOAuthConfig() = default ;
    UpdateSessionManagedIdentityOAuthConfig& operator=(const UpdateSessionManagedIdentityOAuthConfig &) = default ;
    UpdateSessionManagedIdentityOAuthConfig& operator=(UpdateSessionManagedIdentityOAuthConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->authorizationContext_ == nullptr
        && this->m2mOptions_ == nullptr && this->userFederationOptions_ == nullptr && this->userId_ == nullptr && this->userToken_ == nullptr; };
    // authorizationContext Field Functions 
    bool hasAuthorizationContext() const { return this->authorizationContext_ != nullptr;};
    void deleteAuthorizationContext() { this->authorizationContext_ = nullptr;};
    inline const ManagedIdentityOAuthAuthorizationContext & getAuthorizationContext() const { DARABONBA_PTR_GET_CONST(authorizationContext_, ManagedIdentityOAuthAuthorizationContext) };
    inline ManagedIdentityOAuthAuthorizationContext getAuthorizationContext() { DARABONBA_PTR_GET(authorizationContext_, ManagedIdentityOAuthAuthorizationContext) };
    inline UpdateSessionManagedIdentityOAuthConfig& setAuthorizationContext(const ManagedIdentityOAuthAuthorizationContext & authorizationContext) { DARABONBA_PTR_SET_VALUE(authorizationContext_, authorizationContext) };
    inline UpdateSessionManagedIdentityOAuthConfig& setAuthorizationContext(ManagedIdentityOAuthAuthorizationContext && authorizationContext) { DARABONBA_PTR_SET_RVALUE(authorizationContext_, authorizationContext) };


    // m2mOptions Field Functions 
    bool hasM2mOptions() const { return this->m2mOptions_ != nullptr;};
    void deleteM2mOptions() { this->m2mOptions_ = nullptr;};
    inline const map<string, ManagedIdentityOAuthOptions> & getM2mOptions() const { DARABONBA_PTR_GET_CONST(m2mOptions_, map<string, ManagedIdentityOAuthOptions>) };
    inline map<string, ManagedIdentityOAuthOptions> getM2mOptions() { DARABONBA_PTR_GET(m2mOptions_, map<string, ManagedIdentityOAuthOptions>) };
    inline UpdateSessionManagedIdentityOAuthConfig& setM2mOptions(const map<string, ManagedIdentityOAuthOptions> & m2mOptions) { DARABONBA_PTR_SET_VALUE(m2mOptions_, m2mOptions) };
    inline UpdateSessionManagedIdentityOAuthConfig& setM2mOptions(map<string, ManagedIdentityOAuthOptions> && m2mOptions) { DARABONBA_PTR_SET_RVALUE(m2mOptions_, m2mOptions) };


    // userFederationOptions Field Functions 
    bool hasUserFederationOptions() const { return this->userFederationOptions_ != nullptr;};
    void deleteUserFederationOptions() { this->userFederationOptions_ = nullptr;};
    inline const map<string, ManagedIdentityUserOAuthOptions> & getUserFederationOptions() const { DARABONBA_PTR_GET_CONST(userFederationOptions_, map<string, ManagedIdentityUserOAuthOptions>) };
    inline map<string, ManagedIdentityUserOAuthOptions> getUserFederationOptions() { DARABONBA_PTR_GET(userFederationOptions_, map<string, ManagedIdentityUserOAuthOptions>) };
    inline UpdateSessionManagedIdentityOAuthConfig& setUserFederationOptions(const map<string, ManagedIdentityUserOAuthOptions> & userFederationOptions) { DARABONBA_PTR_SET_VALUE(userFederationOptions_, userFederationOptions) };
    inline UpdateSessionManagedIdentityOAuthConfig& setUserFederationOptions(map<string, ManagedIdentityUserOAuthOptions> && userFederationOptions) { DARABONBA_PTR_SET_RVALUE(userFederationOptions_, userFederationOptions) };


    // userId Field Functions 
    bool hasUserId() const { return this->userId_ != nullptr;};
    void deleteUserId() { this->userId_ = nullptr;};
    inline string getUserId() const { DARABONBA_PTR_GET_DEFAULT(userId_, "") };
    inline UpdateSessionManagedIdentityOAuthConfig& setUserId(string userId) { DARABONBA_PTR_SET_VALUE(userId_, userId) };


    // userToken Field Functions 
    bool hasUserToken() const { return this->userToken_ != nullptr;};
    void deleteUserToken() { this->userToken_ = nullptr;};
    inline string getUserToken() const { DARABONBA_PTR_GET_DEFAULT(userToken_, "") };
    inline UpdateSessionManagedIdentityOAuthConfig& setUserToken(string userToken) { DARABONBA_PTR_SET_VALUE(userToken_, userToken) };


  protected:
    // The optional request-only authorization context for user-delegated OAuth with session binding enabled. Omit or pass null when not supplied. An empty object is invalid. It is never inherited, persisted, or returned by read APIs. It does not change identity or provider options. If user authorization is required for affected credentials, the entire update fails without changing the current configuration and returns all required authorization URLs. Complete authorization before retrying.
    shared_ptr<ManagedIdentityOAuthAuthorizationContext> authorizationContext_ {};
    // The per-provider M2M (2LO) OAuth options keyed by resource credential provider name. Omission retains the current table. A supplied object replaces the entire table, and an empty object clears it. Providers need not be referenced by the current rules.
    shared_ptr<map<string, ManagedIdentityOAuthOptions>> m2mOptions_ {};
    // The per-provider user-delegated (USER_FEDERATION / 3LO) OAuth options keyed by resource credential provider name. Omission retains the current table. A supplied object replaces the entire table, and an empty object clears it. Providers need not be referenced by the current rules.
    shared_ptr<map<string, ManagedIdentityUserOAuthOptions>> userFederationOptions_ {};
    // A non-empty, case-sensitive user ID supplied by the authenticated customer backend. Mutually exclusive with userToken. Replaces the current user identity and clears any previous JWT. Omission retains the current identity. Never returned by Session read APIs.
    shared_ptr<string> userId_ {};
    // The new non-empty user JWT without a Bearer prefix. It is mutually exclusive with userId. It replaces the current user identity and clears any previous userId. Omission retains the current identity. It is never returned by session read APIs. The example shows JWT format only. Use a valid JWT from the configured identity provider.
    shared_ptr<string> userToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace FC20230330
#endif
