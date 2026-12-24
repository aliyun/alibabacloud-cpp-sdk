// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESESSIONNETWORKCONFIG_HPP_
#define ALIBABACLOUD_MODELS_CREATESESSIONNETWORKCONFIG_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/CreateSessionManagedIdentityConfig.hpp>
#include <alibabacloud/models/SessionResourceCredentialOptions.hpp>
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
  class CreateSessionNetworkConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSessionNetworkConfig& obj) { 
      DARABONBA_PTR_TO_JSON(allowOut, allowOut_);
      DARABONBA_PTR_TO_JSON(allowPublicTraffic, allowPublicTraffic_);
      DARABONBA_PTR_TO_JSON(denyOut, denyOut_);
      DARABONBA_PTR_TO_JSON(managedIdentity, managedIdentity_);
      DARABONBA_PTR_TO_JSON(maskRequestHost, maskRequestHost_);
      DARABONBA_PTR_TO_JSON(resourceCredentialOptions, resourceCredentialOptions_);
      DARABONBA_PTR_TO_JSON(rules, rules_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSessionNetworkConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(allowOut, allowOut_);
      DARABONBA_PTR_FROM_JSON(allowPublicTraffic, allowPublicTraffic_);
      DARABONBA_PTR_FROM_JSON(denyOut, denyOut_);
      DARABONBA_PTR_FROM_JSON(managedIdentity, managedIdentity_);
      DARABONBA_PTR_FROM_JSON(maskRequestHost, maskRequestHost_);
      DARABONBA_PTR_FROM_JSON(resourceCredentialOptions, resourceCredentialOptions_);
      DARABONBA_PTR_FROM_JSON(rules, rules_);
    };
    CreateSessionNetworkConfig() = default ;
    CreateSessionNetworkConfig(const CreateSessionNetworkConfig &) = default ;
    CreateSessionNetworkConfig(CreateSessionNetworkConfig &&) = default ;
    CreateSessionNetworkConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSessionNetworkConfig() = default ;
    CreateSessionNetworkConfig& operator=(const CreateSessionNetworkConfig &) = default ;
    CreateSessionNetworkConfig& operator=(CreateSessionNetworkConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->allowOut_ == nullptr
        && this->allowPublicTraffic_ == nullptr && this->denyOut_ == nullptr && this->managedIdentity_ == nullptr && this->maskRequestHost_ == nullptr && this->resourceCredentialOptions_ == nullptr
        && this->rules_ == nullptr; };
    // allowOut Field Functions 
    bool hasAllowOut() const { return this->allowOut_ != nullptr;};
    void deleteAllowOut() { this->allowOut_ = nullptr;};
    inline const vector<string> & getAllowOut() const { DARABONBA_PTR_GET_CONST(allowOut_, vector<string>) };
    inline vector<string> getAllowOut() { DARABONBA_PTR_GET(allowOut_, vector<string>) };
    inline CreateSessionNetworkConfig& setAllowOut(const vector<string> & allowOut) { DARABONBA_PTR_SET_VALUE(allowOut_, allowOut) };
    inline CreateSessionNetworkConfig& setAllowOut(vector<string> && allowOut) { DARABONBA_PTR_SET_RVALUE(allowOut_, allowOut) };


    // allowPublicTraffic Field Functions 
    bool hasAllowPublicTraffic() const { return this->allowPublicTraffic_ != nullptr;};
    void deleteAllowPublicTraffic() { this->allowPublicTraffic_ = nullptr;};
    inline bool getAllowPublicTraffic() const { DARABONBA_PTR_GET_DEFAULT(allowPublicTraffic_, false) };
    inline CreateSessionNetworkConfig& setAllowPublicTraffic(bool allowPublicTraffic) { DARABONBA_PTR_SET_VALUE(allowPublicTraffic_, allowPublicTraffic) };


    // denyOut Field Functions 
    bool hasDenyOut() const { return this->denyOut_ != nullptr;};
    void deleteDenyOut() { this->denyOut_ = nullptr;};
    inline const vector<string> & getDenyOut() const { DARABONBA_PTR_GET_CONST(denyOut_, vector<string>) };
    inline vector<string> getDenyOut() { DARABONBA_PTR_GET(denyOut_, vector<string>) };
    inline CreateSessionNetworkConfig& setDenyOut(const vector<string> & denyOut) { DARABONBA_PTR_SET_VALUE(denyOut_, denyOut) };
    inline CreateSessionNetworkConfig& setDenyOut(vector<string> && denyOut) { DARABONBA_PTR_SET_RVALUE(denyOut_, denyOut) };


    // managedIdentity Field Functions 
    bool hasManagedIdentity() const { return this->managedIdentity_ != nullptr;};
    void deleteManagedIdentity() { this->managedIdentity_ = nullptr;};
    inline const CreateSessionManagedIdentityConfig & getManagedIdentity() const { DARABONBA_PTR_GET_CONST(managedIdentity_, CreateSessionManagedIdentityConfig) };
    inline CreateSessionManagedIdentityConfig getManagedIdentity() { DARABONBA_PTR_GET(managedIdentity_, CreateSessionManagedIdentityConfig) };
    inline CreateSessionNetworkConfig& setManagedIdentity(const CreateSessionManagedIdentityConfig & managedIdentity) { DARABONBA_PTR_SET_VALUE(managedIdentity_, managedIdentity) };
    inline CreateSessionNetworkConfig& setManagedIdentity(CreateSessionManagedIdentityConfig && managedIdentity) { DARABONBA_PTR_SET_RVALUE(managedIdentity_, managedIdentity) };


    // maskRequestHost Field Functions 
    bool hasMaskRequestHost() const { return this->maskRequestHost_ != nullptr;};
    void deleteMaskRequestHost() { this->maskRequestHost_ = nullptr;};
    inline string getMaskRequestHost() const { DARABONBA_PTR_GET_DEFAULT(maskRequestHost_, "") };
    inline CreateSessionNetworkConfig& setMaskRequestHost(string maskRequestHost) { DARABONBA_PTR_SET_VALUE(maskRequestHost_, maskRequestHost) };


    // resourceCredentialOptions Field Functions 
    bool hasResourceCredentialOptions() const { return this->resourceCredentialOptions_ != nullptr;};
    void deleteResourceCredentialOptions() { this->resourceCredentialOptions_ = nullptr;};
    inline const SessionResourceCredentialOptions & getResourceCredentialOptions() const { DARABONBA_PTR_GET_CONST(resourceCredentialOptions_, SessionResourceCredentialOptions) };
    inline SessionResourceCredentialOptions getResourceCredentialOptions() { DARABONBA_PTR_GET(resourceCredentialOptions_, SessionResourceCredentialOptions) };
    inline CreateSessionNetworkConfig& setResourceCredentialOptions(const SessionResourceCredentialOptions & resourceCredentialOptions) { DARABONBA_PTR_SET_VALUE(resourceCredentialOptions_, resourceCredentialOptions) };
    inline CreateSessionNetworkConfig& setResourceCredentialOptions(SessionResourceCredentialOptions && resourceCredentialOptions) { DARABONBA_PTR_SET_RVALUE(resourceCredentialOptions_, resourceCredentialOptions) };


    // rules Field Functions 
    bool hasRules() const { return this->rules_ != nullptr;};
    void deleteRules() { this->rules_ = nullptr;};
    inline const map<string, vector<SessionNetworkRule>> & getRules() const { DARABONBA_PTR_GET_CONST(rules_, map<string, vector<SessionNetworkRule>>) };
    inline map<string, vector<SessionNetworkRule>> getRules() { DARABONBA_PTR_GET(rules_, map<string, vector<SessionNetworkRule>>) };
    inline CreateSessionNetworkConfig& setRules(const map<string, vector<SessionNetworkRule>> & rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };
    inline CreateSessionNetworkConfig& setRules(map<string, vector<SessionNetworkRule>> && rules) { DARABONBA_PTR_SET_RVALUE(rules_, rules) };


  protected:
    // Allowed outbound destinations. Entries may be IP addresses, CIDR blocks, exact domains, or domains with a left-most wildcard label such as *.example.com. Allow rules take precedence over deny rules.
    shared_ptr<vector<string>> allowOut_ {};
    // Specifies whether unauthenticated public traffic is allowed on the session ingress path. This parameter can only be set during creation. If omitted, the server default is used.
    shared_ptr<bool> allowPublicTraffic_ {};
    // Denied outbound destinations. Entries accept the same IP, CIDR, and domain formats as allowOut. A matching allow rule takes precedence over a deny rule.
    shared_ptr<vector<string>> denyOut_ {};
    // Managed identity configuration supplied at session creation, including the workload identity, signing settings, and optional OAuth configuration. This declaration is not echoed in Session responses.
    shared_ptr<CreateSessionManagedIdentityConfig> managedIdentity_ {};
    // The literal Host header value used when forwarding incoming requests to the sandbox. This parameter can only be set during creation. If omitted or left empty, the Host header remains unchanged. Variable placeholders are not supported.
    shared_ptr<string> maskRequestHost_ {};
    // Current effective, non-sensitive OAuth options returned by Session read APIs. This field is read-only.
    shared_ptr<SessionResourceCredentialOptions> resourceCredentialOptions_ {};
    // The request transformation rules configured for exact target hosts. It supports transform.headers and transform.headerValueReplacements.
    shared_ptr<map<string, vector<SessionNetworkRule>>> rules_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace FC20230330
#endif
