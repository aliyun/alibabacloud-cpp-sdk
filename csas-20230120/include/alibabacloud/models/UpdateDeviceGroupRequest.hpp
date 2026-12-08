// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEDEVICEGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEDEVICEGROUPREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/Rule.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Csas20230120
{
namespace Models
{
  class UpdateDeviceGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateDeviceGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(DeviceGroupId, deviceGroupId_);
      DARABONBA_PTR_TO_JSON(DynamicOperator, dynamicOperator_);
      DARABONBA_PTR_TO_JSON(DynamicRule, dynamicRule_);
      DARABONBA_PTR_TO_JSON(Name, name_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateDeviceGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(DeviceGroupId, deviceGroupId_);
      DARABONBA_PTR_FROM_JSON(DynamicOperator, dynamicOperator_);
      DARABONBA_PTR_FROM_JSON(DynamicRule, dynamicRule_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
    };
    UpdateDeviceGroupRequest() = default ;
    UpdateDeviceGroupRequest(const UpdateDeviceGroupRequest &) = default ;
    UpdateDeviceGroupRequest(UpdateDeviceGroupRequest &&) = default ;
    UpdateDeviceGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateDeviceGroupRequest() = default ;
    UpdateDeviceGroupRequest& operator=(const UpdateDeviceGroupRequest &) = default ;
    UpdateDeviceGroupRequest& operator=(UpdateDeviceGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->deviceGroupId_ == nullptr && this->dynamicOperator_ == nullptr && this->dynamicRule_ == nullptr && this->name_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateDeviceGroupRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // deviceGroupId Field Functions 
    bool hasDeviceGroupId() const { return this->deviceGroupId_ != nullptr;};
    void deleteDeviceGroupId() { this->deviceGroupId_ = nullptr;};
    inline string getDeviceGroupId() const { DARABONBA_PTR_GET_DEFAULT(deviceGroupId_, "") };
    inline UpdateDeviceGroupRequest& setDeviceGroupId(string deviceGroupId) { DARABONBA_PTR_SET_VALUE(deviceGroupId_, deviceGroupId) };


    // dynamicOperator Field Functions 
    bool hasDynamicOperator() const { return this->dynamicOperator_ != nullptr;};
    void deleteDynamicOperator() { this->dynamicOperator_ = nullptr;};
    inline string getDynamicOperator() const { DARABONBA_PTR_GET_DEFAULT(dynamicOperator_, "") };
    inline UpdateDeviceGroupRequest& setDynamicOperator(string dynamicOperator) { DARABONBA_PTR_SET_VALUE(dynamicOperator_, dynamicOperator) };


    // dynamicRule Field Functions 
    bool hasDynamicRule() const { return this->dynamicRule_ != nullptr;};
    void deleteDynamicRule() { this->dynamicRule_ = nullptr;};
    inline const Rule & getDynamicRule() const { DARABONBA_PTR_GET_CONST(dynamicRule_, Rule) };
    inline Rule getDynamicRule() { DARABONBA_PTR_GET(dynamicRule_, Rule) };
    inline UpdateDeviceGroupRequest& setDynamicRule(const Rule & dynamicRule) { DARABONBA_PTR_SET_VALUE(dynamicRule_, dynamicRule) };
    inline UpdateDeviceGroupRequest& setDynamicRule(Rule && dynamicRule) { DARABONBA_PTR_SET_RVALUE(dynamicRule_, dynamicRule) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline UpdateDeviceGroupRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


  protected:
    // The description of the device tag. If you pass an empty string, the description is cleared. The description can contain Chinese characters, uppercase and lowercase letters, digits, spaces, periods (.), underscores (_), and hyphens (-).
    shared_ptr<string> description_ {};
    // The ID of the device tag.
    shared_ptr<string> deviceGroupId_ {};
    // The operator of the dynamic device group rule.
    shared_ptr<string> dynamicOperator_ {};
    // The matching rule for the dynamic device tag.
    shared_ptr<Rule> dynamicRule_ {};
    // The name of the device tag. The name must be 1 to 128 characters in length and can contain Chinese characters, uppercase and lowercase letters, digits, periods (.), underscores (_), and hyphens (-). Spaces are not supported.
    shared_ptr<string> name_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
