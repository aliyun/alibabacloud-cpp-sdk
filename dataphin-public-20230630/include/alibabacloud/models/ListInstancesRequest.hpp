// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINSTANCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTINSTANCESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DataphinPublic20230630
{
namespace Models
{
  class ListInstancesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListInstancesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Env, env_);
      DARABONBA_PTR_TO_JSON(ListQuery, listQuery_);
      DARABONBA_PTR_TO_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_TO_JSON(OpUserId, opUserId_);
    };
    friend void from_json(const Darabonba::Json& j, ListInstancesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Env, env_);
      DARABONBA_PTR_FROM_JSON(ListQuery, listQuery_);
      DARABONBA_PTR_FROM_JSON(OpTenantId, opTenantId_);
      DARABONBA_PTR_FROM_JSON(OpUserId, opUserId_);
    };
    ListInstancesRequest() = default ;
    ListInstancesRequest(const ListInstancesRequest &) = default ;
    ListInstancesRequest(ListInstancesRequest &&) = default ;
    ListInstancesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListInstancesRequest() = default ;
    ListInstancesRequest& operator=(const ListInstancesRequest &) = default ;
    ListInstancesRequest& operator=(ListInstancesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ListQuery : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ListQuery& obj) { 
        DARABONBA_PTR_TO_JSON(BizType, bizType_);
        DARABONBA_PTR_TO_JSON(BizUnitId, bizUnitId_);
        DARABONBA_PTR_TO_JSON(FlowId, flowId_);
        DARABONBA_PTR_TO_JSON(MaxBizDate, maxBizDate_);
        DARABONBA_PTR_TO_JSON(MaxRunDate, maxRunDate_);
        DARABONBA_PTR_TO_JSON(MinBizDate, minBizDate_);
        DARABONBA_PTR_TO_JSON(MinRunDate, minRunDate_);
        DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
        DARABONBA_PTR_TO_JSON(OwnerList, ownerList_);
        DARABONBA_PTR_TO_JSON(Page, page_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(PriorityList, priorityList_);
        DARABONBA_PTR_TO_JSON(ProjectId, projectId_);
        DARABONBA_PTR_TO_JSON(RunStatusList, runStatusList_);
        DARABONBA_PTR_TO_JSON(SchedulePaused, schedulePaused_);
        DARABONBA_PTR_TO_JSON(SchedulePeriodList, schedulePeriodList_);
        DARABONBA_PTR_TO_JSON(ScheduleType, scheduleType_);
        DARABONBA_PTR_TO_JSON(SearchText, searchText_);
        DARABONBA_PTR_TO_JSON(SubBizTypeList, subBizTypeList_);
        DARABONBA_PTR_TO_JSON(TagList, tagList_);
      };
      friend void from_json(const Darabonba::Json& j, ListQuery& obj) { 
        DARABONBA_PTR_FROM_JSON(BizType, bizType_);
        DARABONBA_PTR_FROM_JSON(BizUnitId, bizUnitId_);
        DARABONBA_PTR_FROM_JSON(FlowId, flowId_);
        DARABONBA_PTR_FROM_JSON(MaxBizDate, maxBizDate_);
        DARABONBA_PTR_FROM_JSON(MaxRunDate, maxRunDate_);
        DARABONBA_PTR_FROM_JSON(MinBizDate, minBizDate_);
        DARABONBA_PTR_FROM_JSON(MinRunDate, minRunDate_);
        DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
        DARABONBA_PTR_FROM_JSON(OwnerList, ownerList_);
        DARABONBA_PTR_FROM_JSON(Page, page_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(PriorityList, priorityList_);
        DARABONBA_PTR_FROM_JSON(ProjectId, projectId_);
        DARABONBA_PTR_FROM_JSON(RunStatusList, runStatusList_);
        DARABONBA_PTR_FROM_JSON(SchedulePaused, schedulePaused_);
        DARABONBA_PTR_FROM_JSON(SchedulePeriodList, schedulePeriodList_);
        DARABONBA_PTR_FROM_JSON(ScheduleType, scheduleType_);
        DARABONBA_PTR_FROM_JSON(SearchText, searchText_);
        DARABONBA_PTR_FROM_JSON(SubBizTypeList, subBizTypeList_);
        DARABONBA_PTR_FROM_JSON(TagList, tagList_);
      };
      ListQuery() = default ;
      ListQuery(const ListQuery &) = default ;
      ListQuery(ListQuery &&) = default ;
      ListQuery(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ListQuery() = default ;
      ListQuery& operator=(const ListQuery &) = default ;
      ListQuery& operator=(ListQuery &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->bizType_ == nullptr
        && this->bizUnitId_ == nullptr && this->flowId_ == nullptr && this->maxBizDate_ == nullptr && this->maxRunDate_ == nullptr && this->minBizDate_ == nullptr
        && this->minRunDate_ == nullptr && this->nodeId_ == nullptr && this->ownerList_ == nullptr && this->page_ == nullptr && this->pageSize_ == nullptr
        && this->priorityList_ == nullptr && this->projectId_ == nullptr && this->runStatusList_ == nullptr && this->schedulePaused_ == nullptr && this->schedulePeriodList_ == nullptr
        && this->scheduleType_ == nullptr && this->searchText_ == nullptr && this->subBizTypeList_ == nullptr && this->tagList_ == nullptr; };
      // bizType Field Functions 
      bool hasBizType() const { return this->bizType_ != nullptr;};
      void deleteBizType() { this->bizType_ = nullptr;};
      inline string getBizType() const { DARABONBA_PTR_GET_DEFAULT(bizType_, "") };
      inline ListQuery& setBizType(string bizType) { DARABONBA_PTR_SET_VALUE(bizType_, bizType) };


      // bizUnitId Field Functions 
      bool hasBizUnitId() const { return this->bizUnitId_ != nullptr;};
      void deleteBizUnitId() { this->bizUnitId_ = nullptr;};
      inline int64_t getBizUnitId() const { DARABONBA_PTR_GET_DEFAULT(bizUnitId_, 0L) };
      inline ListQuery& setBizUnitId(int64_t bizUnitId) { DARABONBA_PTR_SET_VALUE(bizUnitId_, bizUnitId) };


      // flowId Field Functions 
      bool hasFlowId() const { return this->flowId_ != nullptr;};
      void deleteFlowId() { this->flowId_ = nullptr;};
      inline string getFlowId() const { DARABONBA_PTR_GET_DEFAULT(flowId_, "") };
      inline ListQuery& setFlowId(string flowId) { DARABONBA_PTR_SET_VALUE(flowId_, flowId) };


      // maxBizDate Field Functions 
      bool hasMaxBizDate() const { return this->maxBizDate_ != nullptr;};
      void deleteMaxBizDate() { this->maxBizDate_ = nullptr;};
      inline string getMaxBizDate() const { DARABONBA_PTR_GET_DEFAULT(maxBizDate_, "") };
      inline ListQuery& setMaxBizDate(string maxBizDate) { DARABONBA_PTR_SET_VALUE(maxBizDate_, maxBizDate) };


      // maxRunDate Field Functions 
      bool hasMaxRunDate() const { return this->maxRunDate_ != nullptr;};
      void deleteMaxRunDate() { this->maxRunDate_ = nullptr;};
      inline string getMaxRunDate() const { DARABONBA_PTR_GET_DEFAULT(maxRunDate_, "") };
      inline ListQuery& setMaxRunDate(string maxRunDate) { DARABONBA_PTR_SET_VALUE(maxRunDate_, maxRunDate) };


      // minBizDate Field Functions 
      bool hasMinBizDate() const { return this->minBizDate_ != nullptr;};
      void deleteMinBizDate() { this->minBizDate_ = nullptr;};
      inline string getMinBizDate() const { DARABONBA_PTR_GET_DEFAULT(minBizDate_, "") };
      inline ListQuery& setMinBizDate(string minBizDate) { DARABONBA_PTR_SET_VALUE(minBizDate_, minBizDate) };


      // minRunDate Field Functions 
      bool hasMinRunDate() const { return this->minRunDate_ != nullptr;};
      void deleteMinRunDate() { this->minRunDate_ = nullptr;};
      inline string getMinRunDate() const { DARABONBA_PTR_GET_DEFAULT(minRunDate_, "") };
      inline ListQuery& setMinRunDate(string minRunDate) { DARABONBA_PTR_SET_VALUE(minRunDate_, minRunDate) };


      // nodeId Field Functions 
      bool hasNodeId() const { return this->nodeId_ != nullptr;};
      void deleteNodeId() { this->nodeId_ = nullptr;};
      inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
      inline ListQuery& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


      // ownerList Field Functions 
      bool hasOwnerList() const { return this->ownerList_ != nullptr;};
      void deleteOwnerList() { this->ownerList_ = nullptr;};
      inline const vector<string> & getOwnerList() const { DARABONBA_PTR_GET_CONST(ownerList_, vector<string>) };
      inline vector<string> getOwnerList() { DARABONBA_PTR_GET(ownerList_, vector<string>) };
      inline ListQuery& setOwnerList(const vector<string> & ownerList) { DARABONBA_PTR_SET_VALUE(ownerList_, ownerList) };
      inline ListQuery& setOwnerList(vector<string> && ownerList) { DARABONBA_PTR_SET_RVALUE(ownerList_, ownerList) };


      // page Field Functions 
      bool hasPage() const { return this->page_ != nullptr;};
      void deletePage() { this->page_ = nullptr;};
      inline int32_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0) };
      inline ListQuery& setPage(int32_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline ListQuery& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // priorityList Field Functions 
      bool hasPriorityList() const { return this->priorityList_ != nullptr;};
      void deletePriorityList() { this->priorityList_ = nullptr;};
      inline const vector<string> & getPriorityList() const { DARABONBA_PTR_GET_CONST(priorityList_, vector<string>) };
      inline vector<string> getPriorityList() { DARABONBA_PTR_GET(priorityList_, vector<string>) };
      inline ListQuery& setPriorityList(const vector<string> & priorityList) { DARABONBA_PTR_SET_VALUE(priorityList_, priorityList) };
      inline ListQuery& setPriorityList(vector<string> && priorityList) { DARABONBA_PTR_SET_RVALUE(priorityList_, priorityList) };


      // projectId Field Functions 
      bool hasProjectId() const { return this->projectId_ != nullptr;};
      void deleteProjectId() { this->projectId_ = nullptr;};
      inline int64_t getProjectId() const { DARABONBA_PTR_GET_DEFAULT(projectId_, 0L) };
      inline ListQuery& setProjectId(int64_t projectId) { DARABONBA_PTR_SET_VALUE(projectId_, projectId) };


      // runStatusList Field Functions 
      bool hasRunStatusList() const { return this->runStatusList_ != nullptr;};
      void deleteRunStatusList() { this->runStatusList_ = nullptr;};
      inline const vector<string> & getRunStatusList() const { DARABONBA_PTR_GET_CONST(runStatusList_, vector<string>) };
      inline vector<string> getRunStatusList() { DARABONBA_PTR_GET(runStatusList_, vector<string>) };
      inline ListQuery& setRunStatusList(const vector<string> & runStatusList) { DARABONBA_PTR_SET_VALUE(runStatusList_, runStatusList) };
      inline ListQuery& setRunStatusList(vector<string> && runStatusList) { DARABONBA_PTR_SET_RVALUE(runStatusList_, runStatusList) };


      // schedulePaused Field Functions 
      bool hasSchedulePaused() const { return this->schedulePaused_ != nullptr;};
      void deleteSchedulePaused() { this->schedulePaused_ = nullptr;};
      inline bool getSchedulePaused() const { DARABONBA_PTR_GET_DEFAULT(schedulePaused_, false) };
      inline ListQuery& setSchedulePaused(bool schedulePaused) { DARABONBA_PTR_SET_VALUE(schedulePaused_, schedulePaused) };


      // schedulePeriodList Field Functions 
      bool hasSchedulePeriodList() const { return this->schedulePeriodList_ != nullptr;};
      void deleteSchedulePeriodList() { this->schedulePeriodList_ = nullptr;};
      inline const vector<string> & getSchedulePeriodList() const { DARABONBA_PTR_GET_CONST(schedulePeriodList_, vector<string>) };
      inline vector<string> getSchedulePeriodList() { DARABONBA_PTR_GET(schedulePeriodList_, vector<string>) };
      inline ListQuery& setSchedulePeriodList(const vector<string> & schedulePeriodList) { DARABONBA_PTR_SET_VALUE(schedulePeriodList_, schedulePeriodList) };
      inline ListQuery& setSchedulePeriodList(vector<string> && schedulePeriodList) { DARABONBA_PTR_SET_RVALUE(schedulePeriodList_, schedulePeriodList) };


      // scheduleType Field Functions 
      bool hasScheduleType() const { return this->scheduleType_ != nullptr;};
      void deleteScheduleType() { this->scheduleType_ = nullptr;};
      inline string getScheduleType() const { DARABONBA_PTR_GET_DEFAULT(scheduleType_, "") };
      inline ListQuery& setScheduleType(string scheduleType) { DARABONBA_PTR_SET_VALUE(scheduleType_, scheduleType) };


      // searchText Field Functions 
      bool hasSearchText() const { return this->searchText_ != nullptr;};
      void deleteSearchText() { this->searchText_ = nullptr;};
      inline string getSearchText() const { DARABONBA_PTR_GET_DEFAULT(searchText_, "") };
      inline ListQuery& setSearchText(string searchText) { DARABONBA_PTR_SET_VALUE(searchText_, searchText) };


      // subBizTypeList Field Functions 
      bool hasSubBizTypeList() const { return this->subBizTypeList_ != nullptr;};
      void deleteSubBizTypeList() { this->subBizTypeList_ = nullptr;};
      inline const vector<string> & getSubBizTypeList() const { DARABONBA_PTR_GET_CONST(subBizTypeList_, vector<string>) };
      inline vector<string> getSubBizTypeList() { DARABONBA_PTR_GET(subBizTypeList_, vector<string>) };
      inline ListQuery& setSubBizTypeList(const vector<string> & subBizTypeList) { DARABONBA_PTR_SET_VALUE(subBizTypeList_, subBizTypeList) };
      inline ListQuery& setSubBizTypeList(vector<string> && subBizTypeList) { DARABONBA_PTR_SET_RVALUE(subBizTypeList_, subBizTypeList) };


      // tagList Field Functions 
      bool hasTagList() const { return this->tagList_ != nullptr;};
      void deleteTagList() { this->tagList_ = nullptr;};
      inline const vector<string> & getTagList() const { DARABONBA_PTR_GET_CONST(tagList_, vector<string>) };
      inline vector<string> getTagList() { DARABONBA_PTR_GET(tagList_, vector<string>) };
      inline ListQuery& setTagList(const vector<string> & tagList) { DARABONBA_PTR_SET_VALUE(tagList_, tagList) };
      inline ListQuery& setTagList(vector<string> && tagList) { DARABONBA_PTR_SET_RVALUE(tagList_, tagList) };


    protected:
      // The business type. Valid values:
      // - SCRIPT: Script instance.
      // - LOGICAL_TABLE: Logical table.
      shared_ptr<string> bizType_ {};
      // The business unit ID. This parameter is required when you query aggregate logical tables.
      shared_ptr<int64_t> bizUnitId_ {};
      // The task flow ID.
      shared_ptr<string> flowId_ {};
      // The end business date and time. The time format must comply with the partition format specified by the business unit.
      shared_ptr<string> maxBizDate_ {};
      // The maximum instance run time, in the YYYY-MM-DD format.
      shared_ptr<string> maxRunDate_ {};
      // The start business date and time. The time format must comply with the partition format specified by the business unit.
      shared_ptr<string> minBizDate_ {};
      // The minimum instance run time, in the YYYY-MM-DD format.
      shared_ptr<string> minRunDate_ {};
      // The node ID.
      shared_ptr<string> nodeId_ {};
      // The node owners.
      shared_ptr<vector<string>> ownerList_ {};
      // The page number.
      // 
      // This parameter is required.
      shared_ptr<int32_t> page_ {};
      // The number of records per page.
      // 
      // This parameter is required.
      shared_ptr<int32_t> pageSize_ {};
      // The priorities. Valid values:
      // - HIGHEST
      // - HIGH
      // - MIDDLE
      // - LOW
      // - LOWEST
      shared_ptr<vector<string>> priorityList_ {};
      // The project ID.
      // 
      // This parameter is required.
      shared_ptr<int64_t> projectId_ {};
      // The run status. Valid values:
      // - INIT: Initialization.
      // - WAIT_SUBMISSION: Waiting for commit.
      // - WAIT_SCHEDULE: Waiting for the scheduling time.
      // - DISPATCH_BLOCKED: Throttled.
      // - WAIT_RESOURCE: Waiting for scheduling resources.
      // - RUNNING: Running.
      // - SUCCESS: Succeeded.
      // - FAILED: Failed.
      shared_ptr<vector<string>> runStatusList_ {};
      // Specifies whether scheduling is paused.
      shared_ptr<bool> schedulePaused_ {};
      // The scheduling periods. Valid values:
      // - YEARLY
      // - MONTHLY
      // - WEEKLY
      // - DAILY
      // - HOURLY
      // - MINUTELY
      shared_ptr<vector<string>> schedulePeriodList_ {};
      // The instance scheduling type. Valid values:
      // - NORMAL: Periodic instance.
      // - MANUAL: Manual instance.
      // 
      // This parameter is required.
      shared_ptr<string> scheduleType_ {};
      // The search text for fuzzy matching by node name or exact matching by node ID.
      shared_ptr<string> searchText_ {};
      // The sub-business types. Valid values:
      // - MAX_COMPUTE_SQL
      // - HIVE_SQL
      // - SHELL
      // - PYTHON
      // - ONE_SERVICE_SQL
      // - DATABASE_SQL
      shared_ptr<vector<string>> subBizTypeList_ {};
      // The task tag filter list. Elements are numeric strings of task tag IDs, such as "123". Filters the instance list by task tags. If this parameter is not specified or is empty, no filtering is applied and all instances are returned. If multiple tags are specified, instances matching any of the tags are returned (OR logic). Invalid elements, such as non-numeric values or values that exceed the maximum length, are ignored.
      shared_ptr<vector<string>> tagList_ {};
    };

    virtual bool empty() const override { return this->env_ == nullptr
        && this->listQuery_ == nullptr && this->opTenantId_ == nullptr && this->opUserId_ == nullptr; };
    // env Field Functions 
    bool hasEnv() const { return this->env_ != nullptr;};
    void deleteEnv() { this->env_ = nullptr;};
    inline string getEnv() const { DARABONBA_PTR_GET_DEFAULT(env_, "") };
    inline ListInstancesRequest& setEnv(string env) { DARABONBA_PTR_SET_VALUE(env_, env) };


    // listQuery Field Functions 
    bool hasListQuery() const { return this->listQuery_ != nullptr;};
    void deleteListQuery() { this->listQuery_ = nullptr;};
    inline const ListInstancesRequest::ListQuery & getListQuery() const { DARABONBA_PTR_GET_CONST(listQuery_, ListInstancesRequest::ListQuery) };
    inline ListInstancesRequest::ListQuery getListQuery() { DARABONBA_PTR_GET(listQuery_, ListInstancesRequest::ListQuery) };
    inline ListInstancesRequest& setListQuery(const ListInstancesRequest::ListQuery & listQuery) { DARABONBA_PTR_SET_VALUE(listQuery_, listQuery) };
    inline ListInstancesRequest& setListQuery(ListInstancesRequest::ListQuery && listQuery) { DARABONBA_PTR_SET_RVALUE(listQuery_, listQuery) };


    // opTenantId Field Functions 
    bool hasOpTenantId() const { return this->opTenantId_ != nullptr;};
    void deleteOpTenantId() { this->opTenantId_ = nullptr;};
    inline int64_t getOpTenantId() const { DARABONBA_PTR_GET_DEFAULT(opTenantId_, 0L) };
    inline ListInstancesRequest& setOpTenantId(int64_t opTenantId) { DARABONBA_PTR_SET_VALUE(opTenantId_, opTenantId) };


    // opUserId Field Functions 
    bool hasOpUserId() const { return this->opUserId_ != nullptr;};
    void deleteOpUserId() { this->opUserId_ = nullptr;};
    inline string getOpUserId() const { DARABONBA_PTR_GET_DEFAULT(opUserId_, "") };
    inline ListInstancesRequest& setOpUserId(string opUserId) { DARABONBA_PTR_SET_VALUE(opUserId_, opUserId) };


  protected:
    // The environment identifier. Valid values:
    // - DEV: Development environment. 
    // - PROD: Production environment. This is the default value.
    shared_ptr<string> env_ {};
    // The query request.
    shared_ptr<ListInstancesRequest::ListQuery> listQuery_ {};
    // The tenant ID.
    // 
    // This parameter is required.
    shared_ptr<int64_t> opTenantId_ {};
    // The operator ID.
    shared_ptr<string> opUserId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DataphinPublic20230630
#endif
