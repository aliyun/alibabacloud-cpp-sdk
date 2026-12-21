// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CANCELEMBODIEDOPERATORTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CANCELEMBODIEDOPERATORTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class CancelEmbodiedOperatorTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CancelEmbodiedOperatorTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CancelRequested, cancelRequested_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(State, state_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, CancelEmbodiedOperatorTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CancelRequested, cancelRequested_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(State, state_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    CancelEmbodiedOperatorTaskResponseBody() = default ;
    CancelEmbodiedOperatorTaskResponseBody(const CancelEmbodiedOperatorTaskResponseBody &) = default ;
    CancelEmbodiedOperatorTaskResponseBody(CancelEmbodiedOperatorTaskResponseBody &&) = default ;
    CancelEmbodiedOperatorTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CancelEmbodiedOperatorTaskResponseBody() = default ;
    CancelEmbodiedOperatorTaskResponseBody& operator=(const CancelEmbodiedOperatorTaskResponseBody &) = default ;
    CancelEmbodiedOperatorTaskResponseBody& operator=(CancelEmbodiedOperatorTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cancelRequested_ == nullptr
        && this->requestId_ == nullptr && this->state_ == nullptr && this->success_ == nullptr && this->taskId_ == nullptr; };
    // cancelRequested Field Functions 
    bool hasCancelRequested() const { return this->cancelRequested_ != nullptr;};
    void deleteCancelRequested() { this->cancelRequested_ = nullptr;};
    inline bool getCancelRequested() const { DARABONBA_PTR_GET_DEFAULT(cancelRequested_, false) };
    inline CancelEmbodiedOperatorTaskResponseBody& setCancelRequested(bool cancelRequested) { DARABONBA_PTR_SET_VALUE(cancelRequested_, cancelRequested) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CancelEmbodiedOperatorTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // state Field Functions 
    bool hasState() const { return this->state_ != nullptr;};
    void deleteState() { this->state_ = nullptr;};
    inline string getState() const { DARABONBA_PTR_GET_DEFAULT(state_, "") };
    inline CancelEmbodiedOperatorTaskResponseBody& setState(string state) { DARABONBA_PTR_SET_VALUE(state_, state) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline CancelEmbodiedOperatorTaskResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline CancelEmbodiedOperatorTaskResponseBody& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // Indicates whether the cancellation request is accepted. A value of `true` does not mean that the remote execution has stopped.
    // 
    // This parameter is required.
    shared_ptr<bool> cancelRequested_ {};
    // The request ID, used for Tracing Analysis and troubleshooting.
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // The current execution status of the task. Valid values: `accepted`, `submitting`, `queued`, `running`, `cancelling`, `succeeded`, `failed`, `cancelled`, and `unknown`.
    // 
    // This parameter is required.
    shared_ptr<string> state_ {};
    // Indicates whether the operation is successful. A successful response returns `true`, which only indicates that the cancellation request is accepted. If the operation fails, an error response is returned.
    // 
    // This parameter is required.
    shared_ptr<bool> success_ {};
    // The unique identifier of the task. The format is `opt_` followed by 32 lowercase hexadecimal characters.
    // 
    // This parameter is required.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
