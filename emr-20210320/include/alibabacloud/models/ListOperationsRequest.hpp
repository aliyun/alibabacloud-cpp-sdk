// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTOPERATIONSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTOPERATIONSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/Tag.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Emr20210320
{
namespace Models
{
  class ListOperationsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListOperationsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(OperateUserId, operateUserId_);
      DARABONBA_PTR_TO_JSON(OperationIds, operationIds_);
      DARABONBA_PTR_TO_JSON(OperationState, operationState_);
      DARABONBA_PTR_TO_JSON(OperationStates, operationStates_);
      DARABONBA_PTR_TO_JSON(OperationType, operationType_);
      DARABONBA_PTR_TO_JSON(ParentActivityId, parentActivityId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(StatusSummary, statusSummary_);
      DARABONBA_PTR_TO_JSON(Tags, tags_);
      DARABONBA_PTR_TO_JSON(TargetResourceType, targetResourceType_);
    };
    friend void from_json(const Darabonba::Json& j, ListOperationsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(OperateUserId, operateUserId_);
      DARABONBA_PTR_FROM_JSON(OperationIds, operationIds_);
      DARABONBA_PTR_FROM_JSON(OperationState, operationState_);
      DARABONBA_PTR_FROM_JSON(OperationStates, operationStates_);
      DARABONBA_PTR_FROM_JSON(OperationType, operationType_);
      DARABONBA_PTR_FROM_JSON(ParentActivityId, parentActivityId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(StatusSummary, statusSummary_);
      DARABONBA_PTR_FROM_JSON(Tags, tags_);
      DARABONBA_PTR_FROM_JSON(TargetResourceType, targetResourceType_);
    };
    ListOperationsRequest() = default ;
    ListOperationsRequest(const ListOperationsRequest &) = default ;
    ListOperationsRequest(ListOperationsRequest &&) = default ;
    ListOperationsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListOperationsRequest() = default ;
    ListOperationsRequest& operator=(const ListOperationsRequest &) = default ;
    ListOperationsRequest& operator=(ListOperationsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->endTime_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->operateUserId_ == nullptr && this->operationIds_ == nullptr
        && this->operationState_ == nullptr && this->operationStates_ == nullptr && this->operationType_ == nullptr && this->parentActivityId_ == nullptr && this->regionId_ == nullptr
        && this->startTime_ == nullptr && this->statusSummary_ == nullptr && this->tags_ == nullptr && this->targetResourceType_ == nullptr; };
    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline ListOperationsRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline ListOperationsRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListOperationsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListOperationsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // operateUserId Field Functions 
    bool hasOperateUserId() const { return this->operateUserId_ != nullptr;};
    void deleteOperateUserId() { this->operateUserId_ = nullptr;};
    inline string getOperateUserId() const { DARABONBA_PTR_GET_DEFAULT(operateUserId_, "") };
    inline ListOperationsRequest& setOperateUserId(string operateUserId) { DARABONBA_PTR_SET_VALUE(operateUserId_, operateUserId) };


    // operationIds Field Functions 
    bool hasOperationIds() const { return this->operationIds_ != nullptr;};
    void deleteOperationIds() { this->operationIds_ = nullptr;};
    inline const vector<string> & getOperationIds() const { DARABONBA_PTR_GET_CONST(operationIds_, vector<string>) };
    inline vector<string> getOperationIds() { DARABONBA_PTR_GET(operationIds_, vector<string>) };
    inline ListOperationsRequest& setOperationIds(const vector<string> & operationIds) { DARABONBA_PTR_SET_VALUE(operationIds_, operationIds) };
    inline ListOperationsRequest& setOperationIds(vector<string> && operationIds) { DARABONBA_PTR_SET_RVALUE(operationIds_, operationIds) };


    // operationState Field Functions 
    bool hasOperationState() const { return this->operationState_ != nullptr;};
    void deleteOperationState() { this->operationState_ = nullptr;};
    inline string getOperationState() const { DARABONBA_PTR_GET_DEFAULT(operationState_, "") };
    inline ListOperationsRequest& setOperationState(string operationState) { DARABONBA_PTR_SET_VALUE(operationState_, operationState) };


    // operationStates Field Functions 
    bool hasOperationStates() const { return this->operationStates_ != nullptr;};
    void deleteOperationStates() { this->operationStates_ = nullptr;};
    inline const vector<string> & getOperationStates() const { DARABONBA_PTR_GET_CONST(operationStates_, vector<string>) };
    inline vector<string> getOperationStates() { DARABONBA_PTR_GET(operationStates_, vector<string>) };
    inline ListOperationsRequest& setOperationStates(const vector<string> & operationStates) { DARABONBA_PTR_SET_VALUE(operationStates_, operationStates) };
    inline ListOperationsRequest& setOperationStates(vector<string> && operationStates) { DARABONBA_PTR_SET_RVALUE(operationStates_, operationStates) };


    // operationType Field Functions 
    bool hasOperationType() const { return this->operationType_ != nullptr;};
    void deleteOperationType() { this->operationType_ = nullptr;};
    inline string getOperationType() const { DARABONBA_PTR_GET_DEFAULT(operationType_, "") };
    inline ListOperationsRequest& setOperationType(string operationType) { DARABONBA_PTR_SET_VALUE(operationType_, operationType) };


    // parentActivityId Field Functions 
    bool hasParentActivityId() const { return this->parentActivityId_ != nullptr;};
    void deleteParentActivityId() { this->parentActivityId_ = nullptr;};
    inline string getParentActivityId() const { DARABONBA_PTR_GET_DEFAULT(parentActivityId_, "") };
    inline ListOperationsRequest& setParentActivityId(string parentActivityId) { DARABONBA_PTR_SET_VALUE(parentActivityId_, parentActivityId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ListOperationsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline ListOperationsRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // statusSummary Field Functions 
    bool hasStatusSummary() const { return this->statusSummary_ != nullptr;};
    void deleteStatusSummary() { this->statusSummary_ = nullptr;};
    inline string getStatusSummary() const { DARABONBA_PTR_GET_DEFAULT(statusSummary_, "") };
    inline ListOperationsRequest& setStatusSummary(string statusSummary) { DARABONBA_PTR_SET_VALUE(statusSummary_, statusSummary) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const vector<Tag> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<Tag>) };
    inline vector<Tag> getTags() { DARABONBA_PTR_GET(tags_, vector<Tag>) };
    inline ListOperationsRequest& setTags(const vector<Tag> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline ListOperationsRequest& setTags(vector<Tag> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


    // targetResourceType Field Functions 
    bool hasTargetResourceType() const { return this->targetResourceType_ != nullptr;};
    void deleteTargetResourceType() { this->targetResourceType_ = nullptr;};
    inline string getTargetResourceType() const { DARABONBA_PTR_GET_DEFAULT(targetResourceType_, "") };
    inline ListOperationsRequest& setTargetResourceType(string targetResourceType) { DARABONBA_PTR_SET_VALUE(targetResourceType_, targetResourceType) };


  protected:
    // The cluster ID.
    // 
    // This parameter is required.
    shared_ptr<string> clusterId_ {};
    // The end time of the query. The value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> endTime_ {};
    // The maximum number of records to return in a single call. Valid values: 1 to 100. Default value: 10.
    shared_ptr<int32_t> maxResults_ {};
    // The token that specifies the start position for the query. Leave this parameter empty to start from the beginning.
    shared_ptr<string> nextToken_ {};
    // The ID of the operator.
    shared_ptr<string> operateUserId_ {};
    // The list of operation IDs.
    shared_ptr<vector<string>> operationIds_ {};
    // The operation status. Valid values:
    // - HUMAN_PROCESSING: Pending manual processing.
    // - COMPLETED: Completed.
    // - FAILED: Failed.
    // - IN_PROGRESS: In progress.
    // - RUNNING: Running.
    // - TERMINATED: Terminated.
    shared_ptr<string> operationState_ {};
    // The list of operation statuses.
    shared_ptr<vector<string>> operationStates_ {};
    // The operation type. Valid values:
    // - RELEASE_CLUSTER
    // - CREATE_CLUSTER
    // - DEPLOY_SERVICE_FOR_CREATE_CLUSTER
    // - RESIZE_CLUSTER
    // - ELASTIC_RELEASE_CLUSTER_HOST_GROUP_GRACEFULLY
    // - ELASTIC_RELEASE_CLUSTER_HOST_GROUP
    // - REPLACE_DISK
    // - MODIFY_CLUSTER_SERVICE_CONFIG
    // - CLUSTER_SERVICE_ACTION
    // - REPLACE_DISK_FOR_ADMIN
    // - RESTART_CLUSTER_HOST_GROUP
    // - RESTART_CLUSTER_HOST
    // - RESIZE_CLUSTER_DISK
    // - RESIZE_HOST_DISK
    // - CREATE_ORDER
    // - QUERY_PRICE
    shared_ptr<string> operationType_ {};
    // The ID of the parent activity.
    shared_ptr<string> parentActivityId_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The start time of the query. The value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> startTime_ {};
    // The additional information about the activity status. For example, if a failed task exists, the value is EXIST_FAILED_TASK.
    shared_ptr<string> statusSummary_ {};
    // The list of tags.
    shared_ptr<vector<Tag>> tags_ {};
    // The target resource type.
    shared_ptr<string> targetResourceType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Emr20210320
#endif
