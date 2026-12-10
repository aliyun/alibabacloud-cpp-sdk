// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTESTOBJECTCASESETSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTTESTOBJECTCASESETSRESPONSEBODY_HPP_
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
  class ListTestObjectCaseSetsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTestObjectCaseSetsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListTestObjectCaseSetsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListTestObjectCaseSetsResponseBody() = default ;
    ListTestObjectCaseSetsResponseBody(const ListTestObjectCaseSetsResponseBody &) = default ;
    ListTestObjectCaseSetsResponseBody(ListTestObjectCaseSetsResponseBody &&) = default ;
    ListTestObjectCaseSetsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTestObjectCaseSetsResponseBody() = default ;
    ListTestObjectCaseSetsResponseBody& operator=(const ListTestObjectCaseSetsResponseBody &) = default ;
    ListTestObjectCaseSetsResponseBody& operator=(ListTestObjectCaseSetsResponseBody &&) = default ;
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
          DARABONBA_PTR_TO_JSON(CaseCount, caseCount_);
          DARABONBA_PTR_TO_JSON(CaseSetId, caseSetId_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(CaseCount, caseCount_);
          DARABONBA_PTR_FROM_JSON(CaseSetId, caseSetId_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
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
        virtual bool empty() const override { return this->caseCount_ == nullptr
        && this->caseSetId_ == nullptr && this->name_ == nullptr && this->type_ == nullptr; };
        // caseCount Field Functions 
        bool hasCaseCount() const { return this->caseCount_ != nullptr;};
        void deleteCaseCount() { this->caseCount_ = nullptr;};
        inline int64_t getCaseCount() const { DARABONBA_PTR_GET_DEFAULT(caseCount_, 0L) };
        inline Items& setCaseCount(int64_t caseCount) { DARABONBA_PTR_SET_VALUE(caseCount_, caseCount) };


        // caseSetId Field Functions 
        bool hasCaseSetId() const { return this->caseSetId_ != nullptr;};
        void deleteCaseSetId() { this->caseSetId_ = nullptr;};
        inline int64_t getCaseSetId() const { DARABONBA_PTR_GET_DEFAULT(caseSetId_, 0L) };
        inline Items& setCaseSetId(int64_t caseSetId) { DARABONBA_PTR_SET_VALUE(caseSetId_, caseSetId) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Items& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Items& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // This parameter is required.
        shared_ptr<int64_t> caseCount_ {};
        // 对象管理用例集的数值 ID。
        // 
        // This parameter is required.
        shared_ptr<int64_t> caseSetId_ {};
        // This parameter is required.
        shared_ptr<string> name_ {};
        // This parameter is required.
        shared_ptr<string> type_ {};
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
      // This parameter is required.
      shared_ptr<bool> hasMore_ {};
      // This parameter is required.
      shared_ptr<vector<Data::Items>> items_ {};
      // 本页最多返回的条数，默认 20。
      // 
      // This parameter is required.
      shared_ptr<int32_t> maxResults_ {};
      // 同一 Action 和筛选条件下上一页返回的游标。
      shared_ptr<string> nextToken_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const ListTestObjectCaseSetsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, ListTestObjectCaseSetsResponseBody::Data) };
    inline ListTestObjectCaseSetsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, ListTestObjectCaseSetsResponseBody::Data) };
    inline ListTestObjectCaseSetsResponseBody& setData(const ListTestObjectCaseSetsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListTestObjectCaseSetsResponseBody& setData(ListTestObjectCaseSetsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListTestObjectCaseSetsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // This parameter is required.
    shared_ptr<ListTestObjectCaseSetsResponseBody::Data> data_ {};
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
