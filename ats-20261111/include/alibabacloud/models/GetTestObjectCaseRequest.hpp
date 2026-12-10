// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTESTOBJECTCASEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETTESTOBJECTCASEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class GetTestObjectCaseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTestObjectCaseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CaseId, caseId_);
      DARABONBA_PTR_TO_JSON(CaseVersion, caseVersion_);
      DARABONBA_PTR_TO_JSON(ContentDigest, contentDigest_);
      DARABONBA_PTR_TO_JSON(TestObjectRef, testObjectRef_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetTestObjectCaseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CaseId, caseId_);
      DARABONBA_PTR_FROM_JSON(CaseVersion, caseVersion_);
      DARABONBA_PTR_FROM_JSON(ContentDigest, contentDigest_);
      DARABONBA_PTR_FROM_JSON(TestObjectRef, testObjectRef_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    GetTestObjectCaseRequest() = default ;
    GetTestObjectCaseRequest(const GetTestObjectCaseRequest &) = default ;
    GetTestObjectCaseRequest(GetTestObjectCaseRequest &&) = default ;
    GetTestObjectCaseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTestObjectCaseRequest() = default ;
    GetTestObjectCaseRequest& operator=(const GetTestObjectCaseRequest &) = default ;
    GetTestObjectCaseRequest& operator=(GetTestObjectCaseRequest &&) = default ;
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

    virtual bool empty() const override { return this->caseId_ == nullptr
        && this->caseVersion_ == nullptr && this->contentDigest_ == nullptr && this->testObjectRef_ == nullptr && this->workspaceId_ == nullptr; };
    // caseId Field Functions 
    bool hasCaseId() const { return this->caseId_ != nullptr;};
    void deleteCaseId() { this->caseId_ = nullptr;};
    inline int64_t getCaseId() const { DARABONBA_PTR_GET_DEFAULT(caseId_, 0L) };
    inline GetTestObjectCaseRequest& setCaseId(int64_t caseId) { DARABONBA_PTR_SET_VALUE(caseId_, caseId) };


    // caseVersion Field Functions 
    bool hasCaseVersion() const { return this->caseVersion_ != nullptr;};
    void deleteCaseVersion() { this->caseVersion_ = nullptr;};
    inline int64_t getCaseVersion() const { DARABONBA_PTR_GET_DEFAULT(caseVersion_, 0L) };
    inline GetTestObjectCaseRequest& setCaseVersion(int64_t caseVersion) { DARABONBA_PTR_SET_VALUE(caseVersion_, caseVersion) };


    // contentDigest Field Functions 
    bool hasContentDigest() const { return this->contentDigest_ != nullptr;};
    void deleteContentDigest() { this->contentDigest_ = nullptr;};
    inline string getContentDigest() const { DARABONBA_PTR_GET_DEFAULT(contentDigest_, "") };
    inline GetTestObjectCaseRequest& setContentDigest(string contentDigest) { DARABONBA_PTR_SET_VALUE(contentDigest_, contentDigest) };


    // testObjectRef Field Functions 
    bool hasTestObjectRef() const { return this->testObjectRef_ != nullptr;};
    void deleteTestObjectRef() { this->testObjectRef_ = nullptr;};
    inline const GetTestObjectCaseRequest::TestObjectRef & getTestObjectRef() const { DARABONBA_PTR_GET_CONST(testObjectRef_, GetTestObjectCaseRequest::TestObjectRef) };
    inline GetTestObjectCaseRequest::TestObjectRef getTestObjectRef() { DARABONBA_PTR_GET(testObjectRef_, GetTestObjectCaseRequest::TestObjectRef) };
    inline GetTestObjectCaseRequest& setTestObjectRef(const GetTestObjectCaseRequest::TestObjectRef & testObjectRef) { DARABONBA_PTR_SET_VALUE(testObjectRef_, testObjectRef) };
    inline GetTestObjectCaseRequest& setTestObjectRef(GetTestObjectCaseRequest::TestObjectRef && testObjectRef) { DARABONBA_PTR_SET_RVALUE(testObjectRef_, testObjectRef) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline GetTestObjectCaseRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 对象管理用例的数值 ID。
    // 
    // This parameter is required.
    shared_ptr<int64_t> caseId_ {};
    // 不可变用例版本号。
    // 
    // This parameter is required.
    shared_ptr<int64_t> caseVersion_ {};
    // 该用例版本的 SHA-256 内容摘要。
    shared_ptr<string> contentDigest_ {};
    // ListTestObjects 或 GetTestObject 返回的 current_object 引用。
    // 
    // This parameter is required.
    shared_ptr<GetTestObjectCaseRequest::TestObjectRef> testObjectRef_ {};
    // 已授权工作空间 UUID。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
