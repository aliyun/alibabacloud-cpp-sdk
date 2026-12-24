// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESESSIONMANAGEDIDENTITYROLECONFIG_HPP_
#define ALIBABACLOUD_MODELS_CREATESESSIONMANAGEDIDENTITYROLECONFIG_HPP_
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
  class CreateSessionManagedIdentityRoleConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSessionManagedIdentityRoleConfig& obj) { 
      DARABONBA_PTR_TO_JSON(domains, domains_);
      DARABONBA_PTR_TO_JSON(failStrategy, failStrategy_);
      DARABONBA_PTR_TO_JSON(sessionPolicy, sessionPolicy_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSessionManagedIdentityRoleConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(domains, domains_);
      DARABONBA_PTR_FROM_JSON(failStrategy, failStrategy_);
      DARABONBA_PTR_FROM_JSON(sessionPolicy, sessionPolicy_);
    };
    CreateSessionManagedIdentityRoleConfig() = default ;
    CreateSessionManagedIdentityRoleConfig(const CreateSessionManagedIdentityRoleConfig &) = default ;
    CreateSessionManagedIdentityRoleConfig(CreateSessionManagedIdentityRoleConfig &&) = default ;
    CreateSessionManagedIdentityRoleConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSessionManagedIdentityRoleConfig() = default ;
    CreateSessionManagedIdentityRoleConfig& operator=(const CreateSessionManagedIdentityRoleConfig &) = default ;
    CreateSessionManagedIdentityRoleConfig& operator=(CreateSessionManagedIdentityRoleConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->domains_ == nullptr
        && this->failStrategy_ == nullptr && this->sessionPolicy_ == nullptr; };
    // domains Field Functions 
    bool hasDomains() const { return this->domains_ != nullptr;};
    void deleteDomains() { this->domains_ = nullptr;};
    inline const vector<string> & getDomains() const { DARABONBA_PTR_GET_CONST(domains_, vector<string>) };
    inline vector<string> getDomains() { DARABONBA_PTR_GET(domains_, vector<string>) };
    inline CreateSessionManagedIdentityRoleConfig& setDomains(const vector<string> & domains) { DARABONBA_PTR_SET_VALUE(domains_, domains) };
    inline CreateSessionManagedIdentityRoleConfig& setDomains(vector<string> && domains) { DARABONBA_PTR_SET_RVALUE(domains_, domains) };


    // failStrategy Field Functions 
    bool hasFailStrategy() const { return this->failStrategy_ != nullptr;};
    void deleteFailStrategy() { this->failStrategy_ = nullptr;};
    inline string getFailStrategy() const { DARABONBA_PTR_GET_DEFAULT(failStrategy_, "") };
    inline CreateSessionManagedIdentityRoleConfig& setFailStrategy(string failStrategy) { DARABONBA_PTR_SET_VALUE(failStrategy_, failStrategy) };


    // sessionPolicy Field Functions 
    bool hasSessionPolicy() const { return this->sessionPolicy_ != nullptr;};
    void deleteSessionPolicy() { this->sessionPolicy_ = nullptr;};
    inline string getSessionPolicy() const { DARABONBA_PTR_GET_DEFAULT(sessionPolicy_, "") };
    inline CreateSessionManagedIdentityRoleConfig& setSessionPolicy(string sessionPolicy) { DARABONBA_PTR_SET_VALUE(sessionPolicy_, sessionPolicy) };


  protected:
    // The domains eligible for request signing. If omitted or set to null, the platform defaults are used. An empty array disables managed identity signing. Exact domains and wildcard suffixes such as *.aliyuncs.com are supported.
    shared_ptr<vector<string>> domains_ {};
    // The behavior when managed identity credentials cannot be obtained. Valid values: Block and Allow.
    shared_ptr<string> failStrategy_ {};
    // A JSON object string that further restricts the temporary credentials.
    shared_ptr<string> sessionPolicy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace FC20230330
#endif
