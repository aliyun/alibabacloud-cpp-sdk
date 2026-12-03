// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CANCELAGENTCHATREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CANCELAGENTCHATREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class CancelAgentChatRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CancelAgentChatRequest& obj) { 
      DARABONBA_PTR_TO_JSON(agentType, agentType_);
      DARABONBA_PTR_TO_JSON(conversationId, conversationId_);
      DARABONBA_PTR_TO_JSON(expectedTurnId, expectedTurnId_);
    };
    friend void from_json(const Darabonba::Json& j, CancelAgentChatRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(agentType, agentType_);
      DARABONBA_PTR_FROM_JSON(conversationId, conversationId_);
      DARABONBA_PTR_FROM_JSON(expectedTurnId, expectedTurnId_);
    };
    CancelAgentChatRequest() = default ;
    CancelAgentChatRequest(const CancelAgentChatRequest &) = default ;
    CancelAgentChatRequest(CancelAgentChatRequest &&) = default ;
    CancelAgentChatRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CancelAgentChatRequest() = default ;
    CancelAgentChatRequest& operator=(const CancelAgentChatRequest &) = default ;
    CancelAgentChatRequest& operator=(CancelAgentChatRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentType_ == nullptr
        && this->conversationId_ == nullptr && this->expectedTurnId_ == nullptr; };
    // agentType Field Functions 
    bool hasAgentType() const { return this->agentType_ != nullptr;};
    void deleteAgentType() { this->agentType_ = nullptr;};
    inline string getAgentType() const { DARABONBA_PTR_GET_DEFAULT(agentType_, "") };
    inline CancelAgentChatRequest& setAgentType(string agentType) { DARABONBA_PTR_SET_VALUE(agentType_, agentType) };


    // conversationId Field Functions 
    bool hasConversationId() const { return this->conversationId_ != nullptr;};
    void deleteConversationId() { this->conversationId_ = nullptr;};
    inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
    inline CancelAgentChatRequest& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


    // expectedTurnId Field Functions 
    bool hasExpectedTurnId() const { return this->expectedTurnId_ != nullptr;};
    void deleteExpectedTurnId() { this->expectedTurnId_ = nullptr;};
    inline string getExpectedTurnId() const { DARABONBA_PTR_GET_DEFAULT(expectedTurnId_, "") };
    inline CancelAgentChatRequest& setExpectedTurnId(string expectedTurnId) { DARABONBA_PTR_SET_VALUE(expectedTurnId_, expectedTurnId) };


  protected:
    // The agent type. Valid values: MaxAgent (default, MaxCompute intelligent assistant) and DataAgent (data analytics agent).
    shared_ptr<string> agentType_ {};
    // The ID of the conversation to stop.
    shared_ptr<string> conversationId_ {};
    // The ID of the turn to cancel, which can be up to 128 characters in length. If you specify this parameter, only the run corresponding to this turn is canceled. This prevents accidental cancellation of newly initiated turns in the same conversation. If you do not specify this parameter, the current active run is canceled.
    shared_ptr<string> expectedTurnId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
