// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITWORKFLOWNODEMESSAGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SUBMITWORKFLOWNODEMESSAGERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WinNexo20260512
{
namespace Models
{
  class SubmitWorkflowNodeMessageResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitWorkflowNodeMessageResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(conversationId, conversationId_);
      DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(nodeId, nodeId_);
      DARABONBA_PTR_TO_JSON(queued, queued_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(userMessageId, userMessageId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitWorkflowNodeMessageResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(conversationId, conversationId_);
      DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(nodeId, nodeId_);
      DARABONBA_PTR_FROM_JSON(queued, queued_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(userMessageId, userMessageId_);
    };
    SubmitWorkflowNodeMessageResponseBody() = default ;
    SubmitWorkflowNodeMessageResponseBody(const SubmitWorkflowNodeMessageResponseBody &) = default ;
    SubmitWorkflowNodeMessageResponseBody(SubmitWorkflowNodeMessageResponseBody &&) = default ;
    SubmitWorkflowNodeMessageResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitWorkflowNodeMessageResponseBody() = default ;
    SubmitWorkflowNodeMessageResponseBody& operator=(const SubmitWorkflowNodeMessageResponseBody &) = default ;
    SubmitWorkflowNodeMessageResponseBody& operator=(SubmitWorkflowNodeMessageResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->code_ == nullptr
        && this->conversationId_ == nullptr && this->instanceId_ == nullptr && this->message_ == nullptr && this->nodeId_ == nullptr && this->queued_ == nullptr
        && this->requestId_ == nullptr && this->userMessageId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline SubmitWorkflowNodeMessageResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // conversationId Field Functions 
    bool hasConversationId() const { return this->conversationId_ != nullptr;};
    void deleteConversationId() { this->conversationId_ = nullptr;};
    inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
    inline SubmitWorkflowNodeMessageResponseBody& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline SubmitWorkflowNodeMessageResponseBody& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SubmitWorkflowNodeMessageResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // nodeId Field Functions 
    bool hasNodeId() const { return this->nodeId_ != nullptr;};
    void deleteNodeId() { this->nodeId_ = nullptr;};
    inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
    inline SubmitWorkflowNodeMessageResponseBody& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


    // queued Field Functions 
    bool hasQueued() const { return this->queued_ != nullptr;};
    void deleteQueued() { this->queued_ = nullptr;};
    inline bool getQueued() const { DARABONBA_PTR_GET_DEFAULT(queued_, false) };
    inline SubmitWorkflowNodeMessageResponseBody& setQueued(bool queued) { DARABONBA_PTR_SET_VALUE(queued_, queued) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SubmitWorkflowNodeMessageResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // userMessageId Field Functions 
    bool hasUserMessageId() const { return this->userMessageId_ != nullptr;};
    void deleteUserMessageId() { this->userMessageId_ = nullptr;};
    inline string getUserMessageId() const { DARABONBA_PTR_GET_DEFAULT(userMessageId_, "") };
    inline SubmitWorkflowNodeMessageResponseBody& setUserMessageId(string userMessageId) { DARABONBA_PTR_SET_VALUE(userMessageId_, userMessageId) };


  protected:
    // The business status code. A value of 200 indicates success.
    shared_ptr<string> code_ {};
    // The existing session ID of the node.
    shared_ptr<string> conversationId_ {};
    // The current physical plan ID.
    shared_ptr<string> instanceId_ {};
    // The business status description.
    shared_ptr<string> message_ {};
    // The workflow node key.
    shared_ptr<string> nodeId_ {};
    // Indicates whether the message is queued. You can continue to query the node details.
    shared_ptr<bool> queued_ {};
    // The request tracking ID.
    shared_ptr<string> requestId_ {};
    // The ID of the persisted user message.
    shared_ptr<string> userMessageId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WinNexo20260512
#endif
