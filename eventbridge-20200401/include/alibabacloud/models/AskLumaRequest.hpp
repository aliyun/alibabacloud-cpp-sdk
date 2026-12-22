// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ASKLUMAREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ASKLUMAREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class AskLumaRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AskLumaRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentName, agentName_);
      DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_TO_JSON(MaxRows, maxRows_);
      DARABONBA_PTR_TO_JSON(Question, question_);
    };
    friend void from_json(const Darabonba::Json& j, AskLumaRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentName, agentName_);
      DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_FROM_JSON(MaxRows, maxRows_);
      DARABONBA_PTR_FROM_JSON(Question, question_);
    };
    AskLumaRequest() = default ;
    AskLumaRequest(const AskLumaRequest &) = default ;
    AskLumaRequest(AskLumaRequest &&) = default ;
    AskLumaRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AskLumaRequest() = default ;
    AskLumaRequest& operator=(const AskLumaRequest &) = default ;
    AskLumaRequest& operator=(AskLumaRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentName_ == nullptr
        && this->conversationId_ == nullptr && this->maxRows_ == nullptr && this->question_ == nullptr; };
    // agentName Field Functions 
    bool hasAgentName() const { return this->agentName_ != nullptr;};
    void deleteAgentName() { this->agentName_ = nullptr;};
    inline string getAgentName() const { DARABONBA_PTR_GET_DEFAULT(agentName_, "") };
    inline AskLumaRequest& setAgentName(string agentName) { DARABONBA_PTR_SET_VALUE(agentName_, agentName) };


    // conversationId Field Functions 
    bool hasConversationId() const { return this->conversationId_ != nullptr;};
    void deleteConversationId() { this->conversationId_ = nullptr;};
    inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
    inline AskLumaRequest& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


    // maxRows Field Functions 
    bool hasMaxRows() const { return this->maxRows_ != nullptr;};
    void deleteMaxRows() { this->maxRows_ = nullptr;};
    inline int32_t getMaxRows() const { DARABONBA_PTR_GET_DEFAULT(maxRows_, 0) };
    inline AskLumaRequest& setMaxRows(int32_t maxRows) { DARABONBA_PTR_SET_VALUE(maxRows_, maxRows) };


    // question Field Functions 
    bool hasQuestion() const { return this->question_ != nullptr;};
    void deleteQuestion() { this->question_ = nullptr;};
    inline string getQuestion() const { DARABONBA_PTR_GET_DEFAULT(question_, "") };
    inline AskLumaRequest& setQuestion(string question) { DARABONBA_PTR_SET_VALUE(question_, question) };


  protected:
    // The name of the agent.
    // 
    // This parameter is required.
    shared_ptr<string> agentName_ {};
    // The conversation ID. This parameter is required for multi-turn conversations.
    shared_ptr<string> conversationId_ {};
    // The maximum number of rows to return.
    shared_ptr<int32_t> maxRows_ {};
    // The natural language question.
    // 
    // This parameter is required.
    shared_ptr<string> question_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
