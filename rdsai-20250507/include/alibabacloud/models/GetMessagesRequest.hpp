// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMESSAGESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMESSAGESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class GetMessagesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMessagesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_TO_JSON(EventMode, eventMode_);
      DARABONBA_PTR_TO_JSON(FirstId, firstId_);
      DARABONBA_PTR_TO_JSON(FlowId, flowId_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(ScheduleId, scheduleId_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetMessagesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_FROM_JSON(EventMode, eventMode_);
      DARABONBA_PTR_FROM_JSON(FirstId, firstId_);
      DARABONBA_PTR_FROM_JSON(FlowId, flowId_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(ScheduleId, scheduleId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    GetMessagesRequest() = default ;
    GetMessagesRequest(const GetMessagesRequest &) = default ;
    GetMessagesRequest(GetMessagesRequest &&) = default ;
    GetMessagesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMessagesRequest() = default ;
    GetMessagesRequest& operator=(const GetMessagesRequest &) = default ;
    GetMessagesRequest& operator=(GetMessagesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->conversationId_ == nullptr
        && this->eventMode_ == nullptr && this->firstId_ == nullptr && this->flowId_ == nullptr && this->limit_ == nullptr && this->scheduleId_ == nullptr
        && this->workspaceId_ == nullptr; };
    // conversationId Field Functions 
    bool hasConversationId() const { return this->conversationId_ != nullptr;};
    void deleteConversationId() { this->conversationId_ = nullptr;};
    inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
    inline GetMessagesRequest& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


    // eventMode Field Functions 
    bool hasEventMode() const { return this->eventMode_ != nullptr;};
    void deleteEventMode() { this->eventMode_ = nullptr;};
    inline string getEventMode() const { DARABONBA_PTR_GET_DEFAULT(eventMode_, "") };
    inline GetMessagesRequest& setEventMode(string eventMode) { DARABONBA_PTR_SET_VALUE(eventMode_, eventMode) };


    // firstId Field Functions 
    bool hasFirstId() const { return this->firstId_ != nullptr;};
    void deleteFirstId() { this->firstId_ = nullptr;};
    inline string getFirstId() const { DARABONBA_PTR_GET_DEFAULT(firstId_, "") };
    inline GetMessagesRequest& setFirstId(string firstId) { DARABONBA_PTR_SET_VALUE(firstId_, firstId) };


    // flowId Field Functions 
    bool hasFlowId() const { return this->flowId_ != nullptr;};
    void deleteFlowId() { this->flowId_ = nullptr;};
    inline string getFlowId() const { DARABONBA_PTR_GET_DEFAULT(flowId_, "") };
    inline GetMessagesRequest& setFlowId(string flowId) { DARABONBA_PTR_SET_VALUE(flowId_, flowId) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int64_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0L) };
    inline GetMessagesRequest& setLimit(int64_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // scheduleId Field Functions 
    bool hasScheduleId() const { return this->scheduleId_ != nullptr;};
    void deleteScheduleId() { this->scheduleId_ = nullptr;};
    inline string getScheduleId() const { DARABONBA_PTR_GET_DEFAULT(scheduleId_, "") };
    inline GetMessagesRequest& setScheduleId(string scheduleId) { DARABONBA_PTR_SET_VALUE(scheduleId_, scheduleId) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline GetMessagesRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The conversation ID.
    shared_ptr<string> conversationId_ {};
    // The event output type. Valid values: inline and separate. Default value: inline. When this parameter is set to inline, tool invocation events, subtask events, and document events are unified into the answer field of the message event. When this parameter is set to separate, tool invocation events, subtask events, and document events have their own event fields.
    shared_ptr<string> eventMode_ {};
    // The ID of the first message.
    shared_ptr<string> firstId_ {};
    // The flow instance ID.
    shared_ptr<string> flowId_ {};
    // The number of rows per page in a paged query. Valid values: 1 to 100. Default value: 100.
    shared_ptr<int64_t> limit_ {};
    // The scheduled task UUID.
    shared_ptr<string> scheduleId_ {};
    // The ContextDB workspace ID.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
