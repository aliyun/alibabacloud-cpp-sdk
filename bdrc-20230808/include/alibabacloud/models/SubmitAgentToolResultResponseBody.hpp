// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITAGENTTOOLRESULTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SUBMITAGENTTOOLRESULTRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace BDRC20230808
{
namespace Models
{
  class SubmitAgentToolResultResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitAgentToolResultResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitAgentToolResultResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    SubmitAgentToolResultResponseBody() = default ;
    SubmitAgentToolResultResponseBody(const SubmitAgentToolResultResponseBody &) = default ;
    SubmitAgentToolResultResponseBody(SubmitAgentToolResultResponseBody &&) = default ;
    SubmitAgentToolResultResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitAgentToolResultResponseBody() = default ;
    SubmitAgentToolResultResponseBody& operator=(const SubmitAgentToolResultResponseBody &) = default ;
    SubmitAgentToolResultResponseBody& operator=(SubmitAgentToolResultResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Content, content_);
        DARABONBA_PTR_TO_JSON(CustomToolUseId, customToolUseId_);
        DARABONBA_PTR_TO_JSON(EventId, eventId_);
        DARABONBA_PTR_TO_JSON(IsError, isError_);
        DARABONBA_PTR_TO_JSON(ModelRequestStartId, modelRequestStartId_);
        DARABONBA_PTR_TO_JSON(ProcessedTime, processedTime_);
        DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Content, content_);
        DARABONBA_PTR_FROM_JSON(CustomToolUseId, customToolUseId_);
        DARABONBA_PTR_FROM_JSON(EventId, eventId_);
        DARABONBA_PTR_FROM_JSON(IsError, isError_);
        DARABONBA_PTR_FROM_JSON(ModelRequestStartId, modelRequestStartId_);
        DARABONBA_PTR_FROM_JSON(ProcessedTime, processedTime_);
        DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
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
          DARABONBA_PTR_TO_JSON(Text, text_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Content& obj) { 
          DARABONBA_PTR_FROM_JSON(Text, text_);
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
        virtual bool empty() const override { return this->text_ == nullptr
        && this->type_ == nullptr; };
        // text Field Functions 
        bool hasText() const { return this->text_ != nullptr;};
        void deleteText() { this->text_ = nullptr;};
        inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
        inline Content& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Content& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // The text content.
        shared_ptr<string> text_ {};
        // The content block type.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->content_ == nullptr
        && this->customToolUseId_ == nullptr && this->eventId_ == nullptr && this->isError_ == nullptr && this->modelRequestStartId_ == nullptr && this->processedTime_ == nullptr
        && this->sessionId_ == nullptr && this->type_ == nullptr; };
      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline const vector<Data::Content> & getContent() const { DARABONBA_PTR_GET_CONST(content_, vector<Data::Content>) };
      inline vector<Data::Content> getContent() { DARABONBA_PTR_GET(content_, vector<Data::Content>) };
      inline Data& setContent(const vector<Data::Content> & content) { DARABONBA_PTR_SET_VALUE(content_, content) };
      inline Data& setContent(vector<Data::Content> && content) { DARABONBA_PTR_SET_RVALUE(content_, content) };


      // customToolUseId Field Functions 
      bool hasCustomToolUseId() const { return this->customToolUseId_ != nullptr;};
      void deleteCustomToolUseId() { this->customToolUseId_ = nullptr;};
      inline string getCustomToolUseId() const { DARABONBA_PTR_GET_DEFAULT(customToolUseId_, "") };
      inline Data& setCustomToolUseId(string customToolUseId) { DARABONBA_PTR_SET_VALUE(customToolUseId_, customToolUseId) };


      // eventId Field Functions 
      bool hasEventId() const { return this->eventId_ != nullptr;};
      void deleteEventId() { this->eventId_ = nullptr;};
      inline string getEventId() const { DARABONBA_PTR_GET_DEFAULT(eventId_, "") };
      inline Data& setEventId(string eventId) { DARABONBA_PTR_SET_VALUE(eventId_, eventId) };


      // isError Field Functions 
      bool hasIsError() const { return this->isError_ != nullptr;};
      void deleteIsError() { this->isError_ = nullptr;};
      inline bool getIsError() const { DARABONBA_PTR_GET_DEFAULT(isError_, false) };
      inline Data& setIsError(bool isError) { DARABONBA_PTR_SET_VALUE(isError_, isError) };


      // modelRequestStartId Field Functions 
      bool hasModelRequestStartId() const { return this->modelRequestStartId_ != nullptr;};
      void deleteModelRequestStartId() { this->modelRequestStartId_ = nullptr;};
      inline string getModelRequestStartId() const { DARABONBA_PTR_GET_DEFAULT(modelRequestStartId_, "") };
      inline Data& setModelRequestStartId(string modelRequestStartId) { DARABONBA_PTR_SET_VALUE(modelRequestStartId_, modelRequestStartId) };


      // processedTime Field Functions 
      bool hasProcessedTime() const { return this->processedTime_ != nullptr;};
      void deleteProcessedTime() { this->processedTime_ = nullptr;};
      inline int64_t getProcessedTime() const { DARABONBA_PTR_GET_DEFAULT(processedTime_, 0L) };
      inline Data& setProcessedTime(int64_t processedTime) { DARABONBA_PTR_SET_VALUE(processedTime_, processedTime) };


      // sessionId Field Functions 
      bool hasSessionId() const { return this->sessionId_ != nullptr;};
      void deleteSessionId() { this->sessionId_ = nullptr;};
      inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
      inline Data& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Data& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The list of message content blocks.
      shared_ptr<vector<Data::Content>> content_ {};
      // The event ID of the associated custom tool calling invoke.
      shared_ptr<string> customToolUseId_ {};
      // The event ID.
      shared_ptr<string> eventId_ {};
      // Indicates whether an execution error occurred.
      shared_ptr<bool> isError_ {};
      // The event ID of the associated model_request_start event.
      shared_ptr<string> modelRequestStartId_ {};
      // The time when the event processing was completed, in epoch seconds.
      shared_ptr<int64_t> processedTime_ {};
      // The session ID.
      shared_ptr<string> sessionId_ {};
      // The event type.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const SubmitAgentToolResultResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, SubmitAgentToolResultResponseBody::Data) };
    inline SubmitAgentToolResultResponseBody::Data getData() { DARABONBA_PTR_GET(data_, SubmitAgentToolResultResponseBody::Data) };
    inline SubmitAgentToolResultResponseBody& setData(const SubmitAgentToolResultResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline SubmitAgentToolResultResponseBody& setData(SubmitAgentToolResultResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SubmitAgentToolResultResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The response data.
    shared_ptr<SubmitAgentToolResultResponseBody::Data> data_ {};
    // The unique ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace BDRC20230808
#endif
