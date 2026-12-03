// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTESTOBJECTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTTESTOBJECTSRESPONSEBODY_HPP_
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
  class ListTestObjectsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTestObjectsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListTestObjectsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListTestObjectsResponseBody() = default ;
    ListTestObjectsResponseBody(const ListTestObjectsResponseBody &) = default ;
    ListTestObjectsResponseBody(ListTestObjectsResponseBody &&) = default ;
    ListTestObjectsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTestObjectsResponseBody() = default ;
    ListTestObjectsResponseBody& operator=(const ListTestObjectsResponseBody &) = default ;
    ListTestObjectsResponseBody& operator=(ListTestObjectsResponseBody &&) = default ;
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
          DARABONBA_PTR_TO_JSON(Capabilities, capabilities_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Digest, digest_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Revision, revision_);
          DARABONBA_PTR_TO_JSON(TestObjectRef, testObjectRef_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(Capabilities, capabilities_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Digest, digest_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Revision, revision_);
          DARABONBA_PTR_FROM_JSON(TestObjectRef, testObjectRef_);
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
        class TestObjectRef : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TestObjectRef& obj) { 
            DARABONBA_PTR_TO_JSON(Digest, digest_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
            DARABONBA_PTR_TO_JSON(RefType, refType_);
            DARABONBA_PTR_TO_JSON(Revision, revision_);
          };
          friend void from_json(const Darabonba::Json& j, TestObjectRef& obj) { 
            DARABONBA_PTR_FROM_JSON(Digest, digest_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
            DARABONBA_PTR_FROM_JSON(RefType, refType_);
            DARABONBA_PTR_FROM_JSON(Revision, revision_);
          };
          TestObjectRef() = default ;
          TestObjectRef(const TestObjectRef &) = default ;
          TestObjectRef(TestObjectRef &&) = default ;
          TestObjectRef(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~TestObjectRef() = default ;
          TestObjectRef& operator=(const TestObjectRef &) = default ;
          TestObjectRef& operator=(TestObjectRef &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->digest_ == nullptr
        && this->id_ == nullptr && this->objectType_ == nullptr && this->refType_ == nullptr && this->revision_ == nullptr; };
          // digest Field Functions 
          bool hasDigest() const { return this->digest_ != nullptr;};
          void deleteDigest() { this->digest_ = nullptr;};
          inline string getDigest() const { DARABONBA_PTR_GET_DEFAULT(digest_, "") };
          inline TestObjectRef& setDigest(string digest) { DARABONBA_PTR_SET_VALUE(digest_, digest) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline TestObjectRef& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // objectType Field Functions 
          bool hasObjectType() const { return this->objectType_ != nullptr;};
          void deleteObjectType() { this->objectType_ = nullptr;};
          inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
          inline TestObjectRef& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


          // refType Field Functions 
          bool hasRefType() const { return this->refType_ != nullptr;};
          void deleteRefType() { this->refType_ = nullptr;};
          inline string getRefType() const { DARABONBA_PTR_GET_DEFAULT(refType_, "") };
          inline TestObjectRef& setRefType(string refType) { DARABONBA_PTR_SET_VALUE(refType_, refType) };


          // revision Field Functions 
          bool hasRevision() const { return this->revision_ != nullptr;};
          void deleteRevision() { this->revision_ = nullptr;};
          inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
          inline TestObjectRef& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


        protected:
          // 固定智能体快照的 SHA-256 摘要，须与 Revision 匹配。引用当前对象时省略。
          shared_ptr<string> digest_ {};
          // 目标对象的 ID，可从 ListTestObjects 返回的同一引用中取得。
          // 
          // This parameter is required.
          shared_ptr<string> id_ {};
          // 测试对象所属类型，用于区分 Web 应用、服务、智能体或技能。
          // 
          // This parameter is required.
          shared_ptr<string> objectType_ {};
          // 测试对象引用类型。current_object 表示当前对象，agent_snapshot 表示指定版本的智能体快照。
          // 
          // This parameter is required.
          shared_ptr<string> refType_ {};
          // 固定智能体快照的版本号。引用当前对象时省略。
          shared_ptr<int64_t> revision_ {};
        };

        class Capabilities : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Capabilities& obj) { 
            DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
            DARABONBA_PTR_TO_JSON(SupportsCaseGeneration, supportsCaseGeneration_);
            DARABONBA_PTR_TO_JSON(SupportsConversationTesting, supportsConversationTesting_);
            DARABONBA_PTR_TO_JSON(SupportsStructuredTesting, supportsStructuredTesting_);
          };
          friend void from_json(const Darabonba::Json& j, Capabilities& obj) { 
            DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
            DARABONBA_PTR_FROM_JSON(SupportsCaseGeneration, supportsCaseGeneration_);
            DARABONBA_PTR_FROM_JSON(SupportsConversationTesting, supportsConversationTesting_);
            DARABONBA_PTR_FROM_JSON(SupportsStructuredTesting, supportsStructuredTesting_);
          };
          Capabilities() = default ;
          Capabilities(const Capabilities &) = default ;
          Capabilities(Capabilities &&) = default ;
          Capabilities(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Capabilities() = default ;
          Capabilities& operator=(const Capabilities &) = default ;
          Capabilities& operator=(Capabilities &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->objectType_ == nullptr
        && this->supportsCaseGeneration_ == nullptr && this->supportsConversationTesting_ == nullptr && this->supportsStructuredTesting_ == nullptr; };
          // objectType Field Functions 
          bool hasObjectType() const { return this->objectType_ != nullptr;};
          void deleteObjectType() { this->objectType_ = nullptr;};
          inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
          inline Capabilities& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


          // supportsCaseGeneration Field Functions 
          bool hasSupportsCaseGeneration() const { return this->supportsCaseGeneration_ != nullptr;};
          void deleteSupportsCaseGeneration() { this->supportsCaseGeneration_ = nullptr;};
          inline bool getSupportsCaseGeneration() const { DARABONBA_PTR_GET_DEFAULT(supportsCaseGeneration_, false) };
          inline Capabilities& setSupportsCaseGeneration(bool supportsCaseGeneration) { DARABONBA_PTR_SET_VALUE(supportsCaseGeneration_, supportsCaseGeneration) };


          // supportsConversationTesting Field Functions 
          bool hasSupportsConversationTesting() const { return this->supportsConversationTesting_ != nullptr;};
          void deleteSupportsConversationTesting() { this->supportsConversationTesting_ = nullptr;};
          inline bool getSupportsConversationTesting() const { DARABONBA_PTR_GET_DEFAULT(supportsConversationTesting_, false) };
          inline Capabilities& setSupportsConversationTesting(bool supportsConversationTesting) { DARABONBA_PTR_SET_VALUE(supportsConversationTesting_, supportsConversationTesting) };


          // supportsStructuredTesting Field Functions 
          bool hasSupportsStructuredTesting() const { return this->supportsStructuredTesting_ != nullptr;};
          void deleteSupportsStructuredTesting() { this->supportsStructuredTesting_ = nullptr;};
          inline bool getSupportsStructuredTesting() const { DARABONBA_PTR_GET_DEFAULT(supportsStructuredTesting_, false) };
          inline Capabilities& setSupportsStructuredTesting(bool supportsStructuredTesting) { DARABONBA_PTR_SET_VALUE(supportsStructuredTesting_, supportsStructuredTesting) };


        protected:
          // 测试对象所属类型，用于区分 Web 应用、服务、智能体或技能。
          // 
          // This parameter is required.
          shared_ptr<string> objectType_ {};
          // 是否支持基于该对象生成测试用例。
          // 
          // This parameter is required.
          shared_ptr<bool> supportsCaseGeneration_ {};
          // 是否支持通过对话发起测试。
          // 
          // This parameter is required.
          shared_ptr<bool> supportsConversationTesting_ {};
          // 是否支持使用结构化测试任务。
          // 
          // This parameter is required.
          shared_ptr<bool> supportsStructuredTesting_ {};
        };

        virtual bool empty() const override { return this->capabilities_ == nullptr
        && this->description_ == nullptr && this->digest_ == nullptr && this->name_ == nullptr && this->revision_ == nullptr && this->testObjectRef_ == nullptr; };
        // capabilities Field Functions 
        bool hasCapabilities() const { return this->capabilities_ != nullptr;};
        void deleteCapabilities() { this->capabilities_ = nullptr;};
        inline const Items::Capabilities & getCapabilities() const { DARABONBA_PTR_GET_CONST(capabilities_, Items::Capabilities) };
        inline Items::Capabilities getCapabilities() { DARABONBA_PTR_GET(capabilities_, Items::Capabilities) };
        inline Items& setCapabilities(const Items::Capabilities & capabilities) { DARABONBA_PTR_SET_VALUE(capabilities_, capabilities) };
        inline Items& setCapabilities(Items::Capabilities && capabilities) { DARABONBA_PTR_SET_RVALUE(capabilities_, capabilities) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline Items& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // digest Field Functions 
        bool hasDigest() const { return this->digest_ != nullptr;};
        void deleteDigest() { this->digest_ = nullptr;};
        inline string getDigest() const { DARABONBA_PTR_GET_DEFAULT(digest_, "") };
        inline Items& setDigest(string digest) { DARABONBA_PTR_SET_VALUE(digest_, digest) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // revision Field Functions 
        bool hasRevision() const { return this->revision_ != nullptr;};
        void deleteRevision() { this->revision_ = nullptr;};
        inline string getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, "") };
        inline Items& setRevision(string revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


        // testObjectRef Field Functions 
        bool hasTestObjectRef() const { return this->testObjectRef_ != nullptr;};
        void deleteTestObjectRef() { this->testObjectRef_ = nullptr;};
        inline const Items::TestObjectRef & getTestObjectRef() const { DARABONBA_PTR_GET_CONST(testObjectRef_, Items::TestObjectRef) };
        inline Items::TestObjectRef getTestObjectRef() { DARABONBA_PTR_GET(testObjectRef_, Items::TestObjectRef) };
        inline Items& setTestObjectRef(const Items::TestObjectRef & testObjectRef) { DARABONBA_PTR_SET_VALUE(testObjectRef_, testObjectRef) };
        inline Items& setTestObjectRef(Items::TestObjectRef && testObjectRef) { DARABONBA_PTR_SET_RVALUE(testObjectRef_, testObjectRef) };


      protected:
        // 当前对象或工作空间支持的操作能力。
        // 
        // This parameter is required.
        shared_ptr<Items::Capabilities> capabilities_ {};
        // 对该条目内容或用途的说明。
        shared_ptr<string> description_ {};
        // 引用内容的摘要，用于核对所引用的版本。
        // 
        // This parameter is required.
        shared_ptr<string> digest_ {};
        // 名称。
        // 
        // This parameter is required.
        shared_ptr<string> name_ {};
        // 修订版本。
        // 
        // This parameter is required.
        shared_ptr<string> revision_ {};
        // 测试对象引用。可从 ListTestObjects 获取。查询当前对象时使用类型和 ID，引用智能体快照时同时提供版本和摘要。
        // 
        // This parameter is required.
        shared_ptr<Items::TestObjectRef> testObjectRef_ {};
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
      // 分页令牌。继续查询时沿用上一页返回的值，并保持筛选条件一致。
      shared_ptr<string> nextToken_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListTestObjectsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListTestObjectsResponseBody::Data) };
    inline ListTestObjectsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListTestObjectsResponseBody::Data) };
    inline ListTestObjectsResponseBody& setData(const ListTestObjectsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListTestObjectsResponseBody& setData(ListTestObjectsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListTestObjectsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    // 
    // This parameter is required.
    shared_ptr<ListTestObjectsResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
