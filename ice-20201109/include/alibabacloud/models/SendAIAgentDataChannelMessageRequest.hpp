// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDAIAGENTDATACHANNELMESSAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SENDAIAGENTDATACHANNELMESSAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class SendAIAgentDataChannelMessageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendAIAgentDataChannelMessageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(Message, message_);
    };
    friend void from_json(const Darabonba::Json& j, SendAIAgentDataChannelMessageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
    };
    SendAIAgentDataChannelMessageRequest() = default ;
    SendAIAgentDataChannelMessageRequest(const SendAIAgentDataChannelMessageRequest &) = default ;
    SendAIAgentDataChannelMessageRequest(SendAIAgentDataChannelMessageRequest &&) = default ;
    SendAIAgentDataChannelMessageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendAIAgentDataChannelMessageRequest() = default ;
    SendAIAgentDataChannelMessageRequest& operator=(const SendAIAgentDataChannelMessageRequest &) = default ;
    SendAIAgentDataChannelMessageRequest& operator=(SendAIAgentDataChannelMessageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->instanceId_ == nullptr
        && this->message_ == nullptr; };
    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline SendAIAgentDataChannelMessageRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SendAIAgentDataChannelMessageRequest& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


  protected:
    // The instance ID of the agent that is currently in a call.
    // 
    // > InstanceId is the unique ID returned after the agent instance is successfully started. For more information about the API operations used to start an agent, see [StartAIAgentInstance](https://help.aliyun.com/document_detail/2846201.html) and [GenerateAIAgentCall](https://help.aliyun.com/document_detail/2846209.html).
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The DataChannel message to send. The value must be a JSON string with a maximum length of 8,192 characters.
    // 
    // This parameter is required.
    shared_ptr<string> message_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
