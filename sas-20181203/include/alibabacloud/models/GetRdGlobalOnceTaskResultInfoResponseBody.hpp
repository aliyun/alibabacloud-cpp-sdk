// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRDGLOBALONCETASKRESULTINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETRDGLOBALONCETASKRESULTINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GetRdGlobalOnceTaskResultInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetRdGlobalOnceTaskResultInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CollectTime, collectTime_);
      DARABONBA_PTR_TO_JSON(FinishCount, finishCount_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(TaskInfo, taskInfo_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, GetRdGlobalOnceTaskResultInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CollectTime, collectTime_);
      DARABONBA_PTR_FROM_JSON(FinishCount, finishCount_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(TaskInfo, taskInfo_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    GetRdGlobalOnceTaskResultInfoResponseBody() = default ;
    GetRdGlobalOnceTaskResultInfoResponseBody(const GetRdGlobalOnceTaskResultInfoResponseBody &) = default ;
    GetRdGlobalOnceTaskResultInfoResponseBody(GetRdGlobalOnceTaskResultInfoResponseBody &&) = default ;
    GetRdGlobalOnceTaskResultInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetRdGlobalOnceTaskResultInfoResponseBody() = default ;
    GetRdGlobalOnceTaskResultInfoResponseBody& operator=(const GetRdGlobalOnceTaskResultInfoResponseBody &) = default ;
    GetRdGlobalOnceTaskResultInfoResponseBody& operator=(GetRdGlobalOnceTaskResultInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TaskInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TaskInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, TaskInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Status, status_);
      };
      TaskInfo() = default ;
      TaskInfo(const TaskInfo &) = default ;
      TaskInfo(TaskInfo &&) = default ;
      TaskInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TaskInfo() = default ;
      TaskInfo& operator=(const TaskInfo &) = default ;
      TaskInfo& operator=(TaskInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->status_ == nullptr; };
      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline TaskInfo& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The status of the root task. Valid values:
      // - **INIT**: Pending.
      // - **START**: Started.
      // - **PUSH_SUCCESS**: Delivered.
      // - **SUCCESS**: Completed.
      // - **FAIL**: Failed.
      // - **TIMEOUT**: Timed out.
      // - **CANCEL**: Canceled.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->collectTime_ == nullptr
        && this->finishCount_ == nullptr && this->requestId_ == nullptr && this->taskId_ == nullptr && this->taskInfo_ == nullptr && this->totalCount_ == nullptr; };
    // collectTime Field Functions 
    bool hasCollectTime() const { return this->collectTime_ != nullptr;};
    void deleteCollectTime() { this->collectTime_ = nullptr;};
    inline int64_t getCollectTime() const { DARABONBA_PTR_GET_DEFAULT(collectTime_, 0L) };
    inline GetRdGlobalOnceTaskResultInfoResponseBody& setCollectTime(int64_t collectTime) { DARABONBA_PTR_SET_VALUE(collectTime_, collectTime) };


    // finishCount Field Functions 
    bool hasFinishCount() const { return this->finishCount_ != nullptr;};
    void deleteFinishCount() { this->finishCount_ = nullptr;};
    inline int32_t getFinishCount() const { DARABONBA_PTR_GET_DEFAULT(finishCount_, 0) };
    inline GetRdGlobalOnceTaskResultInfoResponseBody& setFinishCount(int32_t finishCount) { DARABONBA_PTR_SET_VALUE(finishCount_, finishCount) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetRdGlobalOnceTaskResultInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline GetRdGlobalOnceTaskResultInfoResponseBody& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // taskInfo Field Functions 
    bool hasTaskInfo() const { return this->taskInfo_ != nullptr;};
    void deleteTaskInfo() { this->taskInfo_ = nullptr;};
    inline const GetRdGlobalOnceTaskResultInfoResponseBody::TaskInfo & getTaskInfo() const { DARABONBA_PTR_GET_CONST(taskInfo_, GetRdGlobalOnceTaskResultInfoResponseBody::TaskInfo) };
    inline GetRdGlobalOnceTaskResultInfoResponseBody::TaskInfo getTaskInfo() { DARABONBA_PTR_GET(taskInfo_, GetRdGlobalOnceTaskResultInfoResponseBody::TaskInfo) };
    inline GetRdGlobalOnceTaskResultInfoResponseBody& setTaskInfo(const GetRdGlobalOnceTaskResultInfoResponseBody::TaskInfo & taskInfo) { DARABONBA_PTR_SET_VALUE(taskInfo_, taskInfo) };
    inline GetRdGlobalOnceTaskResultInfoResponseBody& setTaskInfo(GetRdGlobalOnceTaskResultInfoResponseBody::TaskInfo && taskInfo) { DARABONBA_PTR_SET_RVALUE(taskInfo_, taskInfo) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline GetRdGlobalOnceTaskResultInfoResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The start time of the task. The value is a UNIX timestamp in milliseconds.
    shared_ptr<int64_t> collectTime_ {};
    // The number of completed subtasks for member accounts.
    shared_ptr<int32_t> finishCount_ {};
    // The ID of the request. This ID is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
    // The ID of the global task (root task). The value is a 32-character hexadecimal string.
    shared_ptr<string> taskId_ {};
    // The task information object.
    shared_ptr<GetRdGlobalOnceTaskResultInfoResponseBody::TaskInfo> taskInfo_ {};
    // The total number of subtasks for the global task, which is the number of managed member accounts covered by the task.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
