// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RESPONDAGENTACTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RESPONDAGENTACTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class RespondAgentActionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RespondAgentActionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(actionId, actionId_);
      DARABONBA_PTR_TO_JSON(actionKind, actionKind_);
      DARABONBA_PTR_TO_JSON(agentType, agentType_);
      DARABONBA_PTR_TO_JSON(conversationId, conversationId_);
      DARABONBA_PTR_TO_JSON(decision, decision_);
      DARABONBA_PTR_TO_JSON(freeText, freeText_);
      DARABONBA_PTR_TO_JSON(optionIds, optionIds_);
      DARABONBA_PTR_TO_JSON(responseText, responseText_);
    };
    friend void from_json(const Darabonba::Json& j, RespondAgentActionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(actionId, actionId_);
      DARABONBA_PTR_FROM_JSON(actionKind, actionKind_);
      DARABONBA_PTR_FROM_JSON(agentType, agentType_);
      DARABONBA_PTR_FROM_JSON(conversationId, conversationId_);
      DARABONBA_PTR_FROM_JSON(decision, decision_);
      DARABONBA_PTR_FROM_JSON(freeText, freeText_);
      DARABONBA_PTR_FROM_JSON(optionIds, optionIds_);
      DARABONBA_PTR_FROM_JSON(responseText, responseText_);
    };
    RespondAgentActionRequest() = default ;
    RespondAgentActionRequest(const RespondAgentActionRequest &) = default ;
    RespondAgentActionRequest(RespondAgentActionRequest &&) = default ;
    RespondAgentActionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RespondAgentActionRequest() = default ;
    RespondAgentActionRequest& operator=(const RespondAgentActionRequest &) = default ;
    RespondAgentActionRequest& operator=(RespondAgentActionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->actionId_ == nullptr
        && this->actionKind_ == nullptr && this->agentType_ == nullptr && this->conversationId_ == nullptr && this->decision_ == nullptr && this->freeText_ == nullptr
        && this->optionIds_ == nullptr && this->responseText_ == nullptr; };
    // actionId Field Functions 
    bool hasActionId() const { return this->actionId_ != nullptr;};
    void deleteActionId() { this->actionId_ = nullptr;};
    inline string getActionId() const { DARABONBA_PTR_GET_DEFAULT(actionId_, "") };
    inline RespondAgentActionRequest& setActionId(string actionId) { DARABONBA_PTR_SET_VALUE(actionId_, actionId) };


    // actionKind Field Functions 
    bool hasActionKind() const { return this->actionKind_ != nullptr;};
    void deleteActionKind() { this->actionKind_ = nullptr;};
    inline string getActionKind() const { DARABONBA_PTR_GET_DEFAULT(actionKind_, "") };
    inline RespondAgentActionRequest& setActionKind(string actionKind) { DARABONBA_PTR_SET_VALUE(actionKind_, actionKind) };


    // agentType Field Functions 
    bool hasAgentType() const { return this->agentType_ != nullptr;};
    void deleteAgentType() { this->agentType_ = nullptr;};
    inline string getAgentType() const { DARABONBA_PTR_GET_DEFAULT(agentType_, "") };
    inline RespondAgentActionRequest& setAgentType(string agentType) { DARABONBA_PTR_SET_VALUE(agentType_, agentType) };


    // conversationId Field Functions 
    bool hasConversationId() const { return this->conversationId_ != nullptr;};
    void deleteConversationId() { this->conversationId_ = nullptr;};
    inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
    inline RespondAgentActionRequest& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


    // decision Field Functions 
    bool hasDecision() const { return this->decision_ != nullptr;};
    void deleteDecision() { this->decision_ = nullptr;};
    inline string getDecision() const { DARABONBA_PTR_GET_DEFAULT(decision_, "") };
    inline RespondAgentActionRequest& setDecision(string decision) { DARABONBA_PTR_SET_VALUE(decision_, decision) };


    // freeText Field Functions 
    bool hasFreeText() const { return this->freeText_ != nullptr;};
    void deleteFreeText() { this->freeText_ = nullptr;};
    inline string getFreeText() const { DARABONBA_PTR_GET_DEFAULT(freeText_, "") };
    inline RespondAgentActionRequest& setFreeText(string freeText) { DARABONBA_PTR_SET_VALUE(freeText_, freeText) };


    // optionIds Field Functions 
    bool hasOptionIds() const { return this->optionIds_ != nullptr;};
    void deleteOptionIds() { this->optionIds_ = nullptr;};
    inline const vector<string> & getOptionIds() const { DARABONBA_PTR_GET_CONST(optionIds_, vector<string>) };
    inline vector<string> getOptionIds() { DARABONBA_PTR_GET(optionIds_, vector<string>) };
    inline RespondAgentActionRequest& setOptionIds(const vector<string> & optionIds) { DARABONBA_PTR_SET_VALUE(optionIds_, optionIds) };
    inline RespondAgentActionRequest& setOptionIds(vector<string> && optionIds) { DARABONBA_PTR_SET_RVALUE(optionIds_, optionIds) };


    // responseText Field Functions 
    bool hasResponseText() const { return this->responseText_ != nullptr;};
    void deleteResponseText() { this->responseText_ = nullptr;};
    inline string getResponseText() const { DARABONBA_PTR_GET_DEFAULT(responseText_, "") };
    inline RespondAgentActionRequest& setResponseText(string responseText) { DARABONBA_PTR_SET_VALUE(responseText_, responseText) };


  protected:
    // The ID of the action to respond to. This value is obtained from the action_id field of the action event in the ChatSse event stream.
    // 
    // This parameter is required.
    shared_ptr<string> actionId_ {};
    // The action type. Valid values: exec (command execution approval), plugin (plugin operation approval), and question (clarification question). If this parameter is not specified, the type is inferred from the prefix of the actionId.
    shared_ptr<string> actionKind_ {};
    // The agent type. Valid values: MaxAgent (default, MaxCompute intelligent assistant) and DataAgent (data analytics agent).
    shared_ptr<string> agentType_ {};
    // The conversation ID.
    // 
    // This parameter is required.
    shared_ptr<string> conversationId_ {};
    // The approval decision. This parameter is required for approval actions. Valid values: allow-once (allows the action this time) and deny (rejects the action). The value allow-always is not accepted. This field is ignored for question actions. Use optionIds and freeText to answer questions instead.
    // 
    // This parameter is required.
    shared_ptr<string> decision_ {};
    // The free-text answer for question actions. The maximum length is 2,048 characters. This parameter is accepted only when the question allows free-text answers.
    shared_ptr<string> freeText_ {};
    // The list of option IDs for question actions. A maximum of six options are allowed. For single-choice questions, a maximum of one option is allowed. You can specify zero options, but you must provide a non-empty freeText value in this case.
    shared_ptr<vector<string>> optionIds_ {};
    // A reserved field. The server does not consume this field.
    shared_ptr<string> responseText_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
