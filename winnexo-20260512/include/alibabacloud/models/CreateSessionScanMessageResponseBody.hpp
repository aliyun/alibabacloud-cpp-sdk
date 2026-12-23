// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESESSIONSCANMESSAGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_CREATESESSIONSCANMESSAGERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class CreateSessionScanMessageResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSessionScanMessageResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(assistantMessageId, assistantMessageId_);
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(generationId, generationId_);
      DARABONBA_PTR_TO_JSON(generationStatus, generationStatus_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(phase, phase_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(submitStatus, submitStatus_);
      DARABONBA_PTR_TO_JSON(taskKey, taskKey_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSessionScanMessageResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(assistantMessageId, assistantMessageId_);
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(generationId, generationId_);
      DARABONBA_PTR_FROM_JSON(generationStatus, generationStatus_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(phase, phase_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(submitStatus, submitStatus_);
      DARABONBA_PTR_FROM_JSON(taskKey, taskKey_);
    };
    CreateSessionScanMessageResponseBody() = default ;
    CreateSessionScanMessageResponseBody(const CreateSessionScanMessageResponseBody &) = default ;
    CreateSessionScanMessageResponseBody(CreateSessionScanMessageResponseBody &&) = default ;
    CreateSessionScanMessageResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSessionScanMessageResponseBody() = default ;
    CreateSessionScanMessageResponseBody& operator=(const CreateSessionScanMessageResponseBody &) = default ;
    CreateSessionScanMessageResponseBody& operator=(CreateSessionScanMessageResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->assistantMessageId_ == nullptr
        && this->code_ == nullptr && this->generationId_ == nullptr && this->generationStatus_ == nullptr && this->message_ == nullptr && this->phase_ == nullptr
        && this->requestId_ == nullptr && this->submitStatus_ == nullptr && this->taskKey_ == nullptr; };
    // assistantMessageId Field Functions 
    bool hasAssistantMessageId() const { return this->assistantMessageId_ != nullptr;};
    void deleteAssistantMessageId() { this->assistantMessageId_ = nullptr;};
    inline string getAssistantMessageId() const { DARABONBA_PTR_GET_DEFAULT(assistantMessageId_, "") };
    inline CreateSessionScanMessageResponseBody& setAssistantMessageId(string assistantMessageId) { DARABONBA_PTR_SET_VALUE(assistantMessageId_, assistantMessageId) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline CreateSessionScanMessageResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // generationId Field Functions 
    bool hasGenerationId() const { return this->generationId_ != nullptr;};
    void deleteGenerationId() { this->generationId_ = nullptr;};
    inline string getGenerationId() const { DARABONBA_PTR_GET_DEFAULT(generationId_, "") };
    inline CreateSessionScanMessageResponseBody& setGenerationId(string generationId) { DARABONBA_PTR_SET_VALUE(generationId_, generationId) };


    // generationStatus Field Functions 
    bool hasGenerationStatus() const { return this->generationStatus_ != nullptr;};
    void deleteGenerationStatus() { this->generationStatus_ = nullptr;};
    inline string getGenerationStatus() const { DARABONBA_PTR_GET_DEFAULT(generationStatus_, "") };
    inline CreateSessionScanMessageResponseBody& setGenerationStatus(string generationStatus) { DARABONBA_PTR_SET_VALUE(generationStatus_, generationStatus) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline CreateSessionScanMessageResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // phase Field Functions 
    bool hasPhase() const { return this->phase_ != nullptr;};
    void deletePhase() { this->phase_ = nullptr;};
    inline string getPhase() const { DARABONBA_PTR_GET_DEFAULT(phase_, "") };
    inline CreateSessionScanMessageResponseBody& setPhase(string phase) { DARABONBA_PTR_SET_VALUE(phase_, phase) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline CreateSessionScanMessageResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // submitStatus Field Functions 
    bool hasSubmitStatus() const { return this->submitStatus_ != nullptr;};
    void deleteSubmitStatus() { this->submitStatus_ = nullptr;};
    inline string getSubmitStatus() const { DARABONBA_PTR_GET_DEFAULT(submitStatus_, "") };
    inline CreateSessionScanMessageResponseBody& setSubmitStatus(string submitStatus) { DARABONBA_PTR_SET_VALUE(submitStatus_, submitStatus) };


    // taskKey Field Functions 
    bool hasTaskKey() const { return this->taskKey_ != nullptr;};
    void deleteTaskKey() { this->taskKey_ = nullptr;};
    inline string getTaskKey() const { DARABONBA_PTR_GET_DEFAULT(taskKey_, "") };
    inline CreateSessionScanMessageResponseBody& setTaskKey(string taskKey) { DARABONBA_PTR_SET_VALUE(taskKey_, taskKey) };


  protected:
    // The message ID of the assistant response for the current turn.
    shared_ptr<string> assistantMessageId_ {};
    // The business status code. A value of 200 indicates success. A backend error code (ERR.* or InvalidParameter.*) indicates failure.
    shared_ptr<string> code_ {};
    // The turn ID of the custom analysis, which is used to locate the response within the same execution.
    shared_ptr<string> generationId_ {};
    // The generation status. Valid values: QUEUED: Queued. RUNNING: Generating. SUCCESS: Successful. FAILED: Failed. CANCELLED: Canceled.
    shared_ptr<string> generationStatus_ {};
    // The error description. This parameter is empty if the request is successful.
    shared_ptr<string> message_ {};
    // The processing phase of the generation for the current turn.
    shared_ptr<string> phase_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // The acceptance status of the generation request. Valid values: PENDING: Pending. ACCEPTED: Accepted.
    shared_ptr<string> submitStatus_ {};
    // The execution ID of a scan, which is returned by the run operation or the execution record list.
    shared_ptr<string> taskKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
