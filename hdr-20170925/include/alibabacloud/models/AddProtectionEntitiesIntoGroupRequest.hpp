// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDPROTECTIONENTITIESINTOGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDPROTECTIONENTITIESINTOGROUPREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class AddProtectionEntitiesIntoGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddProtectionEntitiesIntoGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentPort, agentPort_);
      DARABONBA_PTR_TO_JSON(DeletionProtection, deletionProtection_);
      DARABONBA_PTR_TO_JSON(GroupId, groupId_);
      DARABONBA_PTR_TO_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_TO_JSON(StorageSetId, storageSetId_);
      DARABONBA_PTR_TO_JSON(StorageSetPartitionNumber, storageSetPartitionNumber_);
    };
    friend void from_json(const Darabonba::Json& j, AddProtectionEntitiesIntoGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentPort, agentPort_);
      DARABONBA_PTR_FROM_JSON(DeletionProtection, deletionProtection_);
      DARABONBA_PTR_FROM_JSON(GroupId, groupId_);
      DARABONBA_PTR_FROM_JSON(InstanceIds, instanceIds_);
      DARABONBA_PTR_FROM_JSON(StorageSetId, storageSetId_);
      DARABONBA_PTR_FROM_JSON(StorageSetPartitionNumber, storageSetPartitionNumber_);
    };
    AddProtectionEntitiesIntoGroupRequest() = default ;
    AddProtectionEntitiesIntoGroupRequest(const AddProtectionEntitiesIntoGroupRequest &) = default ;
    AddProtectionEntitiesIntoGroupRequest(AddProtectionEntitiesIntoGroupRequest &&) = default ;
    AddProtectionEntitiesIntoGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddProtectionEntitiesIntoGroupRequest() = default ;
    AddProtectionEntitiesIntoGroupRequest& operator=(const AddProtectionEntitiesIntoGroupRequest &) = default ;
    AddProtectionEntitiesIntoGroupRequest& operator=(AddProtectionEntitiesIntoGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentPort_ == nullptr
        && this->deletionProtection_ == nullptr && this->groupId_ == nullptr && this->instanceIds_ == nullptr && this->storageSetId_ == nullptr && this->storageSetPartitionNumber_ == nullptr; };
    // agentPort Field Functions 
    bool hasAgentPort() const { return this->agentPort_ != nullptr;};
    void deleteAgentPort() { this->agentPort_ = nullptr;};
    inline int32_t getAgentPort() const { DARABONBA_PTR_GET_DEFAULT(agentPort_, 0) };
    inline AddProtectionEntitiesIntoGroupRequest& setAgentPort(int32_t agentPort) { DARABONBA_PTR_SET_VALUE(agentPort_, agentPort) };


    // deletionProtection Field Functions 
    bool hasDeletionProtection() const { return this->deletionProtection_ != nullptr;};
    void deleteDeletionProtection() { this->deletionProtection_ = nullptr;};
    inline bool getDeletionProtection() const { DARABONBA_PTR_GET_DEFAULT(deletionProtection_, false) };
    inline AddProtectionEntitiesIntoGroupRequest& setDeletionProtection(bool deletionProtection) { DARABONBA_PTR_SET_VALUE(deletionProtection_, deletionProtection) };


    // groupId Field Functions 
    bool hasGroupId() const { return this->groupId_ != nullptr;};
    void deleteGroupId() { this->groupId_ = nullptr;};
    inline string getGroupId() const { DARABONBA_PTR_GET_DEFAULT(groupId_, "") };
    inline AddProtectionEntitiesIntoGroupRequest& setGroupId(string groupId) { DARABONBA_PTR_SET_VALUE(groupId_, groupId) };


    // instanceIds Field Functions 
    bool hasInstanceIds() const { return this->instanceIds_ != nullptr;};
    void deleteInstanceIds() { this->instanceIds_ = nullptr;};
    inline string getInstanceIds() const { DARABONBA_PTR_GET_DEFAULT(instanceIds_, "") };
    inline AddProtectionEntitiesIntoGroupRequest& setInstanceIds(string instanceIds) { DARABONBA_PTR_SET_VALUE(instanceIds_, instanceIds) };


    // storageSetId Field Functions 
    bool hasStorageSetId() const { return this->storageSetId_ != nullptr;};
    void deleteStorageSetId() { this->storageSetId_ = nullptr;};
    inline string getStorageSetId() const { DARABONBA_PTR_GET_DEFAULT(storageSetId_, "") };
    inline AddProtectionEntitiesIntoGroupRequest& setStorageSetId(string storageSetId) { DARABONBA_PTR_SET_VALUE(storageSetId_, storageSetId) };


    // storageSetPartitionNumber Field Functions 
    bool hasStorageSetPartitionNumber() const { return this->storageSetPartitionNumber_ != nullptr;};
    void deleteStorageSetPartitionNumber() { this->storageSetPartitionNumber_ = nullptr;};
    inline int32_t getStorageSetPartitionNumber() const { DARABONBA_PTR_GET_DEFAULT(storageSetPartitionNumber_, 0) };
    inline AddProtectionEntitiesIntoGroupRequest& setStorageSetPartitionNumber(int32_t storageSetPartitionNumber) { DARABONBA_PTR_SET_VALUE(storageSetPartitionNumber_, storageSetPartitionNumber) };


  protected:
    // The agent port.
    shared_ptr<int32_t> agentPort_ {};
    // Specifies whether to enable deletion protection. Valid values:
    // - true: Enabled.
    // - false: Disabled.
    shared_ptr<bool> deletionProtection_ {};
    // The ID of the protection group.
    // 
    // This parameter is required.
    shared_ptr<string> groupId_ {};
    // The ECS instance IDs. Separate multiple IDs with commas. You can specify up to 10 IDs.
    shared_ptr<string> instanceIds_ {};
    // The ID of the storage set. Specify the storage set to be used by drill cloud disks.
    shared_ptr<string> storageSetId_ {};
    // The partition number of the storage set.
    shared_ptr<int32_t> storageSetPartitionNumber_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
