// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPRICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPRICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace NAS20170626
{
namespace Models
{
  class DescribePriceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribePriceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Capacity, capacity_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(EnableLifecycleRules, enableLifecycleRules_);
      DARABONBA_PTR_TO_JSON(EnableRecycleBin, enableRecycleBin_);
      DARABONBA_PTR_TO_JSON(EncryptType, encryptType_);
      DARABONBA_PTR_TO_JSON(FileSystemType, fileSystemType_);
      DARABONBA_PTR_TO_JSON(HpnZone, hpnZone_);
      DARABONBA_PTR_TO_JSON(ProtocolType, protocolType_);
      DARABONBA_PTR_TO_JSON(ReadCacheCapacity, readCacheCapacity_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(StorageType, storageType_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribePriceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Capacity, capacity_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(EnableLifecycleRules, enableLifecycleRules_);
      DARABONBA_PTR_FROM_JSON(EnableRecycleBin, enableRecycleBin_);
      DARABONBA_PTR_FROM_JSON(EncryptType, encryptType_);
      DARABONBA_PTR_FROM_JSON(FileSystemType, fileSystemType_);
      DARABONBA_PTR_FROM_JSON(HpnZone, hpnZone_);
      DARABONBA_PTR_FROM_JSON(ProtocolType, protocolType_);
      DARABONBA_PTR_FROM_JSON(ReadCacheCapacity, readCacheCapacity_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(StorageType, storageType_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
    };
    DescribePriceRequest() = default ;
    DescribePriceRequest(const DescribePriceRequest &) = default ;
    DescribePriceRequest(DescribePriceRequest &&) = default ;
    DescribePriceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribePriceRequest() = default ;
    DescribePriceRequest& operator=(const DescribePriceRequest &) = default ;
    DescribePriceRequest& operator=(DescribePriceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->capacity_ == nullptr
        && this->dryRun_ == nullptr && this->enableLifecycleRules_ == nullptr && this->enableRecycleBin_ == nullptr && this->encryptType_ == nullptr && this->fileSystemType_ == nullptr
        && this->hpnZone_ == nullptr && this->protocolType_ == nullptr && this->readCacheCapacity_ == nullptr && this->regionId_ == nullptr && this->storageType_ == nullptr
        && this->zoneId_ == nullptr; };
    // capacity Field Functions 
    bool hasCapacity() const { return this->capacity_ != nullptr;};
    void deleteCapacity() { this->capacity_ = nullptr;};
    inline int64_t getCapacity() const { DARABONBA_PTR_GET_DEFAULT(capacity_, 0L) };
    inline DescribePriceRequest& setCapacity(int64_t capacity) { DARABONBA_PTR_SET_VALUE(capacity_, capacity) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline DescribePriceRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // enableLifecycleRules Field Functions 
    bool hasEnableLifecycleRules() const { return this->enableLifecycleRules_ != nullptr;};
    void deleteEnableLifecycleRules() { this->enableLifecycleRules_ = nullptr;};
    inline bool getEnableLifecycleRules() const { DARABONBA_PTR_GET_DEFAULT(enableLifecycleRules_, false) };
    inline DescribePriceRequest& setEnableLifecycleRules(bool enableLifecycleRules) { DARABONBA_PTR_SET_VALUE(enableLifecycleRules_, enableLifecycleRules) };


    // enableRecycleBin Field Functions 
    bool hasEnableRecycleBin() const { return this->enableRecycleBin_ != nullptr;};
    void deleteEnableRecycleBin() { this->enableRecycleBin_ = nullptr;};
    inline bool getEnableRecycleBin() const { DARABONBA_PTR_GET_DEFAULT(enableRecycleBin_, false) };
    inline DescribePriceRequest& setEnableRecycleBin(bool enableRecycleBin) { DARABONBA_PTR_SET_VALUE(enableRecycleBin_, enableRecycleBin) };


    // encryptType Field Functions 
    bool hasEncryptType() const { return this->encryptType_ != nullptr;};
    void deleteEncryptType() { this->encryptType_ = nullptr;};
    inline int32_t getEncryptType() const { DARABONBA_PTR_GET_DEFAULT(encryptType_, 0) };
    inline DescribePriceRequest& setEncryptType(int32_t encryptType) { DARABONBA_PTR_SET_VALUE(encryptType_, encryptType) };


    // fileSystemType Field Functions 
    bool hasFileSystemType() const { return this->fileSystemType_ != nullptr;};
    void deleteFileSystemType() { this->fileSystemType_ = nullptr;};
    inline string getFileSystemType() const { DARABONBA_PTR_GET_DEFAULT(fileSystemType_, "") };
    inline DescribePriceRequest& setFileSystemType(string fileSystemType) { DARABONBA_PTR_SET_VALUE(fileSystemType_, fileSystemType) };


    // hpnZone Field Functions 
    bool hasHpnZone() const { return this->hpnZone_ != nullptr;};
    void deleteHpnZone() { this->hpnZone_ = nullptr;};
    inline string getHpnZone() const { DARABONBA_PTR_GET_DEFAULT(hpnZone_, "") };
    inline DescribePriceRequest& setHpnZone(string hpnZone) { DARABONBA_PTR_SET_VALUE(hpnZone_, hpnZone) };


    // protocolType Field Functions 
    bool hasProtocolType() const { return this->protocolType_ != nullptr;};
    void deleteProtocolType() { this->protocolType_ = nullptr;};
    inline string getProtocolType() const { DARABONBA_PTR_GET_DEFAULT(protocolType_, "") };
    inline DescribePriceRequest& setProtocolType(string protocolType) { DARABONBA_PTR_SET_VALUE(protocolType_, protocolType) };


    // readCacheCapacity Field Functions 
    bool hasReadCacheCapacity() const { return this->readCacheCapacity_ != nullptr;};
    void deleteReadCacheCapacity() { this->readCacheCapacity_ = nullptr;};
    inline int64_t getReadCacheCapacity() const { DARABONBA_PTR_GET_DEFAULT(readCacheCapacity_, 0L) };
    inline DescribePriceRequest& setReadCacheCapacity(int64_t readCacheCapacity) { DARABONBA_PTR_SET_VALUE(readCacheCapacity_, readCacheCapacity) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribePriceRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // storageType Field Functions 
    bool hasStorageType() const { return this->storageType_ != nullptr;};
    void deleteStorageType() { this->storageType_ = nullptr;};
    inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
    inline DescribePriceRequest& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
    inline DescribePriceRequest& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


  protected:
    // The capacity of the file system. Unit: GiB. The value must be a positive integer and meet the capacity constraints (minimum, maximum, and step size) of the corresponding StorageType.
    // 
    // The minimum capacity is 500 GiB for General-purpose NAS, 100 GiB for Extreme NAS, and 10240 GiB for General-purpose CPFS. For CPFS for Lingjun, the capacity tiers vary based on StorageType. You can call DescribeSpecifications to query the capacity tiers.
    // 
    // This parameter is required.
    shared_ptr<int64_t> capacity_ {};
    // Specifies whether to perform a trial calculation (lightweight price inquiry). Valid values:
    // - true: Trial calculation mode. Only the display price is returned as an estimated bill. Price.Order.OrderLines.ModuleInstance and Price.Rules are empty arrays. This mode is applicable to pure display scenarios such as calculators.
    // - false (default): Order price inquiry mode. The pricing result is completely consistent with the order placement process, and the billing module details and discount rules are returned.
    // 
    // Neither mode verifies inventory.
    shared_ptr<bool> dryRun_ {};
    // Specifies whether to enable lifecycle management rules. Default value: false. This parameter is supported only for Capacity NAS.
    shared_ptr<bool> enableLifecycleRules_ {};
    // Specifies whether to enable the recycle bin feature. Default value: false.
    shared_ptr<bool> enableRecycleBin_ {};
    // The encryption type of the file system. Valid values:
    // - 0 (default): Not encrypted.
    // - 1: NAS-managed key. Supported when FileSystemType is set to standard or extreme.
    // - 2: Custom Key (KMS). Supported when FileSystemType is set to standard or extreme.
    shared_ptr<int32_t> encryptType_ {};
    // The file system type. Valid values:
    // - standard: General-purpose NAS.
    // - extreme: Extreme NAS.
    // - cpfs: General-purpose CPFS.
    // - bmcpfs: CPFS for Lingjun.
    // 
    // This parameter is required.
    shared_ptr<string> fileSystemType_ {};
    // The cluster ID (high-performance network zone). This parameter is required when FileSystemType is set to bmcpfs. You can call DescribeSpecifications to query the available values.
    shared_ptr<string> hpnZone_ {};
    // The file transfer protocol type.
    // 
    // - If FileSystemType is set to standard, valid values are NFS and SMB.
    // - If FileSystemType is set to extreme, the valid value is NFS.
    // - If FileSystemType is set to cpfs or bmcpfs, the valid value is cpfs.
    // 
    // This parameter is required.
    shared_ptr<string> protocolType_ {};
    // The read cache capacity.
    shared_ptr<int64_t> readCacheCapacity_ {};
    // The region ID.
    // 
    // You can call DescribeRegions to query the most recent region list.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The storage type. The valid values vary based on the file system type:
    // - If FileSystemType is set to standard, valid values are Performance, Capacity, Premium, and AgenticFS.
    // - If FileSystemType is set to extreme, valid values are Standard and Advanced.
    // - If FileSystemType is set to cpfs, valid values are Standard, Advanced, Economic, and different baseline specifications.
    // - If FileSystemType is set to bmcpfs, valid values are storage specifications for CPFS for Lingjun.
    // 
    // You can call DescribeSpecifications to query the available storage types for the current configurations.
    // 
    // This parameter is required.
    shared_ptr<string> storageType_ {};
    // The zone ID.
    // 
    // You can call DescribeZones to query the zone list. If this parameter is not specified, the price is queried based on the RegionId dimension.
    shared_ptr<string> zoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace NAS20170626
#endif
