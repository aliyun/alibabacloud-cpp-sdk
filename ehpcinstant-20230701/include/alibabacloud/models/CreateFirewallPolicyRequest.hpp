// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEFIREWALLPOLICYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEFIREWALLPOLICYREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EhpcInstant20230701
{
namespace Models
{
  class CreateFirewallPolicyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateFirewallPolicyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(FirewallRules, firewallRules_);
      DARABONBA_PTR_TO_JSON(Name, name_);
    };
    friend void from_json(const Darabonba::Json& j, CreateFirewallPolicyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(FirewallRules, firewallRules_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
    };
    CreateFirewallPolicyRequest() = default ;
    CreateFirewallPolicyRequest(const CreateFirewallPolicyRequest &) = default ;
    CreateFirewallPolicyRequest(CreateFirewallPolicyRequest &&) = default ;
    CreateFirewallPolicyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateFirewallPolicyRequest() = default ;
    CreateFirewallPolicyRequest& operator=(const CreateFirewallPolicyRequest &) = default ;
    CreateFirewallPolicyRequest& operator=(CreateFirewallPolicyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class FirewallRules : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FirewallRules& obj) { 
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(IpProtocol, ipProtocol_);
        DARABONBA_PTR_TO_JSON(PortRange, portRange_);
        DARABONBA_PTR_TO_JSON(SourceCidrIp, sourceCidrIp_);
      };
      friend void from_json(const Darabonba::Json& j, FirewallRules& obj) { 
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(IpProtocol, ipProtocol_);
        DARABONBA_PTR_FROM_JSON(PortRange, portRange_);
        DARABONBA_PTR_FROM_JSON(SourceCidrIp, sourceCidrIp_);
      };
      FirewallRules() = default ;
      FirewallRules(const FirewallRules &) = default ;
      FirewallRules(FirewallRules &&) = default ;
      FirewallRules(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FirewallRules() = default ;
      FirewallRules& operator=(const FirewallRules &) = default ;
      FirewallRules& operator=(FirewallRules &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->description_ == nullptr
        && this->ipProtocol_ == nullptr && this->portRange_ == nullptr && this->sourceCidrIp_ == nullptr; };
      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline FirewallRules& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // ipProtocol Field Functions 
      bool hasIpProtocol() const { return this->ipProtocol_ != nullptr;};
      void deleteIpProtocol() { this->ipProtocol_ = nullptr;};
      inline string getIpProtocol() const { DARABONBA_PTR_GET_DEFAULT(ipProtocol_, "") };
      inline FirewallRules& setIpProtocol(string ipProtocol) { DARABONBA_PTR_SET_VALUE(ipProtocol_, ipProtocol) };


      // portRange Field Functions 
      bool hasPortRange() const { return this->portRange_ != nullptr;};
      void deletePortRange() { this->portRange_ = nullptr;};
      inline string getPortRange() const { DARABONBA_PTR_GET_DEFAULT(portRange_, "") };
      inline FirewallRules& setPortRange(string portRange) { DARABONBA_PTR_SET_VALUE(portRange_, portRange) };


      // sourceCidrIp Field Functions 
      bool hasSourceCidrIp() const { return this->sourceCidrIp_ != nullptr;};
      void deleteSourceCidrIp() { this->sourceCidrIp_ = nullptr;};
      inline string getSourceCidrIp() const { DARABONBA_PTR_GET_DEFAULT(sourceCidrIp_, "") };
      inline FirewallRules& setSourceCidrIp(string sourceCidrIp) { DARABONBA_PTR_SET_VALUE(sourceCidrIp_, sourceCidrIp) };


    protected:
      // The description of the rule.
      shared_ptr<string> description_ {};
      // The network layer or transport layer protocol.
      shared_ptr<string> ipProtocol_ {};
      // The port range.
      shared_ptr<string> portRange_ {};
      // The source CIDR block.
      shared_ptr<string> sourceCidrIp_ {};
    };

    virtual bool empty() const override { return this->description_ == nullptr
        && this->firewallRules_ == nullptr && this->name_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateFirewallPolicyRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // firewallRules Field Functions 
    bool hasFirewallRules() const { return this->firewallRules_ != nullptr;};
    void deleteFirewallRules() { this->firewallRules_ = nullptr;};
    inline const vector<CreateFirewallPolicyRequest::FirewallRules> & getFirewallRules() const { DARABONBA_PTR_GET_CONST(firewallRules_, vector<CreateFirewallPolicyRequest::FirewallRules>) };
    inline vector<CreateFirewallPolicyRequest::FirewallRules> getFirewallRules() { DARABONBA_PTR_GET(firewallRules_, vector<CreateFirewallPolicyRequest::FirewallRules>) };
    inline CreateFirewallPolicyRequest& setFirewallRules(const vector<CreateFirewallPolicyRequest::FirewallRules> & firewallRules) { DARABONBA_PTR_SET_VALUE(firewallRules_, firewallRules) };
    inline CreateFirewallPolicyRequest& setFirewallRules(vector<CreateFirewallPolicyRequest::FirewallRules> && firewallRules) { DARABONBA_PTR_SET_RVALUE(firewallRules_, firewallRules) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateFirewallPolicyRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


  protected:
    // The description of the firewall policy.
    shared_ptr<string> description_ {};
    // The array of firewall rules.
    shared_ptr<vector<CreateFirewallPolicyRequest::FirewallRules>> firewallRules_ {};
    // The firewall Policy Name.
    shared_ptr<string> name_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
