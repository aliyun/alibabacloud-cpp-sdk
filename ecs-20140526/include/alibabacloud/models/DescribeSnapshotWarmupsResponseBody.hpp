// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESNAPSHOTWARMUPSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESNAPSHOTWARMUPSRESPONSEBODY_HPP_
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
  class DescribeSnapshotWarmupsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSnapshotWarmupsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SnapshotWarmups, snapshotWarmups_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSnapshotWarmupsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SnapshotWarmups, snapshotWarmups_);
    };
    DescribeSnapshotWarmupsResponseBody() = default ;
    DescribeSnapshotWarmupsResponseBody(const DescribeSnapshotWarmupsResponseBody &) = default ;
    DescribeSnapshotWarmupsResponseBody(DescribeSnapshotWarmupsResponseBody &&) = default ;
    DescribeSnapshotWarmupsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSnapshotWarmupsResponseBody() = default ;
    DescribeSnapshotWarmupsResponseBody& operator=(const DescribeSnapshotWarmupsResponseBody &) = default ;
    DescribeSnapshotWarmupsResponseBody& operator=(DescribeSnapshotWarmupsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SnapshotWarmups : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SnapshotWarmups& obj) { 
        DARABONBA_PTR_TO_JSON(AvailablePerformancePreservedCount, availablePerformancePreservedCount_);
        DARABONBA_PTR_TO_JSON(DisabledTime, disabledTime_);
        DARABONBA_PTR_TO_JSON(DisablingTime, disablingTime_);
        DARABONBA_PTR_TO_JSON(EnabledTime, enabledTime_);
        DARABONBA_PTR_TO_JSON(EnablingTime, enablingTime_);
        DARABONBA_PTR_TO_JSON(MaxConcurrencyCreateDiskCount, maxConcurrencyCreateDiskCount_);
        DARABONBA_PTR_TO_JSON(RetentionHours, retentionHours_);
        DARABONBA_PTR_TO_JSON(SnapshotId, snapshotId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
      };
      friend void from_json(const Darabonba::Json& j, SnapshotWarmups& obj) { 
        DARABONBA_PTR_FROM_JSON(AvailablePerformancePreservedCount, availablePerformancePreservedCount_);
        DARABONBA_PTR_FROM_JSON(DisabledTime, disabledTime_);
        DARABONBA_PTR_FROM_JSON(DisablingTime, disablingTime_);
        DARABONBA_PTR_FROM_JSON(EnabledTime, enabledTime_);
        DARABONBA_PTR_FROM_JSON(EnablingTime, enablingTime_);
        DARABONBA_PTR_FROM_JSON(MaxConcurrencyCreateDiskCount, maxConcurrencyCreateDiskCount_);
        DARABONBA_PTR_FROM_JSON(RetentionHours, retentionHours_);
        DARABONBA_PTR_FROM_JSON(SnapshotId, snapshotId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
      };
      SnapshotWarmups() = default ;
      SnapshotWarmups(const SnapshotWarmups &) = default ;
      SnapshotWarmups(SnapshotWarmups &&) = default ;
      SnapshotWarmups(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SnapshotWarmups() = default ;
      SnapshotWarmups& operator=(const SnapshotWarmups &) = default ;
      SnapshotWarmups& operator=(SnapshotWarmups &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->availablePerformancePreservedCount_ == nullptr
        && this->disabledTime_ == nullptr && this->disablingTime_ == nullptr && this->enabledTime_ == nullptr && this->enablingTime_ == nullptr && this->maxConcurrencyCreateDiskCount_ == nullptr
        && this->retentionHours_ == nullptr && this->snapshotId_ == nullptr && this->status_ == nullptr && this->zoneId_ == nullptr; };
      // availablePerformancePreservedCount Field Functions 
      bool hasAvailablePerformancePreservedCount() const { return this->availablePerformancePreservedCount_ != nullptr;};
      void deleteAvailablePerformancePreservedCount() { this->availablePerformancePreservedCount_ = nullptr;};
      inline int32_t getAvailablePerformancePreservedCount() const { DARABONBA_PTR_GET_DEFAULT(availablePerformancePreservedCount_, 0) };
      inline SnapshotWarmups& setAvailablePerformancePreservedCount(int32_t availablePerformancePreservedCount) { DARABONBA_PTR_SET_VALUE(availablePerformancePreservedCount_, availablePerformancePreservedCount) };


      // disabledTime Field Functions 
      bool hasDisabledTime() const { return this->disabledTime_ != nullptr;};
      void deleteDisabledTime() { this->disabledTime_ = nullptr;};
      inline string getDisabledTime() const { DARABONBA_PTR_GET_DEFAULT(disabledTime_, "") };
      inline SnapshotWarmups& setDisabledTime(string disabledTime) { DARABONBA_PTR_SET_VALUE(disabledTime_, disabledTime) };


      // disablingTime Field Functions 
      bool hasDisablingTime() const { return this->disablingTime_ != nullptr;};
      void deleteDisablingTime() { this->disablingTime_ = nullptr;};
      inline string getDisablingTime() const { DARABONBA_PTR_GET_DEFAULT(disablingTime_, "") };
      inline SnapshotWarmups& setDisablingTime(string disablingTime) { DARABONBA_PTR_SET_VALUE(disablingTime_, disablingTime) };


      // enabledTime Field Functions 
      bool hasEnabledTime() const { return this->enabledTime_ != nullptr;};
      void deleteEnabledTime() { this->enabledTime_ = nullptr;};
      inline string getEnabledTime() const { DARABONBA_PTR_GET_DEFAULT(enabledTime_, "") };
      inline SnapshotWarmups& setEnabledTime(string enabledTime) { DARABONBA_PTR_SET_VALUE(enabledTime_, enabledTime) };


      // enablingTime Field Functions 
      bool hasEnablingTime() const { return this->enablingTime_ != nullptr;};
      void deleteEnablingTime() { this->enablingTime_ = nullptr;};
      inline string getEnablingTime() const { DARABONBA_PTR_GET_DEFAULT(enablingTime_, "") };
      inline SnapshotWarmups& setEnablingTime(string enablingTime) { DARABONBA_PTR_SET_VALUE(enablingTime_, enablingTime) };


      // maxConcurrencyCreateDiskCount Field Functions 
      bool hasMaxConcurrencyCreateDiskCount() const { return this->maxConcurrencyCreateDiskCount_ != nullptr;};
      void deleteMaxConcurrencyCreateDiskCount() { this->maxConcurrencyCreateDiskCount_ = nullptr;};
      inline int32_t getMaxConcurrencyCreateDiskCount() const { DARABONBA_PTR_GET_DEFAULT(maxConcurrencyCreateDiskCount_, 0) };
      inline SnapshotWarmups& setMaxConcurrencyCreateDiskCount(int32_t maxConcurrencyCreateDiskCount) { DARABONBA_PTR_SET_VALUE(maxConcurrencyCreateDiskCount_, maxConcurrencyCreateDiskCount) };


      // retentionHours Field Functions 
      bool hasRetentionHours() const { return this->retentionHours_ != nullptr;};
      void deleteRetentionHours() { this->retentionHours_ = nullptr;};
      inline int32_t getRetentionHours() const { DARABONBA_PTR_GET_DEFAULT(retentionHours_, 0) };
      inline SnapshotWarmups& setRetentionHours(int32_t retentionHours) { DARABONBA_PTR_SET_VALUE(retentionHours_, retentionHours) };


      // snapshotId Field Functions 
      bool hasSnapshotId() const { return this->snapshotId_ != nullptr;};
      void deleteSnapshotId() { this->snapshotId_ = nullptr;};
      inline string getSnapshotId() const { DARABONBA_PTR_GET_DEFAULT(snapshotId_, "") };
      inline SnapshotWarmups& setSnapshotId(string snapshotId) { DARABONBA_PTR_SET_VALUE(snapshotId_, snapshotId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline SnapshotWarmups& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // zoneId Field Functions 
      bool hasZoneId() const { return this->zoneId_ != nullptr;};
      void deleteZoneId() { this->zoneId_ = nullptr;};
      inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
      inline SnapshotWarmups& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


    protected:
      // The number of performance-preserved disks that can be concurrently created from the prefetched snapshot in a single operation.
      shared_ptr<int32_t> availablePerformancePreservedCount_ {};
      // The time when the prefetch disabling was completed. The time is displayed in the yyyy-MM-ddTHH:mm:ssZ format in accordance with the [ISO 8601](https://www.alibabacloud.com/help/en/ecs/developer-reference/iso-8601-time-format) standard. The time is in UTC.
      shared_ptr<string> disabledTime_ {};
      // The time when the prefetch disabling started. The time is displayed in the yyyy-MM-ddTHH:mm:ssZ format in accordance with the [ISO 8601](https://www.alibabacloud.com/help/en/ecs/developer-reference/iso-8601-time-format) standard. The time is in UTC.
      shared_ptr<string> disablingTime_ {};
      // The time when the prefetch was completed. The time is displayed in the yyyy-MM-ddTHH:mm:ssZ format in accordance with the [ISO 8601](https://www.alibabacloud.com/help/en/ecs/developer-reference/iso-8601-time-format) standard. The time is in UTC.
      shared_ptr<string> enabledTime_ {};
      // The time when the prefetch was enabled. The time is displayed in the yyyy-MM-ddTHH:mm:ssZ format in accordance with the [ISO 8601](https://www.alibabacloud.com/help/en/ecs/developer-reference/iso-8601-time-format) standard. The time is in UTC.
      shared_ptr<string> enablingTime_ {};
      // The maximum number of performance-preserved disks that can be concurrently created from the prefetched snapshot in a single operation.
      shared_ptr<int32_t> maxConcurrencyCreateDiskCount_ {};
      // The retention period of the snapshot prefetch.
      shared_ptr<int32_t> retentionHours_ {};
      // The ID of the snapshot.
      shared_ptr<string> snapshotId_ {};
      // The prefetch status.
      shared_ptr<string> status_ {};
      // The ID of the zone.
      shared_ptr<string> zoneId_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->requestId_ == nullptr && this->snapshotWarmups_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeSnapshotWarmupsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeSnapshotWarmupsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSnapshotWarmupsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // snapshotWarmups Field Functions 
    bool hasSnapshotWarmups() const { return this->snapshotWarmups_ != nullptr;};
    void deleteSnapshotWarmups() { this->snapshotWarmups_ = nullptr;};
    inline const vector<DescribeSnapshotWarmupsResponseBody::SnapshotWarmups> & getSnapshotWarmups() const { DARABONBA_PTR_GET_CONST(snapshotWarmups_, vector<DescribeSnapshotWarmupsResponseBody::SnapshotWarmups>) };
    inline vector<DescribeSnapshotWarmupsResponseBody::SnapshotWarmups> getSnapshotWarmups() { DARABONBA_PTR_GET(snapshotWarmups_, vector<DescribeSnapshotWarmupsResponseBody::SnapshotWarmups>) };
    inline DescribeSnapshotWarmupsResponseBody& setSnapshotWarmups(const vector<DescribeSnapshotWarmupsResponseBody::SnapshotWarmups> & snapshotWarmups) { DARABONBA_PTR_SET_VALUE(snapshotWarmups_, snapshotWarmups) };
    inline DescribeSnapshotWarmupsResponseBody& setSnapshotWarmups(vector<DescribeSnapshotWarmupsResponseBody::SnapshotWarmups> && snapshotWarmups) { DARABONBA_PTR_SET_RVALUE(snapshotWarmups_, snapshotWarmups) };


  protected:
    // The maximum number of entries per page in a paging query.
    shared_ptr<int32_t> maxResults_ {};
    // The query token. Set the value to the `NextToken` value returned from the previous API call.
    shared_ptr<string> nextToken_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The snapshot prefetch information.
    shared_ptr<vector<DescribeSnapshotWarmupsResponseBody::SnapshotWarmups>> snapshotWarmups_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecs20140526
#endif
