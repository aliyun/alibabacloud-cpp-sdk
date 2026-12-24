// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESESSIONMANAGEDIDENTITYCONFIG_HPP_
#define ALIBABACLOUD_MODELS_CREATESESSIONMANAGEDIDENTITYCONFIG_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/CreateSessionManagedIdentityOAuthConfig.hpp>
#include <alibabacloud/models/CreateSessionManagedIdentityRoleConfig.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace FC20230330
{
namespace Models
{
  class CreateSessionManagedIdentityConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSessionManagedIdentityConfig& obj) { 
      DARABONBA_PTR_TO_JSON(oauth, oauth_);
      DARABONBA_PTR_TO_JSON(role, role_);
      DARABONBA_PTR_TO_JSON(workloadIdentityName, workloadIdentityName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSessionManagedIdentityConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(oauth, oauth_);
      DARABONBA_PTR_FROM_JSON(role, role_);
      DARABONBA_PTR_FROM_JSON(workloadIdentityName, workloadIdentityName_);
    };
    CreateSessionManagedIdentityConfig() = default ;
    CreateSessionManagedIdentityConfig(const CreateSessionManagedIdentityConfig &) = default ;
    CreateSessionManagedIdentityConfig(CreateSessionManagedIdentityConfig &&) = default ;
    CreateSessionManagedIdentityConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSessionManagedIdentityConfig() = default ;
    CreateSessionManagedIdentityConfig& operator=(const CreateSessionManagedIdentityConfig &) = default ;
    CreateSessionManagedIdentityConfig& operator=(CreateSessionManagedIdentityConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->oauth_ == nullptr
        && this->role_ == nullptr && this->workloadIdentityName_ == nullptr; };
    // oauth Field Functions 
    bool hasOauth() const { return this->oauth_ != nullptr;};
    void deleteOauth() { this->oauth_ = nullptr;};
    inline const CreateSessionManagedIdentityOAuthConfig & getOauth() const { DARABONBA_PTR_GET_CONST(oauth_, CreateSessionManagedIdentityOAuthConfig) };
    inline CreateSessionManagedIdentityOAuthConfig getOauth() { DARABONBA_PTR_GET(oauth_, CreateSessionManagedIdentityOAuthConfig) };
    inline CreateSessionManagedIdentityConfig& setOauth(const CreateSessionManagedIdentityOAuthConfig & oauth) { DARABONBA_PTR_SET_VALUE(oauth_, oauth) };
    inline CreateSessionManagedIdentityConfig& setOauth(CreateSessionManagedIdentityOAuthConfig && oauth) { DARABONBA_PTR_SET_RVALUE(oauth_, oauth) };


    // role Field Functions 
    bool hasRole() const { return this->role_ != nullptr;};
    void deleteRole() { this->role_ = nullptr;};
    inline const CreateSessionManagedIdentityRoleConfig & getRole() const { DARABONBA_PTR_GET_CONST(role_, CreateSessionManagedIdentityRoleConfig) };
    inline CreateSessionManagedIdentityRoleConfig getRole() { DARABONBA_PTR_GET(role_, CreateSessionManagedIdentityRoleConfig) };
    inline CreateSessionManagedIdentityConfig& setRole(const CreateSessionManagedIdentityRoleConfig & role) { DARABONBA_PTR_SET_VALUE(role_, role) };
    inline CreateSessionManagedIdentityConfig& setRole(CreateSessionManagedIdentityRoleConfig && role) { DARABONBA_PTR_SET_RVALUE(role_, role) };


    // workloadIdentityName Field Functions 
    bool hasWorkloadIdentityName() const { return this->workloadIdentityName_ != nullptr;};
    void deleteWorkloadIdentityName() { this->workloadIdentityName_ = nullptr;};
    inline string getWorkloadIdentityName() const { DARABONBA_PTR_GET_DEFAULT(workloadIdentityName_, "") };
    inline CreateSessionManagedIdentityConfig& setWorkloadIdentityName(string workloadIdentityName) { DARABONBA_PTR_SET_VALUE(workloadIdentityName_, workloadIdentityName) };


  protected:
    // OAuth resource credential settings for the managed identity, including M2M and user-delegated OAuth options and the user identity used for user-delegated flows.
    shared_ptr<CreateSessionManagedIdentityOAuthConfig> oauth_ {};
    // Role settings for temporary credentials. Omitted or null uses the default settings.
    shared_ptr<CreateSessionManagedIdentityRoleConfig> role_ {};
    // The workload identity name used to obtain temporary credentials.
    shared_ptr<string> workloadIdentityName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace FC20230330
#endif
