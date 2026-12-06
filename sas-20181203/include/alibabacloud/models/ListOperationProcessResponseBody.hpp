// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTOPERATIONPROCESSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTOPERATIONPROCESSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListOperationProcessResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListOperationProcessResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_TO_JSON(Processes, processes_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListOperationProcessResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_FROM_JSON(Processes, processes_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListOperationProcessResponseBody() = default ;
    ListOperationProcessResponseBody(const ListOperationProcessResponseBody &) = default ;
    ListOperationProcessResponseBody(ListOperationProcessResponseBody &&) = default ;
    ListOperationProcessResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListOperationProcessResponseBody() = default ;
    ListOperationProcessResponseBody& operator=(const ListOperationProcessResponseBody &) = default ;
    ListOperationProcessResponseBody& operator=(ListOperationProcessResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Processes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Processes& obj) { 
        DARABONBA_PTR_TO_JSON(CheckId, checkId_);
        DARABONBA_PTR_TO_JSON(CheckName, checkName_);
        DARABONBA_PTR_TO_JSON(CheckResult, checkResult_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(DetailTaskReadyCount, detailTaskReadyCount_);
        DARABONBA_PTR_TO_JSON(DetailTaskTotalCount, detailTaskTotalCount_);
        DARABONBA_PTR_TO_JSON(EndTime, endTime_);
        DARABONBA_PTR_TO_JSON(FinishCount, finishCount_);
        DARABONBA_PTR_TO_JSON(HasRisk, hasRisk_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(PreviousStatus, previousStatus_);
        DARABONBA_PTR_TO_JSON(ReasonCode, reasonCode_);
        DARABONBA_PTR_TO_JSON(ReasonMessage, reasonMessage_);
        DARABONBA_PTR_TO_JSON(ResultChange, resultChange_);
        DARABONBA_PTR_TO_JSON(ResultChanged, resultChanged_);
        DARABONBA_PTR_TO_JSON(RiskChange, riskChange_);
        DARABONBA_PTR_TO_JSON(RiskChanged, riskChanged_);
        DARABONBA_PTR_TO_JSON(ServiceName, serviceName_);
        DARABONBA_PTR_TO_JSON(StartTime, startTime_);
        DARABONBA_PTR_TO_JSON(StatusCode, statusCode_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(TaskSource, taskSource_);
        DARABONBA_PTR_TO_JSON(TaskType, taskType_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, Processes& obj) { 
        DARABONBA_PTR_FROM_JSON(CheckId, checkId_);
        DARABONBA_PTR_FROM_JSON(CheckName, checkName_);
        DARABONBA_PTR_FROM_JSON(CheckResult, checkResult_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(DetailTaskReadyCount, detailTaskReadyCount_);
        DARABONBA_PTR_FROM_JSON(DetailTaskTotalCount, detailTaskTotalCount_);
        DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
        DARABONBA_PTR_FROM_JSON(FinishCount, finishCount_);
        DARABONBA_PTR_FROM_JSON(HasRisk, hasRisk_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(PreviousStatus, previousStatus_);
        DARABONBA_PTR_FROM_JSON(ReasonCode, reasonCode_);
        DARABONBA_PTR_FROM_JSON(ReasonMessage, reasonMessage_);
        DARABONBA_PTR_FROM_JSON(ResultChange, resultChange_);
        DARABONBA_PTR_FROM_JSON(ResultChanged, resultChanged_);
        DARABONBA_PTR_FROM_JSON(RiskChange, riskChange_);
        DARABONBA_PTR_FROM_JSON(RiskChanged, riskChanged_);
        DARABONBA_PTR_FROM_JSON(ServiceName, serviceName_);
        DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
        DARABONBA_PTR_FROM_JSON(StatusCode, statusCode_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(TaskSource, taskSource_);
        DARABONBA_PTR_FROM_JSON(TaskType, taskType_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      Processes() = default ;
      Processes(const Processes &) = default ;
      Processes(Processes &&) = default ;
      Processes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Processes() = default ;
      Processes& operator=(const Processes &) = default ;
      Processes& operator=(Processes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->checkId_ == nullptr
        && this->checkName_ == nullptr && this->checkResult_ == nullptr && this->createTime_ == nullptr && this->detailTaskReadyCount_ == nullptr && this->detailTaskTotalCount_ == nullptr
        && this->endTime_ == nullptr && this->finishCount_ == nullptr && this->hasRisk_ == nullptr && this->instanceId_ == nullptr && this->previousStatus_ == nullptr
        && this->reasonCode_ == nullptr && this->reasonMessage_ == nullptr && this->resultChange_ == nullptr && this->resultChanged_ == nullptr && this->riskChange_ == nullptr
        && this->riskChanged_ == nullptr && this->serviceName_ == nullptr && this->startTime_ == nullptr && this->statusCode_ == nullptr && this->taskId_ == nullptr
        && this->taskSource_ == nullptr && this->taskType_ == nullptr && this->totalCount_ == nullptr; };
      // checkId Field Functions 
      bool hasCheckId() const { return this->checkId_ != nullptr;};
      void deleteCheckId() { this->checkId_ = nullptr;};
      inline int64_t getCheckId() const { DARABONBA_PTR_GET_DEFAULT(checkId_, 0L) };
      inline Processes& setCheckId(int64_t checkId) { DARABONBA_PTR_SET_VALUE(checkId_, checkId) };


      // checkName Field Functions 
      bool hasCheckName() const { return this->checkName_ != nullptr;};
      void deleteCheckName() { this->checkName_ = nullptr;};
      inline string getCheckName() const { DARABONBA_PTR_GET_DEFAULT(checkName_, "") };
      inline Processes& setCheckName(string checkName) { DARABONBA_PTR_SET_VALUE(checkName_, checkName) };


      // checkResult Field Functions 
      bool hasCheckResult() const { return this->checkResult_ != nullptr;};
      void deleteCheckResult() { this->checkResult_ = nullptr;};
      inline int32_t getCheckResult() const { DARABONBA_PTR_GET_DEFAULT(checkResult_, 0) };
      inline Processes& setCheckResult(int32_t checkResult) { DARABONBA_PTR_SET_VALUE(checkResult_, checkResult) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline Processes& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // detailTaskReadyCount Field Functions 
      bool hasDetailTaskReadyCount() const { return this->detailTaskReadyCount_ != nullptr;};
      void deleteDetailTaskReadyCount() { this->detailTaskReadyCount_ = nullptr;};
      inline int32_t getDetailTaskReadyCount() const { DARABONBA_PTR_GET_DEFAULT(detailTaskReadyCount_, 0) };
      inline Processes& setDetailTaskReadyCount(int32_t detailTaskReadyCount) { DARABONBA_PTR_SET_VALUE(detailTaskReadyCount_, detailTaskReadyCount) };


      // detailTaskTotalCount Field Functions 
      bool hasDetailTaskTotalCount() const { return this->detailTaskTotalCount_ != nullptr;};
      void deleteDetailTaskTotalCount() { this->detailTaskTotalCount_ = nullptr;};
      inline int32_t getDetailTaskTotalCount() const { DARABONBA_PTR_GET_DEFAULT(detailTaskTotalCount_, 0) };
      inline Processes& setDetailTaskTotalCount(int32_t detailTaskTotalCount) { DARABONBA_PTR_SET_VALUE(detailTaskTotalCount_, detailTaskTotalCount) };


      // endTime Field Functions 
      bool hasEndTime() const { return this->endTime_ != nullptr;};
      void deleteEndTime() { this->endTime_ = nullptr;};
      inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
      inline Processes& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


      // finishCount Field Functions 
      bool hasFinishCount() const { return this->finishCount_ != nullptr;};
      void deleteFinishCount() { this->finishCount_ = nullptr;};
      inline int32_t getFinishCount() const { DARABONBA_PTR_GET_DEFAULT(finishCount_, 0) };
      inline Processes& setFinishCount(int32_t finishCount) { DARABONBA_PTR_SET_VALUE(finishCount_, finishCount) };


      // hasRisk Field Functions 
      bool hasHasRisk() const { return this->hasRisk_ != nullptr;};
      void deleteHasRisk() { this->hasRisk_ = nullptr;};
      inline bool getHasRisk() const { DARABONBA_PTR_GET_DEFAULT(hasRisk_, false) };
      inline Processes& setHasRisk(bool hasRisk) { DARABONBA_PTR_SET_VALUE(hasRisk_, hasRisk) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline Processes& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // previousStatus Field Functions 
      bool hasPreviousStatus() const { return this->previousStatus_ != nullptr;};
      void deletePreviousStatus() { this->previousStatus_ = nullptr;};
      inline int32_t getPreviousStatus() const { DARABONBA_PTR_GET_DEFAULT(previousStatus_, 0) };
      inline Processes& setPreviousStatus(int32_t previousStatus) { DARABONBA_PTR_SET_VALUE(previousStatus_, previousStatus) };


      // reasonCode Field Functions 
      bool hasReasonCode() const { return this->reasonCode_ != nullptr;};
      void deleteReasonCode() { this->reasonCode_ = nullptr;};
      inline string getReasonCode() const { DARABONBA_PTR_GET_DEFAULT(reasonCode_, "") };
      inline Processes& setReasonCode(string reasonCode) { DARABONBA_PTR_SET_VALUE(reasonCode_, reasonCode) };


      // reasonMessage Field Functions 
      bool hasReasonMessage() const { return this->reasonMessage_ != nullptr;};
      void deleteReasonMessage() { this->reasonMessage_ = nullptr;};
      inline string getReasonMessage() const { DARABONBA_PTR_GET_DEFAULT(reasonMessage_, "") };
      inline Processes& setReasonMessage(string reasonMessage) { DARABONBA_PTR_SET_VALUE(reasonMessage_, reasonMessage) };


      // resultChange Field Functions 
      bool hasResultChange() const { return this->resultChange_ != nullptr;};
      void deleteResultChange() { this->resultChange_ = nullptr;};
      inline string getResultChange() const { DARABONBA_PTR_GET_DEFAULT(resultChange_, "") };
      inline Processes& setResultChange(string resultChange) { DARABONBA_PTR_SET_VALUE(resultChange_, resultChange) };


      // resultChanged Field Functions 
      bool hasResultChanged() const { return this->resultChanged_ != nullptr;};
      void deleteResultChanged() { this->resultChanged_ = nullptr;};
      inline bool getResultChanged() const { DARABONBA_PTR_GET_DEFAULT(resultChanged_, false) };
      inline Processes& setResultChanged(bool resultChanged) { DARABONBA_PTR_SET_VALUE(resultChanged_, resultChanged) };


      // riskChange Field Functions 
      bool hasRiskChange() const { return this->riskChange_ != nullptr;};
      void deleteRiskChange() { this->riskChange_ = nullptr;};
      inline string getRiskChange() const { DARABONBA_PTR_GET_DEFAULT(riskChange_, "") };
      inline Processes& setRiskChange(string riskChange) { DARABONBA_PTR_SET_VALUE(riskChange_, riskChange) };


      // riskChanged Field Functions 
      bool hasRiskChanged() const { return this->riskChanged_ != nullptr;};
      void deleteRiskChanged() { this->riskChanged_ = nullptr;};
      inline bool getRiskChanged() const { DARABONBA_PTR_GET_DEFAULT(riskChanged_, false) };
      inline Processes& setRiskChanged(bool riskChanged) { DARABONBA_PTR_SET_VALUE(riskChanged_, riskChanged) };


      // serviceName Field Functions 
      bool hasServiceName() const { return this->serviceName_ != nullptr;};
      void deleteServiceName() { this->serviceName_ = nullptr;};
      inline string getServiceName() const { DARABONBA_PTR_GET_DEFAULT(serviceName_, "") };
      inline Processes& setServiceName(string serviceName) { DARABONBA_PTR_SET_VALUE(serviceName_, serviceName) };


      // startTime Field Functions 
      bool hasStartTime() const { return this->startTime_ != nullptr;};
      void deleteStartTime() { this->startTime_ = nullptr;};
      inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
      inline Processes& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


      // statusCode Field Functions 
      bool hasStatusCode() const { return this->statusCode_ != nullptr;};
      void deleteStatusCode() { this->statusCode_ = nullptr;};
      inline int32_t getStatusCode() const { DARABONBA_PTR_GET_DEFAULT(statusCode_, 0) };
      inline Processes& setStatusCode(int32_t statusCode) { DARABONBA_PTR_SET_VALUE(statusCode_, statusCode) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Processes& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // taskSource Field Functions 
      bool hasTaskSource() const { return this->taskSource_ != nullptr;};
      void deleteTaskSource() { this->taskSource_ = nullptr;};
      inline string getTaskSource() const { DARABONBA_PTR_GET_DEFAULT(taskSource_, "") };
      inline Processes& setTaskSource(string taskSource) { DARABONBA_PTR_SET_VALUE(taskSource_, taskSource) };


      // taskType Field Functions 
      bool hasTaskType() const { return this->taskType_ != nullptr;};
      void deleteTaskType() { this->taskType_ = nullptr;};
      inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
      inline Processes& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline Processes& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The ID of the check item for the current real-time check.
      shared_ptr<int64_t> checkId_ {};
      // The name of the check item for the current real-time check.
      shared_ptr<string> checkName_ {};
      // The final check result of the current check: 3 indicates passed, 5 indicates failed, 6 indicates execution timed out, and 7 indicates detection failed. If the desired state is not reached, this parameter is empty.
      shared_ptr<int32_t> checkResult_ {};
      // The creation time of the task. Unit: milliseconds.
      shared_ptr<int64_t> createTime_ {};
      // The number of completed subtasks.
      shared_ptr<int32_t> detailTaskReadyCount_ {};
      // The total number of subtasks.
      shared_ptr<int32_t> detailTaskTotalCount_ {};
      // The end time of the task. Unit: milliseconds.
      shared_ptr<int64_t> endTime_ {};
      // The number of completed tasks.
      shared_ptr<int32_t> finishCount_ {};
      // Specifies whether risks exist in the current check. A value of true indicates that risks exist. A value of false indicates that no risks exist. An empty value indicates that no valid risk conclusion is available.
      shared_ptr<bool> hasRisk_ {};
      // The instance ID of the asset for the current real-time check.
      shared_ptr<string> instanceId_ {};
      // The previous desired state of the same asset and the same check item: 3 indicates passed, 5 indicates failed, 6 indicates execution timed out, and 7 indicates detection failed. A value of 0 indicates no history, and an empty value indicates unknown. Intermediate states are not overwritten.
      shared_ptr<int32_t> previousStatus_ {};
      // The reason code for the end of the real-time task. For specific values and meanings, refer to the detailed description.
      shared_ptr<string> reasonCode_ {};
      // The reason description for the end of the real-time task, which corresponds to ReasonCode.
      shared_ptr<string> reasonMessage_ {};
      // The final result change type. Valid values: CHANGED (changed), UNCHANGED (unchanged), NO_HISTORY (no history), and UNKNOWN (cannot be compared). Only desired states are compared.
      shared_ptr<string> resultChange_ {};
      // Specifies whether the final result of the current check is different from that of the previous check. A value of true indicates that the final result has changed. A value of false indicates that the final result remains unchanged. An empty value indicates that the final results cannot be compared. Failures and timeouts are included in the comparison.
      shared_ptr<bool> resultChanged_ {};
      // The risk change type. Valid values: NEW_RISK (new risk), RESOLVED (risk resolved), UNCHANGED (unchanged), NO_HISTORY (no history), and UNKNOWN (cannot be compared).
      shared_ptr<string> riskChange_ {};
      // Specifies whether the risk conclusion of the current check is different from that of the previous check. A value of true indicates that the risk conclusion has changed. A value of false indicates that the risk conclusion remains unchanged. An empty value indicates that the risk conclusions cannot be compared.
      shared_ptr<bool> riskChanged_ {};
      // The identifier of the cloud service that triggers the current real-time check.
      shared_ptr<string> serviceName_ {};
      // The start time of the task. Unit: milliseconds.
      shared_ptr<int64_t> startTime_ {};
      // The check task status code. Valid values:
      // - 0: Not started.
      // - 1: Checking.
      // - 2: Check completed.
      // - 3: Timed out.
      shared_ptr<int32_t> statusCode_ {};
      // The ID of the operation task.
      shared_ptr<string> taskId_ {};
      // The task source. Valid values:
      // - **YAO_CHI**: ApsaraDB.
      shared_ptr<string> taskSource_ {};
      // The task type. Valid values:
      // - CHECK_ALL: Full check.
      // - CHECK_POLICY: Check executed based on the check items of the configured policy.
      // - CHECK_SCHEDULE: Scheduled check.
      // - CHECK_ITEM: Check executed based on specified check items.
      // - CHECK_INSTANCE: Check executed based on specified check items and instances.
      shared_ptr<string> taskType_ {};
      // The total number of queried entries.
      shared_ptr<int32_t> totalCount_ {};
    };

    class PageInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PageInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Count, count_);
        DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PageInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Count, count_);
        DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      PageInfo() = default ;
      PageInfo(const PageInfo &) = default ;
      PageInfo(PageInfo &&) = default ;
      PageInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PageInfo() = default ;
      PageInfo& operator=(const PageInfo &) = default ;
      PageInfo& operator=(PageInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->count_ == nullptr
        && this->currentPage_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
      inline PageInfo& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // currentPage Field Functions 
      bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
      void deleteCurrentPage() { this->currentPage_ = nullptr;};
      inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
      inline PageInfo& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline PageInfo& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline PageInfo& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The number of entries displayed on the current page.
      shared_ptr<int32_t> count_ {};
      // The page number of the current page displayed during paging in a paged query.
      shared_ptr<int32_t> currentPage_ {};
      // The number of entries per page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of entries.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->pageInfo_ == nullptr
        && this->processes_ == nullptr && this->requestId_ == nullptr; };
    // pageInfo Field Functions 
    bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
    void deletePageInfo() { this->pageInfo_ = nullptr;};
    inline const ListOperationProcessResponseBody::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, ListOperationProcessResponseBody::PageInfo) };
    inline ListOperationProcessResponseBody::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, ListOperationProcessResponseBody::PageInfo) };
    inline ListOperationProcessResponseBody& setPageInfo(const ListOperationProcessResponseBody::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
    inline ListOperationProcessResponseBody& setPageInfo(ListOperationProcessResponseBody::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


    // processes Field Functions 
    bool hasProcesses() const { return this->processes_ != nullptr;};
    void deleteProcesses() { this->processes_ = nullptr;};
    inline const vector<ListOperationProcessResponseBody::Processes> & getProcesses() const { DARABONBA_PTR_GET_CONST(processes_, vector<ListOperationProcessResponseBody::Processes>) };
    inline vector<ListOperationProcessResponseBody::Processes> getProcesses() { DARABONBA_PTR_GET(processes_, vector<ListOperationProcessResponseBody::Processes>) };
    inline ListOperationProcessResponseBody& setProcesses(const vector<ListOperationProcessResponseBody::Processes> & processes) { DARABONBA_PTR_SET_VALUE(processes_, processes) };
    inline ListOperationProcessResponseBody& setProcesses(vector<ListOperationProcessResponseBody::Processes> && processes) { DARABONBA_PTR_SET_RVALUE(processes_, processes) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListOperationProcessResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The pagination information.
    shared_ptr<ListOperationProcessResponseBody::PageInfo> pageInfo_ {};
    // The list of operation task information.
    shared_ptr<vector<ListOperationProcessResponseBody::Processes>> processes_ {};
    // The ID of the request. It is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
