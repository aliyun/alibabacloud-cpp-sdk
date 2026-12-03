// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEWORKSPACEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEWORKSPACEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class CreateWorkspaceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateWorkspaceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(CustomerVSwitchIds, customerVSwitchIds_);
      DARABONBA_PTR_TO_JSON(CustomerVpcId, customerVpcId_);
      DARABONBA_PTR_TO_JSON(CustomerVpcRegion, customerVpcRegion_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(ProbeTargets, probeTargets_);
      DARABONBA_PTR_TO_JSON(SecurityGroupHintIds, securityGroupHintIds_);
      DARABONBA_PTR_TO_JSON(TestSubnetMode, testSubnetMode_);
    };
    friend void from_json(const Darabonba::Json& j, CreateWorkspaceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(CustomerVSwitchIds, customerVSwitchIds_);
      DARABONBA_PTR_FROM_JSON(CustomerVpcId, customerVpcId_);
      DARABONBA_PTR_FROM_JSON(CustomerVpcRegion, customerVpcRegion_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(ProbeTargets, probeTargets_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupHintIds, securityGroupHintIds_);
      DARABONBA_PTR_FROM_JSON(TestSubnetMode, testSubnetMode_);
    };
    CreateWorkspaceRequest() = default ;
    CreateWorkspaceRequest(const CreateWorkspaceRequest &) = default ;
    CreateWorkspaceRequest(CreateWorkspaceRequest &&) = default ;
    CreateWorkspaceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateWorkspaceRequest() = default ;
    CreateWorkspaceRequest& operator=(const CreateWorkspaceRequest &) = default ;
    CreateWorkspaceRequest& operator=(CreateWorkspaceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ProbeTargets : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ProbeTargets& obj) { 
        DARABONBA_PTR_TO_JSON(Address, address_);
        DARABONBA_PTR_TO_JSON(Port, port_);
      };
      friend void from_json(const Darabonba::Json& j, ProbeTargets& obj) { 
        DARABONBA_PTR_FROM_JSON(Address, address_);
        DARABONBA_PTR_FROM_JSON(Port, port_);
      };
      ProbeTargets() = default ;
      ProbeTargets(const ProbeTargets &) = default ;
      ProbeTargets(ProbeTargets &&) = default ;
      ProbeTargets(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ProbeTargets() = default ;
      ProbeTargets& operator=(const ProbeTargets &) = default ;
      ProbeTargets& operator=(ProbeTargets &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->address_ == nullptr
        && this->port_ == nullptr; };
      // address Field Functions 
      bool hasAddress() const { return this->address_ != nullptr;};
      void deleteAddress() { this->address_ = nullptr;};
      inline string getAddress() const { DARABONBA_PTR_GET_DEFAULT(address_, "") };
      inline ProbeTargets& setAddress(string address) { DARABONBA_PTR_SET_VALUE(address_, address) };


      // port Field Functions 
      bool hasPort() const { return this->port_ != nullptr;};
      void deletePort() { this->port_ = nullptr;};
      inline int64_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0L) };
      inline ProbeTargets& setPort(int64_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


    protected:
      // 地址。
      // 
      // This parameter is required.
      shared_ptr<string> address_ {};
      // TCP 探测的目标端口。
      // 
      // This parameter is required.
      shared_ptr<int64_t> port_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->customerVSwitchIds_ == nullptr && this->customerVpcId_ == nullptr && this->customerVpcRegion_ == nullptr && this->description_ == nullptr && this->name_ == nullptr
        && this->probeTargets_ == nullptr && this->securityGroupHintIds_ == nullptr && this->testSubnetMode_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateWorkspaceRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // customerVSwitchIds Field Functions 
    bool hasCustomerVSwitchIds() const { return this->customerVSwitchIds_ != nullptr;};
    void deleteCustomerVSwitchIds() { this->customerVSwitchIds_ = nullptr;};
    inline const vector<string> & getCustomerVSwitchIds() const { DARABONBA_PTR_GET_CONST(customerVSwitchIds_, vector<string>) };
    inline vector<string> getCustomerVSwitchIds() { DARABONBA_PTR_GET(customerVSwitchIds_, vector<string>) };
    inline CreateWorkspaceRequest& setCustomerVSwitchIds(const vector<string> & customerVSwitchIds) { DARABONBA_PTR_SET_VALUE(customerVSwitchIds_, customerVSwitchIds) };
    inline CreateWorkspaceRequest& setCustomerVSwitchIds(vector<string> && customerVSwitchIds) { DARABONBA_PTR_SET_RVALUE(customerVSwitchIds_, customerVSwitchIds) };


    // customerVpcId Field Functions 
    bool hasCustomerVpcId() const { return this->customerVpcId_ != nullptr;};
    void deleteCustomerVpcId() { this->customerVpcId_ = nullptr;};
    inline string getCustomerVpcId() const { DARABONBA_PTR_GET_DEFAULT(customerVpcId_, "") };
    inline CreateWorkspaceRequest& setCustomerVpcId(string customerVpcId) { DARABONBA_PTR_SET_VALUE(customerVpcId_, customerVpcId) };


    // customerVpcRegion Field Functions 
    bool hasCustomerVpcRegion() const { return this->customerVpcRegion_ != nullptr;};
    void deleteCustomerVpcRegion() { this->customerVpcRegion_ = nullptr;};
    inline string getCustomerVpcRegion() const { DARABONBA_PTR_GET_DEFAULT(customerVpcRegion_, "") };
    inline CreateWorkspaceRequest& setCustomerVpcRegion(string customerVpcRegion) { DARABONBA_PTR_SET_VALUE(customerVpcRegion_, customerVpcRegion) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateWorkspaceRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateWorkspaceRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // probeTargets Field Functions 
    bool hasProbeTargets() const { return this->probeTargets_ != nullptr;};
    void deleteProbeTargets() { this->probeTargets_ = nullptr;};
    inline const vector<CreateWorkspaceRequest::ProbeTargets> & getProbeTargets() const { DARABONBA_PTR_GET_CONST(probeTargets_, vector<CreateWorkspaceRequest::ProbeTargets>) };
    inline vector<CreateWorkspaceRequest::ProbeTargets> getProbeTargets() { DARABONBA_PTR_GET(probeTargets_, vector<CreateWorkspaceRequest::ProbeTargets>) };
    inline CreateWorkspaceRequest& setProbeTargets(const vector<CreateWorkspaceRequest::ProbeTargets> & probeTargets) { DARABONBA_PTR_SET_VALUE(probeTargets_, probeTargets) };
    inline CreateWorkspaceRequest& setProbeTargets(vector<CreateWorkspaceRequest::ProbeTargets> && probeTargets) { DARABONBA_PTR_SET_RVALUE(probeTargets_, probeTargets) };


    // securityGroupHintIds Field Functions 
    bool hasSecurityGroupHintIds() const { return this->securityGroupHintIds_ != nullptr;};
    void deleteSecurityGroupHintIds() { this->securityGroupHintIds_ = nullptr;};
    inline const vector<string> & getSecurityGroupHintIds() const { DARABONBA_PTR_GET_CONST(securityGroupHintIds_, vector<string>) };
    inline vector<string> getSecurityGroupHintIds() { DARABONBA_PTR_GET(securityGroupHintIds_, vector<string>) };
    inline CreateWorkspaceRequest& setSecurityGroupHintIds(const vector<string> & securityGroupHintIds) { DARABONBA_PTR_SET_VALUE(securityGroupHintIds_, securityGroupHintIds) };
    inline CreateWorkspaceRequest& setSecurityGroupHintIds(vector<string> && securityGroupHintIds) { DARABONBA_PTR_SET_RVALUE(securityGroupHintIds_, securityGroupHintIds) };


    // testSubnetMode Field Functions 
    bool hasTestSubnetMode() const { return this->testSubnetMode_ != nullptr;};
    void deleteTestSubnetMode() { this->testSubnetMode_ = nullptr;};
    inline string getTestSubnetMode() const { DARABONBA_PTR_GET_DEFAULT(testSubnetMode_, "") };
    inline CreateWorkspaceRequest& setTestSubnetMode(string testSubnetMode) { DARABONBA_PTR_SET_VALUE(testSubnetMode_, testSubnetMode) };


  protected:
    // 客户端生成的幂等标识。同一次操作重试时复用原值。
    // 
    // This parameter is required.
    shared_ptr<string> clientToken_ {};
    // 客户V交换机 ID 列表。
    shared_ptr<vector<string>> customerVSwitchIds_ {};
    // 客户VPC ID。
    shared_ptr<string> customerVpcId_ {};
    // 客户VPC地域。
    shared_ptr<string> customerVpcRegion_ {};
    // 对该条目内容或用途的说明。
    shared_ptr<string> description_ {};
    // 名称。
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // 探测目标列表。
    shared_ptr<vector<CreateWorkspaceRequest::ProbeTargets>> probeTargets_ {};
    // 安全分组提示 ID 列表。
    shared_ptr<vector<string>> securityGroupHintIds_ {};
    // 测试子网模式。
    shared_ptr<string> testSubnetMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
