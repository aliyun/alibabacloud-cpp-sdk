// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTOPERATIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTOPERATIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/OperationData.hpp>
#include <alibabacloud/models/StateChangeReason.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Emr20210320
{
namespace Models
{
  class ListOperationsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListOperationsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(Operations, operations_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListOperationsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(Operations, operations_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListOperationsResponseBody() = default ;
    ListOperationsResponseBody(const ListOperationsResponseBody &) = default ;
    ListOperationsResponseBody(ListOperationsResponseBody &&) = default ;
    ListOperationsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListOperationsResponseBody() = default ;
    ListOperationsResponseBody& operator=(const ListOperationsResponseBody &) = default ;
    ListOperationsResponseBody& operator=(ListOperationsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Operations : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Operations& obj) { 
        DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
        DARABONBA_PTR_TO_JSON(CostTime, costTime_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(EndTime, endTime_);
        DARABONBA_PTR_TO_JSON(OperateUserId, operateUserId_);
        DARABONBA_PTR_TO_JSON(OperationData, operationData_);
        DARABONBA_PTR_TO_JSON(OperationId, operationId_);
        DARABONBA_PTR_TO_JSON(OperationState, operationState_);
        DARABONBA_PTR_TO_JSON(OperationStatus, operationStatus_);
        DARABONBA_PTR_TO_JSON(OperationType, operationType_);
        DARABONBA_PTR_TO_JSON(ParentActivityId, parentActivityId_);
        DARABONBA_PTR_TO_JSON(Progress, progress_);
        DARABONBA_PTR_TO_JSON(StartTime, startTime_);
        DARABONBA_PTR_TO_JSON(StateChangeReason, stateChangeReason_);
        DARABONBA_PTR_TO_JSON(StatusSummary, statusSummary_);
        DARABONBA_PTR_TO_JSON(SupportActions, supportActions_);
        DARABONBA_PTR_TO_JSON(TargetResourceIds, targetResourceIds_);
        DARABONBA_PTR_TO_JSON(TargetResourceType, targetResourceType_);
      };
      friend void from_json(const Darabonba::Json& j, Operations& obj) { 
        DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
        DARABONBA_PTR_FROM_JSON(CostTime, costTime_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
        DARABONBA_PTR_FROM_JSON(OperateUserId, operateUserId_);
        DARABONBA_PTR_FROM_JSON(OperationData, operationData_);
        DARABONBA_PTR_FROM_JSON(OperationId, operationId_);
        DARABONBA_PTR_FROM_JSON(OperationState, operationState_);
        DARABONBA_PTR_FROM_JSON(OperationStatus, operationStatus_);
        DARABONBA_PTR_FROM_JSON(OperationType, operationType_);
        DARABONBA_PTR_FROM_JSON(ParentActivityId, parentActivityId_);
        DARABONBA_PTR_FROM_JSON(Progress, progress_);
        DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
        DARABONBA_PTR_FROM_JSON(StateChangeReason, stateChangeReason_);
        DARABONBA_PTR_FROM_JSON(StatusSummary, statusSummary_);
        DARABONBA_PTR_FROM_JSON(SupportActions, supportActions_);
        DARABONBA_PTR_FROM_JSON(TargetResourceIds, targetResourceIds_);
        DARABONBA_PTR_FROM_JSON(TargetResourceType, targetResourceType_);
      };
      Operations() = default ;
      Operations(const Operations &) = default ;
      Operations(Operations &&) = default ;
      Operations(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Operations() = default ;
      Operations& operator=(const Operations &) = default ;
      Operations& operator=(Operations &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->costTime_ == nullptr && this->createTime_ == nullptr && this->description_ == nullptr && this->endTime_ == nullptr && this->operateUserId_ == nullptr
        && this->operationData_ == nullptr && this->operationId_ == nullptr && this->operationState_ == nullptr && this->operationStatus_ == nullptr && this->operationType_ == nullptr
        && this->parentActivityId_ == nullptr && this->progress_ == nullptr && this->startTime_ == nullptr && this->stateChangeReason_ == nullptr && this->statusSummary_ == nullptr
        && this->supportActions_ == nullptr && this->targetResourceIds_ == nullptr && this->targetResourceType_ == nullptr; };
      // clusterId Field Functions 
      bool hasClusterId() const { return this->clusterId_ != nullptr;};
      void deleteClusterId() { this->clusterId_ = nullptr;};
      inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
      inline Operations& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


      // costTime Field Functions 
      bool hasCostTime() const { return this->costTime_ != nullptr;};
      void deleteCostTime() { this->costTime_ = nullptr;};
      inline int64_t getCostTime() const { DARABONBA_PTR_GET_DEFAULT(costTime_, 0L) };
      inline Operations& setCostTime(int64_t costTime) { DARABONBA_PTR_SET_VALUE(costTime_, costTime) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline Operations& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Operations& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
      inline Operations& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      // operateUserId Field Functions 
      bool hasOperateUserId() const { return this->operateUserId_ != nullptr;};
      void deleteOperateUserId() { this->operateUserId_ = nullptr;};
      inline string getOperateUserId() const { DARABONBA_PTR_GET_DEFAULT(operateUserId_, "") };
      inline Operations& setOperateUserId(string operateUserId) { DARABONBA_PTR_SET_VALUE(operateUserId_, operateUserId) };


      // operationData Field Functions 
      bool hasOperationData() const { return this->operationData_ != nullptr;};
      void deleteOperationData() { this->operationData_ = nullptr;};
      inline const OperationData & getOperationData() const { DARABONBA_PTR_GET_CONST(operationData_, OperationData) };
      inline OperationData getOperationData() { DARABONBA_PTR_GET(operationData_, OperationData) };
      inline Operations& setOperationData(const OperationData & operationData) { DARABONBA_PTR_SET_VALUE(operationData_, operationData) };
      inline Operations& setOperationData(OperationData && operationData) { DARABONBA_PTR_SET_RVALUE(operationData_, operationData) };


      // operationId Field Functions 
      bool hasOperationId() const { return this->operationId_ != nullptr;};
      void deleteOperationId() { this->operationId_ = nullptr;};
      inline string getOperationId() const { DARABONBA_PTR_GET_DEFAULT(operationId_, "") };
      inline Operations& setOperationId(string operationId) { DARABONBA_PTR_SET_VALUE(operationId_, operationId) };


      // operationState Field Functions 
      bool hasOperationState() const { return this->operationState_ != nullptr;};
      void deleteOperationState() { this->operationState_ = nullptr;};
      inline string getOperationState() const { DARABONBA_PTR_GET_DEFAULT(operationState_, "") };
      inline Operations& setOperationState(string operationState) { DARABONBA_PTR_SET_VALUE(operationState_, operationState) };


      // operationStatus Field Functions 
      bool hasOperationStatus() const { return this->operationStatus_ != nullptr;};
      void deleteOperationStatus() { this->operationStatus_ = nullptr;};
      inline string getOperationStatus() const { DARABONBA_PTR_GET_DEFAULT(operationStatus_, "") };
      inline Operations& setOperationStatus(string operationStatus) { DARABONBA_PTR_SET_VALUE(operationStatus_, operationStatus) };


      // operationType Field Functions 
      bool hasOperationType() const { return this->operationType_ != nullptr;};
      void deleteOperationType() { this->operationType_ = nullptr;};
      inline string getOperationType() const { DARABONBA_PTR_GET_DEFAULT(operationType_, "") };
      inline Operations& setOperationType(string operationType) { DARABONBA_PTR_SET_VALUE(operationType_, operationType) };


      // parentActivityId Field Functions 
      bool hasParentActivityId() const { return this->parentActivityId_ != nullptr;};
      void deleteParentActivityId() { this->parentActivityId_ = nullptr;};
      inline string getParentActivityId() const { DARABONBA_PTR_GET_DEFAULT(parentActivityId_, "") };
      inline Operations& setParentActivityId(string parentActivityId) { DARABONBA_PTR_SET_VALUE(parentActivityId_, parentActivityId) };


      // progress Field Functions 
      bool hasProgress() const { return this->progress_ != nullptr;};
      void deleteProgress() { this->progress_ = nullptr;};
      inline int32_t getProgress() const { DARABONBA_PTR_GET_DEFAULT(progress_, 0) };
      inline Operations& setProgress(int32_t progress) { DARABONBA_PTR_SET_VALUE(progress_, progress) };


      // startTime Field Functions 
      bool hasStartTime() const { return this->startTime_ != nullptr;};
      void deleteStartTime() { this->startTime_ = nullptr;};
      inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
      inline Operations& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


      // stateChangeReason Field Functions 
      bool hasStateChangeReason() const { return this->stateChangeReason_ != nullptr;};
      void deleteStateChangeReason() { this->stateChangeReason_ = nullptr;};
      inline const StateChangeReason & getStateChangeReason() const { DARABONBA_PTR_GET_CONST(stateChangeReason_, StateChangeReason) };
      inline StateChangeReason getStateChangeReason() { DARABONBA_PTR_GET(stateChangeReason_, StateChangeReason) };
      inline Operations& setStateChangeReason(const StateChangeReason & stateChangeReason) { DARABONBA_PTR_SET_VALUE(stateChangeReason_, stateChangeReason) };
      inline Operations& setStateChangeReason(StateChangeReason && stateChangeReason) { DARABONBA_PTR_SET_RVALUE(stateChangeReason_, stateChangeReason) };


      // statusSummary Field Functions 
      bool hasStatusSummary() const { return this->statusSummary_ != nullptr;};
      void deleteStatusSummary() { this->statusSummary_ = nullptr;};
      inline string getStatusSummary() const { DARABONBA_PTR_GET_DEFAULT(statusSummary_, "") };
      inline Operations& setStatusSummary(string statusSummary) { DARABONBA_PTR_SET_VALUE(statusSummary_, statusSummary) };


      // supportActions Field Functions 
      bool hasSupportActions() const { return this->supportActions_ != nullptr;};
      void deleteSupportActions() { this->supportActions_ = nullptr;};
      inline const vector<string> & getSupportActions() const { DARABONBA_PTR_GET_CONST(supportActions_, vector<string>) };
      inline vector<string> getSupportActions() { DARABONBA_PTR_GET(supportActions_, vector<string>) };
      inline Operations& setSupportActions(const vector<string> & supportActions) { DARABONBA_PTR_SET_VALUE(supportActions_, supportActions) };
      inline Operations& setSupportActions(vector<string> && supportActions) { DARABONBA_PTR_SET_RVALUE(supportActions_, supportActions) };


      // targetResourceIds Field Functions 
      bool hasTargetResourceIds() const { return this->targetResourceIds_ != nullptr;};
      void deleteTargetResourceIds() { this->targetResourceIds_ = nullptr;};
      inline string getTargetResourceIds() const { DARABONBA_PTR_GET_DEFAULT(targetResourceIds_, "") };
      inline Operations& setTargetResourceIds(string targetResourceIds) { DARABONBA_PTR_SET_VALUE(targetResourceIds_, targetResourceIds) };


      // targetResourceType Field Functions 
      bool hasTargetResourceType() const { return this->targetResourceType_ != nullptr;};
      void deleteTargetResourceType() { this->targetResourceType_ = nullptr;};
      inline string getTargetResourceType() const { DARABONBA_PTR_GET_DEFAULT(targetResourceType_, "") };
      inline Operations& setTargetResourceType(string targetResourceType) { DARABONBA_PTR_SET_VALUE(targetResourceType_, targetResourceType) };


    protected:
      // The cluster ID.
      shared_ptr<string> clusterId_ {};
      // The time consumed by the operation, in milliseconds.
      shared_ptr<int64_t> costTime_ {};
      // The time when the operation was created. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> createTime_ {};
      // The description.
      shared_ptr<string> description_ {};
      // The time when the operation ended. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> endTime_ {};
      // The ID of the user who performed the operation.
      shared_ptr<string> operateUserId_ {};
      // The cluster operation data.
      shared_ptr<OperationData> operationData_ {};
      // The operation ID.
      shared_ptr<string> operationId_ {};
      // The operation status. Valid values:
      // - HUMAN_PROCESSING: Pending manual processing.
      // - COMPLETED: Completed.
      // - FAILED: Failed.
      // - IN_PROGRESS: In progress.
      // - RUNNING: Running.
      // - TERMINATED: Terminated.
      shared_ptr<string> operationState_ {};
      // The operation status. Valid values:
      // 
      // - HUMAN_PROCESSING
      // - COMPLETED
      // - FAILED
      // - IN_PROGRESS
      shared_ptr<string> operationStatus_ {};
      // The operation type. Valid values:
      // 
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
      // The current progress of the operation in percentage. Valid values: 0 to 100.
      shared_ptr<int32_t> progress_ {};
      // The time when the operation started. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> startTime_ {};
      // The reason for the failure.
      shared_ptr<StateChangeReason> stateChangeReason_ {};
      // The additional information about the operation status. For example, if a failed task exists, the value is EXIST_FAILED_TASK.
      shared_ptr<string> statusSummary_ {};
      // The list of supported operations.
      shared_ptr<vector<string>> supportActions_ {};
      // The resource instances.
      shared_ptr<string> targetResourceIds_ {};
      // The target resource type.
      shared_ptr<string> targetResourceType_ {};
    };

    virtual bool empty() const override { return this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->operations_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListOperationsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListOperationsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // operations Field Functions 
    bool hasOperations() const { return this->operations_ != nullptr;};
    void deleteOperations() { this->operations_ = nullptr;};
    inline const vector<ListOperationsResponseBody::Operations> & getOperations() const { DARABONBA_PTR_GET_CONST(operations_, vector<ListOperationsResponseBody::Operations>) };
    inline vector<ListOperationsResponseBody::Operations> getOperations() { DARABONBA_PTR_GET(operations_, vector<ListOperationsResponseBody::Operations>) };
    inline ListOperationsResponseBody& setOperations(const vector<ListOperationsResponseBody::Operations> & operations) { DARABONBA_PTR_SET_VALUE(operations_, operations) };
    inline ListOperationsResponseBody& setOperations(vector<ListOperationsResponseBody::Operations> && operations) { DARABONBA_PTR_SET_RVALUE(operations_, operations) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListOperationsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListOperationsResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The maximum number of records returned for the current request.
    shared_ptr<int32_t> maxResults_ {};
    // The token that indicates the position of the next read. An empty value indicates that all data has been read.
    shared_ptr<string> nextToken_ {};
    // The list of operations.
    shared_ptr<vector<ListOperationsResponseBody::Operations>> operations_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of records that meet the conditions of the current request.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Emr20210320
#endif
