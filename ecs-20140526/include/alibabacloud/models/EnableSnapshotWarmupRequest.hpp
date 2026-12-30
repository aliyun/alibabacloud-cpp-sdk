// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ENABLESNAPSHOTWARMUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ENABLESNAPSHOTWARMUPREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecs20140526
{
namespace Models
{
  class EnableSnapshotWarmupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EnableSnapshotWarmupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(MaxConcurrencyCreateDiskCount, maxConcurrencyCreateDiskCount_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(RetentionHours, retentionHours_);
      DARABONBA_PTR_TO_JSON(SnapshotId, snapshotId_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
    };
    friend void from_json(const Darabonba::Json& j, EnableSnapshotWarmupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(MaxConcurrencyCreateDiskCount, maxConcurrencyCreateDiskCount_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(RetentionHours, retentionHours_);
      DARABONBA_PTR_FROM_JSON(SnapshotId, snapshotId_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
    };
    EnableSnapshotWarmupRequest() = default ;
    EnableSnapshotWarmupRequest(const EnableSnapshotWarmupRequest &) = default ;
    EnableSnapshotWarmupRequest(EnableSnapshotWarmupRequest &&) = default ;
    EnableSnapshotWarmupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EnableSnapshotWarmupRequest() = default ;
    EnableSnapshotWarmupRequest& operator=(const EnableSnapshotWarmupRequest &) = default ;
    EnableSnapshotWarmupRequest& operator=(EnableSnapshotWarmupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->maxConcurrencyCreateDiskCount_ == nullptr && this->regionId_ == nullptr && this->resourceOwnerId_ == nullptr && this->retentionHours_ == nullptr && this->snapshotId_ == nullptr
        && this->zoneId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline EnableSnapshotWarmupRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // maxConcurrencyCreateDiskCount Field Functions 
    bool hasMaxConcurrencyCreateDiskCount() const { return this->maxConcurrencyCreateDiskCount_ != nullptr;};
    void deleteMaxConcurrencyCreateDiskCount() { this->maxConcurrencyCreateDiskCount_ = nullptr;};
    inline int32_t getMaxConcurrencyCreateDiskCount() const { DARABONBA_PTR_GET_DEFAULT(maxConcurrencyCreateDiskCount_, 0) };
    inline EnableSnapshotWarmupRequest& setMaxConcurrencyCreateDiskCount(int32_t maxConcurrencyCreateDiskCount) { DARABONBA_PTR_SET_VALUE(maxConcurrencyCreateDiskCount_, maxConcurrencyCreateDiskCount) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline EnableSnapshotWarmupRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline EnableSnapshotWarmupRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // retentionHours Field Functions 
    bool hasRetentionHours() const { return this->retentionHours_ != nullptr;};
    void deleteRetentionHours() { this->retentionHours_ = nullptr;};
    inline int32_t getRetentionHours() const { DARABONBA_PTR_GET_DEFAULT(retentionHours_, 0) };
    inline EnableSnapshotWarmupRequest& setRetentionHours(int32_t retentionHours) { DARABONBA_PTR_SET_VALUE(retentionHours_, retentionHours) };


    // snapshotId Field Functions 
    bool hasSnapshotId() const { return this->snapshotId_ != nullptr;};
    void deleteSnapshotId() { this->snapshotId_ = nullptr;};
    inline string getSnapshotId() const { DARABONBA_PTR_GET_DEFAULT(snapshotId_, "") };
    inline EnableSnapshotWarmupRequest& setSnapshotId(string snapshotId) { DARABONBA_PTR_SET_VALUE(snapshotId_, snapshotId) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
    inline EnableSnapshotWarmupRequest& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


  protected:
    // The client token that is used to ensure the idempotence of the request. You can use the client to generate the value, but you must make sure that it is unique among different requests. The token can contain only ASCII characters and cannot exceed 64 characters in length. For more information, see [How to ensure idempotence](https://www.alibabacloud.com/help/en/ecs/developer-reference/how-to-ensure-idempotence).
    shared_ptr<string> clientToken_ {};
    // The maximum number of disks with lossless performance that can be concurrently created from a prefetched snapshot at a time.
    // 
    // Disks created within the specified limit have lossless data loading performance. Disks created beyond this limit do not benefit from the performance improvements provided by prefetching.
    // 
    // Valid values: 100 to 10000. The value must be a multiple of 100.
    // 
    // Default value: 100.
    // 
    // > This quota is automatically restored after it is consumed.
    shared_ptr<int32_t> maxConcurrencyCreateDiskCount_ {};
    // The region ID. You can call the [DescribeRegions](https://www.alibabacloud.com/help/en/ecs/developer-reference/api-ecs-2014-05-26-describeregions) operation to query the most recent region list.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The validity period of snapshot prefetching. Unit: hours. The value cannot exceed the retention period of the snapshot.
    // 
    // Default value: 1.
    shared_ptr<int32_t> retentionHours_ {};
    // The snapshot ID.
    // 
    // This parameter is required.
    shared_ptr<string> snapshotId_ {};
    // The zone ID.
    // 
    // This parameter is required.
    shared_ptr<string> zoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecs20140526
#endif
