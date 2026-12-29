// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDISKPOOLRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETDISKPOOLRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ebs20210730
{
namespace Models
{
  class GetDiskPoolResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDiskPoolResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DiskPool, diskPool_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetDiskPoolResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DiskPool, diskPool_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetDiskPoolResponseBody() = default ;
    GetDiskPoolResponseBody(const GetDiskPoolResponseBody &) = default ;
    GetDiskPoolResponseBody(GetDiskPoolResponseBody &&) = default ;
    GetDiskPoolResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDiskPoolResponseBody() = default ;
    GetDiskPoolResponseBody& operator=(const GetDiskPoolResponseBody &) = default ;
    GetDiskPoolResponseBody& operator=(GetDiskPoolResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class DiskPool : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DiskPool& obj) { 
        DARABONBA_PTR_TO_JSON(AliUid, aliUid_);
        DARABONBA_PTR_TO_JSON(AutoResizePolicy, autoResizePolicy_);
        DARABONBA_PTR_TO_JSON(BpsPerGb, bpsPerGb_);
        DARABONBA_PTR_TO_JSON(CapacityGb, capacityGb_);
        DARABONBA_PTR_TO_JSON(CreateAt, createAt_);
        DARABONBA_PTR_TO_JSON(DeleteAt, deleteAt_);
        DARABONBA_PTR_TO_JSON(DeviceCreatedCount, deviceCreatedCount_);
        DARABONBA_PTR_TO_JSON(DeviceCreatedSizeGb, deviceCreatedSizeGb_);
        DARABONBA_PTR_TO_JSON(DiskCategory, diskCategory_);
        DARABONBA_PTR_TO_JSON(DiskPoolId, diskPoolId_);
        DARABONBA_PTR_TO_JSON(DiskPoolName, diskPoolName_);
        DARABONBA_PTR_TO_JSON(EnableAutoExpand, enableAutoExpand_);
        DARABONBA_PTR_TO_JSON(EnableAutoShrink, enableAutoShrink_);
        DARABONBA_PTR_TO_JSON(ExpandTargetThreshold, expandTargetThreshold_);
        DARABONBA_PTR_TO_JSON(ExpandTriggerFreeThreshold, expandTriggerFreeThreshold_);
        DARABONBA_PTR_TO_JSON(LastResizeAt, lastResizeAt_);
        DARABONBA_PTR_TO_JSON(ModifyAt, modifyAt_);
        DARABONBA_PTR_TO_JSON(PaymentType, paymentType_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Tag, tag_);
        DARABONBA_PTR_TO_JSON(Type, type_);
        DARABONBA_PTR_TO_JSON(TypeChangedAt, typeChangedAt_);
        DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
      };
      friend void from_json(const Darabonba::Json& j, DiskPool& obj) { 
        DARABONBA_PTR_FROM_JSON(AliUid, aliUid_);
        DARABONBA_PTR_FROM_JSON(AutoResizePolicy, autoResizePolicy_);
        DARABONBA_PTR_FROM_JSON(BpsPerGb, bpsPerGb_);
        DARABONBA_PTR_FROM_JSON(CapacityGb, capacityGb_);
        DARABONBA_PTR_FROM_JSON(CreateAt, createAt_);
        DARABONBA_PTR_FROM_JSON(DeleteAt, deleteAt_);
        DARABONBA_PTR_FROM_JSON(DeviceCreatedCount, deviceCreatedCount_);
        DARABONBA_PTR_FROM_JSON(DeviceCreatedSizeGb, deviceCreatedSizeGb_);
        DARABONBA_PTR_FROM_JSON(DiskCategory, diskCategory_);
        DARABONBA_PTR_FROM_JSON(DiskPoolId, diskPoolId_);
        DARABONBA_PTR_FROM_JSON(DiskPoolName, diskPoolName_);
        DARABONBA_PTR_FROM_JSON(EnableAutoExpand, enableAutoExpand_);
        DARABONBA_PTR_FROM_JSON(EnableAutoShrink, enableAutoShrink_);
        DARABONBA_PTR_FROM_JSON(ExpandTargetThreshold, expandTargetThreshold_);
        DARABONBA_PTR_FROM_JSON(ExpandTriggerFreeThreshold, expandTriggerFreeThreshold_);
        DARABONBA_PTR_FROM_JSON(LastResizeAt, lastResizeAt_);
        DARABONBA_PTR_FROM_JSON(ModifyAt, modifyAt_);
        DARABONBA_PTR_FROM_JSON(PaymentType, paymentType_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Tag, tag_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
        DARABONBA_PTR_FROM_JSON(TypeChangedAt, typeChangedAt_);
        DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
      };
      DiskPool() = default ;
      DiskPool(const DiskPool &) = default ;
      DiskPool(DiskPool &&) = default ;
      DiskPool(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DiskPool() = default ;
      DiskPool& operator=(const DiskPool &) = default ;
      DiskPool& operator=(DiskPool &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Tag : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Tag& obj) { 
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Tag& obj) { 
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        Tag() = default ;
        Tag(const Tag &) = default ;
        Tag(Tag &&) = default ;
        Tag(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Tag() = default ;
        Tag& operator=(const Tag &) = default ;
        Tag& operator=(Tag &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Tag& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Tag& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The tag key of the dedicated cluster.
        shared_ptr<string> key_ {};
        // The tag value of the dedicated cluster.
        shared_ptr<string> value_ {};
      };

      virtual bool empty() const override { return this->aliUid_ == nullptr
        && this->autoResizePolicy_ == nullptr && this->bpsPerGb_ == nullptr && this->capacityGb_ == nullptr && this->createAt_ == nullptr && this->deleteAt_ == nullptr
        && this->deviceCreatedCount_ == nullptr && this->deviceCreatedSizeGb_ == nullptr && this->diskCategory_ == nullptr && this->diskPoolId_ == nullptr && this->diskPoolName_ == nullptr
        && this->enableAutoExpand_ == nullptr && this->enableAutoShrink_ == nullptr && this->expandTargetThreshold_ == nullptr && this->expandTriggerFreeThreshold_ == nullptr && this->lastResizeAt_ == nullptr
        && this->modifyAt_ == nullptr && this->paymentType_ == nullptr && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr && this->status_ == nullptr
        && this->tag_ == nullptr && this->type_ == nullptr && this->typeChangedAt_ == nullptr && this->zoneId_ == nullptr; };
      // aliUid Field Functions 
      bool hasAliUid() const { return this->aliUid_ != nullptr;};
      void deleteAliUid() { this->aliUid_ = nullptr;};
      inline string getAliUid() const { DARABONBA_PTR_GET_DEFAULT(aliUid_, "") };
      inline DiskPool& setAliUid(string aliUid) { DARABONBA_PTR_SET_VALUE(aliUid_, aliUid) };


      // autoResizePolicy Field Functions 
      bool hasAutoResizePolicy() const { return this->autoResizePolicy_ != nullptr;};
      void deleteAutoResizePolicy() { this->autoResizePolicy_ = nullptr;};
      inline string getAutoResizePolicy() const { DARABONBA_PTR_GET_DEFAULT(autoResizePolicy_, "") };
      inline DiskPool& setAutoResizePolicy(string autoResizePolicy) { DARABONBA_PTR_SET_VALUE(autoResizePolicy_, autoResizePolicy) };


      // bpsPerGb Field Functions 
      bool hasBpsPerGb() const { return this->bpsPerGb_ != nullptr;};
      void deleteBpsPerGb() { this->bpsPerGb_ = nullptr;};
      inline double getBpsPerGb() const { DARABONBA_PTR_GET_DEFAULT(bpsPerGb_, 0.0) };
      inline DiskPool& setBpsPerGb(double bpsPerGb) { DARABONBA_PTR_SET_VALUE(bpsPerGb_, bpsPerGb) };


      // capacityGb Field Functions 
      bool hasCapacityGb() const { return this->capacityGb_ != nullptr;};
      void deleteCapacityGb() { this->capacityGb_ = nullptr;};
      inline int64_t getCapacityGb() const { DARABONBA_PTR_GET_DEFAULT(capacityGb_, 0L) };
      inline DiskPool& setCapacityGb(int64_t capacityGb) { DARABONBA_PTR_SET_VALUE(capacityGb_, capacityGb) };


      // createAt Field Functions 
      bool hasCreateAt() const { return this->createAt_ != nullptr;};
      void deleteCreateAt() { this->createAt_ = nullptr;};
      inline int64_t getCreateAt() const { DARABONBA_PTR_GET_DEFAULT(createAt_, 0L) };
      inline DiskPool& setCreateAt(int64_t createAt) { DARABONBA_PTR_SET_VALUE(createAt_, createAt) };


      // deleteAt Field Functions 
      bool hasDeleteAt() const { return this->deleteAt_ != nullptr;};
      void deleteDeleteAt() { this->deleteAt_ = nullptr;};
      inline int64_t getDeleteAt() const { DARABONBA_PTR_GET_DEFAULT(deleteAt_, 0L) };
      inline DiskPool& setDeleteAt(int64_t deleteAt) { DARABONBA_PTR_SET_VALUE(deleteAt_, deleteAt) };


      // deviceCreatedCount Field Functions 
      bool hasDeviceCreatedCount() const { return this->deviceCreatedCount_ != nullptr;};
      void deleteDeviceCreatedCount() { this->deviceCreatedCount_ = nullptr;};
      inline int64_t getDeviceCreatedCount() const { DARABONBA_PTR_GET_DEFAULT(deviceCreatedCount_, 0L) };
      inline DiskPool& setDeviceCreatedCount(int64_t deviceCreatedCount) { DARABONBA_PTR_SET_VALUE(deviceCreatedCount_, deviceCreatedCount) };


      // deviceCreatedSizeGb Field Functions 
      bool hasDeviceCreatedSizeGb() const { return this->deviceCreatedSizeGb_ != nullptr;};
      void deleteDeviceCreatedSizeGb() { this->deviceCreatedSizeGb_ = nullptr;};
      inline int64_t getDeviceCreatedSizeGb() const { DARABONBA_PTR_GET_DEFAULT(deviceCreatedSizeGb_, 0L) };
      inline DiskPool& setDeviceCreatedSizeGb(int64_t deviceCreatedSizeGb) { DARABONBA_PTR_SET_VALUE(deviceCreatedSizeGb_, deviceCreatedSizeGb) };


      // diskCategory Field Functions 
      bool hasDiskCategory() const { return this->diskCategory_ != nullptr;};
      void deleteDiskCategory() { this->diskCategory_ = nullptr;};
      inline string getDiskCategory() const { DARABONBA_PTR_GET_DEFAULT(diskCategory_, "") };
      inline DiskPool& setDiskCategory(string diskCategory) { DARABONBA_PTR_SET_VALUE(diskCategory_, diskCategory) };


      // diskPoolId Field Functions 
      bool hasDiskPoolId() const { return this->diskPoolId_ != nullptr;};
      void deleteDiskPoolId() { this->diskPoolId_ = nullptr;};
      inline string getDiskPoolId() const { DARABONBA_PTR_GET_DEFAULT(diskPoolId_, "") };
      inline DiskPool& setDiskPoolId(string diskPoolId) { DARABONBA_PTR_SET_VALUE(diskPoolId_, diskPoolId) };


      // diskPoolName Field Functions 
      bool hasDiskPoolName() const { return this->diskPoolName_ != nullptr;};
      void deleteDiskPoolName() { this->diskPoolName_ = nullptr;};
      inline string getDiskPoolName() const { DARABONBA_PTR_GET_DEFAULT(diskPoolName_, "") };
      inline DiskPool& setDiskPoolName(string diskPoolName) { DARABONBA_PTR_SET_VALUE(diskPoolName_, diskPoolName) };


      // enableAutoExpand Field Functions 
      bool hasEnableAutoExpand() const { return this->enableAutoExpand_ != nullptr;};
      void deleteEnableAutoExpand() { this->enableAutoExpand_ = nullptr;};
      inline bool getEnableAutoExpand() const { DARABONBA_PTR_GET_DEFAULT(enableAutoExpand_, false) };
      inline DiskPool& setEnableAutoExpand(bool enableAutoExpand) { DARABONBA_PTR_SET_VALUE(enableAutoExpand_, enableAutoExpand) };


      // enableAutoShrink Field Functions 
      bool hasEnableAutoShrink() const { return this->enableAutoShrink_ != nullptr;};
      void deleteEnableAutoShrink() { this->enableAutoShrink_ = nullptr;};
      inline bool getEnableAutoShrink() const { DARABONBA_PTR_GET_DEFAULT(enableAutoShrink_, false) };
      inline DiskPool& setEnableAutoShrink(bool enableAutoShrink) { DARABONBA_PTR_SET_VALUE(enableAutoShrink_, enableAutoShrink) };


      // expandTargetThreshold Field Functions 
      bool hasExpandTargetThreshold() const { return this->expandTargetThreshold_ != nullptr;};
      void deleteExpandTargetThreshold() { this->expandTargetThreshold_ = nullptr;};
      inline double getExpandTargetThreshold() const { DARABONBA_PTR_GET_DEFAULT(expandTargetThreshold_, 0.0) };
      inline DiskPool& setExpandTargetThreshold(double expandTargetThreshold) { DARABONBA_PTR_SET_VALUE(expandTargetThreshold_, expandTargetThreshold) };


      // expandTriggerFreeThreshold Field Functions 
      bool hasExpandTriggerFreeThreshold() const { return this->expandTriggerFreeThreshold_ != nullptr;};
      void deleteExpandTriggerFreeThreshold() { this->expandTriggerFreeThreshold_ = nullptr;};
      inline double getExpandTriggerFreeThreshold() const { DARABONBA_PTR_GET_DEFAULT(expandTriggerFreeThreshold_, 0.0) };
      inline DiskPool& setExpandTriggerFreeThreshold(double expandTriggerFreeThreshold) { DARABONBA_PTR_SET_VALUE(expandTriggerFreeThreshold_, expandTriggerFreeThreshold) };


      // lastResizeAt Field Functions 
      bool hasLastResizeAt() const { return this->lastResizeAt_ != nullptr;};
      void deleteLastResizeAt() { this->lastResizeAt_ = nullptr;};
      inline int64_t getLastResizeAt() const { DARABONBA_PTR_GET_DEFAULT(lastResizeAt_, 0L) };
      inline DiskPool& setLastResizeAt(int64_t lastResizeAt) { DARABONBA_PTR_SET_VALUE(lastResizeAt_, lastResizeAt) };


      // modifyAt Field Functions 
      bool hasModifyAt() const { return this->modifyAt_ != nullptr;};
      void deleteModifyAt() { this->modifyAt_ = nullptr;};
      inline int64_t getModifyAt() const { DARABONBA_PTR_GET_DEFAULT(modifyAt_, 0L) };
      inline DiskPool& setModifyAt(int64_t modifyAt) { DARABONBA_PTR_SET_VALUE(modifyAt_, modifyAt) };


      // paymentType Field Functions 
      bool hasPaymentType() const { return this->paymentType_ != nullptr;};
      void deletePaymentType() { this->paymentType_ = nullptr;};
      inline string getPaymentType() const { DARABONBA_PTR_GET_DEFAULT(paymentType_, "") };
      inline DiskPool& setPaymentType(string paymentType) { DARABONBA_PTR_SET_VALUE(paymentType_, paymentType) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline DiskPool& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // resourceGroupId Field Functions 
      bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
      void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
      inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
      inline DiskPool& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline DiskPool& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // tag Field Functions 
      bool hasTag() const { return this->tag_ != nullptr;};
      void deleteTag() { this->tag_ = nullptr;};
      inline const vector<DiskPool::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<DiskPool::Tag>) };
      inline vector<DiskPool::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<DiskPool::Tag>) };
      inline DiskPool& setTag(const vector<DiskPool::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
      inline DiskPool& setTag(vector<DiskPool::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline DiskPool& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // typeChangedAt Field Functions 
      bool hasTypeChangedAt() const { return this->typeChangedAt_ != nullptr;};
      void deleteTypeChangedAt() { this->typeChangedAt_ = nullptr;};
      inline int64_t getTypeChangedAt() const { DARABONBA_PTR_GET_DEFAULT(typeChangedAt_, 0L) };
      inline DiskPool& setTypeChangedAt(int64_t typeChangedAt) { DARABONBA_PTR_SET_VALUE(typeChangedAt_, typeChangedAt) };


      // zoneId Field Functions 
      bool hasZoneId() const { return this->zoneId_ != nullptr;};
      void deleteZoneId() { this->zoneId_ = nullptr;};
      inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
      inline DiskPool& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


    protected:
      // The user ID.
      shared_ptr<string> aliUid_ {};
      // The automatic expansion policy.
      shared_ptr<string> autoResizePolicy_ {};
      // The performance density, which is the throughput delivered per GiB.
      shared_ptr<double> bpsPerGb_ {};
      // The capacity of the disk pool in GiB.
      shared_ptr<int64_t> capacityGb_ {};
      // The creation timestamp.
      shared_ptr<int64_t> createAt_ {};
      // The release timestamp.
      shared_ptr<int64_t> deleteAt_ {};
      // The number of created cloud disks.
      shared_ptr<int64_t> deviceCreatedCount_ {};
      // The total capacity of the created cloud disks.
      shared_ptr<int64_t> deviceCreatedSizeGb_ {};
      // The cloud disk category. Valid values:
      // 
      // - cloud_agentic_disk: Agentic Disk.
      shared_ptr<string> diskCategory_ {};
      // The ID of the disk pool instance.
      shared_ptr<string> diskPoolId_ {};
      // The name of the disk pool.
      shared_ptr<string> diskPoolName_ {};
      // Specifies whether automatic capacity expansion is enabled. Default value: false.
      shared_ptr<bool> enableAutoExpand_ {};
      // Specifies whether automatic scale-in is enabled for the cluster. Default value: false. This parameter cannot be modified.
      shared_ptr<bool> enableAutoShrink_ {};
      // The automatic expansion capacity is calculated by multiplying the total capacity of the disk pool by the expansion step. Valid values for the expansion step range from 0.1 to 1, which corresponds to 10% to 100%. Default value: 0.1. This field is currently returned in the AutoResizePolicy field and is not returned separately.
      shared_ptr<double> expandTargetThreshold_ {};
      // The percentage of remaining capacity in the disk pool that triggers expansion. Automatic expansion is triggered when the percentage of remaining capacity in the disk pool is less than or equal to this threshold. Valid values range from 0.1 to 0.5, which corresponds to 10% to 50%. Default value: 0.4. This field is currently returned in the AutoResizePolicy field and is not returned separately.
      shared_ptr<double> expandTriggerFreeThreshold_ {};
      // The timestamp of the last expansion.
      shared_ptr<int64_t> lastResizeAt_ {};
      // The modification timestamp.
      shared_ptr<int64_t> modifyAt_ {};
      // The billing method. Only pay-as-you-go is currently supported. Default value: POSTPAY. This field is currently not returned.
      shared_ptr<string> paymentType_ {};
      // The region ID.
      shared_ptr<string> regionId_ {};
      // The ID of the enterprise resource group to which the disk pool belongs.
      shared_ptr<string> resourceGroupId_ {};
      // The status of the disk pool.
      shared_ptr<string> status_ {};
      // The list of tags, which contains up to 20 sub-items.
      shared_ptr<vector<DiskPool::Tag>> tag_ {};
      // The disk pool type. Valid values:
      // - Standard: Basic.
      // Default value: Standard.
      shared_ptr<string> type_ {};
      // The timestamp of the type change.
      shared_ptr<int64_t> typeChangedAt_ {};
      // The zone ID.
      shared_ptr<string> zoneId_ {};
    };

    virtual bool empty() const override { return this->diskPool_ == nullptr
        && this->requestId_ == nullptr; };
    // diskPool Field Functions 
    bool hasDiskPool() const { return this->diskPool_ != nullptr;};
    void deleteDiskPool() { this->diskPool_ = nullptr;};
    inline const GetDiskPoolResponseBody::DiskPool & getDiskPool() const { DARABONBA_PTR_GET_CONST(diskPool_, GetDiskPoolResponseBody::DiskPool) };
    inline GetDiskPoolResponseBody::DiskPool getDiskPool() { DARABONBA_PTR_GET(diskPool_, GetDiskPoolResponseBody::DiskPool) };
    inline GetDiskPoolResponseBody& setDiskPool(const GetDiskPoolResponseBody::DiskPool & diskPool) { DARABONBA_PTR_SET_VALUE(diskPool_, diskPool) };
    inline GetDiskPoolResponseBody& setDiskPool(GetDiskPoolResponseBody::DiskPool && diskPool) { DARABONBA_PTR_SET_RVALUE(diskPool_, diskPool) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetDiskPoolResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The disk pool instances.
    shared_ptr<GetDiskPoolResponseBody::DiskPool> diskPool_ {};
    // The request ID. This ID is returned regardless of whether the API call is successful.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ebs20210730
#endif
