// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_POLLASKRESULTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_POLLASKRESULTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class PollAskResultRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PollAskResultRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
      DARABONBA_PTR_TO_JSON(MessageId, messageId_);
    };
    friend void from_json(const Darabonba::Json& j, PollAskResultRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
      DARABONBA_PTR_FROM_JSON(MessageId, messageId_);
    };
    PollAskResultRequest() = default ;
    PollAskResultRequest(const PollAskResultRequest &) = default ;
    PollAskResultRequest(PollAskResultRequest &&) = default ;
    PollAskResultRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PollAskResultRequest() = default ;
    PollAskResultRequest& operator=(const PollAskResultRequest &) = default ;
    PollAskResultRequest& operator=(PollAskResultRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentName_ == nullptr
        && this->messageId_ == nullptr; };
    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline PollAskResultRequest& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


    // messageId Field Functions 
    bool hasMessageId() const { return this->messageId_ != nullptr;};
    void deleteMessageId() { this->messageId_ = nullptr;};
    inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
    inline PollAskResultRequest& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


  protected:
    // The name of the agent.
    // 
    // This parameter is required.
    shared_ptr<string> agentName_ {};
    // The message ID.
    // 
    // This parameter is required.
    shared_ptr<string> messageId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
