// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSESSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSESSIONRESPONSEBODY_HPP_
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
  class GetSessionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSessionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSessionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetSessionResponseBody() = default ;
    GetSessionResponseBody(const GetSessionResponseBody &) = default ;
    GetSessionResponseBody(GetSessionResponseBody &&) = default ;
    GetSessionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSessionResponseBody() = default ;
    GetSessionResponseBody& operator=(const GetSessionResponseBody &) = default ;
    GetSessionResponseBody& operator=(GetSessionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(ActiveRunId, activeRunId_);
        DARABONBA_PTR_TO_JSON(Archived, archived_);
        DARABONBA_PTR_TO_JSON(ArchivedAt, archivedAt_);
        DARABONBA_PTR_TO_JSON(Capabilities, capabilities_);
        DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_TO_JSON(HasMore, hasMore_);
        DARABONBA_PTR_TO_JSON(LastSequence, lastSequence_);
        DARABONBA_PTR_TO_JSON(LatestRunId, latestRunId_);
        DARABONBA_PTR_TO_JSON(LifecycleETag, lifecycleETag_);
        DARABONBA_PTR_TO_JSON(Messages, messages_);
        DARABONBA_PTR_TO_JSON(ModelTier, modelTier_);
        DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
        DARABONBA_PTR_TO_JSON(PendingInterrupt, pendingInterrupt_);
        DARABONBA_PTR_TO_JSON(RequestedRun, requestedRun_);
        DARABONBA_PTR_TO_JSON(ResourceRefs, resourceRefs_);
        DARABONBA_PTR_TO_JSON(Revision, revision_);
        DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
        DARABONBA_PTR_TO_JSON(Tasks, tasks_);
        DARABONBA_PTR_TO_JSON(ThinkingOption, thinkingOption_);
        DARABONBA_PTR_TO_JSON(Title, title_);
        DARABONBA_PTR_TO_JSON(UpdatedAt, updatedAt_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(ActiveRunId, activeRunId_);
        DARABONBA_PTR_FROM_JSON(Archived, archived_);
        DARABONBA_PTR_FROM_JSON(ArchivedAt, archivedAt_);
        DARABONBA_PTR_FROM_JSON(Capabilities, capabilities_);
        DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(HasMore, hasMore_);
        DARABONBA_PTR_FROM_JSON(LastSequence, lastSequence_);
        DARABONBA_PTR_FROM_JSON(LatestRunId, latestRunId_);
        DARABONBA_PTR_FROM_JSON(LifecycleETag, lifecycleETag_);
        DARABONBA_PTR_FROM_JSON(Messages, messages_);
        DARABONBA_PTR_FROM_JSON(ModelTier, modelTier_);
        DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
        DARABONBA_PTR_FROM_JSON(PendingInterrupt, pendingInterrupt_);
        DARABONBA_PTR_FROM_JSON(RequestedRun, requestedRun_);
        DARABONBA_PTR_FROM_JSON(ResourceRefs, resourceRefs_);
        DARABONBA_PTR_FROM_JSON(Revision, revision_);
        DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
        DARABONBA_PTR_FROM_JSON(Tasks, tasks_);
        DARABONBA_PTR_FROM_JSON(ThinkingOption, thinkingOption_);
        DARABONBA_PTR_FROM_JSON(Title, title_);
        DARABONBA_PTR_FROM_JSON(UpdatedAt, updatedAt_);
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
      class Tasks : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Tasks& obj) { 
          DARABONBA_PTR_TO_JSON(BusinessTaskRef, businessTaskRef_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Revision, revision_);
          DARABONBA_PTR_TO_JSON(Stage, stage_);
          DARABONBA_PTR_TO_JSON(TaskRef, taskRef_);
        };
        friend void from_json(const Darabonba::Json& j, Tasks& obj) { 
          DARABONBA_PTR_FROM_JSON(BusinessTaskRef, businessTaskRef_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Revision, revision_);
          DARABONBA_PTR_FROM_JSON(Stage, stage_);
          DARABONBA_PTR_FROM_JSON(TaskRef, taskRef_);
        };
        Tasks() = default ;
        Tasks(const Tasks &) = default ;
        Tasks(Tasks &&) = default ;
        Tasks(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Tasks() = default ;
        Tasks& operator=(const Tasks &) = default ;
        Tasks& operator=(Tasks &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class TaskRef : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TaskRef& obj) { 
            DARABONBA_PTR_TO_JSON(BusinessTaskId, businessTaskId_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, TaskRef& obj) { 
            DARABONBA_PTR_FROM_JSON(BusinessTaskId, businessTaskId_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
          };
          TaskRef() = default ;
          TaskRef(const TaskRef &) = default ;
          TaskRef(TaskRef &&) = default ;
          TaskRef(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~TaskRef() = default ;
          TaskRef& operator=(const TaskRef &) = default ;
          TaskRef& operator=(TaskRef &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->businessTaskId_ == nullptr
        && this->id_ == nullptr && this->sessionId_ == nullptr && this->type_ == nullptr; };
          // businessTaskId Field Functions 
          bool hasBusinessTaskId() const { return this->businessTaskId_ != nullptr;};
          void deleteBusinessTaskId() { this->businessTaskId_ = nullptr;};
          inline string getBusinessTaskId() const { DARABONBA_PTR_GET_DEFAULT(businessTaskId_, "") };
          inline TaskRef& setBusinessTaskId(string businessTaskId) { DARABONBA_PTR_SET_VALUE(businessTaskId_, businessTaskId) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline TaskRef& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // sessionId Field Functions 
          bool hasSessionId() const { return this->sessionId_ != nullptr;};
          void deleteSessionId() { this->sessionId_ = nullptr;};
          inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
          inline TaskRef& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline TaskRef& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // 业务任务 ID。
          shared_ptr<string> businessTaskId_ {};
          // 所引用资源的标识，须与引用类型匹配。
          // 
          // This parameter is required.
          shared_ptr<string> id_ {};
          // 会话 ID。
          shared_ptr<string> sessionId_ {};
          // 类型。
          // 
          // This parameter is required.
          shared_ptr<string> type_ {};
        };

        class BusinessTaskRef : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const BusinessTaskRef& obj) { 
            DARABONBA_PTR_TO_JSON(BusinessTaskId, businessTaskId_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, BusinessTaskRef& obj) { 
            DARABONBA_PTR_FROM_JSON(BusinessTaskId, businessTaskId_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
          };
          BusinessTaskRef() = default ;
          BusinessTaskRef(const BusinessTaskRef &) = default ;
          BusinessTaskRef(BusinessTaskRef &&) = default ;
          BusinessTaskRef(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~BusinessTaskRef() = default ;
          BusinessTaskRef& operator=(const BusinessTaskRef &) = default ;
          BusinessTaskRef& operator=(BusinessTaskRef &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->businessTaskId_ == nullptr
        && this->id_ == nullptr && this->sessionId_ == nullptr && this->type_ == nullptr; };
          // businessTaskId Field Functions 
          bool hasBusinessTaskId() const { return this->businessTaskId_ != nullptr;};
          void deleteBusinessTaskId() { this->businessTaskId_ = nullptr;};
          inline string getBusinessTaskId() const { DARABONBA_PTR_GET_DEFAULT(businessTaskId_, "") };
          inline BusinessTaskRef& setBusinessTaskId(string businessTaskId) { DARABONBA_PTR_SET_VALUE(businessTaskId_, businessTaskId) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline BusinessTaskRef& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // sessionId Field Functions 
          bool hasSessionId() const { return this->sessionId_ != nullptr;};
          void deleteSessionId() { this->sessionId_ = nullptr;};
          inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
          inline BusinessTaskRef& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline BusinessTaskRef& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // 业务任务 ID。
          shared_ptr<string> businessTaskId_ {};
          // 所引用资源的标识，须与引用类型匹配。
          // 
          // This parameter is required.
          shared_ptr<string> id_ {};
          // 会话 ID。
          shared_ptr<string> sessionId_ {};
          // 类型。
          // 
          // This parameter is required.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->businessTaskRef_ == nullptr
        && this->name_ == nullptr && this->revision_ == nullptr && this->stage_ == nullptr && this->taskRef_ == nullptr; };
        // businessTaskRef Field Functions 
        bool hasBusinessTaskRef() const { return this->businessTaskRef_ != nullptr;};
        void deleteBusinessTaskRef() { this->businessTaskRef_ = nullptr;};
        inline const Tasks::BusinessTaskRef & getBusinessTaskRef() const { DARABONBA_PTR_GET_CONST(businessTaskRef_, Tasks::BusinessTaskRef) };
        inline Tasks::BusinessTaskRef getBusinessTaskRef() { DARABONBA_PTR_GET(businessTaskRef_, Tasks::BusinessTaskRef) };
        inline Tasks& setBusinessTaskRef(const Tasks::BusinessTaskRef & businessTaskRef) { DARABONBA_PTR_SET_VALUE(businessTaskRef_, businessTaskRef) };
        inline Tasks& setBusinessTaskRef(Tasks::BusinessTaskRef && businessTaskRef) { DARABONBA_PTR_SET_RVALUE(businessTaskRef_, businessTaskRef) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Tasks& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // revision Field Functions 
        bool hasRevision() const { return this->revision_ != nullptr;};
        void deleteRevision() { this->revision_ = nullptr;};
        inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
        inline Tasks& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


        // stage Field Functions 
        bool hasStage() const { return this->stage_ != nullptr;};
        void deleteStage() { this->stage_ = nullptr;};
        inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
        inline Tasks& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


        // taskRef Field Functions 
        bool hasTaskRef() const { return this->taskRef_ != nullptr;};
        void deleteTaskRef() { this->taskRef_ = nullptr;};
        inline const Tasks::TaskRef & getTaskRef() const { DARABONBA_PTR_GET_CONST(taskRef_, Tasks::TaskRef) };
        inline Tasks::TaskRef getTaskRef() { DARABONBA_PTR_GET(taskRef_, Tasks::TaskRef) };
        inline Tasks& setTaskRef(const Tasks::TaskRef & taskRef) { DARABONBA_PTR_SET_VALUE(taskRef_, taskRef) };
        inline Tasks& setTaskRef(Tasks::TaskRef && taskRef) { DARABONBA_PTR_SET_RVALUE(taskRef_, taskRef) };


      protected:
        // 业务任务引用。
        shared_ptr<Tasks::BusinessTaskRef> businessTaskRef_ {};
        // 名称。
        // 
        // This parameter is required.
        shared_ptr<string> name_ {};
        // 修订版本。
        // 
        // This parameter is required.
        shared_ptr<int64_t> revision_ {};
        // 处理阶段。
        // 
        // This parameter is required.
        shared_ptr<string> stage_ {};
        // 任务引用。
        // 
        // This parameter is required.
        shared_ptr<Tasks::TaskRef> taskRef_ {};
      };

      class ResourceRefs : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ResourceRefs& obj) { 
          DARABONBA_PTR_TO_JSON(Attachments, attachments_);
          DARABONBA_PTR_TO_JSON(KnowledgeRefs, knowledgeRefs_);
          DARABONBA_PTR_TO_JSON(TestObjectRefs, testObjectRefs_);
        };
        friend void from_json(const Darabonba::Json& j, ResourceRefs& obj) { 
          DARABONBA_PTR_FROM_JSON(Attachments, attachments_);
          DARABONBA_PTR_FROM_JSON(KnowledgeRefs, knowledgeRefs_);
          DARABONBA_PTR_FROM_JSON(TestObjectRefs, testObjectRefs_);
        };
        ResourceRefs() = default ;
        ResourceRefs(const ResourceRefs &) = default ;
        ResourceRefs(ResourceRefs &&) = default ;
        ResourceRefs(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ResourceRefs() = default ;
        ResourceRefs& operator=(const ResourceRefs &) = default ;
        ResourceRefs& operator=(ResourceRefs &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class TestObjectRefs : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TestObjectRefs& obj) { 
            DARABONBA_PTR_TO_JSON(Digest, digest_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
            DARABONBA_PTR_TO_JSON(RefType, refType_);
            DARABONBA_PTR_TO_JSON(Revision, revision_);
          };
          friend void from_json(const Darabonba::Json& j, TestObjectRefs& obj) { 
            DARABONBA_PTR_FROM_JSON(Digest, digest_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
            DARABONBA_PTR_FROM_JSON(RefType, refType_);
            DARABONBA_PTR_FROM_JSON(Revision, revision_);
          };
          TestObjectRefs() = default ;
          TestObjectRefs(const TestObjectRefs &) = default ;
          TestObjectRefs(TestObjectRefs &&) = default ;
          TestObjectRefs(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~TestObjectRefs() = default ;
          TestObjectRefs& operator=(const TestObjectRefs &) = default ;
          TestObjectRefs& operator=(TestObjectRefs &&) = default ;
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
          inline TestObjectRefs& setDigest(string digest) { DARABONBA_PTR_SET_VALUE(digest_, digest) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline TestObjectRefs& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // objectType Field Functions 
          bool hasObjectType() const { return this->objectType_ != nullptr;};
          void deleteObjectType() { this->objectType_ = nullptr;};
          inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
          inline TestObjectRefs& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


          // refType Field Functions 
          bool hasRefType() const { return this->refType_ != nullptr;};
          void deleteRefType() { this->refType_ = nullptr;};
          inline string getRefType() const { DARABONBA_PTR_GET_DEFAULT(refType_, "") };
          inline TestObjectRefs& setRefType(string refType) { DARABONBA_PTR_SET_VALUE(refType_, refType) };


          // revision Field Functions 
          bool hasRevision() const { return this->revision_ != nullptr;};
          void deleteRevision() { this->revision_ = nullptr;};
          inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
          inline TestObjectRefs& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


        protected:
          // 引用内容的摘要，用于核对所引用的版本。
          shared_ptr<string> digest_ {};
          // 所引用资源的标识，须与引用类型匹配。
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
          // 修订版本。
          shared_ptr<int64_t> revision_ {};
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

        class Attachments : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Attachments& obj) { 
            DARABONBA_PTR_TO_JSON(UploadId, uploadId_);
            DARABONBA_PTR_TO_JSON(Usage, usage_);
          };
          friend void from_json(const Darabonba::Json& j, Attachments& obj) { 
            DARABONBA_PTR_FROM_JSON(UploadId, uploadId_);
            DARABONBA_PTR_FROM_JSON(Usage, usage_);
          };
          Attachments() = default ;
          Attachments(const Attachments &) = default ;
          Attachments(Attachments &&) = default ;
          Attachments(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Attachments() = default ;
          Attachments& operator=(const Attachments &) = default ;
          Attachments& operator=(Attachments &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->uploadId_ == nullptr
        && this->usage_ == nullptr; };
          // uploadId Field Functions 
          bool hasUploadId() const { return this->uploadId_ != nullptr;};
          void deleteUploadId() { this->uploadId_ = nullptr;};
          inline string getUploadId() const { DARABONBA_PTR_GET_DEFAULT(uploadId_, "") };
          inline Attachments& setUploadId(string uploadId) { DARABONBA_PTR_SET_VALUE(uploadId_, uploadId) };


          // usage Field Functions 
          bool hasUsage() const { return this->usage_ != nullptr;};
          void deleteUsage() { this->usage_ = nullptr;};
          inline string getUsage() const { DARABONBA_PTR_GET_DEFAULT(usage_, "") };
          inline Attachments& setUsage(string usage) { DARABONBA_PTR_SET_VALUE(usage_, usage) };


        protected:
          // 上传 ID。
          // 
          // This parameter is required.
          shared_ptr<string> uploadId_ {};
          // 用量。
          // 
          // This parameter is required.
          shared_ptr<string> usage_ {};
        };

        virtual bool empty() const override { return this->attachments_ == nullptr
        && this->knowledgeRefs_ == nullptr && this->testObjectRefs_ == nullptr; };
        // attachments Field Functions 
        bool hasAttachments() const { return this->attachments_ != nullptr;};
        void deleteAttachments() { this->attachments_ = nullptr;};
        inline const vector<ResourceRefs::Attachments> & getAttachments() const { DARABONBA_PTR_GET_CONST(attachments_, vector<ResourceRefs::Attachments>) };
        inline vector<ResourceRefs::Attachments> getAttachments() { DARABONBA_PTR_GET(attachments_, vector<ResourceRefs::Attachments>) };
        inline ResourceRefs& setAttachments(const vector<ResourceRefs::Attachments> & attachments) { DARABONBA_PTR_SET_VALUE(attachments_, attachments) };
        inline ResourceRefs& setAttachments(vector<ResourceRefs::Attachments> && attachments) { DARABONBA_PTR_SET_RVALUE(attachments_, attachments) };


        // knowledgeRefs Field Functions 
        bool hasKnowledgeRefs() const { return this->knowledgeRefs_ != nullptr;};
        void deleteKnowledgeRefs() { this->knowledgeRefs_ = nullptr;};
        inline const vector<ResourceRefs::KnowledgeRefs> & getKnowledgeRefs() const { DARABONBA_PTR_GET_CONST(knowledgeRefs_, vector<ResourceRefs::KnowledgeRefs>) };
        inline vector<ResourceRefs::KnowledgeRefs> getKnowledgeRefs() { DARABONBA_PTR_GET(knowledgeRefs_, vector<ResourceRefs::KnowledgeRefs>) };
        inline ResourceRefs& setKnowledgeRefs(const vector<ResourceRefs::KnowledgeRefs> & knowledgeRefs) { DARABONBA_PTR_SET_VALUE(knowledgeRefs_, knowledgeRefs) };
        inline ResourceRefs& setKnowledgeRefs(vector<ResourceRefs::KnowledgeRefs> && knowledgeRefs) { DARABONBA_PTR_SET_RVALUE(knowledgeRefs_, knowledgeRefs) };


        // testObjectRefs Field Functions 
        bool hasTestObjectRefs() const { return this->testObjectRefs_ != nullptr;};
        void deleteTestObjectRefs() { this->testObjectRefs_ = nullptr;};
        inline const vector<ResourceRefs::TestObjectRefs> & getTestObjectRefs() const { DARABONBA_PTR_GET_CONST(testObjectRefs_, vector<ResourceRefs::TestObjectRefs>) };
        inline vector<ResourceRefs::TestObjectRefs> getTestObjectRefs() { DARABONBA_PTR_GET(testObjectRefs_, vector<ResourceRefs::TestObjectRefs>) };
        inline ResourceRefs& setTestObjectRefs(const vector<ResourceRefs::TestObjectRefs> & testObjectRefs) { DARABONBA_PTR_SET_VALUE(testObjectRefs_, testObjectRefs) };
        inline ResourceRefs& setTestObjectRefs(vector<ResourceRefs::TestObjectRefs> && testObjectRefs) { DARABONBA_PTR_SET_RVALUE(testObjectRefs_, testObjectRefs) };


      protected:
        // 附件列表。
        shared_ptr<vector<ResourceRefs::Attachments>> attachments_ {};
        // 会话历次运行累计引用的知识文件和目录。
        shared_ptr<vector<ResourceRefs::KnowledgeRefs>> knowledgeRefs_ {};
        // 测试对象引用列表。
        shared_ptr<vector<ResourceRefs::TestObjectRefs>> testObjectRefs_ {};
      };

      class RequestedRun : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RequestedRun& obj) { 
          DARABONBA_PTR_TO_JSON(BusinessTaskRefs, businessTaskRefs_);
          DARABONBA_PTR_TO_JSON(LastSequence, lastSequence_);
          DARABONBA_PTR_TO_JSON(Outcome, outcome_);
          DARABONBA_PTR_TO_JSON(ResolvedScopes, resolvedScopes_);
          DARABONBA_PTR_TO_JSON(RunId, runId_);
          DARABONBA_PTR_TO_JSON(Status, status_);
          DARABONBA_PTR_TO_JSON(TaskRefs, taskRefs_);
        };
        friend void from_json(const Darabonba::Json& j, RequestedRun& obj) { 
          DARABONBA_PTR_FROM_JSON(BusinessTaskRefs, businessTaskRefs_);
          DARABONBA_PTR_FROM_JSON(LastSequence, lastSequence_);
          DARABONBA_PTR_FROM_JSON(Outcome, outcome_);
          DARABONBA_PTR_FROM_JSON(ResolvedScopes, resolvedScopes_);
          DARABONBA_PTR_FROM_JSON(RunId, runId_);
          DARABONBA_PTR_FROM_JSON(Status, status_);
          DARABONBA_PTR_FROM_JSON(TaskRefs, taskRefs_);
        };
        RequestedRun() = default ;
        RequestedRun(const RequestedRun &) = default ;
        RequestedRun(RequestedRun &&) = default ;
        RequestedRun(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RequestedRun() = default ;
        RequestedRun& operator=(const RequestedRun &) = default ;
        RequestedRun& operator=(RequestedRun &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class TaskRefs : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TaskRefs& obj) { 
            DARABONBA_PTR_TO_JSON(BusinessTaskId, businessTaskId_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, TaskRefs& obj) { 
            DARABONBA_PTR_FROM_JSON(BusinessTaskId, businessTaskId_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
          };
          TaskRefs() = default ;
          TaskRefs(const TaskRefs &) = default ;
          TaskRefs(TaskRefs &&) = default ;
          TaskRefs(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~TaskRefs() = default ;
          TaskRefs& operator=(const TaskRefs &) = default ;
          TaskRefs& operator=(TaskRefs &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->businessTaskId_ == nullptr
        && this->id_ == nullptr && this->sessionId_ == nullptr && this->type_ == nullptr; };
          // businessTaskId Field Functions 
          bool hasBusinessTaskId() const { return this->businessTaskId_ != nullptr;};
          void deleteBusinessTaskId() { this->businessTaskId_ = nullptr;};
          inline string getBusinessTaskId() const { DARABONBA_PTR_GET_DEFAULT(businessTaskId_, "") };
          inline TaskRefs& setBusinessTaskId(string businessTaskId) { DARABONBA_PTR_SET_VALUE(businessTaskId_, businessTaskId) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline TaskRefs& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // sessionId Field Functions 
          bool hasSessionId() const { return this->sessionId_ != nullptr;};
          void deleteSessionId() { this->sessionId_ = nullptr;};
          inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
          inline TaskRefs& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline TaskRefs& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // 业务任务 ID。
          shared_ptr<string> businessTaskId_ {};
          // 所引用资源的标识，须与引用类型匹配。
          // 
          // This parameter is required.
          shared_ptr<string> id_ {};
          // 会话 ID。
          shared_ptr<string> sessionId_ {};
          // 类型。
          // 
          // This parameter is required.
          shared_ptr<string> type_ {};
        };

        class ResolvedScopes : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ResolvedScopes& obj) { 
            DARABONBA_PTR_TO_JSON(CatalogRevision, catalogRevision_);
            DARABONBA_PTR_TO_JSON(Features, features_);
            DARABONBA_PTR_TO_JSON(Mode, mode_);
            DARABONBA_PTR_TO_JSON(ModuleIds, moduleIds_);
            DARABONBA_PTR_TO_JSON(ObjectId, objectId_);
            DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
          };
          friend void from_json(const Darabonba::Json& j, ResolvedScopes& obj) { 
            DARABONBA_PTR_FROM_JSON(CatalogRevision, catalogRevision_);
            DARABONBA_PTR_FROM_JSON(Features, features_);
            DARABONBA_PTR_FROM_JSON(Mode, mode_);
            DARABONBA_PTR_FROM_JSON(ModuleIds, moduleIds_);
            DARABONBA_PTR_FROM_JSON(ObjectId, objectId_);
            DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
          };
          ResolvedScopes() = default ;
          ResolvedScopes(const ResolvedScopes &) = default ;
          ResolvedScopes(ResolvedScopes &&) = default ;
          ResolvedScopes(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ResolvedScopes() = default ;
          ResolvedScopes& operator=(const ResolvedScopes &) = default ;
          ResolvedScopes& operator=(ResolvedScopes &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Features : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Features& obj) { 
              DARABONBA_PTR_TO_JSON(FeatureId, featureId_);
              DARABONBA_PTR_TO_JSON(ModuleId, moduleId_);
              DARABONBA_PTR_TO_JSON(ModuleName, moduleName_);
              DARABONBA_PTR_TO_JSON(Name, name_);
              DARABONBA_PTR_TO_JSON(Revision, revision_);
              DARABONBA_PTR_TO_JSON(TargetScope, targetScope_);
            };
            friend void from_json(const Darabonba::Json& j, Features& obj) { 
              DARABONBA_PTR_FROM_JSON(FeatureId, featureId_);
              DARABONBA_PTR_FROM_JSON(ModuleId, moduleId_);
              DARABONBA_PTR_FROM_JSON(ModuleName, moduleName_);
              DARABONBA_PTR_FROM_JSON(Name, name_);
              DARABONBA_PTR_FROM_JSON(Revision, revision_);
              DARABONBA_PTR_FROM_JSON(TargetScope, targetScope_);
            };
            Features() = default ;
            Features(const Features &) = default ;
            Features(Features &&) = default ;
            Features(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Features() = default ;
            Features& operator=(const Features &) = default ;
            Features& operator=(Features &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class TargetScope : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const TargetScope& obj) { 
                DARABONBA_PTR_TO_JSON(Apis, apis_);
                DARABONBA_PTR_TO_JSON(ConfigIds, configIds_);
                DARABONBA_PTR_TO_JSON(Scenarios, scenarios_);
                DARABONBA_PTR_TO_JSON(TargetIds, targetIds_);
              };
              friend void from_json(const Darabonba::Json& j, TargetScope& obj) { 
                DARABONBA_PTR_FROM_JSON(Apis, apis_);
                DARABONBA_PTR_FROM_JSON(ConfigIds, configIds_);
                DARABONBA_PTR_FROM_JSON(Scenarios, scenarios_);
                DARABONBA_PTR_FROM_JSON(TargetIds, targetIds_);
              };
              TargetScope() = default ;
              TargetScope(const TargetScope &) = default ;
              TargetScope(TargetScope &&) = default ;
              TargetScope(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~TargetScope() = default ;
              TargetScope& operator=(const TargetScope &) = default ;
              TargetScope& operator=(TargetScope &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Scenarios : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Scenarios& obj) { 
                  DARABONBA_PTR_TO_JSON(Constraints, constraints_);
                  DARABONBA_PTR_TO_JSON(Expected, expected_);
                  DARABONBA_PTR_TO_JSON(Id, id_);
                  DARABONBA_PTR_TO_JSON(Name, name_);
                  DARABONBA_PTR_TO_JSON(Operations, operations_);
                  DARABONBA_PTR_TO_JSON(RequiredAssertions, requiredAssertions_);
                };
                friend void from_json(const Darabonba::Json& j, Scenarios& obj) { 
                  DARABONBA_PTR_FROM_JSON(Constraints, constraints_);
                  DARABONBA_PTR_FROM_JSON(Expected, expected_);
                  DARABONBA_PTR_FROM_JSON(Id, id_);
                  DARABONBA_PTR_FROM_JSON(Name, name_);
                  DARABONBA_PTR_FROM_JSON(Operations, operations_);
                  DARABONBA_PTR_FROM_JSON(RequiredAssertions, requiredAssertions_);
                };
                Scenarios() = default ;
                Scenarios(const Scenarios &) = default ;
                Scenarios(Scenarios &&) = default ;
                Scenarios(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Scenarios() = default ;
                Scenarios& operator=(const Scenarios &) = default ;
                Scenarios& operator=(Scenarios &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                class Operations : public Darabonba::Model {
                public:
                  friend void to_json(Darabonba::Json& j, const Operations& obj) { 
                    DARABONBA_PTR_TO_JSON(AccessConfigKey, accessConfigKey_);
                    DARABONBA_PTR_TO_JSON(ConfigId, configId_);
                    DARABONBA_PTR_TO_JSON(DocumentedOnly, documentedOnly_);
                    DARABONBA_PTR_TO_JSON(Method, method_);
                    DARABONBA_PTR_TO_JSON(OperationId, operationId_);
                    DARABONBA_PTR_TO_JSON(Path, path_);
                    DARABONBA_PTR_TO_JSON(TargetId, targetId_);
                  };
                  friend void from_json(const Darabonba::Json& j, Operations& obj) { 
                    DARABONBA_PTR_FROM_JSON(AccessConfigKey, accessConfigKey_);
                    DARABONBA_PTR_FROM_JSON(ConfigId, configId_);
                    DARABONBA_PTR_FROM_JSON(DocumentedOnly, documentedOnly_);
                    DARABONBA_PTR_FROM_JSON(Method, method_);
                    DARABONBA_PTR_FROM_JSON(OperationId, operationId_);
                    DARABONBA_PTR_FROM_JSON(Path, path_);
                    DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
                  };
                  Operations() = default ;
                  Operations(const Operations &) = default ;
                  Operations(Operations &&) = default ;
                  Operations(const Darabonba::Json & obj) { from_json(obj, *this); };
                  virtual ~Operations() = default ;
                  Operations& operator=(const Operations &) = default ;
                  Operations& operator=(Operations &&) = default ;
                  virtual void validate() const override {
                  };
                  virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                  virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                  virtual bool empty() const override { return this->accessConfigKey_ == nullptr
        && this->configId_ == nullptr && this->documentedOnly_ == nullptr && this->method_ == nullptr && this->operationId_ == nullptr && this->path_ == nullptr
        && this->targetId_ == nullptr; };
                  // accessConfigKey Field Functions 
                  bool hasAccessConfigKey() const { return this->accessConfigKey_ != nullptr;};
                  void deleteAccessConfigKey() { this->accessConfigKey_ = nullptr;};
                  inline string getAccessConfigKey() const { DARABONBA_PTR_GET_DEFAULT(accessConfigKey_, "") };
                  inline Operations& setAccessConfigKey(string accessConfigKey) { DARABONBA_PTR_SET_VALUE(accessConfigKey_, accessConfigKey) };


                  // configId Field Functions 
                  bool hasConfigId() const { return this->configId_ != nullptr;};
                  void deleteConfigId() { this->configId_ = nullptr;};
                  inline string getConfigId() const { DARABONBA_PTR_GET_DEFAULT(configId_, "") };
                  inline Operations& setConfigId(string configId) { DARABONBA_PTR_SET_VALUE(configId_, configId) };


                  // documentedOnly Field Functions 
                  bool hasDocumentedOnly() const { return this->documentedOnly_ != nullptr;};
                  void deleteDocumentedOnly() { this->documentedOnly_ = nullptr;};
                  inline bool getDocumentedOnly() const { DARABONBA_PTR_GET_DEFAULT(documentedOnly_, false) };
                  inline Operations& setDocumentedOnly(bool documentedOnly) { DARABONBA_PTR_SET_VALUE(documentedOnly_, documentedOnly) };


                  // method Field Functions 
                  bool hasMethod() const { return this->method_ != nullptr;};
                  void deleteMethod() { this->method_ = nullptr;};
                  inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
                  inline Operations& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


                  // operationId Field Functions 
                  bool hasOperationId() const { return this->operationId_ != nullptr;};
                  void deleteOperationId() { this->operationId_ = nullptr;};
                  inline string getOperationId() const { DARABONBA_PTR_GET_DEFAULT(operationId_, "") };
                  inline Operations& setOperationId(string operationId) { DARABONBA_PTR_SET_VALUE(operationId_, operationId) };


                  // path Field Functions 
                  bool hasPath() const { return this->path_ != nullptr;};
                  void deletePath() { this->path_ = nullptr;};
                  inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
                  inline Operations& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


                  // targetId Field Functions 
                  bool hasTargetId() const { return this->targetId_ != nullptr;};
                  void deleteTargetId() { this->targetId_ = nullptr;};
                  inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
                  inline Operations& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


                protected:
                  // 该接口操作绑定的接入配置键，有值时返回。
                  shared_ptr<string> accessConfigKey_ {};
                  // 该接口操作绑定的接入配置 ID，有值时返回。
                  shared_ptr<string> configId_ {};
                  shared_ptr<bool> documentedOnly_ {};
                  // 该接口操作的 HTTP 方法。
                  // 
                  // This parameter is required.
                  shared_ptr<string> method_ {};
                  // 关联接口操作的标识，有值时返回。
                  shared_ptr<string> operationId_ {};
                  // 该接口操作的相对路径，可以包含路径参数。
                  // 
                  // This parameter is required.
                  shared_ptr<string> path_ {};
                  // 该接口操作绑定的目标 ID，有值时返回。
                  shared_ptr<string> targetId_ {};
                };

                virtual bool empty() const override { return this->constraints_ == nullptr
        && this->expected_ == nullptr && this->id_ == nullptr && this->name_ == nullptr && this->operations_ == nullptr && this->requiredAssertions_ == nullptr; };
                // constraints Field Functions 
                bool hasConstraints() const { return this->constraints_ != nullptr;};
                void deleteConstraints() { this->constraints_ = nullptr;};
                inline const vector<string> & getConstraints() const { DARABONBA_PTR_GET_CONST(constraints_, vector<string>) };
                inline vector<string> getConstraints() { DARABONBA_PTR_GET(constraints_, vector<string>) };
                inline Scenarios& setConstraints(const vector<string> & constraints) { DARABONBA_PTR_SET_VALUE(constraints_, constraints) };
                inline Scenarios& setConstraints(vector<string> && constraints) { DARABONBA_PTR_SET_RVALUE(constraints_, constraints) };


                // expected Field Functions 
                bool hasExpected() const { return this->expected_ != nullptr;};
                void deleteExpected() { this->expected_ = nullptr;};
                inline string getExpected() const { DARABONBA_PTR_GET_DEFAULT(expected_, "") };
                inline Scenarios& setExpected(string expected) { DARABONBA_PTR_SET_VALUE(expected_, expected) };


                // id Field Functions 
                bool hasId() const { return this->id_ != nullptr;};
                void deleteId() { this->id_ = nullptr;};
                inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
                inline Scenarios& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


                // name Field Functions 
                bool hasName() const { return this->name_ != nullptr;};
                void deleteName() { this->name_ = nullptr;};
                inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
                inline Scenarios& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


                // operations Field Functions 
                bool hasOperations() const { return this->operations_ != nullptr;};
                void deleteOperations() { this->operations_ = nullptr;};
                inline const vector<Scenarios::Operations> & getOperations() const { DARABONBA_PTR_GET_CONST(operations_, vector<Scenarios::Operations>) };
                inline vector<Scenarios::Operations> getOperations() { DARABONBA_PTR_GET(operations_, vector<Scenarios::Operations>) };
                inline Scenarios& setOperations(const vector<Scenarios::Operations> & operations) { DARABONBA_PTR_SET_VALUE(operations_, operations) };
                inline Scenarios& setOperations(vector<Scenarios::Operations> && operations) { DARABONBA_PTR_SET_RVALUE(operations_, operations) };


                // requiredAssertions Field Functions 
                bool hasRequiredAssertions() const { return this->requiredAssertions_ != nullptr;};
                void deleteRequiredAssertions() { this->requiredAssertions_ = nullptr;};
                inline const vector<string> & getRequiredAssertions() const { DARABONBA_PTR_GET_CONST(requiredAssertions_, vector<string>) };
                inline vector<string> getRequiredAssertions() { DARABONBA_PTR_GET(requiredAssertions_, vector<string>) };
                inline Scenarios& setRequiredAssertions(const vector<string> & requiredAssertions) { DARABONBA_PTR_SET_VALUE(requiredAssertions_, requiredAssertions) };
                inline Scenarios& setRequiredAssertions(vector<string> && requiredAssertions) { DARABONBA_PTR_SET_RVALUE(requiredAssertions_, requiredAssertions) };


              protected:
                // 该业务场景的执行约束列表。
                shared_ptr<vector<string>> constraints_ {};
                // 业务场景的预期结果，有值时返回。
                shared_ptr<string> expected_ {};
                // 本轮固定的业务场景 ID。
                // 
                // This parameter is required.
                shared_ptr<string> id_ {};
                // 本轮固定的业务场景名称。
                // 
                // This parameter is required.
                shared_ptr<string> name_ {};
                shared_ptr<vector<Scenarios::Operations>> operations_ {};
                // 该业务场景必须验证的断言列表。
                shared_ptr<vector<string>> requiredAssertions_ {};
              };

              class Apis : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Apis& obj) { 
                  DARABONBA_PTR_TO_JSON(AccessConfigKey, accessConfigKey_);
                  DARABONBA_PTR_TO_JSON(ConfigId, configId_);
                  DARABONBA_PTR_TO_JSON(DocumentedOnly, documentedOnly_);
                  DARABONBA_PTR_TO_JSON(Method, method_);
                  DARABONBA_PTR_TO_JSON(OperationId, operationId_);
                  DARABONBA_PTR_TO_JSON(Path, path_);
                  DARABONBA_PTR_TO_JSON(TargetId, targetId_);
                };
                friend void from_json(const Darabonba::Json& j, Apis& obj) { 
                  DARABONBA_PTR_FROM_JSON(AccessConfigKey, accessConfigKey_);
                  DARABONBA_PTR_FROM_JSON(ConfigId, configId_);
                  DARABONBA_PTR_FROM_JSON(DocumentedOnly, documentedOnly_);
                  DARABONBA_PTR_FROM_JSON(Method, method_);
                  DARABONBA_PTR_FROM_JSON(OperationId, operationId_);
                  DARABONBA_PTR_FROM_JSON(Path, path_);
                  DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
                };
                Apis() = default ;
                Apis(const Apis &) = default ;
                Apis(Apis &&) = default ;
                Apis(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~Apis() = default ;
                Apis& operator=(const Apis &) = default ;
                Apis& operator=(Apis &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->accessConfigKey_ == nullptr
        && this->configId_ == nullptr && this->documentedOnly_ == nullptr && this->method_ == nullptr && this->operationId_ == nullptr && this->path_ == nullptr
        && this->targetId_ == nullptr; };
                // accessConfigKey Field Functions 
                bool hasAccessConfigKey() const { return this->accessConfigKey_ != nullptr;};
                void deleteAccessConfigKey() { this->accessConfigKey_ = nullptr;};
                inline string getAccessConfigKey() const { DARABONBA_PTR_GET_DEFAULT(accessConfigKey_, "") };
                inline Apis& setAccessConfigKey(string accessConfigKey) { DARABONBA_PTR_SET_VALUE(accessConfigKey_, accessConfigKey) };


                // configId Field Functions 
                bool hasConfigId() const { return this->configId_ != nullptr;};
                void deleteConfigId() { this->configId_ = nullptr;};
                inline string getConfigId() const { DARABONBA_PTR_GET_DEFAULT(configId_, "") };
                inline Apis& setConfigId(string configId) { DARABONBA_PTR_SET_VALUE(configId_, configId) };


                // documentedOnly Field Functions 
                bool hasDocumentedOnly() const { return this->documentedOnly_ != nullptr;};
                void deleteDocumentedOnly() { this->documentedOnly_ = nullptr;};
                inline bool getDocumentedOnly() const { DARABONBA_PTR_GET_DEFAULT(documentedOnly_, false) };
                inline Apis& setDocumentedOnly(bool documentedOnly) { DARABONBA_PTR_SET_VALUE(documentedOnly_, documentedOnly) };


                // method Field Functions 
                bool hasMethod() const { return this->method_ != nullptr;};
                void deleteMethod() { this->method_ = nullptr;};
                inline string getMethod() const { DARABONBA_PTR_GET_DEFAULT(method_, "") };
                inline Apis& setMethod(string method) { DARABONBA_PTR_SET_VALUE(method_, method) };


                // operationId Field Functions 
                bool hasOperationId() const { return this->operationId_ != nullptr;};
                void deleteOperationId() { this->operationId_ = nullptr;};
                inline string getOperationId() const { DARABONBA_PTR_GET_DEFAULT(operationId_, "") };
                inline Apis& setOperationId(string operationId) { DARABONBA_PTR_SET_VALUE(operationId_, operationId) };


                // path Field Functions 
                bool hasPath() const { return this->path_ != nullptr;};
                void deletePath() { this->path_ = nullptr;};
                inline string getPath() const { DARABONBA_PTR_GET_DEFAULT(path_, "") };
                inline Apis& setPath(string path) { DARABONBA_PTR_SET_VALUE(path_, path) };


                // targetId Field Functions 
                bool hasTargetId() const { return this->targetId_ != nullptr;};
                void deleteTargetId() { this->targetId_ = nullptr;};
                inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
                inline Apis& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


              protected:
                // 该接口操作绑定的接入配置键，有值时返回。
                shared_ptr<string> accessConfigKey_ {};
                // 该接口操作绑定的接入配置 ID，有值时返回。
                shared_ptr<string> configId_ {};
                shared_ptr<bool> documentedOnly_ {};
                // 该接口操作的 HTTP 方法。
                // 
                // This parameter is required.
                shared_ptr<string> method_ {};
                // 关联接口操作的标识，有值时返回。
                shared_ptr<string> operationId_ {};
                // 该接口操作的相对路径，可以包含路径参数。
                // 
                // This parameter is required.
                shared_ptr<string> path_ {};
                // 该接口操作绑定的目标 ID，有值时返回。
                shared_ptr<string> targetId_ {};
              };

              virtual bool empty() const override { return this->apis_ == nullptr
        && this->configIds_ == nullptr && this->scenarios_ == nullptr && this->targetIds_ == nullptr; };
              // apis Field Functions 
              bool hasApis() const { return this->apis_ != nullptr;};
              void deleteApis() { this->apis_ = nullptr;};
              inline const vector<TargetScope::Apis> & getApis() const { DARABONBA_PTR_GET_CONST(apis_, vector<TargetScope::Apis>) };
              inline vector<TargetScope::Apis> getApis() { DARABONBA_PTR_GET(apis_, vector<TargetScope::Apis>) };
              inline TargetScope& setApis(const vector<TargetScope::Apis> & apis) { DARABONBA_PTR_SET_VALUE(apis_, apis) };
              inline TargetScope& setApis(vector<TargetScope::Apis> && apis) { DARABONBA_PTR_SET_RVALUE(apis_, apis) };


              // configIds Field Functions 
              bool hasConfigIds() const { return this->configIds_ != nullptr;};
              void deleteConfigIds() { this->configIds_ = nullptr;};
              inline const vector<string> & getConfigIds() const { DARABONBA_PTR_GET_CONST(configIds_, vector<string>) };
              inline vector<string> getConfigIds() { DARABONBA_PTR_GET(configIds_, vector<string>) };
              inline TargetScope& setConfigIds(const vector<string> & configIds) { DARABONBA_PTR_SET_VALUE(configIds_, configIds) };
              inline TargetScope& setConfigIds(vector<string> && configIds) { DARABONBA_PTR_SET_RVALUE(configIds_, configIds) };


              // scenarios Field Functions 
              bool hasScenarios() const { return this->scenarios_ != nullptr;};
              void deleteScenarios() { this->scenarios_ = nullptr;};
              inline const vector<TargetScope::Scenarios> & getScenarios() const { DARABONBA_PTR_GET_CONST(scenarios_, vector<TargetScope::Scenarios>) };
              inline vector<TargetScope::Scenarios> getScenarios() { DARABONBA_PTR_GET(scenarios_, vector<TargetScope::Scenarios>) };
              inline TargetScope& setScenarios(const vector<TargetScope::Scenarios> & scenarios) { DARABONBA_PTR_SET_VALUE(scenarios_, scenarios) };
              inline TargetScope& setScenarios(vector<TargetScope::Scenarios> && scenarios) { DARABONBA_PTR_SET_RVALUE(scenarios_, scenarios) };


              // targetIds Field Functions 
              bool hasTargetIds() const { return this->targetIds_ != nullptr;};
              void deleteTargetIds() { this->targetIds_ = nullptr;};
              inline const vector<string> & getTargetIds() const { DARABONBA_PTR_GET_CONST(targetIds_, vector<string>) };
              inline vector<string> getTargetIds() { DARABONBA_PTR_GET(targetIds_, vector<string>) };
              inline TargetScope& setTargetIds(const vector<string> & targetIds) { DARABONBA_PTR_SET_VALUE(targetIds_, targetIds) };
              inline TargetScope& setTargetIds(vector<string> && targetIds) { DARABONBA_PTR_SET_RVALUE(targetIds_, targetIds) };


            protected:
              shared_ptr<vector<TargetScope::Apis>> apis_ {};
              // 固定范围引用的接入配置 ID 列表。
              shared_ptr<vector<string>> configIds_ {};
              shared_ptr<vector<TargetScope::Scenarios>> scenarios_ {};
              // 固定范围引用的目标 ID 列表。
              shared_ptr<vector<string>> targetIds_ {};
            };

            virtual bool empty() const override { return this->featureId_ == nullptr
        && this->moduleId_ == nullptr && this->moduleName_ == nullptr && this->name_ == nullptr && this->revision_ == nullptr && this->targetScope_ == nullptr; };
            // featureId Field Functions 
            bool hasFeatureId() const { return this->featureId_ != nullptr;};
            void deleteFeatureId() { this->featureId_ = nullptr;};
            inline string getFeatureId() const { DARABONBA_PTR_GET_DEFAULT(featureId_, "") };
            inline Features& setFeatureId(string featureId) { DARABONBA_PTR_SET_VALUE(featureId_, featureId) };


            // moduleId Field Functions 
            bool hasModuleId() const { return this->moduleId_ != nullptr;};
            void deleteModuleId() { this->moduleId_ = nullptr;};
            inline string getModuleId() const { DARABONBA_PTR_GET_DEFAULT(moduleId_, "") };
            inline Features& setModuleId(string moduleId) { DARABONBA_PTR_SET_VALUE(moduleId_, moduleId) };


            // moduleName Field Functions 
            bool hasModuleName() const { return this->moduleName_ != nullptr;};
            void deleteModuleName() { this->moduleName_ = nullptr;};
            inline string getModuleName() const { DARABONBA_PTR_GET_DEFAULT(moduleName_, "") };
            inline Features& setModuleName(string moduleName) { DARABONBA_PTR_SET_VALUE(moduleName_, moduleName) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Features& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // revision Field Functions 
            bool hasRevision() const { return this->revision_ != nullptr;};
            void deleteRevision() { this->revision_ = nullptr;};
            inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
            inline Features& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


            // targetScope Field Functions 
            bool hasTargetScope() const { return this->targetScope_ != nullptr;};
            void deleteTargetScope() { this->targetScope_ = nullptr;};
            inline const Features::TargetScope & getTargetScope() const { DARABONBA_PTR_GET_CONST(targetScope_, Features::TargetScope) };
            inline Features::TargetScope getTargetScope() { DARABONBA_PTR_GET(targetScope_, Features::TargetScope) };
            inline Features& setTargetScope(const Features::TargetScope & targetScope) { DARABONBA_PTR_SET_VALUE(targetScope_, targetScope) };
            inline Features& setTargetScope(Features::TargetScope && targetScope) { DARABONBA_PTR_SET_RVALUE(targetScope_, targetScope) };


          protected:
            // 本轮固定的功能点 ID。
            // 
            // This parameter is required.
            shared_ptr<string> featureId_ {};
            // 该功能点所属的模块 ID。
            // 
            // This parameter is required.
            shared_ptr<string> moduleId_ {};
            // 本轮受理时记录的模块名称。
            // 
            // This parameter is required.
            shared_ptr<string> moduleName_ {};
            // 本轮受理时记录的功能点名称。
            // 
            // This parameter is required.
            shared_ptr<string> name_ {};
            // 本轮受理时固定的功能点修订号。
            // 
            // This parameter is required.
            shared_ptr<int64_t> revision_ {};
            // This parameter is required.
            shared_ptr<Features::TargetScope> targetScope_ {};
          };

          virtual bool empty() const override { return this->catalogRevision_ == nullptr
        && this->features_ == nullptr && this->mode_ == nullptr && this->moduleIds_ == nullptr && this->objectId_ == nullptr && this->objectType_ == nullptr; };
          // catalogRevision Field Functions 
          bool hasCatalogRevision() const { return this->catalogRevision_ != nullptr;};
          void deleteCatalogRevision() { this->catalogRevision_ = nullptr;};
          inline int64_t getCatalogRevision() const { DARABONBA_PTR_GET_DEFAULT(catalogRevision_, 0L) };
          inline ResolvedScopes& setCatalogRevision(int64_t catalogRevision) { DARABONBA_PTR_SET_VALUE(catalogRevision_, catalogRevision) };


          // features Field Functions 
          bool hasFeatures() const { return this->features_ != nullptr;};
          void deleteFeatures() { this->features_ = nullptr;};
          inline const vector<ResolvedScopes::Features> & getFeatures() const { DARABONBA_PTR_GET_CONST(features_, vector<ResolvedScopes::Features>) };
          inline vector<ResolvedScopes::Features> getFeatures() { DARABONBA_PTR_GET(features_, vector<ResolvedScopes::Features>) };
          inline ResolvedScopes& setFeatures(const vector<ResolvedScopes::Features> & features) { DARABONBA_PTR_SET_VALUE(features_, features) };
          inline ResolvedScopes& setFeatures(vector<ResolvedScopes::Features> && features) { DARABONBA_PTR_SET_RVALUE(features_, features) };


          // mode Field Functions 
          bool hasMode() const { return this->mode_ != nullptr;};
          void deleteMode() { this->mode_ = nullptr;};
          inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
          inline ResolvedScopes& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


          // moduleIds Field Functions 
          bool hasModuleIds() const { return this->moduleIds_ != nullptr;};
          void deleteModuleIds() { this->moduleIds_ = nullptr;};
          inline const vector<string> & getModuleIds() const { DARABONBA_PTR_GET_CONST(moduleIds_, vector<string>) };
          inline vector<string> getModuleIds() { DARABONBA_PTR_GET(moduleIds_, vector<string>) };
          inline ResolvedScopes& setModuleIds(const vector<string> & moduleIds) { DARABONBA_PTR_SET_VALUE(moduleIds_, moduleIds) };
          inline ResolvedScopes& setModuleIds(vector<string> && moduleIds) { DARABONBA_PTR_SET_RVALUE(moduleIds_, moduleIds) };


          // objectId Field Functions 
          bool hasObjectId() const { return this->objectId_ != nullptr;};
          void deleteObjectId() { this->objectId_ = nullptr;};
          inline string getObjectId() const { DARABONBA_PTR_GET_DEFAULT(objectId_, "") };
          inline ResolvedScopes& setObjectId(string objectId) { DARABONBA_PTR_SET_VALUE(objectId_, objectId) };


          // objectType Field Functions 
          bool hasObjectType() const { return this->objectType_ != nullptr;};
          void deleteObjectType() { this->objectType_ = nullptr;};
          inline string getObjectType() const { DARABONBA_PTR_GET_DEFAULT(objectType_, "") };
          inline ResolvedScopes& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


        protected:
          // 本轮受理时的对象功能目录修订号。
          // 
          // This parameter is required.
          shared_ptr<int64_t> catalogRevision_ {};
          // This parameter is required.
          shared_ptr<vector<ResolvedScopes::Features>> features_ {};
          // 提交轮次时选用的范围模式，取值为 modules 或 features。
          // 
          // This parameter is required.
          shared_ptr<string> mode_ {};
          // 固定范围包含的模块 ID 列表。
          // 
          // This parameter is required.
          shared_ptr<vector<string>> moduleIds_ {};
          // 本轮固定范围所关联的测试对象 ID。
          // 
          // This parameter is required.
          shared_ptr<string> objectId_ {};
          // 本轮固定范围所关联的对象类型。
          // 
          // This parameter is required.
          shared_ptr<string> objectType_ {};
        };

        class BusinessTaskRefs : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const BusinessTaskRefs& obj) { 
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(PlanRevision, planRevision_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, BusinessTaskRefs& obj) { 
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(PlanRevision, planRevision_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
          };
          BusinessTaskRefs() = default ;
          BusinessTaskRefs(const BusinessTaskRefs &) = default ;
          BusinessTaskRefs(BusinessTaskRefs &&) = default ;
          BusinessTaskRefs(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~BusinessTaskRefs() = default ;
          BusinessTaskRefs& operator=(const BusinessTaskRefs &) = default ;
          BusinessTaskRefs& operator=(BusinessTaskRefs &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->id_ == nullptr
        && this->planRevision_ == nullptr && this->type_ == nullptr; };
          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline BusinessTaskRefs& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // planRevision Field Functions 
          bool hasPlanRevision() const { return this->planRevision_ != nullptr;};
          void deletePlanRevision() { this->planRevision_ = nullptr;};
          inline int64_t getPlanRevision() const { DARABONBA_PTR_GET_DEFAULT(planRevision_, 0L) };
          inline BusinessTaskRefs& setPlanRevision(int64_t planRevision) { DARABONBA_PTR_SET_VALUE(planRevision_, planRevision) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline BusinessTaskRefs& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // 所引用资源的标识，须与引用类型匹配。
          // 
          // This parameter is required.
          shared_ptr<string> id_ {};
          // 该业务任务在本次绑定时的计划版本，有持久化版本时返回。
          shared_ptr<int64_t> planRevision_ {};
          // 类型。
          // 
          // This parameter is required.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->businessTaskRefs_ == nullptr
        && this->lastSequence_ == nullptr && this->outcome_ == nullptr && this->resolvedScopes_ == nullptr && this->runId_ == nullptr && this->status_ == nullptr
        && this->taskRefs_ == nullptr; };
        // businessTaskRefs Field Functions 
        bool hasBusinessTaskRefs() const { return this->businessTaskRefs_ != nullptr;};
        void deleteBusinessTaskRefs() { this->businessTaskRefs_ = nullptr;};
        inline const vector<RequestedRun::BusinessTaskRefs> & getBusinessTaskRefs() const { DARABONBA_PTR_GET_CONST(businessTaskRefs_, vector<RequestedRun::BusinessTaskRefs>) };
        inline vector<RequestedRun::BusinessTaskRefs> getBusinessTaskRefs() { DARABONBA_PTR_GET(businessTaskRefs_, vector<RequestedRun::BusinessTaskRefs>) };
        inline RequestedRun& setBusinessTaskRefs(const vector<RequestedRun::BusinessTaskRefs> & businessTaskRefs) { DARABONBA_PTR_SET_VALUE(businessTaskRefs_, businessTaskRefs) };
        inline RequestedRun& setBusinessTaskRefs(vector<RequestedRun::BusinessTaskRefs> && businessTaskRefs) { DARABONBA_PTR_SET_RVALUE(businessTaskRefs_, businessTaskRefs) };


        // lastSequence Field Functions 
        bool hasLastSequence() const { return this->lastSequence_ != nullptr;};
        void deleteLastSequence() { this->lastSequence_ = nullptr;};
        inline string getLastSequence() const { DARABONBA_PTR_GET_DEFAULT(lastSequence_, "") };
        inline RequestedRun& setLastSequence(string lastSequence) { DARABONBA_PTR_SET_VALUE(lastSequence_, lastSequence) };


        // outcome Field Functions 
        bool hasOutcome() const { return this->outcome_ != nullptr;};
        void deleteOutcome() { this->outcome_ = nullptr;};
        inline string getOutcome() const { DARABONBA_PTR_GET_DEFAULT(outcome_, "") };
        inline RequestedRun& setOutcome(string outcome) { DARABONBA_PTR_SET_VALUE(outcome_, outcome) };


        // resolvedScopes Field Functions 
        bool hasResolvedScopes() const { return this->resolvedScopes_ != nullptr;};
        void deleteResolvedScopes() { this->resolvedScopes_ = nullptr;};
        inline const vector<RequestedRun::ResolvedScopes> & getResolvedScopes() const { DARABONBA_PTR_GET_CONST(resolvedScopes_, vector<RequestedRun::ResolvedScopes>) };
        inline vector<RequestedRun::ResolvedScopes> getResolvedScopes() { DARABONBA_PTR_GET(resolvedScopes_, vector<RequestedRun::ResolvedScopes>) };
        inline RequestedRun& setResolvedScopes(const vector<RequestedRun::ResolvedScopes> & resolvedScopes) { DARABONBA_PTR_SET_VALUE(resolvedScopes_, resolvedScopes) };
        inline RequestedRun& setResolvedScopes(vector<RequestedRun::ResolvedScopes> && resolvedScopes) { DARABONBA_PTR_SET_RVALUE(resolvedScopes_, resolvedScopes) };


        // runId Field Functions 
        bool hasRunId() const { return this->runId_ != nullptr;};
        void deleteRunId() { this->runId_ = nullptr;};
        inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
        inline RequestedRun& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline RequestedRun& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // taskRefs Field Functions 
        bool hasTaskRefs() const { return this->taskRefs_ != nullptr;};
        void deleteTaskRefs() { this->taskRefs_ = nullptr;};
        inline const vector<RequestedRun::TaskRefs> & getTaskRefs() const { DARABONBA_PTR_GET_CONST(taskRefs_, vector<RequestedRun::TaskRefs>) };
        inline vector<RequestedRun::TaskRefs> getTaskRefs() { DARABONBA_PTR_GET(taskRefs_, vector<RequestedRun::TaskRefs>) };
        inline RequestedRun& setTaskRefs(const vector<RequestedRun::TaskRefs> & taskRefs) { DARABONBA_PTR_SET_VALUE(taskRefs_, taskRefs) };
        inline RequestedRun& setTaskRefs(vector<RequestedRun::TaskRefs> && taskRefs) { DARABONBA_PTR_SET_RVALUE(taskRefs_, taskRefs) };


      protected:
        // 本轮持久化绑定的业务测试任务。无已验证的绑定时返回空数组。
        // 
        // This parameter is required.
        shared_ptr<vector<RequestedRun::BusinessTaskRefs>> businessTaskRefs_ {};
        // 同一读视图中指定轮次的水位，替换本地快照后用作续读 AfterSequence。
        // 
        // This parameter is required.
        shared_ptr<string> lastSequence_ {};
        // 终态时提供。
        shared_ptr<string> outcome_ {};
        // 此轮受理时固定的目录范围与目标信息。仅提交结构化范围时返回。
        shared_ptr<vector<RequestedRun::ResolvedScopes>> resolvedScopes_ {};
        // 运行 ID。
        // 
        // This parameter is required.
        shared_ptr<string> runId_ {};
        // 当前资源或操作的处理状态。
        // 
        // This parameter is required.
        shared_ptr<string> status_ {};
        // 任务引用列表。
        shared_ptr<vector<RequestedRun::TaskRefs>> taskRefs_ {};
      };

      class PendingInterrupt : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PendingInterrupt& obj) { 
          DARABONBA_ANY_TO_JSON(AnswerSchema, answerSchema_);
          DARABONBA_PTR_TO_JSON(AuthorizationScope, authorizationScope_);
          DARABONBA_PTR_TO_JSON(BusinessTaskRef, businessTaskRef_);
          DARABONBA_PTR_TO_JSON(DecisionKind, decisionKind_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(ExecutionStrategy, executionStrategy_);
          DARABONBA_PTR_TO_JSON(ExpiresAt, expiresAt_);
          DARABONBA_PTR_TO_JSON(InterruptId, interruptId_);
          DARABONBA_PTR_TO_JSON(PlanRevision, planRevision_);
          DARABONBA_PTR_TO_JSON(ScopeDigest, scopeDigest_);
          DARABONBA_PTR_TO_JSON(ScopeRevision, scopeRevision_);
          DARABONBA_PTR_TO_JSON(TargetTaskRef, targetTaskRef_);
        };
        friend void from_json(const Darabonba::Json& j, PendingInterrupt& obj) { 
          DARABONBA_ANY_FROM_JSON(AnswerSchema, answerSchema_);
          DARABONBA_PTR_FROM_JSON(AuthorizationScope, authorizationScope_);
          DARABONBA_PTR_FROM_JSON(BusinessTaskRef, businessTaskRef_);
          DARABONBA_PTR_FROM_JSON(DecisionKind, decisionKind_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(ExecutionStrategy, executionStrategy_);
          DARABONBA_PTR_FROM_JSON(ExpiresAt, expiresAt_);
          DARABONBA_PTR_FROM_JSON(InterruptId, interruptId_);
          DARABONBA_PTR_FROM_JSON(PlanRevision, planRevision_);
          DARABONBA_PTR_FROM_JSON(ScopeDigest, scopeDigest_);
          DARABONBA_PTR_FROM_JSON(ScopeRevision, scopeRevision_);
          DARABONBA_PTR_FROM_JSON(TargetTaskRef, targetTaskRef_);
        };
        PendingInterrupt() = default ;
        PendingInterrupt(const PendingInterrupt &) = default ;
        PendingInterrupt(PendingInterrupt &&) = default ;
        PendingInterrupt(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PendingInterrupt() = default ;
        PendingInterrupt& operator=(const PendingInterrupt &) = default ;
        PendingInterrupt& operator=(PendingInterrupt &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class TargetTaskRef : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TargetTaskRef& obj) { 
            DARABONBA_PTR_TO_JSON(BusinessTaskId, businessTaskId_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, TargetTaskRef& obj) { 
            DARABONBA_PTR_FROM_JSON(BusinessTaskId, businessTaskId_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
          };
          TargetTaskRef() = default ;
          TargetTaskRef(const TargetTaskRef &) = default ;
          TargetTaskRef(TargetTaskRef &&) = default ;
          TargetTaskRef(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~TargetTaskRef() = default ;
          TargetTaskRef& operator=(const TargetTaskRef &) = default ;
          TargetTaskRef& operator=(TargetTaskRef &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->businessTaskId_ == nullptr
        && this->id_ == nullptr && this->sessionId_ == nullptr && this->type_ == nullptr; };
          // businessTaskId Field Functions 
          bool hasBusinessTaskId() const { return this->businessTaskId_ != nullptr;};
          void deleteBusinessTaskId() { this->businessTaskId_ = nullptr;};
          inline string getBusinessTaskId() const { DARABONBA_PTR_GET_DEFAULT(businessTaskId_, "") };
          inline TargetTaskRef& setBusinessTaskId(string businessTaskId) { DARABONBA_PTR_SET_VALUE(businessTaskId_, businessTaskId) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline TargetTaskRef& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // sessionId Field Functions 
          bool hasSessionId() const { return this->sessionId_ != nullptr;};
          void deleteSessionId() { this->sessionId_ = nullptr;};
          inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
          inline TargetTaskRef& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline TargetTaskRef& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // 业务任务 ID。
          shared_ptr<string> businessTaskId_ {};
          // 所引用资源的标识，须与引用类型匹配。
          // 
          // This parameter is required.
          shared_ptr<string> id_ {};
          // 会话 ID。
          shared_ptr<string> sessionId_ {};
          // 类型。
          // 
          // This parameter is required.
          shared_ptr<string> type_ {};
        };

        class ExecutionStrategy : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ExecutionStrategy& obj) { 
            DARABONBA_PTR_TO_JSON(CaseConcurrency, caseConcurrency_);
            DARABONBA_PTR_TO_JSON(TimeoutSeconds, timeoutSeconds_);
          };
          friend void from_json(const Darabonba::Json& j, ExecutionStrategy& obj) { 
            DARABONBA_PTR_FROM_JSON(CaseConcurrency, caseConcurrency_);
            DARABONBA_PTR_FROM_JSON(TimeoutSeconds, timeoutSeconds_);
          };
          ExecutionStrategy() = default ;
          ExecutionStrategy(const ExecutionStrategy &) = default ;
          ExecutionStrategy(ExecutionStrategy &&) = default ;
          ExecutionStrategy(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ExecutionStrategy() = default ;
          ExecutionStrategy& operator=(const ExecutionStrategy &) = default ;
          ExecutionStrategy& operator=(ExecutionStrategy &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->caseConcurrency_ == nullptr
        && this->timeoutSeconds_ == nullptr; };
          // caseConcurrency Field Functions 
          bool hasCaseConcurrency() const { return this->caseConcurrency_ != nullptr;};
          void deleteCaseConcurrency() { this->caseConcurrency_ = nullptr;};
          inline int64_t getCaseConcurrency() const { DARABONBA_PTR_GET_DEFAULT(caseConcurrency_, 0L) };
          inline ExecutionStrategy& setCaseConcurrency(int64_t caseConcurrency) { DARABONBA_PTR_SET_VALUE(caseConcurrency_, caseConcurrency) };


          // timeoutSeconds Field Functions 
          bool hasTimeoutSeconds() const { return this->timeoutSeconds_ != nullptr;};
          void deleteTimeoutSeconds() { this->timeoutSeconds_ = nullptr;};
          inline double getTimeoutSeconds() const { DARABONBA_PTR_GET_DEFAULT(timeoutSeconds_, 0.0) };
          inline ExecutionStrategy& setTimeoutSeconds(double timeoutSeconds) { DARABONBA_PTR_SET_VALUE(timeoutSeconds_, timeoutSeconds) };


        protected:
          // 并行用例数。
          // 
          // This parameter is required.
          shared_ptr<int64_t> caseConcurrency_ {};
          // 执行超时，单位为秒，可含小数且必须大于零。
          // 
          // This parameter is required.
          shared_ptr<double> timeoutSeconds_ {};
        };

        class BusinessTaskRef : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const BusinessTaskRef& obj) { 
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(PlanRevision, planRevision_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, BusinessTaskRef& obj) { 
            DARABONBA_PTR_FROM_JSON(Id, id_);
            DARABONBA_PTR_FROM_JSON(PlanRevision, planRevision_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
          };
          BusinessTaskRef() = default ;
          BusinessTaskRef(const BusinessTaskRef &) = default ;
          BusinessTaskRef(BusinessTaskRef &&) = default ;
          BusinessTaskRef(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~BusinessTaskRef() = default ;
          BusinessTaskRef& operator=(const BusinessTaskRef &) = default ;
          BusinessTaskRef& operator=(BusinessTaskRef &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->id_ == nullptr
        && this->planRevision_ == nullptr && this->type_ == nullptr; };
          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline BusinessTaskRef& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // planRevision Field Functions 
          bool hasPlanRevision() const { return this->planRevision_ != nullptr;};
          void deletePlanRevision() { this->planRevision_ = nullptr;};
          inline int64_t getPlanRevision() const { DARABONBA_PTR_GET_DEFAULT(planRevision_, 0L) };
          inline BusinessTaskRef& setPlanRevision(int64_t planRevision) { DARABONBA_PTR_SET_VALUE(planRevision_, planRevision) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline BusinessTaskRef& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // 所引用资源的标识，须与引用类型匹配。
          // 
          // This parameter is required.
          shared_ptr<string> id_ {};
          // 该业务任务在本次绑定时的计划版本，有持久化版本时返回。
          shared_ptr<int64_t> planRevision_ {};
          // 类型。
          // 
          // This parameter is required.
          shared_ptr<string> type_ {};
        };

        class AuthorizationScope : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const AuthorizationScope& obj) { 
            DARABONBA_PTR_TO_JSON(Actions, actions_);
            DARABONBA_PTR_TO_JSON(Environment, environment_);
            DARABONBA_PTR_TO_JSON(ModificationAssets, modificationAssets_);
            DARABONBA_PTR_TO_JSON(RoundCount, roundCount_);
            DARABONBA_PTR_TO_JSON(ScopeTemplateDigest, scopeTemplateDigest_);
            DARABONBA_PTR_TO_JSON(TargetId, targetId_);
          };
          friend void from_json(const Darabonba::Json& j, AuthorizationScope& obj) { 
            DARABONBA_PTR_FROM_JSON(Actions, actions_);
            DARABONBA_PTR_FROM_JSON(Environment, environment_);
            DARABONBA_PTR_FROM_JSON(ModificationAssets, modificationAssets_);
            DARABONBA_PTR_FROM_JSON(RoundCount, roundCount_);
            DARABONBA_PTR_FROM_JSON(ScopeTemplateDigest, scopeTemplateDigest_);
            DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
          };
          AuthorizationScope() = default ;
          AuthorizationScope(const AuthorizationScope &) = default ;
          AuthorizationScope(AuthorizationScope &&) = default ;
          AuthorizationScope(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~AuthorizationScope() = default ;
          AuthorizationScope& operator=(const AuthorizationScope &) = default ;
          AuthorizationScope& operator=(AuthorizationScope &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->actions_ == nullptr
        && this->environment_ == nullptr && this->modificationAssets_ == nullptr && this->roundCount_ == nullptr && this->scopeTemplateDigest_ == nullptr && this->targetId_ == nullptr; };
          // actions Field Functions 
          bool hasActions() const { return this->actions_ != nullptr;};
          void deleteActions() { this->actions_ = nullptr;};
          inline const vector<string> & getActions() const { DARABONBA_PTR_GET_CONST(actions_, vector<string>) };
          inline vector<string> getActions() { DARABONBA_PTR_GET(actions_, vector<string>) };
          inline AuthorizationScope& setActions(const vector<string> & actions) { DARABONBA_PTR_SET_VALUE(actions_, actions) };
          inline AuthorizationScope& setActions(vector<string> && actions) { DARABONBA_PTR_SET_RVALUE(actions_, actions) };


          // environment Field Functions 
          bool hasEnvironment() const { return this->environment_ != nullptr;};
          void deleteEnvironment() { this->environment_ = nullptr;};
          inline string getEnvironment() const { DARABONBA_PTR_GET_DEFAULT(environment_, "") };
          inline AuthorizationScope& setEnvironment(string environment) { DARABONBA_PTR_SET_VALUE(environment_, environment) };


          // modificationAssets Field Functions 
          bool hasModificationAssets() const { return this->modificationAssets_ != nullptr;};
          void deleteModificationAssets() { this->modificationAssets_ = nullptr;};
          inline const vector<string> & getModificationAssets() const { DARABONBA_PTR_GET_CONST(modificationAssets_, vector<string>) };
          inline vector<string> getModificationAssets() { DARABONBA_PTR_GET(modificationAssets_, vector<string>) };
          inline AuthorizationScope& setModificationAssets(const vector<string> & modificationAssets) { DARABONBA_PTR_SET_VALUE(modificationAssets_, modificationAssets) };
          inline AuthorizationScope& setModificationAssets(vector<string> && modificationAssets) { DARABONBA_PTR_SET_RVALUE(modificationAssets_, modificationAssets) };


          // roundCount Field Functions 
          bool hasRoundCount() const { return this->roundCount_ != nullptr;};
          void deleteRoundCount() { this->roundCount_ = nullptr;};
          inline int64_t getRoundCount() const { DARABONBA_PTR_GET_DEFAULT(roundCount_, 0L) };
          inline AuthorizationScope& setRoundCount(int64_t roundCount) { DARABONBA_PTR_SET_VALUE(roundCount_, roundCount) };


          // scopeTemplateDigest Field Functions 
          bool hasScopeTemplateDigest() const { return this->scopeTemplateDigest_ != nullptr;};
          void deleteScopeTemplateDigest() { this->scopeTemplateDigest_ = nullptr;};
          inline string getScopeTemplateDigest() const { DARABONBA_PTR_GET_DEFAULT(scopeTemplateDigest_, "") };
          inline AuthorizationScope& setScopeTemplateDigest(string scopeTemplateDigest) { DARABONBA_PTR_SET_VALUE(scopeTemplateDigest_, scopeTemplateDigest) };


          // targetId Field Functions 
          bool hasTargetId() const { return this->targetId_ != nullptr;};
          void deleteTargetId() { this->targetId_ = nullptr;};
          inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
          inline AuthorizationScope& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


        protected:
          // 本次请求执行的动作。
          // 
          // This parameter is required.
          shared_ptr<vector<string>> actions_ {};
          // 执行所用环境。
          // 
          // This parameter is required.
          shared_ptr<string> environment_ {};
          // 允许修改的资产标识，可为空数组。
          // 
          // This parameter is required.
          shared_ptr<vector<string>> modificationAssets_ {};
          // 模板授权覆盖的轮数，有值时返回。
          shared_ptr<int64_t> roundCount_ {};
          // 授权范围模板摘要，有值时返回。
          shared_ptr<string> scopeTemplateDigest_ {};
          // 被授权的目标标识。
          // 
          // This parameter is required.
          shared_ptr<string> targetId_ {};
        };

        virtual bool empty() const override { return this->answerSchema_ == nullptr
        && this->authorizationScope_ == nullptr && this->businessTaskRef_ == nullptr && this->decisionKind_ == nullptr && this->description_ == nullptr && this->executionStrategy_ == nullptr
        && this->expiresAt_ == nullptr && this->interruptId_ == nullptr && this->planRevision_ == nullptr && this->scopeDigest_ == nullptr && this->scopeRevision_ == nullptr
        && this->targetTaskRef_ == nullptr; };
        // answerSchema Field Functions 
        bool hasAnswerSchema() const { return this->answerSchema_ != nullptr;};
        void deleteAnswerSchema() { this->answerSchema_ = nullptr;};
        inline         const Darabonba::Json & getAnswerSchema() const { DARABONBA_GET(answerSchema_) };
        Darabonba::Json & getAnswerSchema() { DARABONBA_GET(answerSchema_) };
        inline PendingInterrupt& setAnswerSchema(const Darabonba::Json & answerSchema) { DARABONBA_SET_VALUE(answerSchema_, answerSchema) };
        inline PendingInterrupt& setAnswerSchema(Darabonba::Json && answerSchema) { DARABONBA_SET_RVALUE(answerSchema_, answerSchema) };


        // authorizationScope Field Functions 
        bool hasAuthorizationScope() const { return this->authorizationScope_ != nullptr;};
        void deleteAuthorizationScope() { this->authorizationScope_ = nullptr;};
        inline const PendingInterrupt::AuthorizationScope & getAuthorizationScope() const { DARABONBA_PTR_GET_CONST(authorizationScope_, PendingInterrupt::AuthorizationScope) };
        inline PendingInterrupt::AuthorizationScope getAuthorizationScope() { DARABONBA_PTR_GET(authorizationScope_, PendingInterrupt::AuthorizationScope) };
        inline PendingInterrupt& setAuthorizationScope(const PendingInterrupt::AuthorizationScope & authorizationScope) { DARABONBA_PTR_SET_VALUE(authorizationScope_, authorizationScope) };
        inline PendingInterrupt& setAuthorizationScope(PendingInterrupt::AuthorizationScope && authorizationScope) { DARABONBA_PTR_SET_RVALUE(authorizationScope_, authorizationScope) };


        // businessTaskRef Field Functions 
        bool hasBusinessTaskRef() const { return this->businessTaskRef_ != nullptr;};
        void deleteBusinessTaskRef() { this->businessTaskRef_ = nullptr;};
        inline const PendingInterrupt::BusinessTaskRef & getBusinessTaskRef() const { DARABONBA_PTR_GET_CONST(businessTaskRef_, PendingInterrupt::BusinessTaskRef) };
        inline PendingInterrupt::BusinessTaskRef getBusinessTaskRef() { DARABONBA_PTR_GET(businessTaskRef_, PendingInterrupt::BusinessTaskRef) };
        inline PendingInterrupt& setBusinessTaskRef(const PendingInterrupt::BusinessTaskRef & businessTaskRef) { DARABONBA_PTR_SET_VALUE(businessTaskRef_, businessTaskRef) };
        inline PendingInterrupt& setBusinessTaskRef(PendingInterrupt::BusinessTaskRef && businessTaskRef) { DARABONBA_PTR_SET_RVALUE(businessTaskRef_, businessTaskRef) };


        // decisionKind Field Functions 
        bool hasDecisionKind() const { return this->decisionKind_ != nullptr;};
        void deleteDecisionKind() { this->decisionKind_ = nullptr;};
        inline string getDecisionKind() const { DARABONBA_PTR_GET_DEFAULT(decisionKind_, "") };
        inline PendingInterrupt& setDecisionKind(string decisionKind) { DARABONBA_PTR_SET_VALUE(decisionKind_, decisionKind) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline PendingInterrupt& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // executionStrategy Field Functions 
        bool hasExecutionStrategy() const { return this->executionStrategy_ != nullptr;};
        void deleteExecutionStrategy() { this->executionStrategy_ = nullptr;};
        inline const PendingInterrupt::ExecutionStrategy & getExecutionStrategy() const { DARABONBA_PTR_GET_CONST(executionStrategy_, PendingInterrupt::ExecutionStrategy) };
        inline PendingInterrupt::ExecutionStrategy getExecutionStrategy() { DARABONBA_PTR_GET(executionStrategy_, PendingInterrupt::ExecutionStrategy) };
        inline PendingInterrupt& setExecutionStrategy(const PendingInterrupt::ExecutionStrategy & executionStrategy) { DARABONBA_PTR_SET_VALUE(executionStrategy_, executionStrategy) };
        inline PendingInterrupt& setExecutionStrategy(PendingInterrupt::ExecutionStrategy && executionStrategy) { DARABONBA_PTR_SET_RVALUE(executionStrategy_, executionStrategy) };


        // expiresAt Field Functions 
        bool hasExpiresAt() const { return this->expiresAt_ != nullptr;};
        void deleteExpiresAt() { this->expiresAt_ = nullptr;};
        inline string getExpiresAt() const { DARABONBA_PTR_GET_DEFAULT(expiresAt_, "") };
        inline PendingInterrupt& setExpiresAt(string expiresAt) { DARABONBA_PTR_SET_VALUE(expiresAt_, expiresAt) };


        // interruptId Field Functions 
        bool hasInterruptId() const { return this->interruptId_ != nullptr;};
        void deleteInterruptId() { this->interruptId_ = nullptr;};
        inline string getInterruptId() const { DARABONBA_PTR_GET_DEFAULT(interruptId_, "") };
        inline PendingInterrupt& setInterruptId(string interruptId) { DARABONBA_PTR_SET_VALUE(interruptId_, interruptId) };


        // planRevision Field Functions 
        bool hasPlanRevision() const { return this->planRevision_ != nullptr;};
        void deletePlanRevision() { this->planRevision_ = nullptr;};
        inline int64_t getPlanRevision() const { DARABONBA_PTR_GET_DEFAULT(planRevision_, 0L) };
        inline PendingInterrupt& setPlanRevision(int64_t planRevision) { DARABONBA_PTR_SET_VALUE(planRevision_, planRevision) };


        // scopeDigest Field Functions 
        bool hasScopeDigest() const { return this->scopeDigest_ != nullptr;};
        void deleteScopeDigest() { this->scopeDigest_ = nullptr;};
        inline string getScopeDigest() const { DARABONBA_PTR_GET_DEFAULT(scopeDigest_, "") };
        inline PendingInterrupt& setScopeDigest(string scopeDigest) { DARABONBA_PTR_SET_VALUE(scopeDigest_, scopeDigest) };


        // scopeRevision Field Functions 
        bool hasScopeRevision() const { return this->scopeRevision_ != nullptr;};
        void deleteScopeRevision() { this->scopeRevision_ = nullptr;};
        inline int64_t getScopeRevision() const { DARABONBA_PTR_GET_DEFAULT(scopeRevision_, 0L) };
        inline PendingInterrupt& setScopeRevision(int64_t scopeRevision) { DARABONBA_PTR_SET_VALUE(scopeRevision_, scopeRevision) };


        // targetTaskRef Field Functions 
        bool hasTargetTaskRef() const { return this->targetTaskRef_ != nullptr;};
        void deleteTargetTaskRef() { this->targetTaskRef_ = nullptr;};
        inline const PendingInterrupt::TargetTaskRef & getTargetTaskRef() const { DARABONBA_PTR_GET_CONST(targetTaskRef_, PendingInterrupt::TargetTaskRef) };
        inline PendingInterrupt::TargetTaskRef getTargetTaskRef() { DARABONBA_PTR_GET(targetTaskRef_, PendingInterrupt::TargetTaskRef) };
        inline PendingInterrupt& setTargetTaskRef(const PendingInterrupt::TargetTaskRef & targetTaskRef) { DARABONBA_PTR_SET_VALUE(targetTaskRef_, targetTaskRef) };
        inline PendingInterrupt& setTargetTaskRef(PendingInterrupt::TargetTaskRef && targetTaskRef) { DARABONBA_PTR_SET_RVALUE(targetTaskRef_, targetTaskRef) };


      protected:
        // AnswerSchema 为领域提供的 JSON Schema。原样读取自定义属性名和值，用于验证 resolved 时的 Payload。
        // 
        // This parameter is required.
        Darabonba::Json answerSchema_ {};
        // 本次执行确认需要核对的授权范围。
        shared_ptr<PendingInterrupt::AuthorizationScope> authorizationScope_ {};
        // 本次待办绑定的业务测试任务。使用 Id 读取 GetTestingTask。
        shared_ptr<PendingInterrupt::BusinessTaskRef> businessTaskRef_ {};
        // 决策类别。
        // 
        // This parameter is required.
        shared_ptr<string> decisionKind_ {};
        // 对该条目内容或用途的说明。
        shared_ptr<string> description_ {};
        // 本次执行确认采用的默认策略。
        shared_ptr<PendingInterrupt::ExecutionStrategy> executionStrategy_ {};
        // 过期时刻，示例使用 ISO 8601 格式。
        shared_ptr<string> expiresAt_ {};
        // 中断 ID。
        // 
        // This parameter is required.
        shared_ptr<string> interruptId_ {};
        // 本次待办绑定的业务计划版本。可与报告引用的 PlanRevision 匹配。
        shared_ptr<int64_t> planRevision_ {};
        // 范围摘要值。
        shared_ptr<string> scopeDigest_ {};
        // 范围修订版本。
        shared_ptr<int64_t> scopeRevision_ {};
        // 目标任务引用。
        // 
        // This parameter is required.
        shared_ptr<PendingInterrupt::TargetTaskRef> targetTaskRef_ {};
      };

      class Messages : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Messages& obj) { 
          DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
          DARABONBA_PTR_TO_JSON(MessageId, messageId_);
          DARABONBA_PTR_TO_JSON(Role, role_);
          DARABONBA_PTR_TO_JSON(RunId, runId_);
          DARABONBA_PTR_TO_JSON(RuntimeInput, runtimeInput_);
          DARABONBA_PTR_TO_JSON(Text, text_);
        };
        friend void from_json(const Darabonba::Json& j, Messages& obj) { 
          DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
          DARABONBA_PTR_FROM_JSON(MessageId, messageId_);
          DARABONBA_PTR_FROM_JSON(Role, role_);
          DARABONBA_PTR_FROM_JSON(RunId, runId_);
          DARABONBA_PTR_FROM_JSON(RuntimeInput, runtimeInput_);
          DARABONBA_PTR_FROM_JSON(Text, text_);
        };
        Messages() = default ;
        Messages(const Messages &) = default ;
        Messages(Messages &&) = default ;
        Messages(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Messages() = default ;
        Messages& operator=(const Messages &) = default ;
        Messages& operator=(Messages &&) = default ;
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
        inline Messages& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


        // messageId Field Functions 
        bool hasMessageId() const { return this->messageId_ != nullptr;};
        void deleteMessageId() { this->messageId_ = nullptr;};
        inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
        inline Messages& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


        // role Field Functions 
        bool hasRole() const { return this->role_ != nullptr;};
        void deleteRole() { this->role_ = nullptr;};
        inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
        inline Messages& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


        // runId Field Functions 
        bool hasRunId() const { return this->runId_ != nullptr;};
        void deleteRunId() { this->runId_ = nullptr;};
        inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
        inline Messages& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


        // runtimeInput Field Functions 
        bool hasRuntimeInput() const { return this->runtimeInput_ != nullptr;};
        void deleteRuntimeInput() { this->runtimeInput_ = nullptr;};
        inline const Messages::RuntimeInput & getRuntimeInput() const { DARABONBA_PTR_GET_CONST(runtimeInput_, Messages::RuntimeInput) };
        inline Messages::RuntimeInput getRuntimeInput() { DARABONBA_PTR_GET(runtimeInput_, Messages::RuntimeInput) };
        inline Messages& setRuntimeInput(const Messages::RuntimeInput & runtimeInput) { DARABONBA_PTR_SET_VALUE(runtimeInput_, runtimeInput) };
        inline Messages& setRuntimeInput(Messages::RuntimeInput && runtimeInput) { DARABONBA_PTR_SET_RVALUE(runtimeInput_, runtimeInput) };


        // text Field Functions 
        bool hasText() const { return this->text_ != nullptr;};
        void deleteText() { this->text_ = nullptr;};
        inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
        inline Messages& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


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
        shared_ptr<Messages::RuntimeInput> runtimeInput_ {};
        // 文本。
        shared_ptr<string> text_ {};
      };

      class Capabilities : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Capabilities& obj) { 
          DARABONBA_PTR_TO_JSON(Actions, actions_);
          DARABONBA_PTR_TO_JSON(ObjectTypes, objectTypes_);
          DARABONBA_PTR_TO_JSON(ProtocolVersion, protocolVersion_);
          DARABONBA_PTR_TO_JSON(RuntimeInputVersion, runtimeInputVersion_);
          DARABONBA_PTR_TO_JSON(SupportsEventResume, supportsEventResume_);
          DARABONBA_PTR_TO_JSON(UploadPurposes, uploadPurposes_);
        };
        friend void from_json(const Darabonba::Json& j, Capabilities& obj) { 
          DARABONBA_PTR_FROM_JSON(Actions, actions_);
          DARABONBA_PTR_FROM_JSON(ObjectTypes, objectTypes_);
          DARABONBA_PTR_FROM_JSON(ProtocolVersion, protocolVersion_);
          DARABONBA_PTR_FROM_JSON(RuntimeInputVersion, runtimeInputVersion_);
          DARABONBA_PTR_FROM_JSON(SupportsEventResume, supportsEventResume_);
          DARABONBA_PTR_FROM_JSON(UploadPurposes, uploadPurposes_);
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
        class ObjectTypes : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const ObjectTypes& obj) { 
            DARABONBA_PTR_TO_JSON(ObjectType, objectType_);
            DARABONBA_PTR_TO_JSON(SupportsCaseGeneration, supportsCaseGeneration_);
            DARABONBA_PTR_TO_JSON(SupportsConversationTesting, supportsConversationTesting_);
            DARABONBA_PTR_TO_JSON(SupportsStructuredTesting, supportsStructuredTesting_);
          };
          friend void from_json(const Darabonba::Json& j, ObjectTypes& obj) { 
            DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
            DARABONBA_PTR_FROM_JSON(SupportsCaseGeneration, supportsCaseGeneration_);
            DARABONBA_PTR_FROM_JSON(SupportsConversationTesting, supportsConversationTesting_);
            DARABONBA_PTR_FROM_JSON(SupportsStructuredTesting, supportsStructuredTesting_);
          };
          ObjectTypes() = default ;
          ObjectTypes(const ObjectTypes &) = default ;
          ObjectTypes(ObjectTypes &&) = default ;
          ObjectTypes(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~ObjectTypes() = default ;
          ObjectTypes& operator=(const ObjectTypes &) = default ;
          ObjectTypes& operator=(ObjectTypes &&) = default ;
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
          inline ObjectTypes& setObjectType(string objectType) { DARABONBA_PTR_SET_VALUE(objectType_, objectType) };


          // supportsCaseGeneration Field Functions 
          bool hasSupportsCaseGeneration() const { return this->supportsCaseGeneration_ != nullptr;};
          void deleteSupportsCaseGeneration() { this->supportsCaseGeneration_ = nullptr;};
          inline bool getSupportsCaseGeneration() const { DARABONBA_PTR_GET_DEFAULT(supportsCaseGeneration_, false) };
          inline ObjectTypes& setSupportsCaseGeneration(bool supportsCaseGeneration) { DARABONBA_PTR_SET_VALUE(supportsCaseGeneration_, supportsCaseGeneration) };


          // supportsConversationTesting Field Functions 
          bool hasSupportsConversationTesting() const { return this->supportsConversationTesting_ != nullptr;};
          void deleteSupportsConversationTesting() { this->supportsConversationTesting_ = nullptr;};
          inline bool getSupportsConversationTesting() const { DARABONBA_PTR_GET_DEFAULT(supportsConversationTesting_, false) };
          inline ObjectTypes& setSupportsConversationTesting(bool supportsConversationTesting) { DARABONBA_PTR_SET_VALUE(supportsConversationTesting_, supportsConversationTesting) };


          // supportsStructuredTesting Field Functions 
          bool hasSupportsStructuredTesting() const { return this->supportsStructuredTesting_ != nullptr;};
          void deleteSupportsStructuredTesting() { this->supportsStructuredTesting_ = nullptr;};
          inline bool getSupportsStructuredTesting() const { DARABONBA_PTR_GET_DEFAULT(supportsStructuredTesting_, false) };
          inline ObjectTypes& setSupportsStructuredTesting(bool supportsStructuredTesting) { DARABONBA_PTR_SET_VALUE(supportsStructuredTesting_, supportsStructuredTesting) };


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

        virtual bool empty() const override { return this->actions_ == nullptr
        && this->objectTypes_ == nullptr && this->protocolVersion_ == nullptr && this->runtimeInputVersion_ == nullptr && this->supportsEventResume_ == nullptr && this->uploadPurposes_ == nullptr; };
        // actions Field Functions 
        bool hasActions() const { return this->actions_ != nullptr;};
        void deleteActions() { this->actions_ = nullptr;};
        inline const vector<string> & getActions() const { DARABONBA_PTR_GET_CONST(actions_, vector<string>) };
        inline vector<string> getActions() { DARABONBA_PTR_GET(actions_, vector<string>) };
        inline Capabilities& setActions(const vector<string> & actions) { DARABONBA_PTR_SET_VALUE(actions_, actions) };
        inline Capabilities& setActions(vector<string> && actions) { DARABONBA_PTR_SET_RVALUE(actions_, actions) };


        // objectTypes Field Functions 
        bool hasObjectTypes() const { return this->objectTypes_ != nullptr;};
        void deleteObjectTypes() { this->objectTypes_ = nullptr;};
        inline const vector<Capabilities::ObjectTypes> & getObjectTypes() const { DARABONBA_PTR_GET_CONST(objectTypes_, vector<Capabilities::ObjectTypes>) };
        inline vector<Capabilities::ObjectTypes> getObjectTypes() { DARABONBA_PTR_GET(objectTypes_, vector<Capabilities::ObjectTypes>) };
        inline Capabilities& setObjectTypes(const vector<Capabilities::ObjectTypes> & objectTypes) { DARABONBA_PTR_SET_VALUE(objectTypes_, objectTypes) };
        inline Capabilities& setObjectTypes(vector<Capabilities::ObjectTypes> && objectTypes) { DARABONBA_PTR_SET_RVALUE(objectTypes_, objectTypes) };


        // protocolVersion Field Functions 
        bool hasProtocolVersion() const { return this->protocolVersion_ != nullptr;};
        void deleteProtocolVersion() { this->protocolVersion_ = nullptr;};
        inline string getProtocolVersion() const { DARABONBA_PTR_GET_DEFAULT(protocolVersion_, "") };
        inline Capabilities& setProtocolVersion(string protocolVersion) { DARABONBA_PTR_SET_VALUE(protocolVersion_, protocolVersion) };


        // runtimeInputVersion Field Functions 
        bool hasRuntimeInputVersion() const { return this->runtimeInputVersion_ != nullptr;};
        void deleteRuntimeInputVersion() { this->runtimeInputVersion_ = nullptr;};
        inline int64_t getRuntimeInputVersion() const { DARABONBA_PTR_GET_DEFAULT(runtimeInputVersion_, 0L) };
        inline Capabilities& setRuntimeInputVersion(int64_t runtimeInputVersion) { DARABONBA_PTR_SET_VALUE(runtimeInputVersion_, runtimeInputVersion) };


        // supportsEventResume Field Functions 
        bool hasSupportsEventResume() const { return this->supportsEventResume_ != nullptr;};
        void deleteSupportsEventResume() { this->supportsEventResume_ = nullptr;};
        inline bool getSupportsEventResume() const { DARABONBA_PTR_GET_DEFAULT(supportsEventResume_, false) };
        inline Capabilities& setSupportsEventResume(bool supportsEventResume) { DARABONBA_PTR_SET_VALUE(supportsEventResume_, supportsEventResume) };


        // uploadPurposes Field Functions 
        bool hasUploadPurposes() const { return this->uploadPurposes_ != nullptr;};
        void deleteUploadPurposes() { this->uploadPurposes_ = nullptr;};
        inline const vector<string> & getUploadPurposes() const { DARABONBA_PTR_GET_CONST(uploadPurposes_, vector<string>) };
        inline vector<string> getUploadPurposes() { DARABONBA_PTR_GET(uploadPurposes_, vector<string>) };
        inline Capabilities& setUploadPurposes(const vector<string> & uploadPurposes) { DARABONBA_PTR_SET_VALUE(uploadPurposes_, uploadPurposes) };
        inline Capabilities& setUploadPurposes(vector<string> && uploadPurposes) { DARABONBA_PTR_SET_RVALUE(uploadPurposes_, uploadPurposes) };


      protected:
        // 操作列表。
        // 
        // This parameter is required.
        shared_ptr<vector<string>> actions_ {};
        // 对象类型列表。
        shared_ptr<vector<Capabilities::ObjectTypes>> objectTypes_ {};
        // 协议版本。
        shared_ptr<string> protocolVersion_ {};
        // 运行时输入版本。
        // 
        // This parameter is required.
        shared_ptr<int64_t> runtimeInputVersion_ {};
        // 是否支持事件恢复。
        // 
        // This parameter is required.
        shared_ptr<bool> supportsEventResume_ {};
        // 上传用途列表。
        shared_ptr<vector<string>> uploadPurposes_ {};
      };

      virtual bool empty() const override { return this->activeRunId_ == nullptr
        && this->archived_ == nullptr && this->archivedAt_ == nullptr && this->capabilities_ == nullptr && this->createdAt_ == nullptr && this->hasMore_ == nullptr
        && this->lastSequence_ == nullptr && this->latestRunId_ == nullptr && this->lifecycleETag_ == nullptr && this->messages_ == nullptr && this->modelTier_ == nullptr
        && this->nextToken_ == nullptr && this->pendingInterrupt_ == nullptr && this->requestedRun_ == nullptr && this->resourceRefs_ == nullptr && this->revision_ == nullptr
        && this->sessionId_ == nullptr && this->tasks_ == nullptr && this->thinkingOption_ == nullptr && this->title_ == nullptr && this->updatedAt_ == nullptr; };
      // activeRunId Field Functions 
      bool hasActiveRunId() const { return this->activeRunId_ != nullptr;};
      void deleteActiveRunId() { this->activeRunId_ = nullptr;};
      inline string getActiveRunId() const { DARABONBA_PTR_GET_DEFAULT(activeRunId_, "") };
      inline Data& setActiveRunId(string activeRunId) { DARABONBA_PTR_SET_VALUE(activeRunId_, activeRunId) };


      // archived Field Functions 
      bool hasArchived() const { return this->archived_ != nullptr;};
      void deleteArchived() { this->archived_ = nullptr;};
      inline bool getArchived() const { DARABONBA_PTR_GET_DEFAULT(archived_, false) };
      inline Data& setArchived(bool archived) { DARABONBA_PTR_SET_VALUE(archived_, archived) };


      // archivedAt Field Functions 
      bool hasArchivedAt() const { return this->archivedAt_ != nullptr;};
      void deleteArchivedAt() { this->archivedAt_ = nullptr;};
      inline string getArchivedAt() const { DARABONBA_PTR_GET_DEFAULT(archivedAt_, "") };
      inline Data& setArchivedAt(string archivedAt) { DARABONBA_PTR_SET_VALUE(archivedAt_, archivedAt) };


      // capabilities Field Functions 
      bool hasCapabilities() const { return this->capabilities_ != nullptr;};
      void deleteCapabilities() { this->capabilities_ = nullptr;};
      inline const Data::Capabilities & getCapabilities() const { DARABONBA_PTR_GET_CONST(capabilities_, Data::Capabilities) };
      inline Data::Capabilities getCapabilities() { DARABONBA_PTR_GET(capabilities_, Data::Capabilities) };
      inline Data& setCapabilities(const Data::Capabilities & capabilities) { DARABONBA_PTR_SET_VALUE(capabilities_, capabilities) };
      inline Data& setCapabilities(Data::Capabilities && capabilities) { DARABONBA_PTR_SET_RVALUE(capabilities_, capabilities) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Data& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // hasMore Field Functions 
      bool hasHasMore() const { return this->hasMore_ != nullptr;};
      void deleteHasMore() { this->hasMore_ = nullptr;};
      inline bool getHasMore() const { DARABONBA_PTR_GET_DEFAULT(hasMore_, false) };
      inline Data& setHasMore(bool hasMore) { DARABONBA_PTR_SET_VALUE(hasMore_, hasMore) };


      // lastSequence Field Functions 
      bool hasLastSequence() const { return this->lastSequence_ != nullptr;};
      void deleteLastSequence() { this->lastSequence_ = nullptr;};
      inline string getLastSequence() const { DARABONBA_PTR_GET_DEFAULT(lastSequence_, "") };
      inline Data& setLastSequence(string lastSequence) { DARABONBA_PTR_SET_VALUE(lastSequence_, lastSequence) };


      // latestRunId Field Functions 
      bool hasLatestRunId() const { return this->latestRunId_ != nullptr;};
      void deleteLatestRunId() { this->latestRunId_ = nullptr;};
      inline string getLatestRunId() const { DARABONBA_PTR_GET_DEFAULT(latestRunId_, "") };
      inline Data& setLatestRunId(string latestRunId) { DARABONBA_PTR_SET_VALUE(latestRunId_, latestRunId) };


      // lifecycleETag Field Functions 
      bool hasLifecycleETag() const { return this->lifecycleETag_ != nullptr;};
      void deleteLifecycleETag() { this->lifecycleETag_ = nullptr;};
      inline string getLifecycleETag() const { DARABONBA_PTR_GET_DEFAULT(lifecycleETag_, "") };
      inline Data& setLifecycleETag(string lifecycleETag) { DARABONBA_PTR_SET_VALUE(lifecycleETag_, lifecycleETag) };


      // messages Field Functions 
      bool hasMessages() const { return this->messages_ != nullptr;};
      void deleteMessages() { this->messages_ = nullptr;};
      inline const vector<Data::Messages> & getMessages() const { DARABONBA_PTR_GET_CONST(messages_, vector<Data::Messages>) };
      inline vector<Data::Messages> getMessages() { DARABONBA_PTR_GET(messages_, vector<Data::Messages>) };
      inline Data& setMessages(const vector<Data::Messages> & messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };
      inline Data& setMessages(vector<Data::Messages> && messages) { DARABONBA_PTR_SET_RVALUE(messages_, messages) };


      // modelTier Field Functions 
      bool hasModelTier() const { return this->modelTier_ != nullptr;};
      void deleteModelTier() { this->modelTier_ = nullptr;};
      inline string getModelTier() const { DARABONBA_PTR_GET_DEFAULT(modelTier_, "") };
      inline Data& setModelTier(string modelTier) { DARABONBA_PTR_SET_VALUE(modelTier_, modelTier) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


      // pendingInterrupt Field Functions 
      bool hasPendingInterrupt() const { return this->pendingInterrupt_ != nullptr;};
      void deletePendingInterrupt() { this->pendingInterrupt_ = nullptr;};
      inline const Data::PendingInterrupt & getPendingInterrupt() const { DARABONBA_PTR_GET_CONST(pendingInterrupt_, Data::PendingInterrupt) };
      inline Data::PendingInterrupt getPendingInterrupt() { DARABONBA_PTR_GET(pendingInterrupt_, Data::PendingInterrupt) };
      inline Data& setPendingInterrupt(const Data::PendingInterrupt & pendingInterrupt) { DARABONBA_PTR_SET_VALUE(pendingInterrupt_, pendingInterrupt) };
      inline Data& setPendingInterrupt(Data::PendingInterrupt && pendingInterrupt) { DARABONBA_PTR_SET_RVALUE(pendingInterrupt_, pendingInterrupt) };


      // requestedRun Field Functions 
      bool hasRequestedRun() const { return this->requestedRun_ != nullptr;};
      void deleteRequestedRun() { this->requestedRun_ = nullptr;};
      inline const Data::RequestedRun & getRequestedRun() const { DARABONBA_PTR_GET_CONST(requestedRun_, Data::RequestedRun) };
      inline Data::RequestedRun getRequestedRun() { DARABONBA_PTR_GET(requestedRun_, Data::RequestedRun) };
      inline Data& setRequestedRun(const Data::RequestedRun & requestedRun) { DARABONBA_PTR_SET_VALUE(requestedRun_, requestedRun) };
      inline Data& setRequestedRun(Data::RequestedRun && requestedRun) { DARABONBA_PTR_SET_RVALUE(requestedRun_, requestedRun) };


      // resourceRefs Field Functions 
      bool hasResourceRefs() const { return this->resourceRefs_ != nullptr;};
      void deleteResourceRefs() { this->resourceRefs_ = nullptr;};
      inline const Data::ResourceRefs & getResourceRefs() const { DARABONBA_PTR_GET_CONST(resourceRefs_, Data::ResourceRefs) };
      inline Data::ResourceRefs getResourceRefs() { DARABONBA_PTR_GET(resourceRefs_, Data::ResourceRefs) };
      inline Data& setResourceRefs(const Data::ResourceRefs & resourceRefs) { DARABONBA_PTR_SET_VALUE(resourceRefs_, resourceRefs) };
      inline Data& setResourceRefs(Data::ResourceRefs && resourceRefs) { DARABONBA_PTR_SET_RVALUE(resourceRefs_, resourceRefs) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
      inline Data& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      // sessionId Field Functions 
      bool hasSessionId() const { return this->sessionId_ != nullptr;};
      void deleteSessionId() { this->sessionId_ = nullptr;};
      inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
      inline Data& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


      // tasks Field Functions 
      bool hasTasks() const { return this->tasks_ != nullptr;};
      void deleteTasks() { this->tasks_ = nullptr;};
      inline const vector<Data::Tasks> & getTasks() const { DARABONBA_PTR_GET_CONST(tasks_, vector<Data::Tasks>) };
      inline vector<Data::Tasks> getTasks() { DARABONBA_PTR_GET(tasks_, vector<Data::Tasks>) };
      inline Data& setTasks(const vector<Data::Tasks> & tasks) { DARABONBA_PTR_SET_VALUE(tasks_, tasks) };
      inline Data& setTasks(vector<Data::Tasks> && tasks) { DARABONBA_PTR_SET_RVALUE(tasks_, tasks) };


      // thinkingOption Field Functions 
      bool hasThinkingOption() const { return this->thinkingOption_ != nullptr;};
      void deleteThinkingOption() { this->thinkingOption_ = nullptr;};
      inline string getThinkingOption() const { DARABONBA_PTR_GET_DEFAULT(thinkingOption_, "") };
      inline Data& setThinkingOption(string thinkingOption) { DARABONBA_PTR_SET_VALUE(thinkingOption_, thinkingOption) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline Data& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Data& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


    protected:
      // 活跃运行 ID。
      shared_ptr<string> activeRunId_ {};
      // 是否归档。
      // 
      // This parameter is required.
      shared_ptr<bool> archived_ {};
      // 会话归档时间。仅在已归档且有时间记录时返回。
      shared_ptr<string> archivedAt_ {};
      // 当前对象或工作空间支持的操作能力。
      // 
      // This parameter is required.
      shared_ptr<Data::Capabilities> capabilities_ {};
      // 创建时刻，示例使用 ISO 8601 格式。
      // 
      // This parameter is required.
      shared_ptr<string> createdAt_ {};
      // 是否还有下一页。为 true 时使用返回的 NextToken 继续查询。
      // 
      // This parameter is required.
      shared_ptr<bool> hasMore_ {};
      // 当前会话水位。重建指定轮快照后使用 RequestedRun.LastSequence 续流。
      // 
      // This parameter is required.
      shared_ptr<string> lastSequence_ {};
      // 最新运行 ID。
      shared_ptr<string> latestRunId_ {};
      // 当前生命周期版本标签。归档或删除前原样回传，保留标签内的引号。
      // 
      // This parameter is required.
      shared_ptr<string> lifecycleETag_ {};
      // 从旧到新排列的近期消息。空会话返回空数组。
      // 
      // This parameter is required.
      shared_ptr<vector<Data::Messages>> messages_ {};
      // 会话的新任务使用的模型档位。无法确定时省略。
      shared_ptr<string> modelTier_ {};
      // HasMore 为 true 时返回。在同一会话或相同列表筛选条件下原样续页。
      shared_ptr<string> nextToken_ {};
      // 待处理中断。
      shared_ptr<Data::PendingInterrupt> pendingInterrupt_ {};
      // 请求的运行。
      shared_ptr<Data::RequestedRun> requestedRun_ {};
      // 资源引用列表。
      // 
      // This parameter is required.
      shared_ptr<Data::ResourceRefs> resourceRefs_ {};
      // 修订版本。
      // 
      // This parameter is required.
      shared_ptr<int64_t> revision_ {};
      // 会话 ID。
      // 
      // This parameter is required.
      shared_ptr<string> sessionId_ {};
      // 任务列表。
      // 
      // This parameter is required.
      shared_ptr<vector<Data::Tasks>> tasks_ {};
      // 会话的新任务使用的思考选项。无法确定时省略。
      shared_ptr<string> thinkingOption_ {};
      // 标题。
      // 
      // This parameter is required.
      shared_ptr<string> title_ {};
      // 更新时刻，示例使用 ISO 8601 格式。
      // 
      // This parameter is required.
      shared_ptr<string> updatedAt_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetSessionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetSessionResponseBody::Data) };
    inline GetSessionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetSessionResponseBody::Data) };
    inline GetSessionResponseBody& setData(const GetSessionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetSessionResponseBody& setData(GetSessionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSessionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    // 
    // This parameter is required.
    shared_ptr<GetSessionResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
