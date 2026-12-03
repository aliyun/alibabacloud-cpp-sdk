// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSESSIONMESSAGESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSESSIONMESSAGESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class ListSessionMessagesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSessionMessagesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListSessionMessagesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListSessionMessagesResponseBody() = default ;
    ListSessionMessagesResponseBody(const ListSessionMessagesResponseBody &) = default ;
    ListSessionMessagesResponseBody(ListSessionMessagesResponseBody &&) = default ;
    ListSessionMessagesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSessionMessagesResponseBody() = default ;
    ListSessionMessagesResponseBody& operator=(const ListSessionMessagesResponseBody &) = default ;
    ListSessionMessagesResponseBody& operator=(ListSessionMessagesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(HasMore, hasMore_);
        DARABONBA_PTR_TO_JSON(Items, items_);
        DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(HasMore, hasMore_);
        DARABONBA_PTR_FROM_JSON(Items, items_);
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
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
          DARABONBA_PTR_TO_JSON(MessageId, messageId_);
          DARABONBA_PTR_TO_JSON(Role, role_);
          DARABONBA_PTR_TO_JSON(RunId, runId_);
          DARABONBA_PTR_TO_JSON(RuntimeInput, runtimeInput_);
          DARABONBA_PTR_TO_JSON(Text, text_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
          DARABONBA_PTR_FROM_JSON(MessageId, messageId_);
          DARABONBA_PTR_FROM_JSON(Role, role_);
          DARABONBA_PTR_FROM_JSON(RunId, runId_);
          DARABONBA_PTR_FROM_JSON(RuntimeInput, runtimeInput_);
          DARABONBA_PTR_FROM_JSON(Text, text_);
        };
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class RuntimeInput : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const RuntimeInput& obj) { 
            DARABONBA_PTR_TO_JSON(InputId, inputId_);
            DARABONBA_PTR_TO_JSON(Ordinal, ordinal_);
            DARABONBA_PTR_TO_JSON(Reply, reply_);
            DARABONBA_PTR_TO_JSON(Status, status_);
          };
          friend void from_json(const Darabonba::Json& j, RuntimeInput& obj) { 
            DARABONBA_PTR_FROM_JSON(InputId, inputId_);
            DARABONBA_PTR_FROM_JSON(Ordinal, ordinal_);
            DARABONBA_PTR_FROM_JSON(Reply, reply_);
            DARABONBA_PTR_FROM_JSON(Status, status_);
          };
          RuntimeInput() = default ;
          RuntimeInput(const RuntimeInput &) = default ;
          RuntimeInput(RuntimeInput &&) = default ;
          RuntimeInput(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~RuntimeInput() = default ;
          RuntimeInput& operator=(const RuntimeInput &) = default ;
          RuntimeInput& operator=(RuntimeInput &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->inputId_ == nullptr
        && this->ordinal_ == nullptr && this->reply_ == nullptr && this->status_ == nullptr; };
          // inputId Field Functions 
          bool hasInputId() const { return this->inputId_ != nullptr;};
          void deleteInputId() { this->inputId_ = nullptr;};
          inline string getInputId() const { DARABONBA_PTR_GET_DEFAULT(inputId_, "") };
          inline RuntimeInput& setInputId(string inputId) { DARABONBA_PTR_SET_VALUE(inputId_, inputId) };


          // ordinal Field Functions 
          bool hasOrdinal() const { return this->ordinal_ != nullptr;};
          void deleteOrdinal() { this->ordinal_ = nullptr;};
          inline int64_t getOrdinal() const { DARABONBA_PTR_GET_DEFAULT(ordinal_, 0L) };
          inline RuntimeInput& setOrdinal(int64_t ordinal) { DARABONBA_PTR_SET_VALUE(ordinal_, ordinal) };


          // reply Field Functions 
          bool hasReply() const { return this->reply_ != nullptr;};
          void deleteReply() { this->reply_ = nullptr;};
          inline string getReply() const { DARABONBA_PTR_GET_DEFAULT(reply_, "") };
          inline RuntimeInput& setReply(string reply) { DARABONBA_PTR_SET_VALUE(reply_, reply) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline RuntimeInput& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        protected:
          // 调用方提交的补充输入标识。
          // 
          // This parameter is required.
          shared_ptr<string> inputId_ {};
          // 该输入在目标轮内的受理顺序，从 1 开始。
          // 
          // This parameter is required.
          shared_ptr<int64_t> ordinal_ {};
          // 服务端提供的处理说明，有值时返回。
          shared_ptr<string> reply_ {};
          // 这条补充输入的处理状态。
          // 
          // This parameter is required.
          shared_ptr<string> status_ {};
        };

        virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->messageId_ == nullptr && this->role_ == nullptr && this->runId_ == nullptr && this->runtimeInput_ == nullptr && this->text_ == nullptr; };
        // createdAt Field Functions 
        bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
        void deleteCreatedAt() { this->createdAt_ = nullptr;};
        inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
        inline Items& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


        // messageId Field Functions 
        bool hasMessageId() const { return this->messageId_ != nullptr;};
        void deleteMessageId() { this->messageId_ = nullptr;};
        inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
        inline Items& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


        // role Field Functions 
        bool hasRole() const { return this->role_ != nullptr;};
        void deleteRole() { this->role_ = nullptr;};
        inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
        inline Items& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


        // runId Field Functions 
        bool hasRunId() const { return this->runId_ != nullptr;};
        void deleteRunId() { this->runId_ = nullptr;};
        inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
        inline Items& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


        // runtimeInput Field Functions 
        bool hasRuntimeInput() const { return this->runtimeInput_ != nullptr;};
        void deleteRuntimeInput() { this->runtimeInput_ = nullptr;};
        inline const Items::RuntimeInput & getRuntimeInput() const { DARABONBA_PTR_GET_CONST(runtimeInput_, Items::RuntimeInput) };
        inline Items::RuntimeInput getRuntimeInput() { DARABONBA_PTR_GET(runtimeInput_, Items::RuntimeInput) };
        inline Items& setRuntimeInput(const Items::RuntimeInput & runtimeInput) { DARABONBA_PTR_SET_VALUE(runtimeInput_, runtimeInput) };
        inline Items& setRuntimeInput(Items::RuntimeInput && runtimeInput) { DARABONBA_PTR_SET_RVALUE(runtimeInput_, runtimeInput) };


        // text Field Functions 
        bool hasText() const { return this->text_ != nullptr;};
        void deleteText() { this->text_ = nullptr;};
        inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
        inline Items& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


      protected:
        // 创建时刻，示例使用 ISO 8601 格式。
        shared_ptr<string> createdAt_ {};
        // 不透明字符串。适用于用户及服务端分配的助手消息标识。
        // 
        // This parameter is required.
        shared_ptr<string> messageId_ {};
        // 角色。
        // 
        // This parameter is required.
        shared_ptr<string> role_ {};
        // 运行 ID。
        shared_ptr<string> runId_ {};
        // 仅补充输入消息携带，状态变化时按 InputId 更新对应消息。
        shared_ptr<Items::RuntimeInput> runtimeInput_ {};
        // 文本。
        shared_ptr<string> text_ {};
      };

      virtual bool empty() const override { return this->hasMore_ == nullptr
        && this->items_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr; };
      // hasMore Field Functions 
      bool hasHasMore() const { return this->hasMore_ != nullptr;};
      void deleteHasMore() { this->hasMore_ = nullptr;};
      inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
      inline Data& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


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
      // 是否还有下一页。为 true 时使用返回的 NextToken 继续查询。
      // 
      // This parameter is required.
      shared_ptr<bool> hasMore_ {};
      // 本页查询返回的记录列表。
      // 
      // This parameter is required.
      shared_ptr<vector<Data::Items>> items_ {};
      // 单页最多返回的记录数。
      // 
      // This parameter is required.
      shared_ptr<int32_t> maxResults_ {};
      // HasMore 为 true 时返回。在同一会话或相同列表筛选条件下原样续页。
      shared_ptr<string> nextToken_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListSessionMessagesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListSessionMessagesResponseBody::Data) };
    inline ListSessionMessagesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListSessionMessagesResponseBody::Data) };
    inline ListSessionMessagesResponseBody& setData(const ListSessionMessagesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListSessionMessagesResponseBody& setData(ListSessionMessagesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSessionMessagesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    // 
    // This parameter is required.
    shared_ptr<ListSessionMessagesResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
