// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAGENTEVENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTAGENTEVENTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AgentEventContent.hpp>
#include <alibabacloud/models/AgentEventStopReason.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class ListAgentEventsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAgentEventsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListAgentEventsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListAgentEventsResponseBody() = default ;
    ListAgentEventsResponseBody(const ListAgentEventsResponseBody &) = default ;
    ListAgentEventsResponseBody(ListAgentEventsResponseBody &&) = default ;
    ListAgentEventsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAgentEventsResponseBody() = default ;
    ListAgentEventsResponseBody& operator=(const ListAgentEventsResponseBody &) = default ;
    ListAgentEventsResponseBody& operator=(ListAgentEventsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Content, content_);
        DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Content, content_);
        DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
        DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Content : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Content& obj) { 
          DARABONBA_PTR_TO_JSON(Content, content_);
          DARABONBA_PTR_TO_JSON(ContentType, contentType_);
          DARABONBA_PTR_TO_JSON(EventId, eventId_);
          DARABONBA_PTR_TO_JSON(FileId, fileId_);
          DARABONBA_PTR_TO_JSON(Input, input_);
          DARABONBA_PTR_TO_JSON(IsError, isError_);
          DARABONBA_PTR_TO_JSON(McpToolUseId, mcpToolUseId_);
          DARABONBA_PTR_TO_JSON(ModelRequestStartId, modelRequestStartId_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(OriginalFilename, originalFilename_);
          DARABONBA_PTR_TO_JSON(ProcessedTime, processedTime_);
          DARABONBA_PTR_TO_JSON(Size, size_);
          DARABONBA_PTR_TO_JSON(SkillPath, skillPath_);
          DARABONBA_PTR_TO_JSON(StopReason, stopReason_);
          DARABONBA_PTR_TO_JSON(ToolUseId, toolUseId_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Content& obj) { 
          DARABONBA_PTR_FROM_JSON(Content, content_);
          DARABONBA_PTR_FROM_JSON(ContentType, contentType_);
          DARABONBA_PTR_FROM_JSON(EventId, eventId_);
          DARABONBA_PTR_FROM_JSON(FileId, fileId_);
          DARABONBA_PTR_FROM_JSON(Input, input_);
          DARABONBA_PTR_FROM_JSON(IsError, isError_);
          DARABONBA_PTR_FROM_JSON(McpToolUseId, mcpToolUseId_);
          DARABONBA_PTR_FROM_JSON(ModelRequestStartId, modelRequestStartId_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(OriginalFilename, originalFilename_);
          DARABONBA_PTR_FROM_JSON(ProcessedTime, processedTime_);
          DARABONBA_PTR_FROM_JSON(Size, size_);
          DARABONBA_PTR_FROM_JSON(SkillPath, skillPath_);
          DARABONBA_PTR_FROM_JSON(StopReason, stopReason_);
          DARABONBA_PTR_FROM_JSON(ToolUseId, toolUseId_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        Content() = default ;
        Content(const Content &) = default ;
        Content(Content &&) = default ;
        Content(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Content() = default ;
        Content& operator=(const Content &) = default ;
        Content& operator=(Content &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->content_ == nullptr
        && this->contentType_ == nullptr && this->eventId_ == nullptr && this->fileId_ == nullptr && this->input_ == nullptr && this->isError_ == nullptr
        && this->mcpToolUseId_ == nullptr && this->modelRequestStartId_ == nullptr && this->name_ == nullptr && this->originalFilename_ == nullptr && this->processedTime_ == nullptr
        && this->size_ == nullptr && this->skillPath_ == nullptr && this->stopReason_ == nullptr && this->toolUseId_ == nullptr && this->type_ == nullptr; };
        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline const vector<AgentEventContent> & getContent() const { DARABONBA_PTR_GET_CONST(content_, vector<AgentEventContent>) };
        inline vector<AgentEventContent> getContent() { DARABONBA_PTR_GET(content_, vector<AgentEventContent>) };
        inline Content& setContent(const vector<AgentEventContent> & content) { DARABONBA_PTR_SET_VALUE(content_, content) };
        inline Content& setContent(vector<AgentEventContent> && content) { DARABONBA_PTR_SET_RVALUE(content_, content) };


        // contentType Field Functions 
        bool hasContentType() const { return this->contentType_ != nullptr;};
        void deleteContentType() { this->contentType_ = nullptr;};
        inline string getContentType() const { DARABONBA_PTR_GET_DEFAULT(contentType_, "") };
        inline Content& setContentType(string contentType) { DARABONBA_PTR_SET_VALUE(contentType_, contentType) };


        // eventId Field Functions 
        bool hasEventId() const { return this->eventId_ != nullptr;};
        void deleteEventId() { this->eventId_ = nullptr;};
        inline string getEventId() const { DARABONBA_PTR_GET_DEFAULT(eventId_, "") };
        inline Content& setEventId(string eventId) { DARABONBA_PTR_SET_VALUE(eventId_, eventId) };


        // fileId Field Functions 
        bool hasFileId() const { return this->fileId_ != nullptr;};
        void deleteFileId() { this->fileId_ = nullptr;};
        inline string getFileId() const { DARABONBA_PTR_GET_DEFAULT(fileId_, "") };
        inline Content& setFileId(string fileId) { DARABONBA_PTR_SET_VALUE(fileId_, fileId) };


        // input Field Functions 
        bool hasInput() const { return this->input_ != nullptr;};
        void deleteInput() { this->input_ = nullptr;};
        inline string getInput() const { DARABONBA_PTR_GET_DEFAULT(input_, "") };
        inline Content& setInput(string input) { DARABONBA_PTR_SET_VALUE(input_, input) };


        // isError Field Functions 
        bool hasIsError() const { return this->isError_ != nullptr;};
        void deleteIsError() { this->isError_ = nullptr;};
        inline bool getIsError() const { DARABONBA_PTR_GET_DEFAULT(isError_, false) };
        inline Content& setIsError(bool isError) { DARABONBA_PTR_SET_VALUE(isError_, isError) };


        // mcpToolUseId Field Functions 
        bool hasMcpToolUseId() const { return this->mcpToolUseId_ != nullptr;};
        void deleteMcpToolUseId() { this->mcpToolUseId_ = nullptr;};
        inline string getMcpToolUseId() const { DARABONBA_PTR_GET_DEFAULT(mcpToolUseId_, "") };
        inline Content& setMcpToolUseId(string mcpToolUseId) { DARABONBA_PTR_SET_VALUE(mcpToolUseId_, mcpToolUseId) };


        // modelRequestStartId Field Functions 
        bool hasModelRequestStartId() const { return this->modelRequestStartId_ != nullptr;};
        void deleteModelRequestStartId() { this->modelRequestStartId_ = nullptr;};
        inline string getModelRequestStartId() const { DARABONBA_PTR_GET_DEFAULT(modelRequestStartId_, "") };
        inline Content& setModelRequestStartId(string modelRequestStartId) { DARABONBA_PTR_SET_VALUE(modelRequestStartId_, modelRequestStartId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Content& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // originalFilename Field Functions 
        bool hasOriginalFilename() const { return this->originalFilename_ != nullptr;};
        void deleteOriginalFilename() { this->originalFilename_ = nullptr;};
        inline string getOriginalFilename() const { DARABONBA_PTR_GET_DEFAULT(originalFilename_, "") };
        inline Content& setOriginalFilename(string originalFilename) { DARABONBA_PTR_SET_VALUE(originalFilename_, originalFilename) };


        // processedTime Field Functions 
        bool hasProcessedTime() const { return this->processedTime_ != nullptr;};
        void deleteProcessedTime() { this->processedTime_ = nullptr;};
        inline int64_t getProcessedTime() const { DARABONBA_PTR_GET_DEFAULT(processedTime_, 0L) };
        inline Content& setProcessedTime(int64_t processedTime) { DARABONBA_PTR_SET_VALUE(processedTime_, processedTime) };


        // size Field Functions 
        bool hasSize() const { return this->size_ != nullptr;};
        void deleteSize() { this->size_ = nullptr;};
        inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
        inline Content& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


        // skillPath Field Functions 
        bool hasSkillPath() const { return this->skillPath_ != nullptr;};
        void deleteSkillPath() { this->skillPath_ = nullptr;};
        inline string getSkillPath() const { DARABONBA_PTR_GET_DEFAULT(skillPath_, "") };
        inline Content& setSkillPath(string skillPath) { DARABONBA_PTR_SET_VALUE(skillPath_, skillPath) };


        // stopReason Field Functions 
        bool hasStopReason() const { return this->stopReason_ != nullptr;};
        void deleteStopReason() { this->stopReason_ = nullptr;};
        inline const AgentEventStopReason & getStopReason() const { DARABONBA_PTR_GET_CONST(stopReason_, AgentEventStopReason) };
        inline AgentEventStopReason getStopReason() { DARABONBA_PTR_GET(stopReason_, AgentEventStopReason) };
        inline Content& setStopReason(const AgentEventStopReason & stopReason) { DARABONBA_PTR_SET_VALUE(stopReason_, stopReason) };
        inline Content& setStopReason(AgentEventStopReason && stopReason) { DARABONBA_PTR_SET_RVALUE(stopReason_, stopReason) };


        // toolUseId Field Functions 
        bool hasToolUseId() const { return this->toolUseId_ != nullptr;};
        void deleteToolUseId() { this->toolUseId_ = nullptr;};
        inline string getToolUseId() const { DARABONBA_PTR_GET_DEFAULT(toolUseId_, "") };
        inline Content& setToolUseId(string toolUseId) { DARABONBA_PTR_SET_VALUE(toolUseId_, toolUseId) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Content& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The message content blocks.
        shared_ptr<vector<AgentEventContent>> content_ {};
        // The file content type. This parameter is returned only for file-related events.
        shared_ptr<string> contentType_ {};
        // The event ID.
        shared_ptr<string> eventId_ {};
        // The file ID. This parameter is returned only for file-related events.
        shared_ptr<string> fileId_ {};
        // The tool calling parameters in JSON string format. This parameter is returned only for tool calling events.
        shared_ptr<string> input_ {};
        // Indicates whether the tool execution failed. This parameter is returned only for tool result events.
        shared_ptr<bool> isError_ {};
        // The MCP tool calling ID. This parameter is returned only for MCP tool calling events.
        shared_ptr<string> mcpToolUseId_ {};
        // The ID of the associated model_request_start event. This parameter is returned only for span.model_request_end events.
        shared_ptr<string> modelRequestStartId_ {};
        // The tool name. This parameter is returned only for tool calling events.
        shared_ptr<string> name_ {};
        // The original file name. This parameter is returned only for file-related events.
        shared_ptr<string> originalFilename_ {};
        // The time when the event was processed. The value is a UNIX timestamp in seconds.
        shared_ptr<int64_t> processedTime_ {};
        // The file size in bytes. This parameter is returned only for file-related events.
        shared_ptr<int64_t> size_ {};
        // The logical path of the skill. The format is skill name or skill name/document name, such as alibabacloud-hbr-assistant/ecs_file_backup_standard_edition. This parameter is returned only for events that read skill documents.
        shared_ptr<string> skillPath_ {};
        // The stop reason object. Valid values of the type field: end_turn (normal end), requires_action (waiting for user input), max_tokens (maximum length reached), max_turns (maximum turns reached), cancelled (cancelled), error (execution error), retries_exhausted (retries exhausted), and budget_reached (budget limit reached).
        shared_ptr<AgentEventStopReason> stopReason_ {};
        // The tool calling ID. This parameter is returned only for tool calling events.
        shared_ptr<string> toolUseId_ {};
        // The event type. Valid values: user.message (user message), text (agent reply), tool_use (tool calling), tool_result (tool execution result), session.status_idle (session idle), and session.status_running (session running).
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->content_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline const vector<Data::Content> & getContent() const { DARABONBA_PTR_GET_CONST(content_, vector<Data::Content>) };
      inline vector<Data::Content> getContent() { DARABONBA_PTR_GET(content_, vector<Data::Content>) };
      inline Data& setContent(const vector<Data::Content> & content) { DARABONBA_PTR_SET_VALUE(content_, content) };
      inline Data& setContent(vector<Data::Content> && content) { DARABONBA_PTR_SET_RVALUE(content_, content) };


      // maxResults Field Functions 
      bool hasMaxResults() const { return this->maxResults_ != nullptr;};
      void deleteMaxResults() { this->maxResults_ = nullptr;};
      inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
      inline Data& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    protected:
      // The response content.
      shared_ptr<vector<Data::Content>> content_ {};
      // The maximum number of results requested.
      shared_ptr<int32_t> maxResults_ {};
      // The pagination token.
      shared_ptr<string> nextToken_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListAgentEventsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListAgentEventsResponseBody::Data) };
    inline ListAgentEventsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListAgentEventsResponseBody::Data) };
    inline ListAgentEventsResponseBody& setData(const ListAgentEventsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAgentEventsResponseBody& setData(ListAgentEventsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAgentEventsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The response data.
    shared_ptr<ListAgentEventsResponseBody::Data> data_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif
