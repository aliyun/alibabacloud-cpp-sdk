// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESESSIONMANAGEDIDENTITYCONFIG_HPP_
#define ALIBABACLOUD_MODELS_UPDATESESSIONMANAGEDIDENTITYCONFIG_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/UpdateSessionManagedIdentityOAuthConfig.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace FC20230330
{
namespace Models
{
  class UpdateSessionManagedIdentityConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSessionManagedIdentityConfig& obj) { 
      DARABONBA_PTR_TO_JSON(oauth, oauth_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSessionManagedIdentityConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(oauth, oauth_);
    };
    UpdateSessionManagedIdentityConfig() = default ;
    UpdateSessionManagedIdentityConfig(const UpdateSessionManagedIdentityConfig &) = default ;
    UpdateSessionManagedIdentityConfig(UpdateSessionManagedIdentityConfig &&) = default ;
    UpdateSessionManagedIdentityConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSessionManagedIdentityConfig() = default ;
    UpdateSessionManagedIdentityConfig& operator=(const UpdateSessionManagedIdentityConfig &) = default ;
    UpdateSessionManagedIdentityConfig& operator=(UpdateSessionManagedIdentityConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->oauth_ == nullptr; };
    // oauth Field Functions 
    bool hasOauth() const { return this->oauth_ != nullptr;};
    void deleteOauth() { this->oauth_ = nullptr;};
    inline const UpdateSessionManagedIdentityOAuthConfig & getOauth() const { DARABONBA_PTR_GET_CONST(oauth_, UpdateSessionManagedIdentityOAuthConfig) };
    inline UpdateSessionManagedIdentityOAuthConfig getOauth() { DARABONBA_PTR_GET(oauth_, UpdateSessionManagedIdentityOAuthConfig) };
    inline UpdateSessionManagedIdentityConfig& setOauth(const UpdateSessionManagedIdentityOAuthConfig & oauth) { DARABONBA_PTR_SET_VALUE(oauth_, oauth) };
    inline UpdateSessionManagedIdentityConfig& setOauth(UpdateSessionManagedIdentityOAuthConfig && oauth) { DARABONBA_PTR_SET_RVALUE(oauth_, oauth) };


  protected:
    // The OAuth provider option tables and user identity to update. Omitted tables retain their current values. Empty objects clear them. Non-empty objects replace the corresponding table.
    shared_ptr<UpdateSessionManagedIdentityOAuthConfig> oauth_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace FC20230330
#endif
