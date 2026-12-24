// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SESSIONRESOURCECREDENTIALOPTIONS_HPP_
#define ALIBABACLOUD_MODELS_SESSIONRESOURCECREDENTIALOPTIONS_HPP_
#include <darabonba/Core.hpp>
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
  class SessionResourceCredentialOptions : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SessionResourceCredentialOptions& obj) { 
      DARABONBA_PTR_TO_JSON(m2mOptions, m2mOptions_);
      DARABONBA_PTR_TO_JSON(userFederationOptions, userFederationOptions_);
    };
    friend void from_json(const Darabonba::Json& j, SessionResourceCredentialOptions& obj) { 
      DARABONBA_PTR_FROM_JSON(m2mOptions, m2mOptions_);
      DARABONBA_PTR_FROM_JSON(userFederationOptions, userFederationOptions_);
    };
    SessionResourceCredentialOptions() = default ;
    SessionResourceCredentialOptions(const SessionResourceCredentialOptions &) = default ;
    SessionResourceCredentialOptions(SessionResourceCredentialOptions &&) = default ;
    SessionResourceCredentialOptions(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SessionResourceCredentialOptions() = default ;
    SessionResourceCredentialOptions& operator=(const SessionResourceCredentialOptions &) = default ;
    SessionResourceCredentialOptions& operator=(SessionResourceCredentialOptions &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->m2mOptions_ == nullptr
        && this->userFederationOptions_ == nullptr; };
    // m2mOptions Field Functions 
    bool hasM2mOptions() const { return this->m2mOptions_ != nullptr;};
    void deleteM2mOptions() { this->m2mOptions_ = nullptr;};
    inline const map<string, ManagedIdentityOAuthOptions> & getM2mOptions() const { DARABONBA_PTR_GET_CONST(m2mOptions_, map<string, ManagedIdentityOAuthOptions>) };
    inline map<string, ManagedIdentityOAuthOptions> getM2mOptions() { DARABONBA_PTR_GET(m2mOptions_, map<string, ManagedIdentityOAuthOptions>) };
    inline SessionResourceCredentialOptions& setM2mOptions(const map<string, ManagedIdentityOAuthOptions> & m2mOptions) { DARABONBA_PTR_SET_VALUE(m2mOptions_, m2mOptions) };
    inline SessionResourceCredentialOptions& setM2mOptions(map<string, ManagedIdentityOAuthOptions> && m2mOptions) { DARABONBA_PTR_SET_RVALUE(m2mOptions_, m2mOptions) };


    // userFederationOptions Field Functions 
    bool hasUserFederationOptions() const { return this->userFederationOptions_ != nullptr;};
    void deleteUserFederationOptions() { this->userFederationOptions_ = nullptr;};
    inline const map<string, ManagedIdentityUserOAuthOptions> & getUserFederationOptions() const { DARABONBA_PTR_GET_CONST(userFederationOptions_, map<string, ManagedIdentityUserOAuthOptions>) };
    inline map<string, ManagedIdentityUserOAuthOptions> getUserFederationOptions() { DARABONBA_PTR_GET(userFederationOptions_, map<string, ManagedIdentityUserOAuthOptions>) };
    inline SessionResourceCredentialOptions& setUserFederationOptions(const map<string, ManagedIdentityUserOAuthOptions> & userFederationOptions) { DARABONBA_PTR_SET_VALUE(userFederationOptions_, userFederationOptions) };
    inline SessionResourceCredentialOptions& setUserFederationOptions(map<string, ManagedIdentityUserOAuthOptions> && userFederationOptions) { DARABONBA_PTR_SET_RVALUE(userFederationOptions_, userFederationOptions) };


  protected:
    // Current effective, non-sensitive M2M OAuth options. An empty object means no additional options.
    shared_ptr<map<string, ManagedIdentityOAuthOptions>> m2mOptions_ {};
    // Current effective, non-sensitive user-delegated OAuth options. An empty object means no additional options. User identity and tokens are never returned.
    shared_ptr<map<string, ManagedIdentityUserOAuthOptions>> userFederationOptions_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace FC20230330
#endif
