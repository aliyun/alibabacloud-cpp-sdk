// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEPROTECTIONENTITIESFROMGROUPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_REMOVEPROTECTIONENTITIESFROMGROUPRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class RemoveProtectionEntitiesFromGroupResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveProtectionEntitiesFromGroupResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(TaskType, taskType_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveProtectionEntitiesFromGroupResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(TaskType, taskType_);
    };
    RemoveProtectionEntitiesFromGroupResponseBody() = default ;
    RemoveProtectionEntitiesFromGroupResponseBody(const RemoveProtectionEntitiesFromGroupResponseBody &) = default ;
    RemoveProtectionEntitiesFromGroupResponseBody(RemoveProtectionEntitiesFromGroupResponseBody &&) = default ;
    RemoveProtectionEntitiesFromGroupResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveProtectionEntitiesFromGroupResponseBody() = default ;
    RemoveProtectionEntitiesFromGroupResponseBody& operator=(const RemoveProtectionEntitiesFromGroupResponseBody &) = default ;
    RemoveProtectionEntitiesFromGroupResponseBody& operator=(RemoveProtectionEntitiesFromGroupResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->taskId_ == nullptr && this->taskType_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline RemoveProtectionEntitiesFromGroupResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline RemoveProtectionEntitiesFromGroupResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RemoveProtectionEntitiesFromGroupResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline RemoveProtectionEntitiesFromGroupResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline RemoveProtectionEntitiesFromGroupResponseBody& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // taskType Field Functions 
    bool hasTaskType() const { return this->taskType_ != nullptr;};
    void deleteTaskType() { this->taskType_ = nullptr;};
    inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
    inline RemoveProtectionEntitiesFromGroupResponseBody& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


  protected:
    // The return code. The value is 200 if the call is successful, or a numeric string representing the error code if the call fails.
    shared_ptr<string> code_ {};
    // The return message. The value is successful if the call is successful, or the error description if the call fails.
    shared_ptr<string> message_ {};
    // The request ID. This ID is generated and passed through by the POP gateway for troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call is successful. If the value is false, the gateway maps the response to an API error based on the Code and Message parameters.
    shared_ptr<bool> success_ {};
    // The ID of the asynchronous task created by this operation. Removing protected instances is an asynchronous process. You can call the DescribeDrTasks operation to query the task execution progress.
    shared_ptr<string> taskId_ {};
    // The task type. The value is consistent with the asynchronous task created by this operation. Examples: BatchRemoveInstancesFromEbsGroupTask (asynchronous cloud disk replication) and BatchRemoveInstancesFromCdrGroupTask (continuous replication).
    shared_ptr<string> taskType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
