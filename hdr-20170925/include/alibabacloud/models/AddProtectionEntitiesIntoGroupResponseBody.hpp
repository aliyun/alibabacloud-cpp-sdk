// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDPROTECTIONENTITIESINTOGROUPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_ADDPROTECTIONENTITIESINTOGROUPRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Hdr20170925
{
namespace Models
{
  class AddProtectionEntitiesIntoGroupResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddProtectionEntitiesIntoGroupResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(EntityIds, entityIds_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(TaskType, taskType_);
    };
    friend void from_json(const Darabonba::Json& j, AddProtectionEntitiesIntoGroupResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(EntityIds, entityIds_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(TaskType, taskType_);
    };
    AddProtectionEntitiesIntoGroupResponseBody() = default ;
    AddProtectionEntitiesIntoGroupResponseBody(const AddProtectionEntitiesIntoGroupResponseBody &) = default ;
    AddProtectionEntitiesIntoGroupResponseBody(AddProtectionEntitiesIntoGroupResponseBody &&) = default ;
    AddProtectionEntitiesIntoGroupResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddProtectionEntitiesIntoGroupResponseBody() = default ;
    AddProtectionEntitiesIntoGroupResponseBody& operator=(const AddProtectionEntitiesIntoGroupResponseBody &) = default ;
    AddProtectionEntitiesIntoGroupResponseBody& operator=(AddProtectionEntitiesIntoGroupResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->entityIds_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->taskId_ == nullptr
        && this->taskType_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline AddProtectionEntitiesIntoGroupResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // entityIds Field Functions 
    bool hasEntityIds() const { return this->entityIds_ != nullptr;};
    void deleteEntityIds() { this->entityIds_ = nullptr;};
    inline string getEntityIds() const { DARABONBA_PTR_GET_DEFAULT(entityIds_, "") };
    inline AddProtectionEntitiesIntoGroupResponseBody& setEntityIds(string entityIds) { DARABONBA_PTR_SET_VALUE(entityIds_, entityIds) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline AddProtectionEntitiesIntoGroupResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline AddProtectionEntitiesIntoGroupResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline AddProtectionEntitiesIntoGroupResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline AddProtectionEntitiesIntoGroupResponseBody& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // taskType Field Functions 
    bool hasTaskType() const { return this->taskType_ != nullptr;};
    void deleteTaskType() { this->taskType_ = nullptr;};
    inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
    inline AddProtectionEntitiesIntoGroupResponseBody& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


  protected:
    // The return code. The value is 200 if the call is successful, or a numeric string corresponding to the error code if the call fails.
    shared_ptr<string> code_ {};
    // Instance IDs of the created protected instances. Separate multiple IDs with commas. The order of instance IDs is the same as that of the InstanceIds request parameter. The protected instances are in the preparing state. You can call the DescribeProtectionEntities operation to query the status convergence.
    shared_ptr<string> entityIds_ {};
    // The return message. The value is successful if the call is successful, or the error description if the call fails.
    shared_ptr<string> message_ {};
    // The request ID. It is generated and passed through by the POP gateway for troubleshooting.
    shared_ptr<string> requestId_ {};
    // Indicates whether the call was successful. If the value is false, the gateway maps the error to an API error based on the Code and Message parameters.
    shared_ptr<bool> success_ {};
    // The ID of the asynchronous task created by this operation. Adding protected instances is an asynchronous process. You can call the DescribeDrTasks operation to query the task progress.
    shared_ptr<string> taskId_ {};
    // The task type, which is consistent with the asynchronous task created by this operation. Examples: BatchAddInstancesIntoEbsGroupTask (asynchronous replication for cloud disks) and BatchAddInstancesIntoCdrGroupTask (continuous replication).
    shared_ptr<string> taskType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Hdr20170925
#endif
