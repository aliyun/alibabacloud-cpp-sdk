// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEFIREWALLPOLICYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEFIREWALLPOLICYRESPONSEBODY_HPP_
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
  class DescribeFirewallPolicyResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeFirewallPolicyResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(FirewallPolicyId, firewallPolicyId_);
      DARABONBA_PTR_TO_JSON(FirewallRules, firewallRules_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeFirewallPolicyResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(FirewallPolicyId, firewallPolicyId_);
      DARABONBA_PTR_FROM_JSON(FirewallRules, firewallRules_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
    };
    DescribeFirewallPolicyResponseBody() = default ;
    DescribeFirewallPolicyResponseBody(const DescribeFirewallPolicyResponseBody &) = default ;
    DescribeFirewallPolicyResponseBody(DescribeFirewallPolicyResponseBody &&) = default ;
    DescribeFirewallPolicyResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeFirewallPolicyResponseBody() = default ;
    DescribeFirewallPolicyResponseBody& operator=(const DescribeFirewallPolicyResponseBody &) = default ;
    DescribeFirewallPolicyResponseBody& operator=(DescribeFirewallPolicyResponseBody &&) = default ;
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
      // The network or transport layer protocol.
      shared_ptr<string> ipProtocol_ {};
      // The port range.
      shared_ptr<string> portRange_ {};
      // The source CIDR block.
      shared_ptr<string> sourceCidrIp_ {};
    };

    virtual bool empty() const override { return this->createTime_ == nullptr
        && this->description_ == nullptr && this->firewallPolicyId_ == nullptr && this->firewallRules_ == nullptr && this->name_ == nullptr && this->requestId_ == nullptr
        && this->status_ == nullptr && this->updateTime_ == nullptr; };
    // createTime Field Functions 
    bool hasCreateTime() const { return this->createTime_ != nullptr;};
    void deleteCreateTime() { this->createTime_ = nullptr;};
    inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
    inline DescribeFirewallPolicyResponseBody& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline DescribeFirewallPolicyResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // firewallPolicyId Field Functions 
    bool hasFirewallPolicyId() const { return this->firewallPolicyId_ != nullptr;};
    void deleteFirewallPolicyId() { this->firewallPolicyId_ = nullptr;};
    inline string getFirewallPolicyId() const { DARABONBA_PTR_GET_DEFAULT(firewallPolicyId_, "") };
    inline DescribeFirewallPolicyResponseBody& setFirewallPolicyId(string firewallPolicyId) { DARABONBA_PTR_SET_VALUE(firewallPolicyId_, firewallPolicyId) };


    // firewallRules Field Functions 
    bool hasFirewallRules() const { return this->firewallRules_ != nullptr;};
    void deleteFirewallRules() { this->firewallRules_ = nullptr;};
    inline const vector<DescribeFirewallPolicyResponseBody::FirewallRules> & getFirewallRules() const { DARABONBA_PTR_GET_CONST(firewallRules_, vector<DescribeFirewallPolicyResponseBody::FirewallRules>) };
    inline vector<DescribeFirewallPolicyResponseBody::FirewallRules> getFirewallRules() { DARABONBA_PTR_GET(firewallRules_, vector<DescribeFirewallPolicyResponseBody::FirewallRules>) };
    inline DescribeFirewallPolicyResponseBody& setFirewallRules(const vector<DescribeFirewallPolicyResponseBody::FirewallRules> & firewallRules) { DARABONBA_PTR_SET_VALUE(firewallRules_, firewallRules) };
    inline DescribeFirewallPolicyResponseBody& setFirewallRules(vector<DescribeFirewallPolicyResponseBody::FirewallRules> && firewallRules) { DARABONBA_PTR_SET_RVALUE(firewallRules_, firewallRules) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline DescribeFirewallPolicyResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeFirewallPolicyResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline DescribeFirewallPolicyResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // updateTime Field Functions 
    bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
    void deleteUpdateTime() { this->updateTime_ = nullptr;};
    inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
    inline DescribeFirewallPolicyResponseBody& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


  protected:
    // The time when the firewall policy was created.
    shared_ptr<string> createTime_ {};
    // The description of the firewall policy.
    shared_ptr<string> description_ {};
    // The ID of the firewall policy.
    shared_ptr<string> firewallPolicyId_ {};
    // The firewall rules.
    shared_ptr<vector<DescribeFirewallPolicyResponseBody::FirewallRules>> firewallRules_ {};
    // The firewall policy name.
    shared_ptr<string> name_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The status of the firewall policy.
    shared_ptr<string> status_ {};
    // The time when the firewall policy was updated.
    shared_ptr<string> updateTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EhpcInstant20230701
#endif
