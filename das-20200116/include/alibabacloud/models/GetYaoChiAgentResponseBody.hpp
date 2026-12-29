// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETYAOCHIAGENTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETYAOCHIAGENTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DAS20200116
{
namespace Models
{
  class GetYaoChiAgentResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetYaoChiAgentResponseBody& obj) { 
      DARABONBA_ANY_TO_JSON(ActivityContent, activityContent_);
      DARABONBA_PTR_TO_JSON(ActivityType, activityType_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_ANY_TO_JSON(Delta, delta_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(EncryptedValue, encryptedValue_);
      DARABONBA_PTR_TO_JSON(EntityId, entityId_);
      DARABONBA_ANY_TO_JSON(Event, event_);
      DARABONBA_PTR_TO_JSON(FunctionCall, functionCall_);
      DARABONBA_ANY_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(MessageId, messageId_);
      DARABONBA_ANY_TO_JSON(Messages, messages_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_ANY_TO_JSON(Outcome, outcome_);
      DARABONBA_PTR_TO_JSON(ParentId, parentId_);
      DARABONBA_PTR_TO_JSON(ParentMessageId, parentMessageId_);
      DARABONBA_PTR_TO_JSON(ParentRunId, parentRunId_);
      DARABONBA_PTR_TO_JSON(ParentSubagentRunId, parentSubagentRunId_);
      DARABONBA_PTR_TO_JSON(ParentToolCallId, parentToolCallId_);
      DARABONBA_ANY_TO_JSON(Patch, patch_);
      DARABONBA_PTR_TO_JSON(Product, product_);
      DARABONBA_PTR_TO_JSON(QueryId, queryId_);
      DARABONBA_ANY_TO_JSON(RawEvent, rawEvent_);
      DARABONBA_PTR_TO_JSON(ReasoningContent, reasoningContent_);
      DARABONBA_PTR_TO_JSON(Replace, replace_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_ANY_TO_JSON(Result, result_);
      DARABONBA_PTR_TO_JSON(Role, role_);
      DARABONBA_PTR_TO_JSON(RunId, runId_);
      DARABONBA_PTR_TO_JSON(Sequence, sequence_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_ANY_TO_JSON(Snapshot, snapshot_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(StepName, stepName_);
      DARABONBA_PTR_TO_JSON(SubAgentCall, subAgentCall_);
      DARABONBA_PTR_TO_JSON(SubagentRunId, subagentRunId_);
      DARABONBA_PTR_TO_JSON(Subtype, subtype_);
      DARABONBA_PTR_TO_JSON(ThreadId, threadId_);
      DARABONBA_PTR_TO_JSON(Timestamp, timestamp_);
      DARABONBA_PTR_TO_JSON(Title, title_);
      DARABONBA_PTR_TO_JSON(ToolCallId, toolCallId_);
      DARABONBA_PTR_TO_JSON(ToolCallName, toolCallName_);
      DARABONBA_PTR_TO_JSON(Type, type_);
      DARABONBA_PTR_TO_JSON(UiFunctionCall, uiFunctionCall_);
      DARABONBA_ANY_TO_JSON(Usage, usage_);
      DARABONBA_ANY_TO_JSON(Value, value_);
    };
    friend void from_json(const Darabonba::Json& j, GetYaoChiAgentResponseBody& obj) { 
      DARABONBA_ANY_FROM_JSON(ActivityContent, activityContent_);
      DARABONBA_PTR_FROM_JSON(ActivityType, activityType_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_ANY_FROM_JSON(Delta, delta_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(EncryptedValue, encryptedValue_);
      DARABONBA_PTR_FROM_JSON(EntityId, entityId_);
      DARABONBA_ANY_FROM_JSON(Event, event_);
      DARABONBA_PTR_FROM_JSON(FunctionCall, functionCall_);
      DARABONBA_ANY_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(MessageId, messageId_);
      DARABONBA_ANY_FROM_JSON(Messages, messages_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_ANY_FROM_JSON(Outcome, outcome_);
      DARABONBA_PTR_FROM_JSON(ParentId, parentId_);
      DARABONBA_PTR_FROM_JSON(ParentMessageId, parentMessageId_);
      DARABONBA_PTR_FROM_JSON(ParentRunId, parentRunId_);
      DARABONBA_PTR_FROM_JSON(ParentSubagentRunId, parentSubagentRunId_);
      DARABONBA_PTR_FROM_JSON(ParentToolCallId, parentToolCallId_);
      DARABONBA_ANY_FROM_JSON(Patch, patch_);
      DARABONBA_PTR_FROM_JSON(Product, product_);
      DARABONBA_PTR_FROM_JSON(QueryId, queryId_);
      DARABONBA_ANY_FROM_JSON(RawEvent, rawEvent_);
      DARABONBA_PTR_FROM_JSON(ReasoningContent, reasoningContent_);
      DARABONBA_PTR_FROM_JSON(Replace, replace_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_ANY_FROM_JSON(Result, result_);
      DARABONBA_PTR_FROM_JSON(Role, role_);
      DARABONBA_PTR_FROM_JSON(RunId, runId_);
      DARABONBA_PTR_FROM_JSON(Sequence, sequence_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      DARABONBA_ANY_FROM_JSON(Snapshot, snapshot_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(StepName, stepName_);
      DARABONBA_PTR_FROM_JSON(SubAgentCall, subAgentCall_);
      DARABONBA_PTR_FROM_JSON(SubagentRunId, subagentRunId_);
      DARABONBA_PTR_FROM_JSON(Subtype, subtype_);
      DARABONBA_PTR_FROM_JSON(ThreadId, threadId_);
      DARABONBA_PTR_FROM_JSON(Timestamp, timestamp_);
      DARABONBA_PTR_FROM_JSON(Title, title_);
      DARABONBA_PTR_FROM_JSON(ToolCallId, toolCallId_);
      DARABONBA_PTR_FROM_JSON(ToolCallName, toolCallName_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
      DARABONBA_PTR_FROM_JSON(UiFunctionCall, uiFunctionCall_);
      DARABONBA_ANY_FROM_JSON(Usage, usage_);
      DARABONBA_ANY_FROM_JSON(Value, value_);
    };
    GetYaoChiAgentResponseBody() = default ;
    GetYaoChiAgentResponseBody(const GetYaoChiAgentResponseBody &) = default ;
    GetYaoChiAgentResponseBody(GetYaoChiAgentResponseBody &&) = default ;
    GetYaoChiAgentResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetYaoChiAgentResponseBody() = default ;
    GetYaoChiAgentResponseBody& operator=(const GetYaoChiAgentResponseBody &) = default ;
    GetYaoChiAgentResponseBody& operator=(GetYaoChiAgentResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class UiFunctionCall : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const UiFunctionCall& obj) { 
        DARABONBA_PTR_TO_JSON(ArgsText, argsText_);
        DARABONBA_PTR_TO_JSON(ToolName, toolName_);
      };
      friend void from_json(const Darabonba::Json& j, UiFunctionCall& obj) { 
        DARABONBA_PTR_FROM_JSON(ArgsText, argsText_);
        DARABONBA_PTR_FROM_JSON(ToolName, toolName_);
      };
      UiFunctionCall() = default ;
      UiFunctionCall(const UiFunctionCall &) = default ;
      UiFunctionCall(UiFunctionCall &&) = default ;
      UiFunctionCall(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~UiFunctionCall() = default ;
      UiFunctionCall& operator=(const UiFunctionCall &) = default ;
      UiFunctionCall& operator=(UiFunctionCall &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->argsText_ == nullptr
        && this->toolName_ == nullptr; };
      // argsText Field Functions 
      bool hasArgsText() const { return this->argsText_ != nullptr;};
      void deleteArgsText() { this->argsText_ = nullptr;};
      inline string getArgsText() const { DARABONBA_PTR_GET_DEFAULT(argsText_, "") };
      inline UiFunctionCall& setArgsText(string argsText) { DARABONBA_PTR_SET_VALUE(argsText_, argsText) };


      // toolName Field Functions 
      bool hasToolName() const { return this->toolName_ != nullptr;};
      void deleteToolName() { this->toolName_ = nullptr;};
      inline string getToolName() const { DARABONBA_PTR_GET_DEFAULT(toolName_, "") };
      inline UiFunctionCall& setToolName(string toolName) { DARABONBA_PTR_SET_VALUE(toolName_, toolName) };


    protected:
      // The arguments for the card tool.
      shared_ptr<string> argsText_ {};
      // The name of the card tool.
      shared_ptr<string> toolName_ {};
    };

    class SubAgentCall : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SubAgentCall& obj) { 
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(SubAgentId, subAgentId_);
        DARABONBA_PTR_TO_JSON(SubAgentName, subAgentName_);
      };
      friend void from_json(const Darabonba::Json& j, SubAgentCall& obj) { 
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(SubAgentId, subAgentId_);
        DARABONBA_PTR_FROM_JSON(SubAgentName, subAgentName_);
      };
      SubAgentCall() = default ;
      SubAgentCall(const SubAgentCall &) = default ;
      SubAgentCall(SubAgentCall &&) = default ;
      SubAgentCall(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SubAgentCall() = default ;
      SubAgentCall& operator=(const SubAgentCall &) = default ;
      SubAgentCall& operator=(SubAgentCall &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->status_ == nullptr
        && this->subAgentId_ == nullptr && this->subAgentName_ == nullptr; };
      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline SubAgentCall& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // subAgentId Field Functions 
      bool hasSubAgentId() const { return this->subAgentId_ != nullptr;};
      void deleteSubAgentId() { this->subAgentId_ = nullptr;};
      inline string getSubAgentId() const { DARABONBA_PTR_GET_DEFAULT(subAgentId_, "") };
      inline SubAgentCall& setSubAgentId(string subAgentId) { DARABONBA_PTR_SET_VALUE(subAgentId_, subAgentId) };


      // subAgentName Field Functions 
      bool hasSubAgentName() const { return this->subAgentName_ != nullptr;};
      void deleteSubAgentName() { this->subAgentName_ = nullptr;};
      inline string getSubAgentName() const { DARABONBA_PTR_GET_DEFAULT(subAgentName_, "") };
      inline SubAgentCall& setSubAgentName(string subAgentName) { DARABONBA_PTR_SET_VALUE(subAgentName_, subAgentName) };


    protected:
      // The status of the sub-agent.
      shared_ptr<string> status_ {};
      // The sub-agent ID.
      shared_ptr<string> subAgentId_ {};
      // The name of the sub-agent.
      shared_ptr<string> subAgentName_ {};
    };

    class FunctionCall : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const FunctionCall& obj) { 
        DARABONBA_PTR_TO_JSON(Arguments, arguments_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, FunctionCall& obj) { 
        DARABONBA_PTR_FROM_JSON(Arguments, arguments_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
      };
      FunctionCall() = default ;
      FunctionCall(const FunctionCall &) = default ;
      FunctionCall(FunctionCall &&) = default ;
      FunctionCall(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~FunctionCall() = default ;
      FunctionCall& operator=(const FunctionCall &) = default ;
      FunctionCall& operator=(FunctionCall &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->arguments_ == nullptr
        && this->id_ == nullptr && this->name_ == nullptr && this->status_ == nullptr; };
      // arguments Field Functions 
      bool hasArguments() const { return this->arguments_ != nullptr;};
      void deleteArguments() { this->arguments_ = nullptr;};
      inline string getArguments() const { DARABONBA_PTR_GET_DEFAULT(arguments_, "") };
      inline FunctionCall& setArguments(string arguments) { DARABONBA_PTR_SET_VALUE(arguments_, arguments) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline FunctionCall& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline FunctionCall& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline FunctionCall& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The arguments of the called tool.
      shared_ptr<string> arguments_ {};
      // The tool ID.
      shared_ptr<string> id_ {};
      // The name of the called tool.
      shared_ptr<string> name_ {};
      // The tool invoke status.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->activityContent_ == nullptr
        && this->activityType_ == nullptr && this->code_ == nullptr && this->content_ == nullptr && this->delta_ == nullptr && this->description_ == nullptr
        && this->encryptedValue_ == nullptr && this->entityId_ == nullptr && this->event_ == nullptr && this->functionCall_ == nullptr && this->input_ == nullptr
        && this->message_ == nullptr && this->messageId_ == nullptr && this->messages_ == nullptr && this->name_ == nullptr && this->outcome_ == nullptr
        && this->parentId_ == nullptr && this->parentMessageId_ == nullptr && this->parentRunId_ == nullptr && this->parentSubagentRunId_ == nullptr && this->parentToolCallId_ == nullptr
        && this->patch_ == nullptr && this->product_ == nullptr && this->queryId_ == nullptr && this->rawEvent_ == nullptr && this->reasoningContent_ == nullptr
        && this->replace_ == nullptr && this->requestId_ == nullptr && this->result_ == nullptr && this->role_ == nullptr && this->runId_ == nullptr
        && this->sequence_ == nullptr && this->sessionId_ == nullptr && this->snapshot_ == nullptr && this->source_ == nullptr && this->stepName_ == nullptr
        && this->subAgentCall_ == nullptr && this->subagentRunId_ == nullptr && this->subtype_ == nullptr && this->threadId_ == nullptr && this->timestamp_ == nullptr
        && this->title_ == nullptr && this->toolCallId_ == nullptr && this->toolCallName_ == nullptr && this->type_ == nullptr && this->uiFunctionCall_ == nullptr
        && this->usage_ == nullptr && this->value_ == nullptr; };
    // activityContent Field Functions 
    bool hasActivityContent() const { return this->activityContent_ != nullptr;};
    void deleteActivityContent() { this->activityContent_ = nullptr;};
    inline     const Darabonba::Json & getActivityContent() const { DARABONBA_GET(activityContent_) };
    Darabonba::Json & getActivityContent() { DARABONBA_GET(activityContent_) };
    inline GetYaoChiAgentResponseBody& setActivityContent(const Darabonba::Json & activityContent) { DARABONBA_SET_VALUE(activityContent_, activityContent) };
    inline GetYaoChiAgentResponseBody& setActivityContent(Darabonba::Json && activityContent) { DARABONBA_SET_RVALUE(activityContent_, activityContent) };


    // activityType Field Functions 
    bool hasActivityType() const { return this->activityType_ != nullptr;};
    void deleteActivityType() { this->activityType_ = nullptr;};
    inline string getActivityType() const { DARABONBA_PTR_GET_DEFAULT(activityType_, "") };
    inline GetYaoChiAgentResponseBody& setActivityType(string activityType) { DARABONBA_PTR_SET_VALUE(activityType_, activityType) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetYaoChiAgentResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline GetYaoChiAgentResponseBody& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // delta Field Functions 
    bool hasDelta() const { return this->delta_ != nullptr;};
    void deleteDelta() { this->delta_ = nullptr;};
    inline     const Darabonba::Json & getDelta() const { DARABONBA_GET(delta_) };
    Darabonba::Json & getDelta() { DARABONBA_GET(delta_) };
    inline GetYaoChiAgentResponseBody& setDelta(const Darabonba::Json & delta) { DARABONBA_SET_VALUE(delta_, delta) };
    inline GetYaoChiAgentResponseBody& setDelta(Darabonba::Json && delta) { DARABONBA_SET_RVALUE(delta_, delta) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline GetYaoChiAgentResponseBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // encryptedValue Field Functions 
    bool hasEncryptedValue() const { return this->encryptedValue_ != nullptr;};
    void deleteEncryptedValue() { this->encryptedValue_ = nullptr;};
    inline string getEncryptedValue() const { DARABONBA_PTR_GET_DEFAULT(encryptedValue_, "") };
    inline GetYaoChiAgentResponseBody& setEncryptedValue(string encryptedValue) { DARABONBA_PTR_SET_VALUE(encryptedValue_, encryptedValue) };


    // entityId Field Functions 
    bool hasEntityId() const { return this->entityId_ != nullptr;};
    void deleteEntityId() { this->entityId_ = nullptr;};
    inline string getEntityId() const { DARABONBA_PTR_GET_DEFAULT(entityId_, "") };
    inline GetYaoChiAgentResponseBody& setEntityId(string entityId) { DARABONBA_PTR_SET_VALUE(entityId_, entityId) };


    // event Field Functions 
    bool hasEvent() const { return this->event_ != nullptr;};
    void deleteEvent() { this->event_ = nullptr;};
    inline     const Darabonba::Json & getEvent() const { DARABONBA_GET(event_) };
    Darabonba::Json & getEvent() { DARABONBA_GET(event_) };
    inline GetYaoChiAgentResponseBody& setEvent(const Darabonba::Json & event) { DARABONBA_SET_VALUE(event_, event) };
    inline GetYaoChiAgentResponseBody& setEvent(Darabonba::Json && event) { DARABONBA_SET_RVALUE(event_, event) };


    // functionCall Field Functions 
    bool hasFunctionCall() const { return this->functionCall_ != nullptr;};
    void deleteFunctionCall() { this->functionCall_ = nullptr;};
    inline const vector<GetYaoChiAgentResponseBody::FunctionCall> & getFunctionCall() const { DARABONBA_PTR_GET_CONST(functionCall_, vector<GetYaoChiAgentResponseBody::FunctionCall>) };
    inline vector<GetYaoChiAgentResponseBody::FunctionCall> getFunctionCall() { DARABONBA_PTR_GET(functionCall_, vector<GetYaoChiAgentResponseBody::FunctionCall>) };
    inline GetYaoChiAgentResponseBody& setFunctionCall(const vector<GetYaoChiAgentResponseBody::FunctionCall> & functionCall) { DARABONBA_PTR_SET_VALUE(functionCall_, functionCall) };
    inline GetYaoChiAgentResponseBody& setFunctionCall(vector<GetYaoChiAgentResponseBody::FunctionCall> && functionCall) { DARABONBA_PTR_SET_RVALUE(functionCall_, functionCall) };


    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline     const Darabonba::Json & getInput() const { DARABONBA_GET(input_) };
    Darabonba::Json & getInput() { DARABONBA_GET(input_) };
    inline GetYaoChiAgentResponseBody& setInput(const Darabonba::Json & input) { DARABONBA_SET_VALUE(input_, input) };
    inline GetYaoChiAgentResponseBody& setInput(Darabonba::Json && input) { DARABONBA_SET_RVALUE(input_, input) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetYaoChiAgentResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // messageId Field Functions 
    bool hasMessageId() const { return this->messageId_ != nullptr;};
    void deleteMessageId() { this->messageId_ = nullptr;};
    inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
    inline GetYaoChiAgentResponseBody& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


    // messages Field Functions 
    bool hasMessages() const { return this->messages_ != nullptr;};
    void deleteMessages() { this->messages_ = nullptr;};
    inline     const Darabonba::Json & getMessages() const { DARABONBA_GET(messages_) };
    Darabonba::Json & getMessages() { DARABONBA_GET(messages_) };
    inline GetYaoChiAgentResponseBody& setMessages(const Darabonba::Json & messages) { DARABONBA_SET_VALUE(messages_, messages) };
    inline GetYaoChiAgentResponseBody& setMessages(Darabonba::Json && messages) { DARABONBA_SET_RVALUE(messages_, messages) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline GetYaoChiAgentResponseBody& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // outcome Field Functions 
    bool hasOutcome() const { return this->outcome_ != nullptr;};
    void deleteOutcome() { this->outcome_ = nullptr;};
    inline     const Darabonba::Json & getOutcome() const { DARABONBA_GET(outcome_) };
    Darabonba::Json & getOutcome() { DARABONBA_GET(outcome_) };
    inline GetYaoChiAgentResponseBody& setOutcome(const Darabonba::Json & outcome) { DARABONBA_SET_VALUE(outcome_, outcome) };
    inline GetYaoChiAgentResponseBody& setOutcome(Darabonba::Json && outcome) { DARABONBA_SET_RVALUE(outcome_, outcome) };


    // parentId Field Functions 
    bool hasParentId() const { return this->parentId_ != nullptr;};
    void deleteParentId() { this->parentId_ = nullptr;};
    inline string getParentId() const { DARABONBA_PTR_GET_DEFAULT(parentId_, "") };
    inline GetYaoChiAgentResponseBody& setParentId(string parentId) { DARABONBA_PTR_SET_VALUE(parentId_, parentId) };


    // parentMessageId Field Functions 
    bool hasParentMessageId() const { return this->parentMessageId_ != nullptr;};
    void deleteParentMessageId() { this->parentMessageId_ = nullptr;};
    inline string getParentMessageId() const { DARABONBA_PTR_GET_DEFAULT(parentMessageId_, "") };
    inline GetYaoChiAgentResponseBody& setParentMessageId(string parentMessageId) { DARABONBA_PTR_SET_VALUE(parentMessageId_, parentMessageId) };


    // parentRunId Field Functions 
    bool hasParentRunId() const { return this->parentRunId_ != nullptr;};
    void deleteParentRunId() { this->parentRunId_ = nullptr;};
    inline string getParentRunId() const { DARABONBA_PTR_GET_DEFAULT(parentRunId_, "") };
    inline GetYaoChiAgentResponseBody& setParentRunId(string parentRunId) { DARABONBA_PTR_SET_VALUE(parentRunId_, parentRunId) };


    // parentSubagentRunId Field Functions 
    bool hasParentSubagentRunId() const { return this->parentSubagentRunId_ != nullptr;};
    void deleteParentSubagentRunId() { this->parentSubagentRunId_ = nullptr;};
    inline string getParentSubagentRunId() const { DARABONBA_PTR_GET_DEFAULT(parentSubagentRunId_, "") };
    inline GetYaoChiAgentResponseBody& setParentSubagentRunId(string parentSubagentRunId) { DARABONBA_PTR_SET_VALUE(parentSubagentRunId_, parentSubagentRunId) };


    // parentToolCallId Field Functions 
    bool hasParentToolCallId() const { return this->parentToolCallId_ != nullptr;};
    void deleteParentToolCallId() { this->parentToolCallId_ = nullptr;};
    inline string getParentToolCallId() const { DARABONBA_PTR_GET_DEFAULT(parentToolCallId_, "") };
    inline GetYaoChiAgentResponseBody& setParentToolCallId(string parentToolCallId) { DARABONBA_PTR_SET_VALUE(parentToolCallId_, parentToolCallId) };


    // patch Field Functions 
    bool hasPatch() const { return this->patch_ != nullptr;};
    void deletePatch() { this->patch_ = nullptr;};
    inline     const Darabonba::Json & getPatch() const { DARABONBA_GET(patch_) };
    Darabonba::Json & getPatch() { DARABONBA_GET(patch_) };
    inline GetYaoChiAgentResponseBody& setPatch(const Darabonba::Json & patch) { DARABONBA_SET_VALUE(patch_, patch) };
    inline GetYaoChiAgentResponseBody& setPatch(Darabonba::Json && patch) { DARABONBA_SET_RVALUE(patch_, patch) };


    // product Field Functions 
    bool hasProduct() const { return this->product_ != nullptr;};
    void deleteProduct() { this->product_ = nullptr;};
    inline string getProduct() const { DARABONBA_PTR_GET_DEFAULT(product_, "") };
    inline GetYaoChiAgentResponseBody& setProduct(string product) { DARABONBA_PTR_SET_VALUE(product_, product) };


    // queryId Field Functions 
    bool hasQueryId() const { return this->queryId_ != nullptr;};
    void deleteQueryId() { this->queryId_ = nullptr;};
    inline string getQueryId() const { DARABONBA_PTR_GET_DEFAULT(queryId_, "") };
    inline GetYaoChiAgentResponseBody& setQueryId(string queryId) { DARABONBA_PTR_SET_VALUE(queryId_, queryId) };


    // rawEvent Field Functions 
    bool hasRawEvent() const { return this->rawEvent_ != nullptr;};
    void deleteRawEvent() { this->rawEvent_ = nullptr;};
    inline     const Darabonba::Json & getRawEvent() const { DARABONBA_GET(rawEvent_) };
    Darabonba::Json & getRawEvent() { DARABONBA_GET(rawEvent_) };
    inline GetYaoChiAgentResponseBody& setRawEvent(const Darabonba::Json & rawEvent) { DARABONBA_SET_VALUE(rawEvent_, rawEvent) };
    inline GetYaoChiAgentResponseBody& setRawEvent(Darabonba::Json && rawEvent) { DARABONBA_SET_RVALUE(rawEvent_, rawEvent) };


    // reasoningContent Field Functions 
    bool hasReasoningContent() const { return this->reasoningContent_ != nullptr;};
    void deleteReasoningContent() { this->reasoningContent_ = nullptr;};
    inline string getReasoningContent() const { DARABONBA_PTR_GET_DEFAULT(reasoningContent_, "") };
    inline GetYaoChiAgentResponseBody& setReasoningContent(string reasoningContent) { DARABONBA_PTR_SET_VALUE(reasoningContent_, reasoningContent) };


    // replace Field Functions 
    bool hasReplace() const { return this->replace_ != nullptr;};
    void deleteReplace() { this->replace_ = nullptr;};
    inline bool getReplace() const { DARABONBA_PTR_GET_DEFAULT(replace_, false) };
    inline GetYaoChiAgentResponseBody& setReplace(bool replace) { DARABONBA_PTR_SET_VALUE(replace_, replace) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetYaoChiAgentResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // result Field Functions 
    bool hasResult() const { return this->result_ != nullptr;};
    void deleteResult() { this->result_ = nullptr;};
    inline     const Darabonba::Json & getResult() const { DARABONBA_GET(result_) };
    Darabonba::Json & getResult() { DARABONBA_GET(result_) };
    inline GetYaoChiAgentResponseBody& setResult(const Darabonba::Json & result) { DARABONBA_SET_VALUE(result_, result) };
    inline GetYaoChiAgentResponseBody& setResult(Darabonba::Json && result) { DARABONBA_SET_RVALUE(result_, result) };


    // role Field Functions 
    bool hasRole() const { return this->role_ != nullptr;};
    void deleteRole() { this->role_ = nullptr;};
    inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
    inline GetYaoChiAgentResponseBody& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


    // runId Field Functions 
    bool hasRunId() const { return this->runId_ != nullptr;};
    void deleteRunId() { this->runId_ = nullptr;};
    inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
    inline GetYaoChiAgentResponseBody& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


    // sequence Field Functions 
    bool hasSequence() const { return this->sequence_ != nullptr;};
    void deleteSequence() { this->sequence_ = nullptr;};
    inline int64_t getSequence() const { DARABONBA_PTR_GET_DEFAULT(sequence_, 0L) };
    inline GetYaoChiAgentResponseBody& setSequence(int64_t sequence) { DARABONBA_PTR_SET_VALUE(sequence_, sequence) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline GetYaoChiAgentResponseBody& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // snapshot Field Functions 
    bool hasSnapshot() const { return this->snapshot_ != nullptr;};
    void deleteSnapshot() { this->snapshot_ = nullptr;};
    inline     const Darabonba::Json & getSnapshot() const { DARABONBA_GET(snapshot_) };
    Darabonba::Json & getSnapshot() { DARABONBA_GET(snapshot_) };
    inline GetYaoChiAgentResponseBody& setSnapshot(const Darabonba::Json & snapshot) { DARABONBA_SET_VALUE(snapshot_, snapshot) };
    inline GetYaoChiAgentResponseBody& setSnapshot(Darabonba::Json && snapshot) { DARABONBA_SET_RVALUE(snapshot_, snapshot) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline GetYaoChiAgentResponseBody& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // stepName Field Functions 
    bool hasStepName() const { return this->stepName_ != nullptr;};
    void deleteStepName() { this->stepName_ = nullptr;};
    inline string getStepName() const { DARABONBA_PTR_GET_DEFAULT(stepName_, "") };
    inline GetYaoChiAgentResponseBody& setStepName(string stepName) { DARABONBA_PTR_SET_VALUE(stepName_, stepName) };


    // subAgentCall Field Functions 
    bool hasSubAgentCall() const { return this->subAgentCall_ != nullptr;};
    void deleteSubAgentCall() { this->subAgentCall_ = nullptr;};
    inline const vector<GetYaoChiAgentResponseBody::SubAgentCall> & getSubAgentCall() const { DARABONBA_PTR_GET_CONST(subAgentCall_, vector<GetYaoChiAgentResponseBody::SubAgentCall>) };
    inline vector<GetYaoChiAgentResponseBody::SubAgentCall> getSubAgentCall() { DARABONBA_PTR_GET(subAgentCall_, vector<GetYaoChiAgentResponseBody::SubAgentCall>) };
    inline GetYaoChiAgentResponseBody& setSubAgentCall(const vector<GetYaoChiAgentResponseBody::SubAgentCall> & subAgentCall) { DARABONBA_PTR_SET_VALUE(subAgentCall_, subAgentCall) };
    inline GetYaoChiAgentResponseBody& setSubAgentCall(vector<GetYaoChiAgentResponseBody::SubAgentCall> && subAgentCall) { DARABONBA_PTR_SET_RVALUE(subAgentCall_, subAgentCall) };


    // subagentRunId Field Functions 
    bool hasSubagentRunId() const { return this->subagentRunId_ != nullptr;};
    void deleteSubagentRunId() { this->subagentRunId_ = nullptr;};
    inline string getSubagentRunId() const { DARABONBA_PTR_GET_DEFAULT(subagentRunId_, "") };
    inline GetYaoChiAgentResponseBody& setSubagentRunId(string subagentRunId) { DARABONBA_PTR_SET_VALUE(subagentRunId_, subagentRunId) };


    // subtype Field Functions 
    bool hasSubtype() const { return this->subtype_ != nullptr;};
    void deleteSubtype() { this->subtype_ = nullptr;};
    inline string getSubtype() const { DARABONBA_PTR_GET_DEFAULT(subtype_, "") };
    inline GetYaoChiAgentResponseBody& setSubtype(string subtype) { DARABONBA_PTR_SET_VALUE(subtype_, subtype) };


    // threadId Field Functions 
    bool hasThreadId() const { return this->threadId_ != nullptr;};
    void deleteThreadId() { this->threadId_ = nullptr;};
    inline string getThreadId() const { DARABONBA_PTR_GET_DEFAULT(threadId_, "") };
    inline GetYaoChiAgentResponseBody& setThreadId(string threadId) { DARABONBA_PTR_SET_VALUE(threadId_, threadId) };


    // timestamp Field Functions 
    bool hasTimestamp() const { return this->timestamp_ != nullptr;};
    void deleteTimestamp() { this->timestamp_ = nullptr;};
    inline int64_t getTimestamp() const { DARABONBA_PTR_GET_DEFAULT(timestamp_, 0L) };
    inline GetYaoChiAgentResponseBody& setTimestamp(int64_t timestamp) { DARABONBA_PTR_SET_VALUE(timestamp_, timestamp) };


    // title Field Functions 
    bool hasTitle() const { return this->title_ != nullptr;};
    void deleteTitle() { this->title_ = nullptr;};
    inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
    inline GetYaoChiAgentResponseBody& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    // toolCallId Field Functions 
    bool hasToolCallId() const { return this->toolCallId_ != nullptr;};
    void deleteToolCallId() { this->toolCallId_ = nullptr;};
    inline string getToolCallId() const { DARABONBA_PTR_GET_DEFAULT(toolCallId_, "") };
    inline GetYaoChiAgentResponseBody& setToolCallId(string toolCallId) { DARABONBA_PTR_SET_VALUE(toolCallId_, toolCallId) };


    // toolCallName Field Functions 
    bool hasToolCallName() const { return this->toolCallName_ != nullptr;};
    void deleteToolCallName() { this->toolCallName_ = nullptr;};
    inline string getToolCallName() const { DARABONBA_PTR_GET_DEFAULT(toolCallName_, "") };
    inline GetYaoChiAgentResponseBody& setToolCallName(string toolCallName) { DARABONBA_PTR_SET_VALUE(toolCallName_, toolCallName) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline GetYaoChiAgentResponseBody& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // uiFunctionCall Field Functions 
    bool hasUiFunctionCall() const { return this->uiFunctionCall_ != nullptr;};
    void deleteUiFunctionCall() { this->uiFunctionCall_ = nullptr;};
    inline const vector<GetYaoChiAgentResponseBody::UiFunctionCall> & getUiFunctionCall() const { DARABONBA_PTR_GET_CONST(uiFunctionCall_, vector<GetYaoChiAgentResponseBody::UiFunctionCall>) };
    inline vector<GetYaoChiAgentResponseBody::UiFunctionCall> getUiFunctionCall() { DARABONBA_PTR_GET(uiFunctionCall_, vector<GetYaoChiAgentResponseBody::UiFunctionCall>) };
    inline GetYaoChiAgentResponseBody& setUiFunctionCall(const vector<GetYaoChiAgentResponseBody::UiFunctionCall> & uiFunctionCall) { DARABONBA_PTR_SET_VALUE(uiFunctionCall_, uiFunctionCall) };
    inline GetYaoChiAgentResponseBody& setUiFunctionCall(vector<GetYaoChiAgentResponseBody::UiFunctionCall> && uiFunctionCall) { DARABONBA_PTR_SET_RVALUE(uiFunctionCall_, uiFunctionCall) };


    // usage Field Functions 
    bool hasUsage() const { return this->usage_ != nullptr;};
    void deleteUsage() { this->usage_ = nullptr;};
    inline     const Darabonba::Json & getUsage() const { DARABONBA_GET(usage_) };
    Darabonba::Json & getUsage() { DARABONBA_GET(usage_) };
    inline GetYaoChiAgentResponseBody& setUsage(const Darabonba::Json & usage) { DARABONBA_SET_VALUE(usage_, usage) };
    inline GetYaoChiAgentResponseBody& setUsage(Darabonba::Json && usage) { DARABONBA_SET_RVALUE(usage_, usage) };


    // value Field Functions 
    bool hasValue() const { return this->value_ != nullptr;};
    void deleteValue() { this->value_ = nullptr;};
    inline     const Darabonba::Json & getValue() const { DARABONBA_GET(value_) };
    Darabonba::Json & getValue() { DARABONBA_GET(value_) };
    inline GetYaoChiAgentResponseBody& setValue(const Darabonba::Json & value) { DARABONBA_SET_VALUE(value_, value) };
    inline GetYaoChiAgentResponseBody& setValue(Darabonba::Json && value) { DARABONBA_SET_RVALUE(value_, value) };


  protected:
    // The structured content of the activity card. The format is determined by ActivityType.
    Darabonba::Json activityContent_ {};
    // The type identifier of the activity card.
    shared_ptr<string> activityType_ {};
    // The error code in the error event.
    shared_ptr<string> code_ {};
    // The response content.
    shared_ptr<string> content_ {};
    // The incremental content of the current event. For text events, this is the appended text. For status events, this can be a patch array.
    Darabonba::Json delta_ {};
    // The description of the subtask.
    shared_ptr<string> description_ {};
    // The encrypted value associated with the specified message or tool invoke.
    shared_ptr<string> encryptedValue_ {};
    // The message ID or tool invoke ID associated with the encrypted value.
    shared_ptr<string> entityId_ {};
    // The event data in the raw event wrapper.
    Darabonba::Json event_ {};
    // The tool invoke list.
    shared_ptr<vector<GetYaoChiAgentResponseBody::FunctionCall>> functionCall_ {};
    // The input information carried by the run start event.
    Darabonba::Json input_ {};
    // The description of the error event.
    shared_ptr<string> message_ {};
    // The ID of the message associated with the current event.
    shared_ptr<string> messageId_ {};
    // The array of messages in the message snapshot.
    Darabonba::Json messages_ {};
    // The name of the custom event or subtask.
    shared_ptr<string> name_ {};
    // The end status and related information of the current run.
    Darabonba::Json outcome_ {};
    // The parent ID. This field exists only when the message is generated by a sub-agent, and its value is the sub-agent ID.
    shared_ptr<string> parentId_ {};
    // The ID of the parent message that initiated the current tool invoke or subtask.
    shared_ptr<string> parentMessageId_ {};
    // The ID of the parent run.
    shared_ptr<string> parentRunId_ {};
    // The run ID of the parent sub-agent.
    shared_ptr<string> parentSubagentRunId_ {};
    // The tool invoke ID that initiated the current subtask.
    shared_ptr<string> parentToolCallId_ {};
    // The array of JSON Patch operations that sequentially update the content of the activity card.
    Darabonba::Json patch_ {};
    // The cloud service type.
    shared_ptr<string> product_ {};
    // The query ID. This value is the same as the QueryId request parameter.
    shared_ptr<string> queryId_ {};
    // The supplementary information attached to the event, which may include the tool execution status.
    Darabonba::Json rawEvent_ {};
    // The model reasoning content.
    shared_ptr<string> reasoningContent_ {};
    // Specifies whether to replace the existing activity content with a new snapshot. A value of true indicates that the content is replaced.
    shared_ptr<bool> replace_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The result data carried by the run or subtask end event.
    Darabonba::Json result_ {};
    // The sender role of the current message.
    shared_ptr<string> role_ {};
    // The run ID of the current conversation turn, which corresponds to the QueryId.
    shared_ptr<string> runId_ {};
    // The sequence number of the event within the current turn. This number is used for sorting and resuming interrupted connections.
    shared_ptr<int64_t> sequence_ {};
    // The session ID. This value is the same as the SessionId request parameter.
    shared_ptr<string> sessionId_ {};
    // The complete snapshot of the current state.
    Darabonba::Json snapshot_ {};
    // The source of the raw event.
    shared_ptr<string> source_ {};
    // The name of the current execution step.
    shared_ptr<string> stepName_ {};
    // The list of sub-agent call information.
    shared_ptr<vector<GetYaoChiAgentResponseBody::SubAgentCall>> subAgentCall_ {};
    // The run ID of the current sub-agent.
    shared_ptr<string> subagentRunId_ {};
    // The entity type associated with the encrypted value, which can be message or tool-call.
    shared_ptr<string> subtype_ {};
    // The conversation thread ID, which corresponds to the SessionId.
    shared_ptr<string> threadId_ {};
    // The timestamp when the event was generated, in milliseconds.
    shared_ptr<int64_t> timestamp_ {};
    // The display title associated with the event.
    shared_ptr<string> title_ {};
    // The tool invoke ID, which is used to associate events from the same invoke.
    shared_ptr<string> toolCallId_ {};
    // The name of the called tool.
    shared_ptr<string> toolCallName_ {};
    // The AG-UI event type. This type is used to determine which fields are included in the current event.
    shared_ptr<string> type_ {};
    // The card tool invoke list.
    shared_ptr<vector<GetYaoChiAgentResponseBody::UiFunctionCall>> uiFunctionCall_ {};
    // The model usage information for the current run.
    Darabonba::Json usage_ {};
    // The data carried by the custom event. The format is determined by the event name.
    Darabonba::Json value_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DAS20200116
#endif
