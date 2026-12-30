// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESNAPSHOTWARMUPSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESNAPSHOTWARMUPSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecs20140526
{
namespace Models
{
  class DescribeSnapshotWarmupsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSnapshotWarmupsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(SnapshotId, snapshotId_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSnapshotWarmupsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(SnapshotId, snapshotId_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
    };
    DescribeSnapshotWarmupsRequest() = default ;
    DescribeSnapshotWarmupsRequest(const DescribeSnapshotWarmupsRequest &) = default ;
    DescribeSnapshotWarmupsRequest(DescribeSnapshotWarmupsRequest &&) = default ;
    DescribeSnapshotWarmupsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSnapshotWarmupsRequest() = default ;
    DescribeSnapshotWarmupsRequest& operator=(const DescribeSnapshotWarmupsRequest &) = default ;
    DescribeSnapshotWarmupsRequest& operator=(DescribeSnapshotWarmupsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->regionId_ == nullptr && this->resourceOwnerId_ == nullptr && this->snapshotId_ == nullptr && this->status_ == nullptr
        && this->zoneId_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeSnapshotWarmupsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeSnapshotWarmupsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeSnapshotWarmupsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline DescribeSnapshotWarmupsRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // snapshotId Field Functions 
    bool hasSnapshotId() const { return this->snapshotId_ != nullptr;};
    void deleteSnapshotId() { this->snapshotId_ = nullptr;};
    inline const vector<string> & getSnapshotId() const { DARABONBA_PTR_GET_CONST(snapshotId_, vector<string>) };
    inline vector<string> getSnapshotId() { DARABONBA_PTR_GET(snapshotId_, vector<string>) };
    inline DescribeSnapshotWarmupsRequest& setSnapshotId(const vector<string> & snapshotId) { DARABONBA_PTR_SET_VALUE(snapshotId_, snapshotId) };
    inline DescribeSnapshotWarmupsRequest& setSnapshotId(vector<string> && snapshotId) { DARABONBA_PTR_SET_RVALUE(snapshotId_, snapshotId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline DescribeSnapshotWarmupsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline const vector<string> & getZoneId() const { DARABONBA_PTR_GET_CONST(zoneId_, vector<string>) };
    inline vector<string> getZoneId() { DARABONBA_PTR_GET(zoneId_, vector<string>) };
    inline DescribeSnapshotWarmupsRequest& setZoneId(const vector<string> & zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };
    inline DescribeSnapshotWarmupsRequest& setZoneId(vector<string> && zoneId) { DARABONBA_PTR_SET_RVALUE(zoneId_, zoneId) };


  protected:
    // The maximum number of entries per page in a paging query. Maximum value: 100. 
    // 
    // Default value: 
    // - If you do not specify a value in the Settings or the specified value is less than 10, the default value is 10. 
    // - If the specified value in the Settings is greater than 100, the default value is 100.
    shared_ptr<int32_t> maxResults_ {};
    // The query token. Set the value to the `NextToken` value returned from the previous API call.
    shared_ptr<string> nextToken_ {};
    // The region ID. You can call the [DescribeRegions](https://www.alibabacloud.com/help/en/ecs/developer-reference/api-ecs-2014-05-26-describeregions) operation to query the most recent region list.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The IDs of the snapshots. The array length ranges from 1 to 10.
    shared_ptr<vector<string>> snapshotId_ {};
    // The prefetch status. Valid values:
    // - Enabling: The prefetch is being enabled.
    // - Progressing: The prefetch is in progress.
    // - Enabled: The prefetch is completed.
    // - Disabling: The prefetch is being disabled.
    // - Disabled: The prefetch is disabled.
    shared_ptr<string> status_ {};
    // The IDs of the zones. The array length ranges from 1 to 10.
    shared_ptr<vector<string>> zoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecs20140526
#endif
