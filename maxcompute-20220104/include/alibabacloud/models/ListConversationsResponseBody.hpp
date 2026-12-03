// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCONVERSATIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCONVERSATIONSRESPONSEBODY_HPP_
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
  class ListConversationsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListConversationsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListConversationsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    ListConversationsResponseBody() = default ;
    ListConversationsResponseBody(const ListConversationsResponseBody &) = default ;
    ListConversationsResponseBody(ListConversationsResponseBody &&) = default ;
    ListConversationsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListConversationsResponseBody() = default ;
    ListConversationsResponseBody& operator=(const ListConversationsResponseBody &) = default ;
    ListConversationsResponseBody& operator=(ListConversationsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(conversations, conversations_);
        DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(conversations, conversations_);
        DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
        DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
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
      class Conversations : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Conversations& obj) { 
          DARABONBA_PTR_TO_JSON(agentType, agentType_);
          DARABONBA_PTR_TO_JSON(conversationId, conversationId_);
          DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
          DARABONBA_PTR_TO_JSON(lastMessagePreview, lastMessagePreview_);
          DARABONBA_PTR_TO_JSON(messageCount, messageCount_);
          DARABONBA_PTR_TO_JSON(metadata, metadata_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(title, title_);
          DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        };
        friend void from_json(const Darabonba::Json& j, Conversations& obj) { 
          DARABONBA_PTR_FROM_JSON(agentType, agentType_);
          DARABONBA_PTR_FROM_JSON(conversationId, conversationId_);
          DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
          DARABONBA_PTR_FROM_JSON(lastMessagePreview, lastMessagePreview_);
          DARABONBA_PTR_FROM_JSON(messageCount, messageCount_);
          DARABONBA_PTR_FROM_JSON(metadata, metadata_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(title, title_);
          DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        };
        Conversations() = default ;
        Conversations(const Conversations &) = default ;
        Conversations(Conversations &&) = default ;
        Conversations(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Conversations() = default ;
        Conversations& operator=(const Conversations &) = default ;
        Conversations& operator=(Conversations &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Metadata : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Metadata& obj) { 
            DARABONBA_PTR_TO_JSON(projectName, projectName_);
          };
          friend void from_json(const Darabonba::Json& j, Metadata& obj) { 
            DARABONBA_PTR_FROM_JSON(projectName, projectName_);
          };
          Metadata() = default ;
          Metadata(const Metadata &) = default ;
          Metadata(Metadata &&) = default ;
          Metadata(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Metadata() = default ;
          Metadata& operator=(const Metadata &) = default ;
          Metadata& operator=(Metadata &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->projectName_ == nullptr; };
          // projectName Field Functions 
          bool hasProjectName() const { return this->projectName_ != nullptr;};
          void deleteProjectName() { this->projectName_ = nullptr;};
          inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
          inline Metadata& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


        protected:
          // The name of the MaxCompute project associated with the session.
          shared_ptr<string> projectName_ {};
        };

        virtual bool empty() const override { return this->agentType_ == nullptr
        && this->conversationId_ == nullptr && this->createdAt_ == nullptr && this->lastMessagePreview_ == nullptr && this->messageCount_ == nullptr && this->metadata_ == nullptr
        && this->status_ == nullptr && this->title_ == nullptr && this->updatedAt_ == nullptr; };
        // agentType Field Functions 
        bool hasAgentType() const { return this->agentType_ != nullptr;};
        void deleteAgentType() { this->agentType_ = nullptr;};
        inline string getAgentType() const { DARABONBA_PTR_GET_DEFAULT(agentType_, "") };
        inline Conversations& setAgentType(string agentType) { DARABONBA_PTR_SET_VALUE(agentType_, agentType) };


        // conversationId Field Functions 
        bool hasConversationId() const { return this->conversationId_ != nullptr;};
        void deleteConversationId() { this->conversationId_ = nullptr;};
        inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
        inline Conversations& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


        // createdAt Field Functions 
        bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
        void deleteCreatedAt() { this->createdAt_ = nullptr;};
        inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
        inline Conversations& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


        // lastMessagePreview Field Functions 
        bool hasLastMessagePreview() const { return this->lastMessagePreview_ != nullptr;};
        void deleteLastMessagePreview() { this->lastMessagePreview_ = nullptr;};
        inline string getLastMessagePreview() const { DARABONBA_PTR_GET_DEFAULT(lastMessagePreview_, "") };
        inline Conversations& setLastMessagePreview(string lastMessagePreview) { DARABONBA_PTR_SET_VALUE(lastMessagePreview_, lastMessagePreview) };


        // messageCount Field Functions 
        bool hasMessageCount() const { return this->messageCount_ != nullptr;};
        void deleteMessageCount() { this->messageCount_ = nullptr;};
        inline int32_t getMessageCount() const { DARABONBA_PTR_GET_DEFAULT(messageCount_, 0) };
        inline Conversations& setMessageCount(int32_t messageCount) { DARABONBA_PTR_SET_VALUE(messageCount_, messageCount) };


        // metadata Field Functions 
        bool hasMetadata() const { return this->metadata_ != nullptr;};
        void deleteMetadata() { this->metadata_ = nullptr;};
        inline const Conversations::Metadata & getMetadata() const { DARABONBA_PTR_GET_CONST(metadata_, Conversations::Metadata) };
        inline Conversations::Metadata getMetadata() { DARABONBA_PTR_GET(metadata_, Conversations::Metadata) };
        inline Conversations& setMetadata(const Conversations::Metadata & metadata) { DARABONBA_PTR_SET_VALUE(metadata_, metadata) };
        inline Conversations& setMetadata(Conversations::Metadata && metadata) { DARABONBA_PTR_SET_RVALUE(metadata_, metadata) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Conversations& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // title Field Functions 
        bool hasTitle() const { return this->title_ != nullptr;};
        void deleteTitle() { this->title_ = nullptr;};
        inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
        inline Conversations& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


        // updatedAt Field Functions 
        bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
        void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
        inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
        inline Conversations& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      protected:
        // The agent type to which the session belongs. Valid values: MaxAgent (MaxCompute intelligent assistant) and DataAgent (data analytics agent).
        shared_ptr<string> agentType_ {};
        // The session ID. You can use this ID to query message history and artifacts, or to initiate a conversation.
        shared_ptr<string> conversationId_ {};
        // The time when the session was created. The time is displayed in UTC and follows the RFC 3339 format, such as 2026-08-27T08:53:38.000Z.
        shared_ptr<string> createdAt_ {};
        // The preview text of the most recent message.
        shared_ptr<string> lastMessagePreview_ {};
        // The total number of messages in the session.
        shared_ptr<int32_t> messageCount_ {};
        // The session metadata.
        shared_ptr<Conversations::Metadata> metadata_ {};
        // The session status. Valid values: active (active) and archived (archived).
        shared_ptr<string> status_ {};
        // The session title.
        shared_ptr<string> title_ {};
        // The time when the session was last updated. The time is displayed in UTC and follows the RFC 3339 format, such as 2026-08-27T08:53:38.000Z.
        shared_ptr<string> updatedAt_ {};
      };

      virtual bool empty() const override { return this->conversations_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
      // conversations Field Functions 
      bool hasConversations() const { return this->conversations_ != nullptr;};
      void deleteConversations() { this->conversations_ = nullptr;};
      inline const vector<Data::Conversations> & getConversations() const { DARABONBA_PTR_GET_CONST(conversations_, vector<Data::Conversations>) };
      inline vector<Data::Conversations> getConversations() { DARABONBA_PTR_GET(conversations_, vector<Data::Conversations>) };
      inline Data& setConversations(const vector<Data::Conversations> & conversations) { DARABONBA_PTR_SET_VALUE(conversations_, conversations) };
      inline Data& setConversations(vector<Data::Conversations> && conversations) { DARABONBA_PTR_SET_RVALUE(conversations_, conversations) };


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
      // The list of sessions.
      shared_ptr<vector<Data::Conversations>> conversations_ {};
      // The maximum number of entries returned in the current request.
      shared_ptr<int32_t> maxResults_ {};
      // The pagination token for the next page. An empty string indicates that no more data is available.
      shared_ptr<string> nextToken_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListConversationsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListConversationsResponseBody::Data) };
    inline ListConversationsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListConversationsResponseBody::Data) };
    inline ListConversationsResponseBody& setData(const ListConversationsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListConversationsResponseBody& setData(ListConversationsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline ListConversationsResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline ListConversationsResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline ListConversationsResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListConversationsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The session list and pagination information.
    shared_ptr<ListConversationsResponseBody::Data> data_ {};
    // The error code. This field is not returned if the call is successful. If the call fails, a specific error code is returned to help identify the cause of the error.
    shared_ptr<string> errorCode_ {};
    // The error message. This field is not returned if the call is successful. If the call fails, a human-readable error description is returned.
    shared_ptr<string> errorMsg_ {};
    // The business status code. This field is not returned if the call is successful. If the call fails, the corresponding HTTP error code is returned, such as 400, 403, 404, or 500.
    shared_ptr<int32_t> httpCode_ {};
    // The request ID, which uniquely identifies the request. You can use this ID for troubleshooting and log correlation.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
