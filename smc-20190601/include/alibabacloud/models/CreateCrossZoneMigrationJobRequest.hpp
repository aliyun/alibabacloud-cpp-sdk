// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECROSSZONEMIGRATIONJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECROSSZONEMIGRATIONJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Smc20190601
{
namespace Models
{
  class CreateCrossZoneMigrationJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCrossZoneMigrationJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoPay, autoPay_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Disk, disk_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(TargetInstanceType, targetInstanceType_);
      DARABONBA_PTR_TO_JSON(TargetVSwitchId, targetVSwitchId_);
      DARABONBA_PTR_TO_JSON(TargetZoneId, targetZoneId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCrossZoneMigrationJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoPay, autoPay_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Disk, disk_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(TargetInstanceType, targetInstanceType_);
      DARABONBA_PTR_FROM_JSON(TargetVSwitchId, targetVSwitchId_);
      DARABONBA_PTR_FROM_JSON(TargetZoneId, targetZoneId_);
    };
    CreateCrossZoneMigrationJobRequest() = default ;
    CreateCrossZoneMigrationJobRequest(const CreateCrossZoneMigrationJobRequest &) = default ;
    CreateCrossZoneMigrationJobRequest(CreateCrossZoneMigrationJobRequest &&) = default ;
    CreateCrossZoneMigrationJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCrossZoneMigrationJobRequest() = default ;
    CreateCrossZoneMigrationJobRequest& operator=(const CreateCrossZoneMigrationJobRequest &) = default ;
    CreateCrossZoneMigrationJobRequest& operator=(CreateCrossZoneMigrationJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Disk : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Disk& obj) { 
        DARABONBA_PTR_TO_JSON(Category, category_);
        DARABONBA_PTR_TO_JSON(DiskId, diskId_);
        DARABONBA_PTR_TO_JSON(PerformanceLevel, performanceLevel_);
      };
      friend void from_json(const Darabonba::Json& j, Disk& obj) { 
        DARABONBA_PTR_FROM_JSON(Category, category_);
        DARABONBA_PTR_FROM_JSON(DiskId, diskId_);
        DARABONBA_PTR_FROM_JSON(PerformanceLevel, performanceLevel_);
      };
      Disk() = default ;
      Disk(const Disk &) = default ;
      Disk(Disk &&) = default ;
      Disk(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Disk() = default ;
      Disk& operator=(const Disk &) = default ;
      Disk& operator=(Disk &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->category_ == nullptr
        && this->diskId_ == nullptr && this->performanceLevel_ == nullptr; };
      // category Field Functions 
      bool hasCategory() const { return this->category_ != nullptr;};
      void deleteCategory() { this->category_ = nullptr;};
      inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
      inline Disk& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


      // diskId Field Functions 
      bool hasDiskId() const { return this->diskId_ != nullptr;};
      void deleteDiskId() { this->diskId_ = nullptr;};
      inline string getDiskId() const { DARABONBA_PTR_GET_DEFAULT(diskId_, "") };
      inline Disk& setDiskId(string diskId) { DARABONBA_PTR_SET_VALUE(diskId_, diskId) };


      // performanceLevel Field Functions 
      bool hasPerformanceLevel() const { return this->performanceLevel_ != nullptr;};
      void deletePerformanceLevel() { this->performanceLevel_ = nullptr;};
      inline string getPerformanceLevel() const { DARABONBA_PTR_GET_DEFAULT(performanceLevel_, "") };
      inline Disk& setPerformanceLevel(string performanceLevel) { DARABONBA_PTR_SET_VALUE(performanceLevel_, performanceLevel) };


    protected:
      // The disk category. \`cloud_essd\` indicates an Enhanced SSD (ESSD).
      shared_ptr<string> category_ {};
      // The disk ID.
      shared_ptr<string> diskId_ {};
      // The performance level of the ESSD. Valid values:
      // 
      // - PL0: A single disk can deliver up to 10,000 random read/write IOPS.
      // 
      // - PL1: A single disk can deliver up to 50,000 random read/write IOPS.
      // 
      // - PL2: A single disk can deliver up to 100,000 random read/write IOPS.
      // 
      // - PL3: A single disk can deliver up to 1,000,000 random read/write IOPS.
      shared_ptr<string> performanceLevel_ {};
    };

    virtual bool empty() const override { return this->autoPay_ == nullptr
        && this->clientToken_ == nullptr && this->disk_ == nullptr && this->instanceId_ == nullptr && this->ownerId_ == nullptr && this->regionId_ == nullptr
        && this->resourceGroupId_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->targetInstanceType_ == nullptr && this->targetVSwitchId_ == nullptr && this->targetZoneId_ == nullptr; };
    // autoPay Field Functions 
    bool hasAutoPay() const { return this->autoPay_ != nullptr;};
    void deleteAutoPay() { this->autoPay_ = nullptr;};
    inline bool getAutoPay() const { DARABONBA_PTR_GET_DEFAULT(autoPay_, false) };
    inline CreateCrossZoneMigrationJobRequest& setAutoPay(bool autoPay) { DARABONBA_PTR_SET_VALUE(autoPay_, autoPay) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateCrossZoneMigrationJobRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // disk Field Functions 
    bool hasDisk() const { return this->disk_ != nullptr;};
    void deleteDisk() { this->disk_ = nullptr;};
    inline const vector<CreateCrossZoneMigrationJobRequest::Disk> & getDisk() const { DARABONBA_PTR_GET_CONST(disk_, vector<CreateCrossZoneMigrationJobRequest::Disk>) };
    inline vector<CreateCrossZoneMigrationJobRequest::Disk> getDisk() { DARABONBA_PTR_GET(disk_, vector<CreateCrossZoneMigrationJobRequest::Disk>) };
    inline CreateCrossZoneMigrationJobRequest& setDisk(const vector<CreateCrossZoneMigrationJobRequest::Disk> & disk) { DARABONBA_PTR_SET_VALUE(disk_, disk) };
    inline CreateCrossZoneMigrationJobRequest& setDisk(vector<CreateCrossZoneMigrationJobRequest::Disk> && disk) { DARABONBA_PTR_SET_RVALUE(disk_, disk) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline CreateCrossZoneMigrationJobRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline CreateCrossZoneMigrationJobRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateCrossZoneMigrationJobRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline CreateCrossZoneMigrationJobRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline CreateCrossZoneMigrationJobRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // targetInstanceType Field Functions 
    bool hasTargetInstanceType() const { return this->targetInstanceType_ != nullptr;};
    void deleteTargetInstanceType() { this->targetInstanceType_ = nullptr;};
    inline string getTargetInstanceType() const { DARABONBA_PTR_GET_DEFAULT(targetInstanceType_, "") };
    inline CreateCrossZoneMigrationJobRequest& setTargetInstanceType(string targetInstanceType) { DARABONBA_PTR_SET_VALUE(targetInstanceType_, targetInstanceType) };


    // targetVSwitchId Field Functions 
    bool hasTargetVSwitchId() const { return this->targetVSwitchId_ != nullptr;};
    void deleteTargetVSwitchId() { this->targetVSwitchId_ = nullptr;};
    inline string getTargetVSwitchId() const { DARABONBA_PTR_GET_DEFAULT(targetVSwitchId_, "") };
    inline CreateCrossZoneMigrationJobRequest& setTargetVSwitchId(string targetVSwitchId) { DARABONBA_PTR_SET_VALUE(targetVSwitchId_, targetVSwitchId) };


    // targetZoneId Field Functions 
    bool hasTargetZoneId() const { return this->targetZoneId_ != nullptr;};
    void deleteTargetZoneId() { this->targetZoneId_ = nullptr;};
    inline string getTargetZoneId() const { DARABONBA_PTR_GET_DEFAULT(targetZoneId_, "") };
    inline CreateCrossZoneMigrationJobRequest& setTargetZoneId(string targetZoneId) { DARABONBA_PTR_SET_VALUE(targetZoneId_, targetZoneId) };


  protected:
    // Specifies whether to enable automatic payment. Valid values:
    // 
    // - **true**: (Default) Enables automatic payment. Make sure that your account has a sufficient balance.
    // 
    // - **false**: Disables automatic payment. In this case, you must manually complete the payment. For more information, see [Manually renew a subscription instance](https://help.aliyun.com/document_detail/85052.html).
    shared_ptr<bool> autoPay_ {};
    // A client token to ensure the idempotence of the request. Generate a unique value for this parameter from your client. \`ClientToken\` can contain only ASCII characters and cannot exceed 64 characters in length. For more information, see [How to ensure idempotence](https://help.aliyun.com/document_detail/25693.html).
    shared_ptr<string> clientToken_ {};
    // The disk information.
    shared_ptr<vector<CreateCrossZoneMigrationJobRequest::Disk>> disk_ {};
    // The ID of the ECS instance.
    shared_ptr<string> instanceId_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The ID of the destination Alibaba Cloud region.
    // 
    // For example, if you want to migrate a source server to the China (Hangzhou) region, the region ID is `cn-hangzhou`. You can call [DescribeRegions](https://help.aliyun.com/document_detail/25609.html) to view the latest list of Alibaba Cloud regions.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The ID of the resource group.
    shared_ptr<string> resourceGroupId_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    // The destination instance type.
    shared_ptr<string> targetInstanceType_ {};
    // The ID of the destination vSwitch.
    shared_ptr<string> targetVSwitchId_ {};
    // The ID of the destination zone.
    shared_ptr<string> targetZoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Smc20190601
#endif
