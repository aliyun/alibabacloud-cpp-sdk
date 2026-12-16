// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATERDGLOBALONCETASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GENERATERDGLOBALONCETASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class GenerateRdGlobalOnceTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateRdGlobalOnceTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CanCreate, canCreate_);
      DARABONBA_PTR_TO_JSON(CollectTime, collectTime_);
      DARABONBA_PTR_TO_JSON(FinishCount, finishCount_);
      DARABONBA_PTR_TO_JSON(LastTask, lastTask_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateRdGlobalOnceTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CanCreate, canCreate_);
      DARABONBA_PTR_FROM_JSON(CollectTime, collectTime_);
      DARABONBA_PTR_FROM_JSON(FinishCount, finishCount_);
      DARABONBA_PTR_FROM_JSON(LastTask, lastTask_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    GenerateRdGlobalOnceTaskResponseBody() = default ;
    GenerateRdGlobalOnceTaskResponseBody(const GenerateRdGlobalOnceTaskResponseBody &) = default ;
    GenerateRdGlobalOnceTaskResponseBody(GenerateRdGlobalOnceTaskResponseBody &&) = default ;
    GenerateRdGlobalOnceTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateRdGlobalOnceTaskResponseBody() = default ;
    GenerateRdGlobalOnceTaskResponseBody& operator=(const GenerateRdGlobalOnceTaskResponseBody &) = default ;
    GenerateRdGlobalOnceTaskResponseBody& operator=(GenerateRdGlobalOnceTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->canCreate_ == nullptr
        && this->collectTime_ == nullptr && this->finishCount_ == nullptr && this->lastTask_ == nullptr && this->requestId_ == nullptr && this->taskId_ == nullptr
        && this->totalCount_ == nullptr; };
    // canCreate Field Functions 
    bool hasCanCreate() const { return this->canCreate_ != nullptr;};
    void deleteCanCreate() { this->canCreate_ = nullptr;};
    inline bool getCanCreate() const { DARABONBA_PTR_GET_DEFAULT(canCreate_, false) };
    inline GenerateRdGlobalOnceTaskResponseBody& setCanCreate(bool canCreate) { DARABONBA_PTR_SET_VALUE(canCreate_, canCreate) };


    // collectTime Field Functions 
    bool hasCollectTime() const { return this->collectTime_ != nullptr;};
    void deleteCollectTime() { this->collectTime_ = nullptr;};
    inline int64_t getCollectTime() const { DARABONBA_PTR_GET_DEFAULT(collectTime_, 0L) };
    inline GenerateRdGlobalOnceTaskResponseBody& setCollectTime(int64_t collectTime) { DARABONBA_PTR_SET_VALUE(collectTime_, collectTime) };


    // finishCount Field Functions 
    bool hasFinishCount() const { return this->finishCount_ != nullptr;};
    void deleteFinishCount() { this->finishCount_ = nullptr;};
    inline int32_t getFinishCount() const { DARABONBA_PTR_GET_DEFAULT(finishCount_, 0) };
    inline GenerateRdGlobalOnceTaskResponseBody& setFinishCount(int32_t finishCount) { DARABONBA_PTR_SET_VALUE(finishCount_, finishCount) };


    // lastTask Field Functions 
    bool hasLastTask() const { return this->lastTask_ != nullptr;};
    void deleteLastTask() { this->lastTask_ = nullptr;};
    inline string getLastTask() const { DARABONBA_PTR_GET_DEFAULT(lastTask_, "") };
    inline GenerateRdGlobalOnceTaskResponseBody& setLastTask(string lastTask) { DARABONBA_PTR_SET_VALUE(lastTask_, lastTask) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GenerateRdGlobalOnceTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline GenerateRdGlobalOnceTaskResponseBody& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline GenerateRdGlobalOnceTaskResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // Indicates whether a new task can be created. This is a reserved response field. In the current version, the server does not populate the data object, and this field is always empty. The semantics of this field are derived from the shared task result model, where the field is set to true or false based on the runnability check in the general one-time task pipeline.
    shared_ptr<bool> canCreate_ {};
    // The time when the task was collected. The value is a UNIX timestamp in milliseconds. This is a reserved response field. In the current version, the server does not populate the data object, and this field is always empty. The semantics of this field are derived from the shared task result model, where the query operation GetRdGlobalOnceTaskResultInfo retrieves the startTime value of the root task in milliseconds.
    shared_ptr<int64_t> collectTime_ {};
    // The number of completed subtasks for member accounts. This is a reserved response field. In the current version, the server does not populate the data object, and this field is always empty. The semantics of this field are derived from the shared task result model, where the query pipeline retrieves the completeCount value of the root task.
    shared_ptr<int32_t> finishCount_ {};
    // A reserved response field. In the current version, the server does not populate this field, and it is always empty.
    shared_ptr<string> lastTask_ {};
    // The ID of the request. The ID is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The ID of the global task, which is the root task. The ID is a 32-character hexadecimal string generated by calculating the MD5 hash of the account ID, task name, and a random UUID. You can call the GetRdGlobalOnceTaskResultInfo operation to query the task progress. This is a reserved response field. In the current version, the server does not populate the data object, and this field is always empty.
    shared_ptr<string> taskId_ {};
    // The total number of subtasks for the global task, which is the number of managed member accounts covered. This is a reserved response field. In the current version, the server does not populate the data object, and this field is always empty.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
