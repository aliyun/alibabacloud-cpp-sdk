// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RUNSESSIONSCANTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_RUNSESSIONSCANTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class RunSessionScanTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RunSessionScanTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(definitionId, definitionId_);
      DARABONBA_PTR_TO_JSON(dispatchStatus, dispatchStatus_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(taskKey, taskKey_);
    };
    friend void from_json(const Darabonba::Json& j, RunSessionScanTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(definitionId, definitionId_);
      DARABONBA_PTR_FROM_JSON(dispatchStatus, dispatchStatus_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(taskKey, taskKey_);
    };
    RunSessionScanTaskResponseBody() = default ;
    RunSessionScanTaskResponseBody(const RunSessionScanTaskResponseBody &) = default ;
    RunSessionScanTaskResponseBody(RunSessionScanTaskResponseBody &&) = default ;
    RunSessionScanTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RunSessionScanTaskResponseBody() = default ;
    RunSessionScanTaskResponseBody& operator=(const RunSessionScanTaskResponseBody &) = default ;
    RunSessionScanTaskResponseBody& operator=(RunSessionScanTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->definitionId_ == nullptr && this->dispatchStatus_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->status_ == nullptr
        && this->taskKey_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline RunSessionScanTaskResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // definitionId Field Functions 
    bool hasDefinitionId() const { return this->definitionId_ != nullptr;};
    void deleteDefinitionId() { this->definitionId_ = nullptr;};
    inline string getDefinitionId() const { DARABONBA_PTR_GET_DEFAULT(definitionId_, "") };
    inline RunSessionScanTaskResponseBody& setDefinitionId(string definitionId) { DARABONBA_PTR_SET_VALUE(definitionId_, definitionId) };


    // dispatchStatus Field Functions 
    bool hasDispatchStatus() const { return this->dispatchStatus_ != nullptr;};
    void deleteDispatchStatus() { this->dispatchStatus_ = nullptr;};
    inline string getDispatchStatus() const { DARABONBA_PTR_GET_DEFAULT(dispatchStatus_, "") };
    inline RunSessionScanTaskResponseBody& setDispatchStatus(string dispatchStatus) { DARABONBA_PTR_SET_VALUE(dispatchStatus_, dispatchStatus) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline RunSessionScanTaskResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RunSessionScanTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline RunSessionScanTaskResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // taskKey Field Functions 
    bool hasTaskKey() const { return this->taskKey_ != nullptr;};
    void deleteTaskKey() { this->taskKey_ = nullptr;};
    inline string getTaskKey() const { DARABONBA_PTR_GET_DEFAULT(taskKey_, "") };
    inline RunSessionScanTaskResponseBody& setTaskKey(string taskKey) { DARABONBA_PTR_SET_VALUE(taskKey_, taskKey) };


  protected:
    // The business status code. A value of 200 indicates success. A backend error code, such as ERR.* or InvalidParameter.*, indicates failure.
    shared_ptr<string> code_ {};
    // The task definition ID, which is returned by the create or list task operation. The value must be a positive integer in string format.
    shared_ptr<string> definitionId_ {};
    // The scheduling and delivery status. The status changes asynchronously after the request is accepted.
    shared_ptr<string> dispatchStatus_ {};
    // The error description. This field is empty if the request is successful.
    shared_ptr<string> message_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // The scan status. Valid values:
    // - QUEUED: Queued.
    // - RUNNING: Running.
    // - SUCCESS: Successful.
    // - FAILED: Failed.
    // - CANCELLED: Canceled.
    shared_ptr<string> status_ {};
    // The execution ID of the scan, which is returned by the run operation or the execution record list.
    shared_ptr<string> taskKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
