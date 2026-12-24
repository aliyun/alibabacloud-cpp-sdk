// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESESSIONNETWORKCONFIG_HPP_
#define ALIBABACLOUD_MODELS_UPDATESESSIONNETWORKCONFIG_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/UpdateSessionManagedIdentityConfig.hpp>
#include <map>
#include <alibabacloud/models/SessionNetworkRule.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace FC20230330
{
namespace Models
{
  class UpdateSessionNetworkConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSessionNetworkConfig& obj) { 
      DARABONBA_PTR_TO_JSON(allowOut, allowOut_);
      DARABONBA_PTR_TO_JSON(denyOut, denyOut_);
      DARABONBA_PTR_TO_JSON(managedIdentity, managedIdentity_);
      DARABONBA_PTR_TO_JSON(rules, rules_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSessionNetworkConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(allowOut, allowOut_);
      DARABONBA_PTR_FROM_JSON(denyOut, denyOut_);
      DARABONBA_PTR_FROM_JSON(managedIdentity, managedIdentity_);
      DARABONBA_PTR_FROM_JSON(rules, rules_);
    };
    UpdateSessionNetworkConfig() = default ;
    UpdateSessionNetworkConfig(const UpdateSessionNetworkConfig &) = default ;
    UpdateSessionNetworkConfig(UpdateSessionNetworkConfig &&) = default ;
    UpdateSessionNetworkConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSessionNetworkConfig() = default ;
    UpdateSessionNetworkConfig& operator=(const UpdateSessionNetworkConfig &) = default ;
    UpdateSessionNetworkConfig& operator=(UpdateSessionNetworkConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->allowOut_ == nullptr
        && this->denyOut_ == nullptr && this->managedIdentity_ == nullptr && this->rules_ == nullptr; };
    // allowOut Field Functions 
    bool hasAllowOut() const { return this->allowOut_ != nullptr;};
    void deleteAllowOut() { this->allowOut_ = nullptr;};
    inline const vector<string> & getAllowOut() const { DARABONBA_PTR_GET_CONST(allowOut_, vector<string>) };
    inline vector<string> getAllowOut() { DARABONBA_PTR_GET(allowOut_, vector<string>) };
    inline UpdateSessionNetworkConfig& setAllowOut(const vector<string> & allowOut) { DARABONBA_PTR_SET_VALUE(allowOut_, allowOut) };
    inline UpdateSessionNetworkConfig& setAllowOut(vector<string> && allowOut) { DARABONBA_PTR_SET_RVALUE(allowOut_, allowOut) };


    // denyOut Field Functions 
    bool hasDenyOut() const { return this->denyOut_ != nullptr;};
    void deleteDenyOut() { this->denyOut_ = nullptr;};
    inline const vector<string> & getDenyOut() const { DARABONBA_PTR_GET_CONST(denyOut_, vector<string>) };
    inline vector<string> getDenyOut() { DARABONBA_PTR_GET(denyOut_, vector<string>) };
    inline UpdateSessionNetworkConfig& setDenyOut(const vector<string> & denyOut) { DARABONBA_PTR_SET_VALUE(denyOut_, denyOut) };
    inline UpdateSessionNetworkConfig& setDenyOut(vector<string> && denyOut) { DARABONBA_PTR_SET_RVALUE(denyOut_, denyOut) };


    // managedIdentity Field Functions 
    bool hasManagedIdentity() const { return this->managedIdentity_ != nullptr;};
    void deleteManagedIdentity() { this->managedIdentity_ = nullptr;};
    inline const UpdateSessionManagedIdentityConfig & getManagedIdentity() const { DARABONBA_PTR_GET_CONST(managedIdentity_, UpdateSessionManagedIdentityConfig) };
    inline UpdateSessionManagedIdentityConfig getManagedIdentity() { DARABONBA_PTR_GET(managedIdentity_, UpdateSessionManagedIdentityConfig) };
    inline UpdateSessionNetworkConfig& setManagedIdentity(const UpdateSessionManagedIdentityConfig & managedIdentity) { DARABONBA_PTR_SET_VALUE(managedIdentity_, managedIdentity) };
    inline UpdateSessionNetworkConfig& setManagedIdentity(UpdateSessionManagedIdentityConfig && managedIdentity) { DARABONBA_PTR_SET_RVALUE(managedIdentity_, managedIdentity) };


    // rules Field Functions 
    bool hasRules() const { return this->rules_ != nullptr;};
    void deleteRules() { this->rules_ = nullptr;};
    inline const map<string, vector<SessionNetworkRule>> & getRules() const { DARABONBA_PTR_GET_CONST(rules_, map<string, vector<SessionNetworkRule>>) };
    inline map<string, vector<SessionNetworkRule>> getRules() { DARABONBA_PTR_GET(rules_, map<string, vector<SessionNetworkRule>>) };
    inline UpdateSessionNetworkConfig& setRules(const map<string, vector<SessionNetworkRule>> & rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };
    inline UpdateSessionNetworkConfig& setRules(map<string, vector<SessionNetworkRule>> && rules) { DARABONBA_PTR_SET_RVALUE(rules_, rules) };


  protected:
    // Allowed outbound destinations. Entries may be IP addresses, CIDR blocks, exact domains, or domains with a left-most wildcard label such as *.example.com. Allow rules take precedence over deny rules.
    shared_ptr<vector<string>> allowOut_ {};
    // Denied outbound destinations. Entries accept the same IP, CIDR, and domain formats as allowOut. A matching allow rule takes precedence over a deny rule.
    shared_ptr<vector<string>> denyOut_ {};
    // Updates OAuth provider options and user identity for an existing managed identity. Supports m2mOptions, userFederationOptions, userToken and userId through oauth. Workload identity name and role settings cannot be updated.
    shared_ptr<UpdateSessionManagedIdentityConfig> managedIdentity_ {};
    // The request transform rules configured by exact target host. If omitted, existing rules are retained. An empty object clears the rules, and a non-empty object replaces them entirely. Null is not supported. transform.headers and transform.headerValueReplacements are supported.
    shared_ptr<map<string, vector<SessionNetworkRule>>> rules_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace FC20230330
#endif
