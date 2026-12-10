// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTTESTOBJECTCASESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTTESTOBJECTCASESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class ListTestObjectCasesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListTestObjectCasesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CaseSetId, caseSetId_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(TestObjectRef, testObjectRef_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, ListTestObjectCasesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CaseSetId, caseSetId_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(TestObjectRef, testObjectRef_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    ListTestObjectCasesRequest() = default ;
    ListTestObjectCasesRequest(const ListTestObjectCasesRequest &) = default ;
    ListTestObjectCasesRequest(ListTestObjectCasesRequest &&) = default ;
    ListTestObjectCasesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListTestObjectCasesRequest() = default ;
    ListTestObjectCasesRequest& operator=(const ListTestObjectCasesRequest &) = default ;
    ListTestObjectCasesRequest& operator=(ListTestObjectCasesRequest &&) = default ;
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
      shared_ptr<string> digest_ {};
      // This parameter is required.
      shared_ptr<string> id_ {};
      // This parameter is required.
      shared_ptr<string> objectType_ {};
      // This parameter is required.
      shared_ptr<string> refType_ {};
      shared_ptr<int64_t> revision_ {};
    };

    virtual bool empty() const override { return this->caseSetId_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->testObjectRef_ == nullptr && this->workspaceId_ == nullptr; };
    // caseSetId Field Functions 
    bool hasCaseSetId() const { return this->caseSetId_ != nullptr;};
    void deleteCaseSetId() { this->caseSetId_ = nullptr;};
    inline int64_t getCaseSetId() const { DARABONBA_PTR_GET_DEFAULT(caseSetId_, 0L) };
    inline ListTestObjectCasesRequest& setCaseSetId(int64_t caseSetId) { DARABONBA_PTR_SET_VALUE(caseSetId_, caseSetId) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListTestObjectCasesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListTestObjectCasesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // testObjectRef Field Functions 
    bool hasTestObjectRef() const { return this->testObjectRef_ != nullptr;};
    void deleteTestObjectRef() { this->testObjectRef_ = nullptr;};
    inline const ListTestObjectCasesRequest::TestObjectRef & getTestObjectRef() const { DARABONBA_PTR_GET_CONST(testObjectRef_, ListTestObjectCasesRequest::TestObjectRef) };
    inline ListTestObjectCasesRequest::TestObjectRef getTestObjectRef() { DARABONBA_PTR_GET(testObjectRef_, ListTestObjectCasesRequest::TestObjectRef) };
    inline ListTestObjectCasesRequest& setTestObjectRef(const ListTestObjectCasesRequest::TestObjectRef & testObjectRef) { DARABONBA_PTR_SET_VALUE(testObjectRef_, testObjectRef) };
    inline ListTestObjectCasesRequest& setTestObjectRef(ListTestObjectCasesRequest::TestObjectRef && testObjectRef) { DARABONBA_PTR_SET_RVALUE(testObjectRef_, testObjectRef) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline ListTestObjectCasesRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 对象管理用例集的数值 ID。
    shared_ptr<int64_t> caseSetId_ {};
    // 本页最多返回的条数，默认 20。
    shared_ptr<int32_t> maxResults_ {};
    // 同一 Action 和筛选条件下上一页返回的游标。
    shared_ptr<string> nextToken_ {};
    // ListTestObjects 或 GetTestObject 返回的 current_object 引用。
    // 
    // This parameter is required.
    shared_ptr<ListTestObjectCasesRequest::TestObjectRef> testObjectRef_ {};
    // 已授权工作空间 UUID。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
