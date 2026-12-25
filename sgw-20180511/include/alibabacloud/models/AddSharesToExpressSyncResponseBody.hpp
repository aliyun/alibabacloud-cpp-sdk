// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDSHARESTOEXPRESSSYNCRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_ADDSHARESTOEXPRESSSYNCRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class AddSharesToExpressSyncResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddSharesToExpressSyncResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(MnsFullSyncDelay, mnsFullSyncDelay_);
      DARABONBA_PTR_TO_JSON(MnsInnerEndpoint, mnsInnerEndpoint_);
      DARABONBA_PTR_TO_JSON(MnsPublicEndpoint, mnsPublicEndpoint_);
      DARABONBA_PTR_TO_JSON(MnsQueues, mnsQueues_);
      DARABONBA_PTR_TO_JSON(MnsTopic, mnsTopic_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
    };
    friend void from_json(const Darabonba::Json& j, AddSharesToExpressSyncResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(MnsFullSyncDelay, mnsFullSyncDelay_);
      DARABONBA_PTR_FROM_JSON(MnsInnerEndpoint, mnsInnerEndpoint_);
      DARABONBA_PTR_FROM_JSON(MnsPublicEndpoint, mnsPublicEndpoint_);
      DARABONBA_PTR_FROM_JSON(MnsQueues, mnsQueues_);
      DARABONBA_PTR_FROM_JSON(MnsTopic, mnsTopic_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
    };
    AddSharesToExpressSyncResponseBody() = default ;
    AddSharesToExpressSyncResponseBody(const AddSharesToExpressSyncResponseBody &) = default ;
    AddSharesToExpressSyncResponseBody(AddSharesToExpressSyncResponseBody &&) = default ;
    AddSharesToExpressSyncResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddSharesToExpressSyncResponseBody() = default ;
    AddSharesToExpressSyncResponseBody& operator=(const AddSharesToExpressSyncResponseBody &) = default ;
    AddSharesToExpressSyncResponseBody& operator=(AddSharesToExpressSyncResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->mnsFullSyncDelay_ == nullptr && this->mnsInnerEndpoint_ == nullptr && this->mnsPublicEndpoint_ == nullptr && this->mnsQueues_ == nullptr
        && this->mnsTopic_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->taskId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline AddSharesToExpressSyncResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline AddSharesToExpressSyncResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // mnsFullSyncDelay Field Functions 
    bool hasMnsFullSyncDelay() const { return this->mnsFullSyncDelay_ != nullptr;};
    void deleteMnsFullSyncDelay() { this->mnsFullSyncDelay_ = nullptr;};
    inline int64_t getMnsFullSyncDelay() const { DARABONBA_PTR_GET_DEFAULT(mnsFullSyncDelay_, 0L) };
    inline AddSharesToExpressSyncResponseBody& setMnsFullSyncDelay(int64_t mnsFullSyncDelay) { DARABONBA_PTR_SET_VALUE(mnsFullSyncDelay_, mnsFullSyncDelay) };


    // mnsInnerEndpoint Field Functions 
    bool hasMnsInnerEndpoint() const { return this->mnsInnerEndpoint_ != nullptr;};
    void deleteMnsInnerEndpoint() { this->mnsInnerEndpoint_ = nullptr;};
    inline string getMnsInnerEndpoint() const { DARABONBA_PTR_GET_DEFAULT(mnsInnerEndpoint_, "") };
    inline AddSharesToExpressSyncResponseBody& setMnsInnerEndpoint(string mnsInnerEndpoint) { DARABONBA_PTR_SET_VALUE(mnsInnerEndpoint_, mnsInnerEndpoint) };


    // mnsPublicEndpoint Field Functions 
    bool hasMnsPublicEndpoint() const { return this->mnsPublicEndpoint_ != nullptr;};
    void deleteMnsPublicEndpoint() { this->mnsPublicEndpoint_ = nullptr;};
    inline string getMnsPublicEndpoint() const { DARABONBA_PTR_GET_DEFAULT(mnsPublicEndpoint_, "") };
    inline AddSharesToExpressSyncResponseBody& setMnsPublicEndpoint(string mnsPublicEndpoint) { DARABONBA_PTR_SET_VALUE(mnsPublicEndpoint_, mnsPublicEndpoint) };


    // mnsQueues Field Functions 
    bool hasMnsQueues() const { return this->mnsQueues_ != nullptr;};
    void deleteMnsQueues() { this->mnsQueues_ = nullptr;};
    inline string getMnsQueues() const { DARABONBA_PTR_GET_DEFAULT(mnsQueues_, "") };
    inline AddSharesToExpressSyncResponseBody& setMnsQueues(string mnsQueues) { DARABONBA_PTR_SET_VALUE(mnsQueues_, mnsQueues) };


    // mnsTopic Field Functions 
    bool hasMnsTopic() const { return this->mnsTopic_ != nullptr;};
    void deleteMnsTopic() { this->mnsTopic_ = nullptr;};
    inline string getMnsTopic() const { DARABONBA_PTR_GET_DEFAULT(mnsTopic_, "") };
    inline AddSharesToExpressSyncResponseBody& setMnsTopic(string mnsTopic) { DARABONBA_PTR_SET_VALUE(mnsTopic_, mnsTopic) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline AddSharesToExpressSyncResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline AddSharesToExpressSyncResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline AddSharesToExpressSyncResponseBody& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


  protected:
    // The status code. A status code of 200 indicates that the request is successful.
    shared_ptr<string> code_ {};
    // The description of the request result.
    shared_ptr<string> message_ {};
    // The latency of the first full synchronization, in seconds.
    shared_ptr<int64_t> mnsFullSyncDelay_ {};
    // The internal endpoint of Simple Message Queue (formerly MNS) used by the express synchronization group.
    shared_ptr<string> mnsInnerEndpoint_ {};
    // The public endpoint of Simple Message Queue (formerly MNS) used by the express synchronization group.
    shared_ptr<string> mnsPublicEndpoint_ {};
    // The Simple Message Queue (formerly MNS) queues used by the express synchronization group.
    shared_ptr<string> mnsQueues_ {};
    // The Simple Message Queue (formerly MNS) topic used by the express synchronization group.
    shared_ptr<string> mnsTopic_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
    // The ID of the task.
    shared_ptr<string> taskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
