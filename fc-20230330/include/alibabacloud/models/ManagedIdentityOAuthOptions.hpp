// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MANAGEDIDENTITYOAUTHOPTIONS_HPP_
#define ALIBABACLOUD_MODELS_MANAGEDIDENTITYOAUTHOPTIONS_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace FC20230330
{
namespace Models
{
  class ManagedIdentityOAuthOptions : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ManagedIdentityOAuthOptions& obj) { 
      DARABONBA_ANY_TO_JSON(customParameters, customParameters_);
      DARABONBA_PTR_TO_JSON(scopes, scopes_);
    };
    friend void from_json(const Darabonba::Json& j, ManagedIdentityOAuthOptions& obj) { 
      DARABONBA_ANY_FROM_JSON(customParameters, customParameters_);
      DARABONBA_PTR_FROM_JSON(scopes, scopes_);
    };
    ManagedIdentityOAuthOptions() = default ;
    ManagedIdentityOAuthOptions(const ManagedIdentityOAuthOptions &) = default ;
    ManagedIdentityOAuthOptions(ManagedIdentityOAuthOptions &&) = default ;
    ManagedIdentityOAuthOptions(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ManagedIdentityOAuthOptions() = default ;
    ManagedIdentityOAuthOptions& operator=(const ManagedIdentityOAuthOptions &) = default ;
    ManagedIdentityOAuthOptions& operator=(ManagedIdentityOAuthOptions &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->customParameters_ == nullptr
        && this->scopes_ == nullptr; };
    // customParameters Field Functions 
    bool hasCustomParameters() const { return this->customParameters_ != nullptr;};
    void deleteCustomParameters() { this->customParameters_ = nullptr;};
    inline     const Darabonba::Json & getCustomParameters() const { DARABONBA_GET(customParameters_) };
    Darabonba::Json & getCustomParameters() { DARABONBA_GET(customParameters_) };
    inline ManagedIdentityOAuthOptions& setCustomParameters(const Darabonba::Json & customParameters) { DARABONBA_SET_VALUE(customParameters_, customParameters) };
    inline ManagedIdentityOAuthOptions& setCustomParameters(Darabonba::Json && customParameters) { DARABONBA_SET_RVALUE(customParameters_, customParameters) };


    // scopes Field Functions 
    bool hasScopes() const { return this->scopes_ != nullptr;};
    void deleteScopes() { this->scopes_ = nullptr;};
    inline const vector<string> & getScopes() const { DARABONBA_PTR_GET_CONST(scopes_, vector<string>) };
    inline vector<string> getScopes() { DARABONBA_PTR_GET(scopes_, vector<string>) };
    inline ManagedIdentityOAuthOptions& setScopes(const vector<string> & scopes) { DARABONBA_PTR_SET_VALUE(scopes_, scopes) };
    inline ManagedIdentityOAuthOptions& setScopes(vector<string> && scopes) { DARABONBA_PTR_SET_RVALUE(scopes_, scopes) };


  protected:
    // Additional non-sensitive parameters passed to the OAuth provider, keyed by parameter name. Supported names and value types are defined by the provider.
    Darabonba::Json customParameters_ {};
    // OAuth scopes requested from this provider. Scope names and supported combinations are defined by the provider.
    shared_ptr<vector<string>> scopes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace FC20230330
#endif
