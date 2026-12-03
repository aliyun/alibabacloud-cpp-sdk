// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEWORKSPACESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEWORKSPACESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class CreateWorkspaceShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateWorkspaceShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(CustomerVSwitchIds, customerVSwitchIdsShrink_);
      DARABONBA_PTR_TO_JSON(CustomerVpcId, customerVpcId_);
      DARABONBA_PTR_TO_JSON(CustomerVpcRegion, customerVpcRegion_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(ProbeTargets, probeTargetsShrink_);
      DARABONBA_PTR_TO_JSON(SecurityGroupHintIds, securityGroupHintIdsShrink_);
      DARABONBA_PTR_TO_JSON(TestSubnetMode, testSubnetMode_);
    };
    friend void from_json(const Darabonba::Json& j, CreateWorkspaceShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(CustomerVSwitchIds, customerVSwitchIdsShrink_);
      DARABONBA_PTR_FROM_JSON(CustomerVpcId, customerVpcId_);
      DARABONBA_PTR_FROM_JSON(CustomerVpcRegion, customerVpcRegion_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(ProbeTargets, probeTargetsShrink_);
      DARABONBA_PTR_FROM_JSON(SecurityGroupHintIds, securityGroupHintIdsShrink_);
      DARABONBA_PTR_FROM_JSON(TestSubnetMode, testSubnetMode_);
    };
    CreateWorkspaceShrinkRequest() = default ;
    CreateWorkspaceShrinkRequest(const CreateWorkspaceShrinkRequest &) = default ;
    CreateWorkspaceShrinkRequest(CreateWorkspaceShrinkRequest &&) = default ;
    CreateWorkspaceShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateWorkspaceShrinkRequest() = default ;
    CreateWorkspaceShrinkRequest& operator=(const CreateWorkspaceShrinkRequest &) = default ;
    CreateWorkspaceShrinkRequest& operator=(CreateWorkspaceShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->customerVSwitchIdsShrink_ == nullptr && this->customerVpcId_ == nullptr && this->customerVpcRegion_ == nullptr && this->description_ == nullptr && this->name_ == nullptr
        && this->probeTargetsShrink_ == nullptr && this->securityGroupHintIdsShrink_ == nullptr && this->testSubnetMode_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateWorkspaceShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // customerVSwitchIdsShrink Field Functions 
    bool hasCustomerVSwitchIdsShrink() const { return this->customerVSwitchIdsShrink_ != nullptr;};
    void deleteCustomerVSwitchIdsShrink() { this->customerVSwitchIdsShrink_ = nullptr;};
    inline string getCustomerVSwitchIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(customerVSwitchIdsShrink_, "") };
    inline CreateWorkspaceShrinkRequest& setCustomerVSwitchIdsShrink(string customerVSwitchIdsShrink) { DARABONBA_PTR_SET_VALUE(customerVSwitchIdsShrink_, customerVSwitchIdsShrink) };


    // customerVpcId Field Functions 
    bool hasCustomerVpcId() const { return this->customerVpcId_ != nullptr;};
    void deleteCustomerVpcId() { this->customerVpcId_ = nullptr;};
    inline string getCustomerVpcId() const { DARABONBA_PTR_GET_DEFAULT(customerVpcId_, "") };
    inline CreateWorkspaceShrinkRequest& setCustomerVpcId(string customerVpcId) { DARABONBA_PTR_SET_VALUE(customerVpcId_, customerVpcId) };


    // customerVpcRegion Field Functions 
    bool hasCustomerVpcRegion() const { return this->customerVpcRegion_ != nullptr;};
    void deleteCustomerVpcRegion() { this->customerVpcRegion_ = nullptr;};
    inline string getCustomerVpcRegion() const { DARABONBA_PTR_GET_DEFAULT(customerVpcRegion_, "") };
    inline CreateWorkspaceShrinkRequest& setCustomerVpcRegion(string customerVpcRegion) { DARABONBA_PTR_SET_VALUE(customerVpcRegion_, customerVpcRegion) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateWorkspaceShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateWorkspaceShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // probeTargetsShrink Field Functions 
    bool hasProbeTargetsShrink() const { return this->probeTargetsShrink_ != nullptr;};
    void deleteProbeTargetsShrink() { this->probeTargetsShrink_ = nullptr;};
    inline string getProbeTargetsShrink() const { DARABONBA_PTR_GET_DEFAULT(probeTargetsShrink_, "") };
    inline CreateWorkspaceShrinkRequest& setProbeTargetsShrink(string probeTargetsShrink) { DARABONBA_PTR_SET_VALUE(probeTargetsShrink_, probeTargetsShrink) };


    // securityGroupHintIdsShrink Field Functions 
    bool hasSecurityGroupHintIdsShrink() const { return this->securityGroupHintIdsShrink_ != nullptr;};
    void deleteSecurityGroupHintIdsShrink() { this->securityGroupHintIdsShrink_ = nullptr;};
    inline string getSecurityGroupHintIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(securityGroupHintIdsShrink_, "") };
    inline CreateWorkspaceShrinkRequest& setSecurityGroupHintIdsShrink(string securityGroupHintIdsShrink) { DARABONBA_PTR_SET_VALUE(securityGroupHintIdsShrink_, securityGroupHintIdsShrink) };


    // testSubnetMode Field Functions 
    bool hasTestSubnetMode() const { return this->testSubnetMode_ != nullptr;};
    void deleteTestSubnetMode() { this->testSubnetMode_ = nullptr;};
    inline string getTestSubnetMode() const { DARABONBA_PTR_GET_DEFAULT(testSubnetMode_, "") };
    inline CreateWorkspaceShrinkRequest& setTestSubnetMode(string testSubnetMode) { DARABONBA_PTR_SET_VALUE(testSubnetMode_, testSubnetMode) };


  protected:
    // 客户端生成的幂等标识。同一次操作重试时复用原值。
    // 
    // This parameter is required.
    shared_ptr<string> clientToken_ {};
    // 客户V交换机 ID 列表。
    shared_ptr<string> customerVSwitchIdsShrink_ {};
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
    shared_ptr<string> probeTargetsShrink_ {};
    // 安全分组提示 ID 列表。
    shared_ptr<string> securityGroupHintIdsShrink_ {};
    // 测试子网模式。
    shared_ptr<string> testSubnetMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
