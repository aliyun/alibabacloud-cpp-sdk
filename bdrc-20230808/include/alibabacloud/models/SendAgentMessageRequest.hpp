// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDAGENTMESSAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SENDAGENTMESSAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class SendAgentMessageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendAgentMessageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Message, message_);
    };
    friend void from_json(const Darabonba::Json& j, SendAgentMessageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Message, message_);
    };
    SendAgentMessageRequest() = default ;
    SendAgentMessageRequest(const SendAgentMessageRequest &) = default ;
    SendAgentMessageRequest(SendAgentMessageRequest &&) = default ;
    SendAgentMessageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendAgentMessageRequest() = default ;
    SendAgentMessageRequest& operator=(const SendAgentMessageRequest &) = default ;
    SendAgentMessageRequest& operator=(SendAgentMessageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->message_ == nullptr; };
    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SendAgentMessageRequest& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


  protected:
    // The content of the message sent to the agent.
    // 
    // This parameter is required.
    shared_ptr<string> message_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif
