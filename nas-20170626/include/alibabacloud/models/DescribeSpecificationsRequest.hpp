// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESPECIFICATIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESPECIFICATIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace NAS20170626
{
namespace Models
{
  class DescribeSpecificationsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSpecificationsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FileSystemType, fileSystemType_);
      DARABONBA_PTR_TO_JSON(ProtocolType, protocolType_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(StorageType, storageType_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSpecificationsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FileSystemType, fileSystemType_);
      DARABONBA_PTR_FROM_JSON(ProtocolType, protocolType_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(StorageType, storageType_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
    };
    DescribeSpecificationsRequest() = default ;
    DescribeSpecificationsRequest(const DescribeSpecificationsRequest &) = default ;
    DescribeSpecificationsRequest(DescribeSpecificationsRequest &&) = default ;
    DescribeSpecificationsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSpecificationsRequest() = default ;
    DescribeSpecificationsRequest& operator=(const DescribeSpecificationsRequest &) = default ;
    DescribeSpecificationsRequest& operator=(DescribeSpecificationsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fileSystemType_ == nullptr
        && this->protocolType_ == nullptr && this->regionId_ == nullptr && this->storageType_ == nullptr && this->zoneId_ == nullptr; };
    // fileSystemType Field Functions 
    bool hasFileSystemType() const { return this->fileSystemType_ != nullptr;};
    void deleteFileSystemType() { this->fileSystemType_ = nullptr;};
    inline string getFileSystemType() const { DARABONBA_PTR_GET_DEFAULT(fileSystemType_, "") };
    inline DescribeSpecificationsRequest& setFileSystemType(string fileSystemType) { DARABONBA_PTR_SET_VALUE(fileSystemType_, fileSystemType) };


    // protocolType Field Functions 
    bool hasProtocolType() const { return this->protocolType_ != nullptr;};
    void deleteProtocolType() { this->protocolType_ = nullptr;};
    inline string getProtocolType() const { DARABONBA_PTR_GET_DEFAULT(protocolType_, "") };
    inline DescribeSpecificationsRequest& setProtocolType(string protocolType) { DARABONBA_PTR_SET_VALUE(protocolType_, protocolType) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeSpecificationsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // storageType Field Functions 
    bool hasStorageType() const { return this->storageType_ != nullptr;};
    void deleteStorageType() { this->storageType_ = nullptr;};
    inline string getStorageType() const { DARABONBA_PTR_GET_DEFAULT(storageType_, "") };
    inline DescribeSpecificationsRequest& setStorageType(string storageType) { DARABONBA_PTR_SET_VALUE(storageType_, storageType) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
    inline DescribeSpecificationsRequest& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


  protected:
    // The file system type.
    // 
    // Valid values:
    // - standard: General-purpose NAS.
    // - extreme: Extreme NAS.
    // - cpfs: General-purpose CPFS.
    // - bmcpfs: CPFS for Lingjun.
    // 
    // This parameter is required.
    shared_ptr<string> fileSystemType_ {};
    // The protocol type. If you do not specify this parameter, all optional protocol types under the current FileSystemType and ZoneId are returned.
    shared_ptr<string> protocolType_ {};
    // The region ID. You can call the DescribeRegions operation to query the region list.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The storage type. If you do not specify this parameter, all optional storage types under the current FileSystemType and ZoneId are returned.
    shared_ptr<string> storageType_ {};
    // The zone ID. You can call the DescribeZones operation to query the zone list. If you do not specify this parameter, the resource information of all zones in the current RegionId and FileSystemType is returned.
    shared_ptr<string> zoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace NAS20170626
#endif
