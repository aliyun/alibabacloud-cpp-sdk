// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTESTOBJECTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETTESTOBJECTRESPONSEBODY_HPP_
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
  class GetTestObjectResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTestObjectResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetTestObjectResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetTestObjectResponseBody() = default ;
    GetTestObjectResponseBody(const GetTestObjectResponseBody &) = default ;
    GetTestObjectResponseBody(GetTestObjectResponseBody &&) = default ;
    GetTestObjectResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTestObjectResponseBody() = default ;
    GetTestObjectResponseBody& operator=(const GetTestObjectResponseBody &) = default ;
    GetTestObjectResponseBody& operator=(GetTestObjectResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AccessConfigs, accessConfigs_);
        DARABONBA_PTR_TO_JSON(Capabilities, capabilities_);
        DARABONBA_PTR_TO_JSON(Coverage, coverage_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(Digest, digest_);
        DARABONBA_PTR_TO_JSON(ExecutionTargetRef, executionTargetRef_);
        DARABONBA_PTR_TO_JSON(FeatureCatalogRevision, featureCatalogRevision_);
        DARABONBA_PTR_TO_JSON(KnowledgeRefs, knowledgeRefs_);
        DARABONBA_PTR_TO_JSON(LatestTest, latestTest_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Revision, revision_);
        DARABONBA_PTR_TO_JSON(TestObjectRef, testObjectRef_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessConfigs, accessConfigs_);
        DARABONBA_PTR_FROM_JSON(Capabilities, capabilities_);
        DARABONBA_PTR_FROM_JSON(Coverage, coverage_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(Digest, digest_);
        DARABONBA_PTR_FROM_JSON(ExecutionTargetRef, executionTargetRef_);
        DARABONBA_PTR_FROM_JSON(FeatureCatalogRevision, featureCatalogRevision_);
        DARABONBA_PTR_FROM_JSON(KnowledgeRefs, knowledgeRefs_);
        DARABONBA_PTR_FROM_JSON(LatestTest, latestTest_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Revision, revision_);
        DARABONBA_PTR_FROM_JSON(TestObjectRef, testObjectRef_);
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

      class LatestTest : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const LatestTest& obj) { 
          DARABONBA_PTR_TO_JSON(CaseCount, caseCount_);
          DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
          DARABONBA_PTR_TO_JSON(ExecutionFailed, executionFailed_);
          DARABONBA_PTR_TO_JSON(ExecutionId, executionId_);
          DARABONBA_PTR_TO_JSON(Failed, failed_);
          DARABONBA_PTR_TO_JSON(FinishedAt, finishedAt_);
          DARABONBA_PTR_TO_JSON(NotEvaluated, notEvaluated_);
          DARABONBA_PTR_TO_JSON(Passed, passed_);
          DARABONBA_PTR_TO_JSON(Revision, revision_);
          DARABONBA_PTR_TO_JSON(TaskId, taskId_);
          DARABONBA_PTR_TO_JSON(Title, title_);
        };
        friend void from_json(const Darabonba::Json& j, LatestTest& obj) { 
          DARABONBA_PTR_FROM_JSON(CaseCount, caseCount_);
          DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
          DARABONBA_PTR_FROM_JSON(ExecutionFailed, executionFailed_);
          DARABONBA_PTR_FROM_JSON(ExecutionId, executionId_);
          DARABONBA_PTR_FROM_JSON(Failed, failed_);
          DARABONBA_PTR_FROM_JSON(FinishedAt, finishedAt_);
          DARABONBA_PTR_FROM_JSON(NotEvaluated, notEvaluated_);
          DARABONBA_PTR_FROM_JSON(Passed, passed_);
          DARABONBA_PTR_FROM_JSON(Revision, revision_);
          DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
          DARABONBA_PTR_FROM_JSON(Title, title_);
        };
        LatestTest() = default ;
        LatestTest(const LatestTest &) = default ;
        LatestTest(LatestTest &&) = default ;
        LatestTest(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~LatestTest() = default ;
        LatestTest& operator=(const LatestTest &) = default ;
        LatestTest& operator=(LatestTest &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->caseCount_ == nullptr
        && this->conversationId_ == nullptr && this->executionFailed_ == nullptr && this->executionId_ == nullptr && this->failed_ == nullptr && this->finishedAt_ == nullptr
        && this->notEvaluated_ == nullptr && this->passed_ == nullptr && this->revision_ == nullptr && this->taskId_ == nullptr && this->title_ == nullptr; };
        // caseCount Field Functions 
        bool hasCaseCount() const { return this->caseCount_ != nullptr;};
        void deleteCaseCount() { this->caseCount_ = nullptr;};
        inline int64_t getCaseCount() const { DARABONBA_PTR_GET_DEFAULT(caseCount_, 0L) };
        inline LatestTest& setCaseCount(int64_t caseCount) { DARABONBA_PTR_SET_VALUE(caseCount_, caseCount) };


        // conversationId Field Functions 
        bool hasConversationId() const { return this->conversationId_ != nullptr;};
        void deleteConversationId() { this->conversationId_ = nullptr;};
        inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
        inline LatestTest& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


        // executionFailed Field Functions 
        bool hasExecutionFailed() const { return this->executionFailed_ != nullptr;};
        void deleteExecutionFailed() { this->executionFailed_ = nullptr;};
        inline int64_t getExecutionFailed() const { DARABONBA_PTR_GET_DEFAULT(executionFailed_, 0L) };
        inline LatestTest& setExecutionFailed(int64_t executionFailed) { DARABONBA_PTR_SET_VALUE(executionFailed_, executionFailed) };


        // executionId Field Functions 
        bool hasExecutionId() const { return this->executionId_ != nullptr;};
        void deleteExecutionId() { this->executionId_ = nullptr;};
        inline string getExecutionId() const { DARABONBA_PTR_GET_DEFAULT(executionId_, "") };
        inline LatestTest& setExecutionId(string executionId) { DARABONBA_PTR_SET_VALUE(executionId_, executionId) };


        // failed Field Functions 
        bool hasFailed() const { return this->failed_ != nullptr;};
        void deleteFailed() { this->failed_ = nullptr;};
        inline int64_t getFailed() const { DARABONBA_PTR_GET_DEFAULT(failed_, 0L) };
        inline LatestTest& setFailed(int64_t failed) { DARABONBA_PTR_SET_VALUE(failed_, failed) };


        // finishedAt Field Functions 
        bool hasFinishedAt() const { return this->finishedAt_ != nullptr;};
        void deleteFinishedAt() { this->finishedAt_ = nullptr;};
        inline string getFinishedAt() const { DARABONBA_PTR_GET_DEFAULT(finishedAt_, "") };
        inline LatestTest& setFinishedAt(string finishedAt) { DARABONBA_PTR_SET_VALUE(finishedAt_, finishedAt) };


        // notEvaluated Field Functions 
        bool hasNotEvaluated() const { return this->notEvaluated_ != nullptr;};
        void deleteNotEvaluated() { this->notEvaluated_ = nullptr;};
        inline int64_t getNotEvaluated() const { DARABONBA_PTR_GET_DEFAULT(notEvaluated_, 0L) };
        inline LatestTest& setNotEvaluated(int64_t notEvaluated) { DARABONBA_PTR_SET_VALUE(notEvaluated_, notEvaluated) };


        // passed Field Functions 
        bool hasPassed() const { return this->passed_ != nullptr;};
        void deletePassed() { this->passed_ = nullptr;};
        inline int64_t getPassed() const { DARABONBA_PTR_GET_DEFAULT(passed_, 0L) };
        inline LatestTest& setPassed(int64_t passed) { DARABONBA_PTR_SET_VALUE(passed_, passed) };


        // revision Field Functions 
        bool hasRevision() const { return this->revision_ != nullptr;};
        void deleteRevision() { this->revision_ = nullptr;};
        inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
        inline LatestTest& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


        // taskId Field Functions 
        bool hasTaskId() const { return this->taskId_ != nullptr;};
        void deleteTaskId() { this->taskId_ = nullptr;};
        inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
        inline LatestTest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


        // title Field Functions 
        bool hasTitle() const { return this->title_ != nullptr;};
        void deleteTitle() { this->title_ = nullptr;};
        inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
        inline LatestTest& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


      protected:
        // 报告中的用例总数。
        // 
        // This parameter is required.
        shared_ptr<int64_t> caseCount_ {};
        // 报告所属的会话标识。
        // 
        // This parameter is required.
        shared_ptr<string> conversationId_ {};
        // 执行异常的用例数。
        // 
        // This parameter is required.
        shared_ptr<int64_t> executionFailed_ {};
        // 生成该报告的执行标识。
        // 
        // This parameter is required.
        shared_ptr<string> executionId_ {};
        // 断言失败的用例数。
        // 
        // This parameter is required.
        shared_ptr<int64_t> failed_ {};
        // 报告记录的 UTC 结束时间，有值时返回。
        shared_ptr<string> finishedAt_ {};
        // 未评估的用例数。
        // 
        // This parameter is required.
        shared_ptr<int64_t> notEvaluated_ {};
        // 通过的用例数。
        // 
        // This parameter is required.
        shared_ptr<int64_t> passed_ {};
        // 报告修订号。
        // 
        // This parameter is required.
        shared_ptr<int64_t> revision_ {};
        // 报告所属的会话任务标识。
        // 
        // This parameter is required.
        shared_ptr<string> taskId_ {};
        // 报告标题。
        // 
        // This parameter is required.
        shared_ptr<string> title_ {};
      };

      class KnowledgeRefs : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const KnowledgeRefs& obj) { 
          DARABONBA_PTR_TO_JSON(DirectoryPath, directoryPath_);
          DARABONBA_PTR_TO_JSON(FileId, fileId_);
          DARABONBA_PTR_TO_JSON(KnowledgeBaseId, knowledgeBaseId_);
        };
        friend void from_json(const Darabonba::Json& j, KnowledgeRefs& obj) { 
          DARABONBA_PTR_FROM_JSON(DirectoryPath, directoryPath_);
          DARABONBA_PTR_FROM_JSON(FileId, fileId_);
          DARABONBA_PTR_FROM_JSON(KnowledgeBaseId, knowledgeBaseId_);
        };
        KnowledgeRefs() = default ;
        KnowledgeRefs(const KnowledgeRefs &) = default ;
        KnowledgeRefs(KnowledgeRefs &&) = default ;
        KnowledgeRefs(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~KnowledgeRefs() = default ;
        KnowledgeRefs& operator=(const KnowledgeRefs &) = default ;
        KnowledgeRefs& operator=(KnowledgeRefs &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->directoryPath_ == nullptr
        && this->fileId_ == nullptr && this->knowledgeBaseId_ == nullptr; };
        // directoryPath Field Functions 
        bool hasDirectoryPath() const { return this->directoryPath_ != nullptr;};
        void deleteDirectoryPath() { this->directoryPath_ = nullptr;};
        inline string getDirectoryPath() const { DARABONBA_PTR_GET_DEFAULT(directoryPath_, "") };
        inline KnowledgeRefs& setDirectoryPath(string directoryPath) { DARABONBA_PTR_SET_VALUE(directoryPath_, directoryPath) };


        // fileId Field Functions 
        bool hasFileId() const { return this->fileId_ != nullptr;};
        void deleteFileId() { this->fileId_ = nullptr;};
        inline string getFileId() const { DARABONBA_PTR_GET_DEFAULT(fileId_, "") };
        inline KnowledgeRefs& setFileId(string fileId) { DARABONBA_PTR_SET_VALUE(fileId_, fileId) };


        // knowledgeBaseId Field Functions 
        bool hasKnowledgeBaseId() const { return this->knowledgeBaseId_ != nullptr;};
        void deleteKnowledgeBaseId() { this->knowledgeBaseId_ = nullptr;};
        inline string getKnowledgeBaseId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeBaseId_, "") };
        inline KnowledgeRefs& setKnowledgeBaseId(string knowledgeBaseId) { DARABONBA_PTR_SET_VALUE(knowledgeBaseId_, knowledgeBaseId) };


      protected:
        // 相对于知识库根目录的路径。
        shared_ptr<string> directoryPath_ {};
        // 文件 ID。
        shared_ptr<string> fileId_ {};
        // 知识库 ID。
        // 
        // This parameter is required.
        shared_ptr<string> knowledgeBaseId_ {};
      };

      class ExecutionTargetRef : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ExecutionTargetRef& obj) { 
          DARABONBA_PTR_TO_JSON(Digest, digest_);
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
          DARABONBA_PTR_TO_JSON(RefType, refType_);
          DARABONBA_PTR_TO_JSON(Revision, revision_);
        };
        friend void from_json(const Darabonba::Json& j, ExecutionTargetRef& obj) { 
          DARABONBA_PTR_FROM_JSON(Digest, digest_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
          DARABONBA_PTR_FROM_JSON(RefType, refType_);
          DARABONBA_PTR_FROM_JSON(Revision, revision_);
        };
        ExecutionTargetRef() = default ;
        ExecutionTargetRef(const ExecutionTargetRef &) = default ;
        ExecutionTargetRef(ExecutionTargetRef &&) = default ;
        ExecutionTargetRef(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ExecutionTargetRef() = default ;
        ExecutionTargetRef& operator=(const ExecutionTargetRef &) = default ;
        ExecutionTargetRef& operator=(ExecutionTargetRef &&) = default ;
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
        inline ExecutionTargetRef& setDigest(string digest) { DARABONBA_PTR_SET_VALUE(digest_, digest) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline ExecutionTargetRef& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // objectType Field Functions 
        bool hasObjectType() const { return this->objectType_ != nullptr;};
        void deleteObjectType() { this->objectType_ = nullptr;};
        inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
        inline ExecutionTargetRef& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


        // refType Field Functions 
        bool hasRefType() const { return this->refType_ != nullptr;};
        void deleteRefType() { this->refType_ = nullptr;};
        inline string getRefType() const { DARABONBA_PTR_GET_DEFAULT(refType_, "") };
        inline ExecutionTargetRef& setRefType(string refType) { DARABONBA_PTR_SET_VALUE(refType_, refType) };


        // revision Field Functions 
        bool hasRevision() const { return this->revision_ != nullptr;};
        void deleteRevision() { this->revision_ = nullptr;};
        inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
        inline ExecutionTargetRef& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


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

      class Coverage : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Coverage& obj) { 
          DARABONBA_PTR_TO_JSON(Covered, covered_);
          DARABONBA_PTR_TO_JSON(Total, total_);
        };
        friend void from_json(const Darabonba::Json& j, Coverage& obj) { 
          DARABONBA_PTR_FROM_JSON(Covered, covered_);
          DARABONBA_PTR_FROM_JSON(Total, total_);
        };
        Coverage() = default ;
        Coverage(const Coverage &) = default ;
        Coverage(Coverage &&) = default ;
        Coverage(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Coverage() = default ;
        Coverage& operator=(const Coverage &) = default ;
        Coverage& operator=(Coverage &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->covered_ == nullptr
        && this->total_ == nullptr; };
        // covered Field Functions 
        bool hasCovered() const { return this->covered_ != nullptr;};
        void deleteCovered() { this->covered_ = nullptr;};
        inline int64_t getCovered() const { DARABONBA_PTR_GET_DEFAULT(covered_, 0L) };
        inline Coverage& setCovered(int64_t covered) { DARABONBA_PTR_SET_VALUE(covered_, covered) };


        // total Field Functions 
        bool hasTotal() const { return this->total_ != nullptr;};
        void deleteTotal() { this->total_ = nullptr;};
        inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
        inline Coverage& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


      protected:
        // 有可见的当前版本用例覆盖的有效功能点数。
        // 
        // This parameter is required.
        shared_ptr<int64_t> covered_ {};
        // 所选目标的有效功能点总数。
        // 
        // This parameter is required.
        shared_ptr<int64_t> total_ {};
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

      class AccessConfigs : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AccessConfigs& obj) { 
          DARABONBA_PTR_TO_JSON(AuthType, authType_);
          DARABONBA_PTR_TO_JSON(ConfigId, configId_);
          DARABONBA_PTR_TO_JSON(Environment, environment_);
          DARABONBA_PTR_TO_JSON(HasCredentialRefs, hasCredentialRefs_);
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Method, method_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Revision, revision_);
          DARABONBA_PTR_TO_JSON(TargetId, targetId_);
          DARABONBA_PTR_TO_JSON(TargetName, targetName_);
          DARABONBA_PTR_TO_JSON(TargetType, targetType_);
        };
        friend void from_json(const Darabonba::Json& j, AccessConfigs& obj) { 
          DARABONBA_PTR_FROM_JSON(AuthType, authType_);
          DARABONBA_PTR_FROM_JSON(ConfigId, configId_);
          DARABONBA_PTR_FROM_JSON(Environment, environment_);
          DARABONBA_PTR_FROM_JSON(HasCredentialRefs, hasCredentialRefs_);
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Method, method_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Revision, revision_);
          DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
          DARABONBA_PTR_FROM_JSON(TargetName, targetName_);
          DARABONBA_PTR_FROM_JSON(TargetType, targetType_);
        };
        AccessConfigs() = default ;
        AccessConfigs(const AccessConfigs &) = default ;
        AccessConfigs(AccessConfigs &&) = default ;
        AccessConfigs(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AccessConfigs() = default ;
        AccessConfigs& operator=(const AccessConfigs &) = default ;
        AccessConfigs& operator=(AccessConfigs &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->authType_ == nullptr
        && this->configId_ == nullptr && this->environment_ == nullptr && this->hasCredentialRefs_ == nullptr && this->key_ == nullptr && this->method_ == nullptr
        && this->name_ == nullptr && this->revision_ == nullptr && this->targetId_ == nullptr && this->targetName_ == nullptr && this->targetType_ == nullptr; };
        // authType Field Functions 
        bool hasAuthType() const { return this->authType_ != nullptr;};
        void deleteAuthType() { this->authType_ = nullptr;};
        inline string getAuthType() const { DARABONBA_PTR_GET_DEFAULT(authType_, "") };
        inline AccessConfigs& setAuthType(string authType) { DARABONBA_PTR_SET_VALUE(authType_, authType) };


        // configId Field Functions 
        bool hasConfigId() const { return this->configId_ != nullptr;};
        void deleteConfigId() { this->configId_ = nullptr;};
        inline string getConfigId() const { DARABONBA_PTR_GET_DEFAULT(configId_, "") };
        inline AccessConfigs& setConfigId(string configId) { DARABONBA_PTR_SET_VALUE(configId_, configId) };


        // environment Field Functions 
        bool hasEnvironment() const { return this->environment_ != nullptr;};
        void deleteEnvironment() { this->environment_ = nullptr;};
        inline string getEnvironment() const { DARABONBA_PTR_GET_DEFAULT(environment_, "") };
        inline AccessConfigs& setEnvironment(string environment) { DARABONBA_PTR_SET_VALUE(environment_, environment) };


        // hasCredentialRefs Field Functions 
        bool hasHasCredentialRefs() const { return this->hasCredentialRefs_ != nullptr;};
        void deleteHasCredentialRefs() { this->hasCredentialRefs_ = nullptr;};
        inline bool getHasCredentialRefs() const { DARABONBA_PTR_GET_DEFAULT(hasCredentialRefs_, false) };
        inline AccessConfigs& setHasCredentialRefs(bool hasCredentialRefs) { DARABONBA_PTR_SET_VALUE(hasCredentialRefs_, hasCredentialRefs) };


        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline AccessConfigs& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // method Field Functions 
        bool hasMethod() const { return this->method_ != nullptr;};
        void deleteMethod() { this->method_ = nullptr;};
        inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
        inline AccessConfigs& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline AccessConfigs& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // revision Field Functions 
        bool hasRevision() const { return this->revision_ != nullptr;};
        void deleteRevision() { this->revision_ = nullptr;};
        inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
        inline AccessConfigs& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


        // targetId Field Functions 
        bool hasTargetId() const { return this->targetId_ != nullptr;};
        void deleteTargetId() { this->targetId_ = nullptr;};
        inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
        inline AccessConfigs& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


        // targetName Field Functions 
        bool hasTargetName() const { return this->targetName_ != nullptr;};
        void deleteTargetName() { this->targetName_ = nullptr;};
        inline string getTargetName() const { DARABONBA_PTR_GET_DEFAULT(targetName_, "") };
        inline AccessConfigs& setTargetName(string targetName) { DARABONBA_PTR_SET_VALUE(targetName_, targetName) };


        // targetType Field Functions 
        bool hasTargetType() const { return this->targetType_ != nullptr;};
        void deleteTargetType() { this->targetType_ = nullptr;};
        inline string getTargetType() const { DARABONBA_PTR_GET_DEFAULT(targetType_, "") };
        inline AccessConfigs& setTargetType(string targetType) { DARABONBA_PTR_SET_VALUE(targetType_, targetType) };


      protected:
        // 认证类型。
        // 
        // This parameter is required.
        shared_ptr<string> authType_ {};
        // 接入配置 ID。
        // 
        // This parameter is required.
        shared_ptr<string> configId_ {};
        // 环境。
        // 
        // This parameter is required.
        shared_ptr<string> environment_ {};
        // 是否配置了凭证引用。此字段仅返回布尔值。
        // 
        // This parameter is required.
        shared_ptr<bool> hasCredentialRefs_ {};
        // 键。
        // 
        // This parameter is required.
        shared_ptr<string> key_ {};
        // 方式。
        // 
        // This parameter is required.
        shared_ptr<string> method_ {};
        // 名称。
        // 
        // This parameter is required.
        shared_ptr<string> name_ {};
        // 该接入配置的修订号。
        // 
        // This parameter is required.
        shared_ptr<int64_t> revision_ {};
        // 接入配置所关联的目标 ID。
        // 
        // This parameter is required.
        shared_ptr<string> targetId_ {};
        // 接入目标的显示名称。
        // 
        // This parameter is required.
        shared_ptr<string> targetName_ {};
        // 接入目标的类型。
        // 
        // This parameter is required.
        shared_ptr<string> targetType_ {};
      };

      virtual bool empty() const override { return this->accessConfigs_ == nullptr
        && this->capabilities_ == nullptr && this->coverage_ == nullptr && this->description_ == nullptr && this->digest_ == nullptr && this->executionTargetRef_ == nullptr
        && this->featureCatalogRevision_ == nullptr && this->knowledgeRefs_ == nullptr && this->latestTest_ == nullptr && this->name_ == nullptr && this->revision_ == nullptr
        && this->testObjectRef_ == nullptr; };
      // accessConfigs Field Functions 
      bool hasAccessConfigs() const { return this->accessConfigs_ != nullptr;};
      void deleteAccessConfigs() { this->accessConfigs_ = nullptr;};
      inline const vector<Data::AccessConfigs> & getAccessConfigs() const { DARABONBA_PTR_GET_CONST(accessConfigs_, vector<Data::AccessConfigs>) };
      inline vector<Data::AccessConfigs> getAccessConfigs() { DARABONBA_PTR_GET(accessConfigs_, vector<Data::AccessConfigs>) };
      inline Data& setAccessConfigs(const vector<Data::AccessConfigs> & accessConfigs) { DARABONBA_PTR_SET_VALUE(accessConfigs_, accessConfigs) };
      inline Data& setAccessConfigs(vector<Data::AccessConfigs> && accessConfigs) { DARABONBA_PTR_SET_RVALUE(accessConfigs_, accessConfigs) };


      // capabilities Field Functions 
      bool hasCapabilities() const { return this->capabilities_ != nullptr;};
      void deleteCapabilities() { this->capabilities_ = nullptr;};
      inline const Data::Capabilities & getCapabilities() const { DARABONBA_PTR_GET_CONST(capabilities_, Data::Capabilities) };
      inline Data::Capabilities getCapabilities() { DARABONBA_PTR_GET(capabilities_, Data::Capabilities) };
      inline Data& setCapabilities(const Data::Capabilities & capabilities) { DARABONBA_PTR_SET_VALUE(capabilities_, capabilities) };
      inline Data& setCapabilities(Data::Capabilities && capabilities) { DARABONBA_PTR_SET_RVALUE(capabilities_, capabilities) };


      // coverage Field Functions 
      bool hasCoverage() const { return this->coverage_ != nullptr;};
      void deleteCoverage() { this->coverage_ = nullptr;};
      inline const Data::Coverage & getCoverage() const { DARABONBA_PTR_GET_CONST(coverage_, Data::Coverage) };
      inline Data::Coverage getCoverage() { DARABONBA_PTR_GET(coverage_, Data::Coverage) };
      inline Data& setCoverage(const Data::Coverage & coverage) { DARABONBA_PTR_SET_VALUE(coverage_, coverage) };
      inline Data& setCoverage(Data::Coverage && coverage) { DARABONBA_PTR_SET_RVALUE(coverage_, coverage) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // digest Field Functions 
      bool hasDigest() const { return this->digest_ != nullptr;};
      void deleteDigest() { this->digest_ = nullptr;};
      inline string getDigest() const { DARABONBA_PTR_GET_DEFAULT(digest_, "") };
      inline Data& setDigest(string digest) { DARABONBA_PTR_SET_VALUE(digest_, digest) };


      // executionTargetRef Field Functions 
      bool hasExecutionTargetRef() const { return this->executionTargetRef_ != nullptr;};
      void deleteExecutionTargetRef() { this->executionTargetRef_ = nullptr;};
      inline const Data::ExecutionTargetRef & getExecutionTargetRef() const { DARABONBA_PTR_GET_CONST(executionTargetRef_, Data::ExecutionTargetRef) };
      inline Data::ExecutionTargetRef getExecutionTargetRef() { DARABONBA_PTR_GET(executionTargetRef_, Data::ExecutionTargetRef) };
      inline Data& setExecutionTargetRef(const Data::ExecutionTargetRef & executionTargetRef) { DARABONBA_PTR_SET_VALUE(executionTargetRef_, executionTargetRef) };
      inline Data& setExecutionTargetRef(Data::ExecutionTargetRef && executionTargetRef) { DARABONBA_PTR_SET_RVALUE(executionTargetRef_, executionTargetRef) };


      // featureCatalogRevision Field Functions 
      bool hasFeatureCatalogRevision() const { return this->featureCatalogRevision_ != nullptr;};
      void deleteFeatureCatalogRevision() { this->featureCatalogRevision_ = nullptr;};
      inline int64_t getFeatureCatalogRevision() const { DARABONBA_PTR_GET_DEFAULT(featureCatalogRevision_, 0L) };
      inline Data& setFeatureCatalogRevision(int64_t featureCatalogRevision) { DARABONBA_PTR_SET_VALUE(featureCatalogRevision_, featureCatalogRevision) };


      // knowledgeRefs Field Functions 
      bool hasKnowledgeRefs() const { return this->knowledgeRefs_ != nullptr;};
      void deleteKnowledgeRefs() { this->knowledgeRefs_ = nullptr;};
      inline const vector<Data::KnowledgeRefs> & getKnowledgeRefs() const { DARABONBA_PTR_GET_CONST(knowledgeRefs_, vector<Data::KnowledgeRefs>) };
      inline vector<Data::KnowledgeRefs> getKnowledgeRefs() { DARABONBA_PTR_GET(knowledgeRefs_, vector<Data::KnowledgeRefs>) };
      inline Data& setKnowledgeRefs(const vector<Data::KnowledgeRefs> & knowledgeRefs) { DARABONBA_PTR_SET_VALUE(knowledgeRefs_, knowledgeRefs) };
      inline Data& setKnowledgeRefs(vector<Data::KnowledgeRefs> && knowledgeRefs) { DARABONBA_PTR_SET_RVALUE(knowledgeRefs_, knowledgeRefs) };


      // latestTest Field Functions 
      bool hasLatestTest() const { return this->latestTest_ != nullptr;};
      void deleteLatestTest() { this->latestTest_ = nullptr;};
      inline const Data::LatestTest & getLatestTest() const { DARABONBA_PTR_GET_CONST(latestTest_, Data::LatestTest) };
      inline Data::LatestTest getLatestTest() { DARABONBA_PTR_GET(latestTest_, Data::LatestTest) };
      inline Data& setLatestTest(const Data::LatestTest & latestTest) { DARABONBA_PTR_SET_VALUE(latestTest_, latestTest) };
      inline Data& setLatestTest(Data::LatestTest && latestTest) { DARABONBA_PTR_SET_RVALUE(latestTest_, latestTest) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline string getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, "") };
      inline Data& setRevision(string revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      // testObjectRef Field Functions 
      bool hasTestObjectRef() const { return this->testObjectRef_ != nullptr;};
      void deleteTestObjectRef() { this->testObjectRef_ = nullptr;};
      inline const Data::TestObjectRef & getTestObjectRef() const { DARABONBA_PTR_GET_CONST(testObjectRef_, Data::TestObjectRef) };
      inline Data::TestObjectRef getTestObjectRef() { DARABONBA_PTR_GET(testObjectRef_, Data::TestObjectRef) };
      inline Data& setTestObjectRef(const Data::TestObjectRef & testObjectRef) { DARABONBA_PTR_SET_VALUE(testObjectRef_, testObjectRef) };
      inline Data& setTestObjectRef(Data::TestObjectRef && testObjectRef) { DARABONBA_PTR_SET_RVALUE(testObjectRef_, testObjectRef) };


    protected:
      // 测试对象在不同环境下的接入配置。
      shared_ptr<vector<Data::AccessConfigs>> accessConfigs_ {};
      // 当前对象或工作空间支持的操作能力。
      // 
      // This parameter is required.
      shared_ptr<Data::Capabilities> capabilities_ {};
      // 所选目标有有效功能点时返回覆盖计数。
      shared_ptr<Data::Coverage> coverage_ {};
      // 对该条目内容或用途的说明。
      shared_ptr<string> description_ {};
      // 引用内容的摘要，用于核对所引用的版本。
      // 
      // This parameter is required.
      shared_ptr<string> digest_ {};
      // 执行测试时使用的目标对象引用。
      shared_ptr<Data::ExecutionTargetRef> executionTargetRef_ {};
      // 对象功能目录的修订号。
      shared_ptr<int64_t> featureCatalogRevision_ {};
      // 关联知识库中的文件或目录引用。
      shared_ptr<vector<Data::KnowledgeRefs>> knowledgeRefs_ {};
      // 所选目标最近一份调用者可见的终态报告。
      shared_ptr<Data::LatestTest> latestTest_ {};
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
      shared_ptr<Data::TestObjectRef> testObjectRef_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetTestObjectResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetTestObjectResponseBody::Data) };
    inline GetTestObjectResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetTestObjectResponseBody::Data) };
    inline GetTestObjectResponseBody& setData(const GetTestObjectResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetTestObjectResponseBody& setData(GetTestObjectResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetTestObjectResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    // 
    // This parameter is required.
    shared_ptr<GetTestObjectResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
