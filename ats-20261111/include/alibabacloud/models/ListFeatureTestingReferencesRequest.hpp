// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTFEATURETESTINGREFERENCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTFEATURETESTINGREFERENCESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class ListFeatureTestingReferencesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListFeatureTestingReferencesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FeatureId, featureId_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(ReferenceType, referenceType_);
      DARABONBA_PTR_TO_JSON(TestObjectRef, testObjectRef_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, ListFeatureTestingReferencesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FeatureId, featureId_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(ReferenceType, referenceType_);
      DARABONBA_PTR_FROM_JSON(TestObjectRef, testObjectRef_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    ListFeatureTestingReferencesRequest() = default ;
    ListFeatureTestingReferencesRequest(const ListFeatureTestingReferencesRequest &) = default ;
    ListFeatureTestingReferencesRequest(ListFeatureTestingReferencesRequest &&) = default ;
    ListFeatureTestingReferencesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListFeatureTestingReferencesRequest() = default ;
    ListFeatureTestingReferencesRequest& operator=(const ListFeatureTestingReferencesRequest &) = default ;
    ListFeatureTestingReferencesRequest& operator=(ListFeatureTestingReferencesRequest &&) = default ;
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

    virtual bool empty() const override { return this->featureId_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->referenceType_ == nullptr && this->testObjectRef_ == nullptr && this->workspaceId_ == nullptr; };
    // featureId Field Functions 
    bool hasFeatureId() const { return this->featureId_ != nullptr;};
    void deleteFeatureId() { this->featureId_ = nullptr;};
    inline string getFeatureId() const { DARABONBA_PTR_GET_DEFAULT(featureId_, "") };
    inline ListFeatureTestingReferencesRequest& setFeatureId(string featureId) { DARABONBA_PTR_SET_VALUE(featureId_, featureId) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListFeatureTestingReferencesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListFeatureTestingReferencesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // referenceType Field Functions 
    bool hasReferenceType() const { return this->referenceType_ != nullptr;};
    void deleteReferenceType() { this->referenceType_ = nullptr;};
    inline string getReferenceType() const { DARABONBA_PTR_GET_DEFAULT(referenceType_, "") };
    inline ListFeatureTestingReferencesRequest& setReferenceType(string referenceType) { DARABONBA_PTR_SET_VALUE(referenceType_, referenceType) };


    // testObjectRef Field Functions 
    bool hasTestObjectRef() const { return this->testObjectRef_ != nullptr;};
    void deleteTestObjectRef() { this->testObjectRef_ = nullptr;};
    inline const ListFeatureTestingReferencesRequest::TestObjectRef & getTestObjectRef() const { DARABONBA_PTR_GET_CONST(testObjectRef_, ListFeatureTestingReferencesRequest::TestObjectRef) };
    inline ListFeatureTestingReferencesRequest::TestObjectRef getTestObjectRef() { DARABONBA_PTR_GET(testObjectRef_, ListFeatureTestingReferencesRequest::TestObjectRef) };
    inline ListFeatureTestingReferencesRequest& setTestObjectRef(const ListFeatureTestingReferencesRequest::TestObjectRef & testObjectRef) { DARABONBA_PTR_SET_VALUE(testObjectRef_, testObjectRef) };
    inline ListFeatureTestingReferencesRequest& setTestObjectRef(ListFeatureTestingReferencesRequest::TestObjectRef && testObjectRef) { DARABONBA_PTR_SET_RVALUE(testObjectRef_, testObjectRef) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline ListFeatureTestingReferencesRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 功能目录中的真实功能 UUID。
    // 
    // This parameter is required.
    shared_ptr<string> featureId_ {};
    // 本页最多返回的条数，默认 20。
    shared_ptr<int32_t> maxResults_ {};
    // 同一 Action 和筛选条件下上一页返回的游标。
    shared_ptr<string> nextToken_ {};
    // task_scope 读取已确认任务，execution 读取已持久化执行范围中的引用。
    // 
    // This parameter is required.
    shared_ptr<string> referenceType_ {};
    // ListTestObjects 或 GetTestObject 返回的 current_object 引用。
    // 
    // This parameter is required.
    shared_ptr<ListFeatureTestingReferencesRequest::TestObjectRef> testObjectRef_ {};
    // 已授权工作空间 UUID。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
