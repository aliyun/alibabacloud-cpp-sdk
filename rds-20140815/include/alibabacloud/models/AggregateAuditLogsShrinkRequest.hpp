// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGGREGATEAUDITLOGSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_AGGREGATEAUDITLOGSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class AggregateAuditLogsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AggregateAuditLogsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Filter, filterShrink_);
      DARABONBA_PTR_TO_JSON(GroupBy, groupByShrink_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(Measures, measuresShrink_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderByShrink_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RequireCommitted, requireCommitted_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TimeBucket, timeBucketShrink_);
    };
    friend void from_json(const Darabonba::Json& j, AggregateAuditLogsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Filter, filterShrink_);
      DARABONBA_PTR_FROM_JSON(GroupBy, groupByShrink_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(Measures, measuresShrink_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderByShrink_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RequireCommitted, requireCommitted_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(TimeBucket, timeBucketShrink_);
    };
    AggregateAuditLogsShrinkRequest() = default ;
    AggregateAuditLogsShrinkRequest(const AggregateAuditLogsShrinkRequest &) = default ;
    AggregateAuditLogsShrinkRequest(AggregateAuditLogsShrinkRequest &&) = default ;
    AggregateAuditLogsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AggregateAuditLogsShrinkRequest() = default ;
    AggregateAuditLogsShrinkRequest& operator=(const AggregateAuditLogsShrinkRequest &) = default ;
    AggregateAuditLogsShrinkRequest& operator=(AggregateAuditLogsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBInstanceId_ == nullptr
        && this->dryRun_ == nullptr && this->endTime_ == nullptr && this->filterShrink_ == nullptr && this->groupByShrink_ == nullptr && this->limit_ == nullptr
        && this->measuresShrink_ == nullptr && this->nextToken_ == nullptr && this->nodeId_ == nullptr && this->orderByShrink_ == nullptr && this->regionId_ == nullptr
        && this->requireCommitted_ == nullptr && this->startTime_ == nullptr && this->timeBucketShrink_ == nullptr; };
    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline AggregateAuditLogsShrinkRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline AggregateAuditLogsShrinkRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline AggregateAuditLogsShrinkRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // filterShrink Field Functions 
    bool hasFilterShrink() const { return this->filterShrink_ != nullptr;};
    void deleteFilterShrink() { this->filterShrink_ = nullptr;};
    inline string getFilterShrink() const { DARABONBA_PTR_GET_DEFAULT(filterShrink_, "") };
    inline AggregateAuditLogsShrinkRequest& setFilterShrink(string filterShrink) { DARABONBA_PTR_SET_VALUE(filterShrink_, filterShrink) };


    // groupByShrink Field Functions 
    bool hasGroupByShrink() const { return this->groupByShrink_ != nullptr;};
    void deleteGroupByShrink() { this->groupByShrink_ = nullptr;};
    inline string getGroupByShrink() const { DARABONBA_PTR_GET_DEFAULT(groupByShrink_, "") };
    inline AggregateAuditLogsShrinkRequest& setGroupByShrink(string groupByShrink) { DARABONBA_PTR_SET_VALUE(groupByShrink_, groupByShrink) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline AggregateAuditLogsShrinkRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // measuresShrink Field Functions 
    bool hasMeasuresShrink() const { return this->measuresShrink_ != nullptr;};
    void deleteMeasuresShrink() { this->measuresShrink_ = nullptr;};
    inline string getMeasuresShrink() const { DARABONBA_PTR_GET_DEFAULT(measuresShrink_, "") };
    inline AggregateAuditLogsShrinkRequest& setMeasuresShrink(string measuresShrink) { DARABONBA_PTR_SET_VALUE(measuresShrink_, measuresShrink) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline AggregateAuditLogsShrinkRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // nodeId Field Functions 
    bool hasNodeId() const { return this->nodeId_ != nullptr;};
    void deleteNodeId() { this->nodeId_ = nullptr;};
    inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
    inline AggregateAuditLogsShrinkRequest& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


    // orderByShrink Field Functions 
    bool hasOrderByShrink() const { return this->orderByShrink_ != nullptr;};
    void deleteOrderByShrink() { this->orderByShrink_ = nullptr;};
    inline string getOrderByShrink() const { DARABONBA_PTR_GET_DEFAULT(orderByShrink_, "") };
    inline AggregateAuditLogsShrinkRequest& setOrderByShrink(string orderByShrink) { DARABONBA_PTR_SET_VALUE(orderByShrink_, orderByShrink) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline AggregateAuditLogsShrinkRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // requireCommitted Field Functions 
    bool hasRequireCommitted() const { return this->requireCommitted_ != nullptr;};
    void deleteRequireCommitted() { this->requireCommitted_ = nullptr;};
    inline bool getRequireCommitted() const { DARABONBA_PTR_GET_DEFAULT(requireCommitted_, false) };
    inline AggregateAuditLogsShrinkRequest& setRequireCommitted(bool requireCommitted) { DARABONBA_PTR_SET_VALUE(requireCommitted_, requireCommitted) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline AggregateAuditLogsShrinkRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // timeBucketShrink Field Functions 
    bool hasTimeBucketShrink() const { return this->timeBucketShrink_ != nullptr;};
    void deleteTimeBucketShrink() { this->timeBucketShrink_ = nullptr;};
    inline string getTimeBucketShrink() const { DARABONBA_PTR_GET_DEFAULT(timeBucketShrink_, "") };
    inline AggregateAuditLogsShrinkRequest& setTimeBucketShrink(string timeBucketShrink) { DARABONBA_PTR_SET_VALUE(timeBucketShrink_, timeBucketShrink) };


  protected:
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    // Specifies whether to perform only validation and scan volume estimation without actual execution.
    shared_ptr<bool> dryRun_ {};
    // The end time of the query in ISO 8601 format.
    // 
    // This parameter is required.
    shared_ptr<string> endTime_ {};
    // The filter conditions. A single condition supports all operators. AND, OR, and NOT support one level of scalar subconditions. Split complex expressions into multiple structured QueryAuditLogs or AggregateAuditLogs requests.
    shared_ptr<string> filterShrink_ {};
    // The list of dimensions for aggregation grouping.
    shared_ptr<string> groupByShrink_ {};
    // The maximum number of aggregation results to return.
    shared_ptr<int32_t> limit_ {};
    // The list of measure definitions for aggregation.
    shared_ptr<string> measuresShrink_ {};
    // The cursor for the next page. This token is bound to the fixed snapshot selected in the initial request, along with its filter, group by, measure, and order by conditions. These conditions must remain unchanged during pagination.
    shared_ptr<string> nextToken_ {};
    // The client-facing node of the MySQL cluster, such as rn-xxx. Filters events within filtered query time window based on the host and port of the current node, without tracing historical node ownership. If omitted, filtered query remains at the instance level.
    shared_ptr<string> nodeId_ {};
    // The list of sorting rules.
    shared_ptr<string> orderByShrink_ {};
    // The ID of the region where the instance resides. The request uses the ApsaraDB RDS endpoint of this region.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // Specifies whether to read only committed and stable data. Set this parameter to true for tasks that require complete pagination, such as directory building.
    shared_ptr<bool> requireCommitted_ {};
    // The start time of the query in ISO 8601 format.
    // 
    // This parameter is required.
    shared_ptr<string> startTime_ {};
    // The configuration for time bucket aggregation.
    shared_ptr<string> timeBucketShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
