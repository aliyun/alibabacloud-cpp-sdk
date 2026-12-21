// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITEMBODIEDOPERATORTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SUBMITEMBODIEDOPERATORTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class SubmitEmbodiedOperatorTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitEmbodiedOperatorTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_TO_JSON(OperatorId, operatorId_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ResolvedVersion, resolvedVersion_);
      DARABONBA_PTR_TO_JSON(State, state_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitEmbodiedOperatorTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
      DARABONBA_PTR_FROM_JSON(OperatorId, operatorId_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ResolvedVersion, resolvedVersion_);
      DARABONBA_PTR_FROM_JSON(State, state_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    SubmitEmbodiedOperatorTaskResponseBody() = default ;
    SubmitEmbodiedOperatorTaskResponseBody(const SubmitEmbodiedOperatorTaskResponseBody &) = default ;
    SubmitEmbodiedOperatorTaskResponseBody(SubmitEmbodiedOperatorTaskResponseBody &&) = default ;
    SubmitEmbodiedOperatorTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitEmbodiedOperatorTaskResponseBody() = default ;
    SubmitEmbodiedOperatorTaskResponseBody& operator=(const SubmitEmbodiedOperatorTaskResponseBody &) = default ;
    SubmitEmbodiedOperatorTaskResponseBody& operator=(SubmitEmbodiedOperatorTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->operatorId_ == nullptr && this->requestId_ == nullptr && this->resolvedVersion_ == nullptr && this->state_ == nullptr && this->success_ == nullptr
        && this->taskId_ == nullptr; };
    // createdAt Field Functions 
    bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
    void deleteCreatedAt() { this->createdAt_ = nullptr;};
    inline int64_t getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, 0L) };
    inline SubmitEmbodiedOperatorTaskResponseBody& setCreatedAt(int64_t createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


    // operatorId Field Functions 
    bool hasOperatorId() const { return this->operatorId_ != nullptr;};
    void deleteOperatorId() { this->operatorId_ = nullptr;};
    inline string getOperatorId() const { DARABONBA_PTR_GET_DEFAULT(operatorId_, "") };
    inline SubmitEmbodiedOperatorTaskResponseBody& setOperatorId(string operatorId) { DARABONBA_PTR_SET_VALUE(operatorId_, operatorId) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SubmitEmbodiedOperatorTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // resolvedVersion Field Functions 
    bool hasResolvedVersion() const { return this->resolvedVersion_ != nullptr;};
    void deleteResolvedVersion() { this->resolvedVersion_ = nullptr;};
    inline string getResolvedVersion() const { DARABONBA_PTR_GET_DEFAULT(resolvedVersion_, "") };
    inline SubmitEmbodiedOperatorTaskResponseBody& setResolvedVersion(string resolvedVersion) { DARABONBA_PTR_SET_VALUE(resolvedVersion_, resolvedVersion) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline SubmitEmbodiedOperatorTaskResponseBody& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline SubmitEmbodiedOperatorTaskResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline SubmitEmbodiedOperatorTaskResponseBody& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The acceptance time of the task. The value is a UNIX timestamp in milliseconds.
    // 
    // This parameter is required.
    shared_ptr<int64_t> createdAt_ {};
    // The unique identifier of the operator used by the task.
    // 
    // This parameter is required.
    shared_ptr<string> operatorId_ {};
    // The request ID, which is used for Tracing Analysis and troubleshooting.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // The operator version fixed upon acceptance.
    // 
    // This parameter is required.
    shared_ptr<string> resolvedVersion_ {};
    // The current execution status of the task. Valid values: `accepted`, `submitting`, `queued`, `running`, `cancelling`, `succeeded`, `failed`, `cancelled`, and `unknown`.
    // 
    // This parameter is required.
    shared_ptr<string> state_ {};
    // Indicates whether the operation is successful. A success response returns `true`, which only indicates successful acceptance and does not mean that remote execution is complete. An error response is returned upon failure.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
    // The unique identifier of the created task. The format is `opt_` followed by 32 lowercase hexadecimal characters.
    // 
    // This parameter is required.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
