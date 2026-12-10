// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTESTOBJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETTESTOBJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ATS20261111
{
namespace Models
{
  class GetTestObjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTestObjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(IncludeOverviewMetrics, includeOverviewMetrics_);
      DARABONBA_PTR_TO_JSON(TestObjectRef, testObjectRef_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetTestObjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(IncludeOverviewMetrics, includeOverviewMetrics_);
      DARABONBA_PTR_FROM_JSON(TestObjectRef, testObjectRef_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    GetTestObjectRequest() = default ;
    GetTestObjectRequest(const GetTestObjectRequest &) = default ;
    GetTestObjectRequest(GetTestObjectRequest &&) = default ;
    GetTestObjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTestObjectRequest() = default ;
    GetTestObjectRequest& operator=(const GetTestObjectRequest &) = default ;
    GetTestObjectRequest& operator=(GetTestObjectRequest &&) = default ;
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

    virtual bool empty() const override { return this->includeOverviewMetrics_ == nullptr
        && this->testObjectRef_ == nullptr && this->workspaceId_ == nullptr; };
    // includeOverviewMetrics Field Functions 
    bool hasIncludeOverviewMetrics() const { return this->includeOverviewMetrics_ != nullptr;};
    void deleteIncludeOverviewMetrics() { this->includeOverviewMetrics_ = nullptr;};
    inline bool getIncludeOverviewMetrics() const { DARABONBA_PTR_GET_DEFAULT(includeOverviewMetrics_, false) };
    inline GetTestObjectRequest& setIncludeOverviewMetrics(bool includeOverviewMetrics) { DARABONBA_PTR_SET_VALUE(includeOverviewMetrics_, includeOverviewMetrics) };


    // testObjectRef Field Functions 
    bool hasTestObjectRef() const { return this->testObjectRef_ != nullptr;};
    void deleteTestObjectRef() { this->testObjectRef_ = nullptr;};
    inline const GetTestObjectRequest::TestObjectRef & getTestObjectRef() const { DARABONBA_PTR_GET_CONST(testObjectRef_, GetTestObjectRequest::TestObjectRef) };
    inline GetTestObjectRequest::TestObjectRef getTestObjectRef() { DARABONBA_PTR_GET(testObjectRef_, GetTestObjectRequest::TestObjectRef) };
    inline GetTestObjectRequest& setTestObjectRef(const GetTestObjectRequest::TestObjectRef & testObjectRef) { DARABONBA_PTR_SET_VALUE(testObjectRef_, testObjectRef) };
    inline GetTestObjectRequest& setTestObjectRef(GetTestObjectRequest::TestObjectRef && testObjectRef) { DARABONBA_PTR_SET_RVALUE(testObjectRef_, testObjectRef) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline GetTestObjectRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 请求 current_object 所选目标类型的功能覆盖与最近可见终态测试摘要。
    shared_ptr<bool> includeOverviewMetrics_ {};
    // 测试对象引用。可从 ListTestObjects 获取。查询当前对象时使用类型和 ID，引用智能体快照时同时提供版本和摘要。
    // 
    // This parameter is required.
    shared_ptr<GetTestObjectRequest::TestObjectRef> testObjectRef_ {};
    // 工作空间 ID。使用目标工作空间的标识，可从 ListWorkspaces 的返回结果获取。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
