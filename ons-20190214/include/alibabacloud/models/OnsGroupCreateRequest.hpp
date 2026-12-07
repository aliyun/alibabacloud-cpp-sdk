// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ONSGROUPCREATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ONSGROUPCREATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ons20190214
{
namespace Models
{
  class OnsGroupCreateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OnsGroupCreateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(GroupType, groupType_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(Remark, remark_);
    };
    friend void from_json(const Darabonba::Json& j, OnsGroupCreateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(GroupType, groupType_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(Remark, remark_);
    };
    OnsGroupCreateRequest() = default ;
    OnsGroupCreateRequest(const OnsGroupCreateRequest &) = default ;
    OnsGroupCreateRequest(OnsGroupCreateRequest &&) = default ;
    OnsGroupCreateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OnsGroupCreateRequest() = default ;
    OnsGroupCreateRequest& operator=(const OnsGroupCreateRequest &) = default ;
    OnsGroupCreateRequest& operator=(OnsGroupCreateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->groupId_ == nullptr
        && this->groupType_ == nullptr && this->instanceId_ == nullptr && this->remark_ == nullptr; };
    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
    inline OnsGroupCreateRequest& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // groupType Field Functions 
    bool hasGroupType() const { return this->groupType_ != nullptr;};
    void deleteGroupType() { this->groupType_ = nullptr;};
    inline string getGroupType() const { DARABONBA_PTR_GET_DEFAULT(groupType_, "") };
    inline OnsGroupCreateRequest& setGroupType(string groupType) { DARABONBA_PTR_SET_VALUE(groupType_, groupType) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline OnsGroupCreateRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // remark Field Functions 
    bool hasRemark() const { return this->remark_ != nullptr;};
    void deleteRemark() { this->remark_ = nullptr;};
    inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
    inline OnsGroupCreateRequest& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


  protected:
    // The ID of the consumer group that you want to create. The value must meet the following requirements:
    // 
    // - The value must be 2 to 64 characters in length and can contain only letters, digits, hyphens (-), and underscores (_).
    // 
    // - If the instance for which you want to create the group has a namespace, the group ID must be unique within the instance. It cannot be the same as an existing group ID or topic name in the instance. Group IDs can be the same across different instances. For example, a group ID in Instance A can be the same as a group ID or a topic name in Instance B.
    // 
    // - If the instance for which you want to create the group does not have a namespace, the group ID must be globally unique across all instances and regions. It cannot be the same as any existing group ID or topic name.
    // 
    // > * The group ID cannot be changed after the group is created.
    // 
    // - To check whether an instance has a namespace, go to the **Basic Information** section on the **Instance Details** page in the ApsaraMQ for RocketMQ console.
    // 
    // This parameter is required.
    shared_ptr<string> groupId_ {};
    // The protocol to which the group ID applies. Group IDs for the TCP and HTTP protocols cannot be used interchangeably. Create a separate group ID for each protocol. Valid values:
    // 
    // - **tcp**: This is the default value. The created group ID applies only to message sending and receiving over the TCP protocol.
    // 
    // - **http**: The created group ID applies only to message sending and receiving over the HTTP protocol.
    shared_ptr<string> groupType_ {};
    // The ID of the instance to which the group belongs.
    shared_ptr<string> instanceId_ {};
    // The remarks on the group.
    shared_ptr<string> remark_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ons20190214
#endif
