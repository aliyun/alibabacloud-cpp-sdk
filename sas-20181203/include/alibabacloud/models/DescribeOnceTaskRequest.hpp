// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEONCETASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEONCETASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeOnceTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeOnceTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(EndTimeQuery, endTimeQuery_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(RootTaskId, rootTaskId_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(StartTimeQuery, startTimeQuery_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(TaskType, taskType_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeOnceTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(EndTimeQuery, endTimeQuery_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(RootTaskId, rootTaskId_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(StartTimeQuery, startTimeQuery_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(TaskType, taskType_);
    };
    DescribeOnceTaskRequest() = default ;
    DescribeOnceTaskRequest(const DescribeOnceTaskRequest &) = default ;
    DescribeOnceTaskRequest(DescribeOnceTaskRequest &&) = default ;
    DescribeOnceTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeOnceTaskRequest() = default ;
    DescribeOnceTaskRequest& operator=(const DescribeOnceTaskRequest &) = default ;
    DescribeOnceTaskRequest& operator=(DescribeOnceTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->currentPage_ == nullptr
        && this->endTimeQuery_ == nullptr && this->pageSize_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->rootTaskId_ == nullptr && this->source_ == nullptr
        && this->startTimeQuery_ == nullptr && this->taskId_ == nullptr && this->taskType_ == nullptr; };
    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline DescribeOnceTaskRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // endTimeQuery Field Functions 
    bool hasEndTimeQuery() const { return this->endTimeQuery_ != nullptr;};
    void deleteEndTimeQuery() { this->endTimeQuery_ = nullptr;};
    inline int64_t getEndTimeQuery() const { DARABONBA_PTR_GET_DEFAULT(endTimeQuery_, 0L) };
    inline DescribeOnceTaskRequest& setEndTimeQuery(int64_t endTimeQuery) { DARABONBA_PTR_SET_VALUE(endTimeQuery_, endTimeQuery) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeOnceTaskRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DescribeOnceTaskRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // rootTaskId Field Functions 
    bool hasRootTaskId() const { return this->rootTaskId_ != nullptr;};
    void deleteRootTaskId() { this->rootTaskId_ = nullptr;};
    inline string getRootTaskId() const { DARABONBA_PTR_GET_DEFAULT(rootTaskId_, "") };
    inline DescribeOnceTaskRequest& setRootTaskId(string rootTaskId) { DARABONBA_PTR_SET_VALUE(rootTaskId_, rootTaskId) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline DescribeOnceTaskRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // startTimeQuery Field Functions 
    bool hasStartTimeQuery() const { return this->startTimeQuery_ != nullptr;};
    void deleteStartTimeQuery() { this->startTimeQuery_ = nullptr;};
    inline int64_t getStartTimeQuery() const { DARABONBA_PTR_GET_DEFAULT(startTimeQuery_, 0L) };
    inline DescribeOnceTaskRequest& setStartTimeQuery(int64_t startTimeQuery) { DARABONBA_PTR_SET_VALUE(startTimeQuery_, startTimeQuery) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline DescribeOnceTaskRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // taskType Field Functions 
    bool hasTaskType() const { return this->taskType_ != nullptr;};
    void deleteTaskType() { this->taskType_ = nullptr;};
    inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
    inline DescribeOnceTaskRequest& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


  protected:
    // The number of the page to return. Default value: **1**.
    shared_ptr<int32_t> currentPage_ {};
    // The timestamp when the root task ended. Unit: milliseconds.
    shared_ptr<int64_t> endTimeQuery_ {};
    // The number of client tasks per page in a paged query. Default value: **20**.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the member account in the resource directory (Alibaba Cloud account).
    // > You can call the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The root task ID.
    // > You can call the [DescribeOnceTask](~~DescribeOnceTask~~) operation and specify TaskType to query the root task list. Obtain this parameter from TaskManageResponseList[].TaskId in the response.
    // > You must specify at least one of **TaskType** and **RootTaskId**. If neither is specified, the API returns an HTTP 400 error with the error code -101.
    shared_ptr<string> rootTaskId_ {};
    // The source of the task. Valid values include but are not limited to:
    // - **schedule**: automatic scheduling for vulnerability scanning
    // - **console**: one-click detection in the vulnerability scanning console
    shared_ptr<string> source_ {};
    // The timestamp when the root task started. Unit: milliseconds.
    shared_ptr<int64_t> startTimeQuery_ {};
    // The task ID.
    shared_ptr<string> taskId_ {};
    // The task type. Valid values:
    // - **VUL_CHECK_TASK**: vulnerability scanning task
    // - **CLIENT_PROBLEM_CHECK**: client task
    // - **CLIENT_DEV_OPS**: cloud O&M task
    // - **ASSET_SECURITY_CHECK**: asset collection task
    // - **ASSET_REFRESH_HOST**: host asset synchronization task
    // > You must specify at least one of **TaskType** and **RootTaskId**. If neither is specified, the API returns an HTTP 400 error with the error code -101.
    shared_ptr<string> taskType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
