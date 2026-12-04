// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMESSAGESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMESSAGESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class GetMessagesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMessagesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HasMore, hasMore_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetMessagesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HasMore, hasMore_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetMessagesResponseBody() = default ;
    GetMessagesResponseBody(const GetMessagesResponseBody &) = default ;
    GetMessagesResponseBody(GetMessagesResponseBody &&) = default ;
    GetMessagesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMessagesResponseBody() = default ;
    GetMessagesResponseBody& operator=(const GetMessagesResponseBody &) = default ;
    GetMessagesResponseBody& operator=(GetMessagesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Answer, answer_);
        DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
        DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_TO_JSON(Events, events_);
        DARABONBA_PTR_TO_JSON(Feedback, feedback_);
        DARABONBA_PTR_TO_JSON(GenerationFinishedAt, generationFinishedAt_);
        DARABONBA_PTR_TO_JSON(GenerationStartedAt, generationStartedAt_);
        DARABONBA_PTR_TO_JSON(GenerationStatus, generationStatus_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(LastSentEntryId, lastSentEntryId_);
        DARABONBA_PTR_TO_JSON(MessageFiles, messageFiles_);
        DARABONBA_PTR_TO_JSON(Query, query_);
        DARABONBA_PTR_TO_JSON(RetrieverResources, retrieverResources_);
        DARABONBA_PTR_TO_JSON(StreamKey, streamKey_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Answer, answer_);
        DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
        DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(Events, events_);
        DARABONBA_PTR_FROM_JSON(Feedback, feedback_);
        DARABONBA_PTR_FROM_JSON(GenerationFinishedAt, generationFinishedAt_);
        DARABONBA_PTR_FROM_JSON(GenerationStartedAt, generationStartedAt_);
        DARABONBA_PTR_FROM_JSON(GenerationStatus, generationStatus_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(LastSentEntryId, lastSentEntryId_);
        DARABONBA_PTR_FROM_JSON(MessageFiles, messageFiles_);
        DARABONBA_PTR_FROM_JSON(Query, query_);
        DARABONBA_PTR_FROM_JSON(RetrieverResources, retrieverResources_);
        DARABONBA_PTR_FROM_JSON(StreamKey, streamKey_);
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
      class MessageFiles : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const MessageFiles& obj) { 
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(PreviewUrl, previewUrl_);
          DARABONBA_PTR_TO_JSON(Type, type_);
          DARABONBA_PTR_TO_JSON(UploadFileId, uploadFileId_);
        };
        friend void from_json(const Darabonba::Json& j, MessageFiles& obj) { 
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(PreviewUrl, previewUrl_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
          DARABONBA_PTR_FROM_JSON(UploadFileId, uploadFileId_);
        };
        MessageFiles() = default ;
        MessageFiles(const MessageFiles &) = default ;
        MessageFiles(MessageFiles &&) = default ;
        MessageFiles(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~MessageFiles() = default ;
        MessageFiles& operator=(const MessageFiles &) = default ;
        MessageFiles& operator=(MessageFiles &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->id_ == nullptr
        && this->previewUrl_ == nullptr && this->type_ == nullptr && this->uploadFileId_ == nullptr; };
        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline MessageFiles& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // previewUrl Field Functions 
        bool hasPreviewUrl() const { return this->previewUrl_ != nullptr;};
        void deletePreviewUrl() { this->previewUrl_ = nullptr;};
        inline string getPreviewUrl() const { DARABONBA_PTR_GET_DEFAULT(previewUrl_, "") };
        inline MessageFiles& setPreviewUrl(string previewUrl) { DARABONBA_PTR_SET_VALUE(previewUrl_, previewUrl) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline MessageFiles& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // uploadFileId Field Functions 
        bool hasUploadFileId() const { return this->uploadFileId_ != nullptr;};
        void deleteUploadFileId() { this->uploadFileId_ = nullptr;};
        inline string getUploadFileId() const { DARABONBA_PTR_GET_DEFAULT(uploadFileId_, "") };
        inline MessageFiles& setUploadFileId(string uploadFileId) { DARABONBA_PTR_SET_VALUE(uploadFileId_, uploadFileId) };


      protected:
        // The ID of the message attachment record.
        shared_ptr<string> id_ {};
        // The link used to preview the attachment.
        shared_ptr<string> previewUrl_ {};
        // The attachment type. For example, image indicates an image.
        shared_ptr<string> type_ {};
        // The uploaded file ID.
        shared_ptr<string> uploadFileId_ {};
      };

      class Events : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Events& obj) { 
          DARABONBA_PTR_TO_JSON(ApprovalStatus, approvalStatus_);
          DARABONBA_PTR_TO_JSON(CallId, callId_);
          DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(MessageId, messageId_);
          DARABONBA_PTR_TO_JSON(RoundId, roundId_);
          DARABONBA_ANY_TO_JSON(ToolArguments, toolArguments_);
          DARABONBA_PTR_TO_JSON(ToolName, toolName_);
          DARABONBA_PTR_TO_JSON(answer, answer_);
          DARABONBA_PTR_TO_JSON(event, event_);
        };
        friend void from_json(const Darabonba::Json& j, Events& obj) { 
          DARABONBA_PTR_FROM_JSON(ApprovalStatus, approvalStatus_);
          DARABONBA_PTR_FROM_JSON(CallId, callId_);
          DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(MessageId, messageId_);
          DARABONBA_PTR_FROM_JSON(RoundId, roundId_);
          DARABONBA_ANY_FROM_JSON(ToolArguments, toolArguments_);
          DARABONBA_PTR_FROM_JSON(ToolName, toolName_);
          DARABONBA_PTR_FROM_JSON(answer, answer_);
          DARABONBA_PTR_FROM_JSON(event, event_);
        };
        Events() = default ;
        Events(const Events &) = default ;
        Events(Events &&) = default ;
        Events(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Events() = default ;
        Events& operator=(const Events &) = default ;
        Events& operator=(Events &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->approvalStatus_ == nullptr
        && this->callId_ == nullptr && this->conversationId_ == nullptr && this->description_ == nullptr && this->messageId_ == nullptr && this->roundId_ == nullptr
        && this->toolArguments_ == nullptr && this->toolName_ == nullptr && this->answer_ == nullptr && this->event_ == nullptr; };
        // approvalStatus Field Functions 
        bool hasApprovalStatus() const { return this->approvalStatus_ != nullptr;};
        void deleteApprovalStatus() { this->approvalStatus_ = nullptr;};
        inline string getApprovalStatus() const { DARABONBA_PTR_GET_DEFAULT(approvalStatus_, "") };
        inline Events& setApprovalStatus(string approvalStatus) { DARABONBA_PTR_SET_VALUE(approvalStatus_, approvalStatus) };


        // callId Field Functions 
        bool hasCallId() const { return this->callId_ != nullptr;};
        void deleteCallId() { this->callId_ = nullptr;};
        inline string getCallId() const { DARABONBA_PTR_GET_DEFAULT(callId_, "") };
        inline Events& setCallId(string callId) { DARABONBA_PTR_SET_VALUE(callId_, callId) };


        // conversationId Field Functions 
        bool hasConversationId() const { return this->conversationId_ != nullptr;};
        void deleteConversationId() { this->conversationId_ = nullptr;};
        inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
        inline Events& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Events& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // messageId Field Functions 
        bool hasMessageId() const { return this->messageId_ != nullptr;};
        void deleteMessageId() { this->messageId_ = nullptr;};
        inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
        inline Events& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


        // roundId Field Functions 
        bool hasRoundId() const { return this->roundId_ != nullptr;};
        void deleteRoundId() { this->roundId_ = nullptr;};
        inline string getRoundId() const { DARABONBA_PTR_GET_DEFAULT(roundId_, "") };
        inline Events& setRoundId(string roundId) { DARABONBA_PTR_SET_VALUE(roundId_, roundId) };


        // toolArguments Field Functions 
        bool hasToolArguments() const { return this->toolArguments_ != nullptr;};
        void deleteToolArguments() { this->toolArguments_ = nullptr;};
        inline         const Darabonba::Json & getToolArguments() const { DARABONBA_GET(toolArguments_) };
        Darabonba::Json & getToolArguments() { DARABONBA_GET(toolArguments_) };
        inline Events& setToolArguments(const Darabonba::Json & toolArguments) { DARABONBA_SET_VALUE(toolArguments_, toolArguments) };
        inline Events& setToolArguments(Darabonba::Json && toolArguments) { DARABONBA_SET_RVALUE(toolArguments_, toolArguments) };


        // toolName Field Functions 
        bool hasToolName() const { return this->toolName_ != nullptr;};
        void deleteToolName() { this->toolName_ = nullptr;};
        inline string getToolName() const { DARABONBA_PTR_GET_DEFAULT(toolName_, "") };
        inline Events& setToolName(string toolName) { DARABONBA_PTR_SET_VALUE(toolName_, toolName) };


        // answer Field Functions 
        bool hasAnswer() const { return this->answer_ != nullptr;};
        void deleteAnswer() { this->answer_ = nullptr;};
        inline string getAnswer() const { DARABONBA_PTR_GET_DEFAULT(answer_, "") };
        inline Events& setAnswer(string answer) { DARABONBA_PTR_SET_VALUE(answer_, answer) };


        // event Field Functions 
        bool hasEvent() const { return this->event_ != nullptr;};
        void deleteEvent() { this->event_ = nullptr;};
        inline string getEvent() const { DARABONBA_PTR_GET_DEFAULT(event_, "") };
        inline Events& setEvent(string event) { DARABONBA_PTR_SET_VALUE(event_, event) };


      protected:
        // The tool invocation approval status.
        shared_ptr<string> approvalStatus_ {};
        // The tool invocation ID.
        shared_ptr<string> callId_ {};
        // The conversation ID.
        shared_ptr<string> conversationId_ {};
        // The tool invocation description.
        shared_ptr<string> description_ {};
        // The message ID.
        shared_ptr<string> messageId_ {};
        // The tool approval round ID.
        shared_ptr<string> roundId_ {};
        // The tool invocation parameters.
        Darabonba::Json toolArguments_ {};
        // The tool name.
        shared_ptr<string> toolName_ {};
        // The content carried by the event. The content varies based on the event type.
        shared_ptr<string> answer_ {};
        // The event type. For example, thinking indicates a thinking event.
        shared_ptr<string> event_ {};
      };

      virtual bool empty() const override { return this->answer_ == nullptr
        && this->conversationId_ == nullptr && this->createdAt_ == nullptr && this->events_ == nullptr && this->feedback_ == nullptr && this->generationFinishedAt_ == nullptr
        && this->generationStartedAt_ == nullptr && this->generationStatus_ == nullptr && this->id_ == nullptr && this->lastSentEntryId_ == nullptr && this->messageFiles_ == nullptr
        && this->query_ == nullptr && this->retrieverResources_ == nullptr && this->streamKey_ == nullptr; };
      // answer Field Functions 
      bool hasAnswer() const { return this->answer_ != nullptr;};
      void deleteAnswer() { this->answer_ = nullptr;};
      inline string getAnswer() const { DARABONBA_PTR_GET_DEFAULT(answer_, "") };
      inline Data& setAnswer(string answer) { DARABONBA_PTR_SET_VALUE(answer_, answer) };


      // conversationId Field Functions 
      bool hasConversationId() const { return this->conversationId_ != nullptr;};
      void deleteConversationId() { this->conversationId_ = nullptr;};
      inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
      inline Data& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Data& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // events Field Functions 
      bool hasEvents() const { return this->events_ != nullptr;};
      void deleteEvents() { this->events_ = nullptr;};
      inline const vector<Data::Events> & getEvents() const { DARABONBA_PTR_GET_CONST(events_, vector<Data::Events>) };
      inline vector<Data::Events> getEvents() { DARABONBA_PTR_GET(events_, vector<Data::Events>) };
      inline Data& setEvents(const vector<Data::Events> & events) { DARABONBA_PTR_SET_VALUE(events_, events) };
      inline Data& setEvents(vector<Data::Events> && events) { DARABONBA_PTR_SET_RVALUE(events_, events) };


      // feedback Field Functions 
      bool hasFeedback() const { return this->feedback_ != nullptr;};
      void deleteFeedback() { this->feedback_ = nullptr;};
      inline string getFeedback() const { DARABONBA_PTR_GET_DEFAULT(feedback_, "") };
      inline Data& setFeedback(string feedback) { DARABONBA_PTR_SET_VALUE(feedback_, feedback) };


      // generationFinishedAt Field Functions 
      bool hasGenerationFinishedAt() const { return this->generationFinishedAt_ != nullptr;};
      void deleteGenerationFinishedAt() { this->generationFinishedAt_ = nullptr;};
      inline string getGenerationFinishedAt() const { DARABONBA_PTR_GET_DEFAULT(generationFinishedAt_, "") };
      inline Data& setGenerationFinishedAt(string generationFinishedAt) { DARABONBA_PTR_SET_VALUE(generationFinishedAt_, generationFinishedAt) };


      // generationStartedAt Field Functions 
      bool hasGenerationStartedAt() const { return this->generationStartedAt_ != nullptr;};
      void deleteGenerationStartedAt() { this->generationStartedAt_ = nullptr;};
      inline string getGenerationStartedAt() const { DARABONBA_PTR_GET_DEFAULT(generationStartedAt_, "") };
      inline Data& setGenerationStartedAt(string generationStartedAt) { DARABONBA_PTR_SET_VALUE(generationStartedAt_, generationStartedAt) };


      // generationStatus Field Functions 
      bool hasGenerationStatus() const { return this->generationStatus_ != nullptr;};
      void deleteGenerationStatus() { this->generationStatus_ = nullptr;};
      inline string getGenerationStatus() const { DARABONBA_PTR_GET_DEFAULT(generationStatus_, "") };
      inline Data& setGenerationStatus(string generationStatus) { DARABONBA_PTR_SET_VALUE(generationStatus_, generationStatus) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline Data& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // lastSentEntryId Field Functions 
      bool hasLastSentEntryId() const { return this->lastSentEntryId_ != nullptr;};
      void deleteLastSentEntryId() { this->lastSentEntryId_ = nullptr;};
      inline string getLastSentEntryId() const { DARABONBA_PTR_GET_DEFAULT(lastSentEntryId_, "") };
      inline Data& setLastSentEntryId(string lastSentEntryId) { DARABONBA_PTR_SET_VALUE(lastSentEntryId_, lastSentEntryId) };


      // messageFiles Field Functions 
      bool hasMessageFiles() const { return this->messageFiles_ != nullptr;};
      void deleteMessageFiles() { this->messageFiles_ = nullptr;};
      inline const vector<Data::MessageFiles> & getMessageFiles() const { DARABONBA_PTR_GET_CONST(messageFiles_, vector<Data::MessageFiles>) };
      inline vector<Data::MessageFiles> getMessageFiles() { DARABONBA_PTR_GET(messageFiles_, vector<Data::MessageFiles>) };
      inline Data& setMessageFiles(const vector<Data::MessageFiles> & messageFiles) { DARABONBA_PTR_SET_VALUE(messageFiles_, messageFiles) };
      inline Data& setMessageFiles(vector<Data::MessageFiles> && messageFiles) { DARABONBA_PTR_SET_RVALUE(messageFiles_, messageFiles) };


      // query Field Functions 
      bool hasQuery() const { return this->query_ != nullptr;};
      void deleteQuery() { this->query_ = nullptr;};
      inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
      inline Data& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


      // retrieverResources Field Functions 
      bool hasRetrieverResources() const { return this->retrieverResources_ != nullptr;};
      void deleteRetrieverResources() { this->retrieverResources_ = nullptr;};
      inline const vector<Darabonba::Json> & getRetrieverResources() const { DARABONBA_PTR_GET_CONST(retrieverResources_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getRetrieverResources() { DARABONBA_PTR_GET(retrieverResources_, vector<Darabonba::Json>) };
      inline Data& setRetrieverResources(const vector<Darabonba::Json> & retrieverResources) { DARABONBA_PTR_SET_VALUE(retrieverResources_, retrieverResources) };
      inline Data& setRetrieverResources(vector<Darabonba::Json> && retrieverResources) { DARABONBA_PTR_SET_RVALUE(retrieverResources_, retrieverResources) };


      // streamKey Field Functions 
      bool hasStreamKey() const { return this->streamKey_ != nullptr;};
      void deleteStreamKey() { this->streamKey_ = nullptr;};
      inline string getStreamKey() const { DARABONBA_PTR_GET_DEFAULT(streamKey_, "") };
      inline Data& setStreamKey(string streamKey) { DARABONBA_PTR_SET_VALUE(streamKey_, streamKey) };


    protected:
      // The reply.
      shared_ptr<string> answer_ {};
      // The conversation ID.
      shared_ptr<string> conversationId_ {};
      // The time when the message was created. The value is a UNIX timestamp in seconds.
      shared_ptr<string> createdAt_ {};
      // The list of events.
      shared_ptr<vector<Data::Events>> events_ {};
      // The feedback.
      shared_ptr<string> feedback_ {};
      // The time when the message generation was completed. The value is a UNIX timestamp in seconds. This field is empty if the generation is not complete.
      shared_ptr<string> generationFinishedAt_ {};
      // The time when the message started to be generated. The value is a UNIX timestamp in seconds.
      shared_ptr<string> generationStartedAt_ {};
      // The message generation status. For example, completed indicates that the generation is complete.
      shared_ptr<string> generationStatus_ {};
      // The message ID.
      shared_ptr<string> id_ {};
      // The ID of the last sent streaming event. You can use this ID to identify the output progress.
      shared_ptr<string> lastSentEntryId_ {};
      // The list of attachments associated with this message.
      shared_ptr<vector<Data::MessageFiles>> messageFiles_ {};
      // The query statement.
      shared_ptr<string> query_ {};
      // The retrieved resources.
      shared_ptr<vector<Darabonba::Json>> retrieverResources_ {};
      // The streaming output ID used during message generation. This field can be empty.
      shared_ptr<string> streamKey_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->hasMore_ == nullptr && this->limit_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<GetMessagesResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<GetMessagesResponseBody::Data>) };
    inline vector<GetMessagesResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<GetMessagesResponseBody::Data>) };
    inline GetMessagesResponseBody& setData(const vector<GetMessagesResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetMessagesResponseBody& setData(vector<GetMessagesResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // hasMore Field Functions 
    bool hasHasMore() const { return this->hasMore_ != nullptr;};
    void deleteHasMore() { this->hasMore_ = nullptr;};
    inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
    inline GetMessagesResponseBody& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int64_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0L) };
    inline GetMessagesResponseBody& setLimit(int64_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetMessagesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The query results.
    shared_ptr<vector<GetMessagesResponseBody::Data>> data_ {};
    // Indicates whether there is a next page.
    shared_ptr<bool> hasMore_ {};
    // The maximum number of query results.
    shared_ptr<int64_t> limit_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
