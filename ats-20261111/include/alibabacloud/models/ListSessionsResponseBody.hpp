// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSESSIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSESSIONSRESPONSEBODY_HPP_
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
  class ListSessionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSessionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListSessionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListSessionsResponseBody() = default ;
    ListSessionsResponseBody(const ListSessionsResponseBody &) = default ;
    ListSessionsResponseBody(ListSessionsResponseBody &&) = default ;
    ListSessionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSessionsResponseBody() = default ;
    ListSessionsResponseBody& operator=(const ListSessionsResponseBody &) = default ;
    ListSessionsResponseBody& operator=(ListSessionsResponseBody &&) = default ;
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
          DARABONBA_PTR_TO_JSON(Archived, archived_);
          DARABONBA_PTR_TO_JSON(ArchivedAt, archivedAt_);
          DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
          DARABONBA_PTR_TO_JSON(LifecycleETag, lifecycleETag_);
          DARABONBA_PTR_TO_JSON(Revision, revision_);
          DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
          DARABONBA_PTR_TO_JSON(Title, title_);
          DARABONBA_PTR_TO_JSON(UpdatedAt, updatedAt_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(Archived, archived_);
          DARABONBA_PTR_FROM_JSON(ArchivedAt, archivedAt_);
          DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
          DARABONBA_PTR_FROM_JSON(LifecycleETag, lifecycleETag_);
          DARABONBA_PTR_FROM_JSON(Revision, revision_);
          DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
          DARABONBA_PTR_FROM_JSON(Title, title_);
          DARABONBA_PTR_FROM_JSON(UpdatedAt, updatedAt_);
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
        virtual bool empty() const override { return this->archived_ == nullptr
        && this->archivedAt_ == nullptr && this->createdAt_ == nullptr && this->lifecycleETag_ == nullptr && this->revision_ == nullptr && this->sessionId_ == nullptr
        && this->title_ == nullptr && this->updatedAt_ == nullptr; };
        // archived Field Functions 
        bool hasArchived() const { return this->archived_ != nullptr;};
        void deleteArchived() { this->archived_ = nullptr;};
        inline bool getArchived() const { DARABONBA_PTR_GET_DEFAULT(archived_, false) };
        inline Items& setArchived(bool archived) { DARABONBA_PTR_SET_VALUE(archived_, archived) };


        // archivedAt Field Functions 
        bool hasArchivedAt() const { return this->archivedAt_ != nullptr;};
        void deleteArchivedAt() { this->archivedAt_ = nullptr;};
        inline string getArchivedAt() const { DARABONBA_PTR_GET_DEFAULT(archivedAt_, "") };
        inline Items& setArchivedAt(string archivedAt) { DARABONBA_PTR_SET_VALUE(archivedAt_, archivedAt) };


        // createdAt Field Functions 
        bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
        void deleteCreatedAt() { this->createdAt_ = nullptr;};
        inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
        inline Items& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


        // lifecycleETag Field Functions 
        bool hasLifecycleETag() const { return this->lifecycleETag_ != nullptr;};
        void deleteLifecycleETag() { this->lifecycleETag_ = nullptr;};
        inline string getLifecycleETag() const { DARABONBA_PTR_GET_DEFAULT(lifecycleETag_, "") };
        inline Items& setLifecycleETag(string lifecycleETag) { DARABONBA_PTR_SET_VALUE(lifecycleETag_, lifecycleETag) };


        // revision Field Functions 
        bool hasRevision() const { return this->revision_ != nullptr;};
        void deleteRevision() { this->revision_ = nullptr;};
        inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
        inline Items& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


        // sessionId Field Functions 
        bool hasSessionId() const { return this->sessionId_ != nullptr;};
        void deleteSessionId() { this->sessionId_ = nullptr;};
        inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
        inline Items& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


        // title Field Functions 
        bool hasTitle() const { return this->title_ != nullptr;};
        void deleteTitle() { this->title_ = nullptr;};
        inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
        inline Items& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


        // updatedAt Field Functions 
        bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
        void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
        inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
        inline Items& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      protected:
        // 是否归档。
        // 
        // This parameter is required.
        shared_ptr<bool> archived_ {};
        // 会话归档时间。仅在已归档且有时间记录时返回。
        shared_ptr<string> archivedAt_ {};
        // 创建时刻，示例使用 ISO 8601 格式。
        // 
        // This parameter is required.
        shared_ptr<string> createdAt_ {};
        // 当前生命周期版本标签。归档或删除前原样回传，保留标签内的引号。
        // 
        // This parameter is required.
        shared_ptr<string> lifecycleETag_ {};
        // 修订版本。
        // 
        // This parameter is required.
        shared_ptr<int64_t> revision_ {};
        // 会话 ID。
        // 
        // This parameter is required.
        shared_ptr<string> sessionId_ {};
        // 标题。
        // 
        // This parameter is required.
        shared_ptr<string> title_ {};
        // 更新时刻，示例使用 ISO 8601 格式。
        // 
        // This parameter is required.
        shared_ptr<string> updatedAt_ {};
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
    inline const ListSessionsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListSessionsResponseBody::Data) };
    inline ListSessionsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListSessionsResponseBody::Data) };
    inline ListSessionsResponseBody& setData(const ListSessionsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListSessionsResponseBody& setData(ListSessionsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSessionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    // 
    // This parameter is required.
    shared_ptr<ListSessionsResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
