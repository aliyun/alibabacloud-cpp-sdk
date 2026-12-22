// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDOCTORCOMPUTESUMMARYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDOCTORCOMPUTESUMMARYREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Emr20210320
{
namespace Models
{
  class ListDoctorComputeSummaryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDoctorComputeSummaryRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(ComponentTypes, componentTypes_);
      DARABONBA_PTR_TO_JSON(DateTime, dateTime_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(OrderType, orderType_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDoctorComputeSummaryRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(ComponentTypes, componentTypes_);
      DARABONBA_PTR_FROM_JSON(DateTime, dateTime_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(OrderType, orderType_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ListDoctorComputeSummaryRequest() = default ;
    ListDoctorComputeSummaryRequest(const ListDoctorComputeSummaryRequest &) = default ;
    ListDoctorComputeSummaryRequest(ListDoctorComputeSummaryRequest &&) = default ;
    ListDoctorComputeSummaryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDoctorComputeSummaryRequest() = default ;
    ListDoctorComputeSummaryRequest& operator=(const ListDoctorComputeSummaryRequest &) = default ;
    ListDoctorComputeSummaryRequest& operator=(ListDoctorComputeSummaryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->componentTypes_ == nullptr && this->dateTime_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->orderBy_ == nullptr
        && this->orderType_ == nullptr && this->regionId_ == nullptr; };
    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline ListDoctorComputeSummaryRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // componentTypes Field Functions 
    bool hasComponentTypes() const { return this->componentTypes_ != nullptr;};
    void deleteComponentTypes() { this->componentTypes_ = nullptr;};
    inline const vector<string> & getComponentTypes() const { DARABONBA_PTR_GET_CONST(componentTypes_, vector<string>) };
    inline vector<string> getComponentTypes() { DARABONBA_PTR_GET(componentTypes_, vector<string>) };
    inline ListDoctorComputeSummaryRequest& setComponentTypes(const vector<string> & componentTypes) { DARABONBA_PTR_SET_VALUE(componentTypes_, componentTypes) };
    inline ListDoctorComputeSummaryRequest& setComponentTypes(vector<string> && componentTypes) { DARABONBA_PTR_SET_RVALUE(componentTypes_, componentTypes) };


    // dateTime Field Functions 
    bool hasDateTime() const { return this->dateTime_ != nullptr;};
    void deleteDateTime() { this->dateTime_ = nullptr;};
    inline string getDateTime() const { DARABONBA_PTR_GET_DEFAULT(dateTime_, "") };
    inline ListDoctorComputeSummaryRequest& setDateTime(string dateTime) { DARABONBA_PTR_SET_VALUE(dateTime_, dateTime) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListDoctorComputeSummaryRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListDoctorComputeSummaryRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline string getOrderBy() const { DARABONBA_PTR_GET_DEFAULT(orderBy_, "") };
    inline ListDoctorComputeSummaryRequest& setOrderBy(string orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };


    // orderType Field Functions 
    bool hasOrderType() const { return this->orderType_ != nullptr;};
    void deleteOrderType() { this->orderType_ = nullptr;};
    inline string getOrderType() const { DARABONBA_PTR_GET_DEFAULT(orderType_, "") };
    inline ListDoctorComputeSummaryRequest& setOrderType(string orderType) { DARABONBA_PTR_SET_VALUE(orderType_, orderType) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListDoctorComputeSummaryRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The cluster ID.
    // 
    // This parameter is required.
    shared_ptr<string> clusterId_ {};
    // The type of resource to filter. Valid values:
    // - engine: Filters results by engine type.
    // - queue: Filters results by queue.
    // - cluster: Displays results for the entire cluster.   
    // 
    // If you do not specify this parameter, the information about the entire cluster is displayed by default. Only a single resource type is supported. If you specify multiple resource types, only the first one takes effect.
    shared_ptr<vector<string>> componentTypes_ {};
    // The date and time in ISO 8601 format. Example: 2023-01-01 represents January 1, 2023.
    // 
    // This parameter is required.
    shared_ptr<string> dateTime_ {};
    // The maximum number of records to return in a single request.
    shared_ptr<int32_t> maxResults_ {};
    // The token that indicates the position from which to start reading.
    shared_ptr<string> nextToken_ {};
    // The sort field. Valid values:
    // 1. vcoreSeconds: The total CPU usage of the resource.
    // 2. memSeconds: The total memory usage of the resource.
    // 3. vcoreUtilization: The average CPU utilization of the resource. This is equivalent to %CPU in Linux Top.
    // 4. memUtilization: The average memory utilization of the resource.
    // 5. vcoreSecondsDayGrowthRatio: The day-over-day growth ratio of the total CPU usage of the resource.
    // 6. memSecondsDayGrowthRatio: The day-over-day growth ratio of the total memory usage of the resource.
    // 7. readSize: The total amount of data read from the file system by the resource.
    // 8. writeSize: The total amount of data written to the file system by the resource.
    // 9. healthyJobCount: The total number of healthy jobs.
    // 10. subHealthyJobCount: The total number of sub-healthy jobs.
    // 11. unhealthyJobCount: The total number of unhealthy jobs.
    // 12. needAttentionJobCount: The total number of jobs that require attention.
    // 13. score: The resource job score.
    // 14. scoreDayGrowthRatio: The day-over-day growth ratio of the resource job score.
    shared_ptr<string> orderBy_ {};
    // The sort order. Valid values:
    // 
    // - ASC: ascending order
    // 
    // - DESC: descending order
    shared_ptr<string> orderType_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Emr20210320
#endif
