// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESESSIONMESSAGESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESESSIONMESSAGESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CS20151215
{
namespace Models
{
  class DescribeSessionMessagesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSessionMessagesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(messages, messages_);
      DARABONBA_PTR_TO_JSON(next_token, nextToken_);
      DARABONBA_PTR_TO_JSON(session_id, sessionId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSessionMessagesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(messages, messages_);
      DARABONBA_PTR_FROM_JSON(next_token, nextToken_);
      DARABONBA_PTR_FROM_JSON(session_id, sessionId_);
    };
    DescribeSessionMessagesResponseBody() = default ;
    DescribeSessionMessagesResponseBody(const DescribeSessionMessagesResponseBody &) = default ;
    DescribeSessionMessagesResponseBody(DescribeSessionMessagesResponseBody &&) = default ;
    DescribeSessionMessagesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSessionMessagesResponseBody() = default ;
    DescribeSessionMessagesResponseBody& operator=(const DescribeSessionMessagesResponseBody &) = default ;
    DescribeSessionMessagesResponseBody& operator=(DescribeSessionMessagesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Messages : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Messages& obj) { 
        DARABONBA_PTR_TO_JSON(arguments, arguments_);
        DARABONBA_PTR_TO_JSON(content, content_);
        DARABONBA_PTR_TO_JSON(id, id_);
        DARABONBA_PTR_TO_JSON(reasoning_content, reasoningContent_);
        DARABONBA_PTR_TO_JSON(tool_name, toolName_);
        DARABONBA_PTR_TO_JSON(type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Messages& obj) { 
        DARABONBA_PTR_FROM_JSON(arguments, arguments_);
        DARABONBA_PTR_FROM_JSON(content, content_);
        DARABONBA_PTR_FROM_JSON(id, id_);
        DARABONBA_PTR_FROM_JSON(reasoning_content, reasoningContent_);
        DARABONBA_PTR_FROM_JSON(tool_name, toolName_);
        DARABONBA_PTR_FROM_JSON(type, type_);
      };
      Messages() = default ;
      Messages(const Messages &) = default ;
      Messages(Messages &&) = default ;
      Messages(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Messages() = default ;
      Messages& operator=(const Messages &) = default ;
      Messages& operator=(Messages &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->arguments_ == nullptr
        && this->content_ == nullptr && this->id_ == nullptr && this->reasoningContent_ == nullptr && this->toolName_ == nullptr && this->type_ == nullptr; };
      // arguments Field Functions 
      bool hasArguments() const { return this->arguments_ != nullptr;};
      void deleteArguments() { this->arguments_ = nullptr;};
      inline string getArguments() const { DARABONBA_PTR_GET_DEFAULT(arguments_, "") };
      inline Messages& setArguments(string arguments) { DARABONBA_PTR_SET_VALUE(arguments_, arguments) };


      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
      inline Messages& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline Messages& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // reasoningContent Field Functions 
      bool hasReasoningContent() const { return this->reasoningContent_ != nullptr;};
      void deleteReasoningContent() { this->reasoningContent_ = nullptr;};
      inline string getReasoningContent() const { DARABONBA_PTR_GET_DEFAULT(reasoningContent_, "") };
      inline Messages& setReasoningContent(string reasoningContent) { DARABONBA_PTR_SET_VALUE(reasoningContent_, reasoningContent) };


      // toolName Field Functions 
      bool hasToolName() const { return this->toolName_ != nullptr;};
      void deleteToolName() { this->toolName_ = nullptr;};
      inline string getToolName() const { DARABONBA_PTR_GET_DEFAULT(toolName_, "") };
      inline Messages& setToolName(string toolName) { DARABONBA_PTR_SET_VALUE(toolName_, toolName) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Messages& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The tool calling parameters, returned as a string. This field may be empty if no tool is invoked or the parameters are invisible.
      shared_ptr<string> arguments_ {};
      // The message body. The content of a tool message may be truncated or hidden.
      shared_ptr<string> content_ {};
      // The message ID.
      shared_ptr<string> id_ {};
      // The reasoning content in the assistant message. This field is empty if no reasoning content is provided.
      shared_ptr<string> reasoningContent_ {};
      // The tool name. This field may be empty for non-tool messages.
      shared_ptr<string> toolName_ {};
      // The type of the historical message. A value of human indicates a user message, ai indicates an assistant message, and tool indicates a tool message. The values of this field differ from those of the role field in the messages parameter of the InvokeAgent request.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->messages_ == nullptr
        && this->nextToken_ == nullptr && this->sessionId_ == nullptr; };
    // messages Field Functions 
    bool hasMessages() const { return this->messages_ != nullptr;};
    void deleteMessages() { this->messages_ = nullptr;};
    inline const vector<DescribeSessionMessagesResponseBody::Messages> & getMessages() const { DARABONBA_PTR_GET_CONST(messages_, vector<DescribeSessionMessagesResponseBody::Messages>) };
    inline vector<DescribeSessionMessagesResponseBody::Messages> getMessages() { DARABONBA_PTR_GET(messages_, vector<DescribeSessionMessagesResponseBody::Messages>) };
    inline DescribeSessionMessagesResponseBody& setMessages(const vector<DescribeSessionMessagesResponseBody::Messages> & messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };
    inline DescribeSessionMessagesResponseBody& setMessages(vector<DescribeSessionMessagesResponseBody::Messages> && messages) { DARABONBA_PTR_SET_RVALUE(messages_, messages) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeSessionMessagesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline DescribeSessionMessagesResponseBody& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


  protected:
    // The list of messages. An empty array is returned if no visible messages exist.
    shared_ptr<vector<DescribeSessionMessagesResponseBody::Messages>> messages_ {};
    // The pagination token used to query earlier messages. If this field is empty or not returned, no earlier messages exist.
    shared_ptr<string> nextToken_ {};
    // The session ID, which is the same as the SessionID in the request.
    shared_ptr<string> sessionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CS20151215
#endif
