// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STARTSESSIONRUNREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STARTSESSIONRUNREQUEST_HPP_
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
  class StartSessionRunRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StartSessionRunRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Resources, resources_);
      DARABONBA_PTR_TO_JSON(Resume, resume_);
      DARABONBA_PTR_TO_JSON(RunId, runId_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, StartSessionRunRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Resources, resources_);
      DARABONBA_PTR_FROM_JSON(Resume, resume_);
      DARABONBA_PTR_FROM_JSON(RunId, runId_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    StartSessionRunRequest() = default ;
    StartSessionRunRequest(const StartSessionRunRequest &) = default ;
    StartSessionRunRequest(StartSessionRunRequest &&) = default ;
    StartSessionRunRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StartSessionRunRequest() = default ;
    StartSessionRunRequest& operator=(const StartSessionRunRequest &) = default ;
    StartSessionRunRequest& operator=(StartSessionRunRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Resume : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Resume& obj) { 
        DARABONBA_PTR_TO_JSON(InterruptId, interruptId_);
        DARABONBA_ANY_TO_JSON(Payload, payload_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TargetTaskRef, targetTaskRef_);
      };
      friend void from_json(const Darabonba::Json& j, Resume& obj) { 
        DARABONBA_PTR_FROM_JSON(InterruptId, interruptId_);
        DARABONBA_ANY_FROM_JSON(Payload, payload_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TargetTaskRef, targetTaskRef_);
      };
      Resume() = default ;
      Resume(const Resume &) = default ;
      Resume(Resume &&) = default ;
      Resume(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Resume() = default ;
      Resume& operator=(const Resume &) = default ;
      Resume& operator=(Resume &&) = default ;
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

      virtual bool empty() const override { return this->interruptId_ == nullptr
        && this->payload_ == nullptr && this->status_ == nullptr && this->targetTaskRef_ == nullptr; };
      // interruptId Field Functions 
      bool hasInterruptId() const { return this->interruptId_ != nullptr;};
      void deleteInterruptId() { this->interruptId_ = nullptr;};
      inline string getInterruptId() const { DARABONBA_PTR_GET_DEFAULT(interruptId_, "") };
      inline Resume& setInterruptId(string interruptId) { DARABONBA_PTR_SET_VALUE(interruptId_, interruptId) };


      // payload Field Functions 
      bool hasPayload() const { return this->payload_ != nullptr;};
      void deletePayload() { this->payload_ = nullptr;};
      inline       const Darabonba::Json & getPayload() const { DARABONBA_GET(payload_) };
      Darabonba::Json & getPayload() { DARABONBA_GET(payload_) };
      inline Resume& setPayload(const Darabonba::Json & payload) { DARABONBA_SET_VALUE(payload_, payload) };
      inline Resume& setPayload(Darabonba::Json && payload) { DARABONBA_SET_RVALUE(payload_, payload) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Resume& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // targetTaskRef Field Functions 
      bool hasTargetTaskRef() const { return this->targetTaskRef_ != nullptr;};
      void deleteTargetTaskRef() { this->targetTaskRef_ = nullptr;};
      inline const Resume::TargetTaskRef & getTargetTaskRef() const { DARABONBA_PTR_GET_CONST(targetTaskRef_, Resume::TargetTaskRef) };
      inline Resume::TargetTaskRef getTargetTaskRef() { DARABONBA_PTR_GET(targetTaskRef_, Resume::TargetTaskRef) };
      inline Resume& setTargetTaskRef(const Resume::TargetTaskRef & targetTaskRef) { DARABONBA_PTR_SET_VALUE(targetTaskRef_, targetTaskRef) };
      inline Resume& setTargetTaskRef(Resume::TargetTaskRef && targetTaskRef) { DARABONBA_PTR_SET_RVALUE(targetTaskRef_, targetTaskRef) };


    protected:
      // 复制当前 PendingInterrupt.InterruptId。
      // 
      // This parameter is required.
      shared_ptr<string> interruptId_ {};
      // 用户按当前 AnswerSchema 提供的答案。保留任意 JSON 键和值。
      Darabonba::Json payload_ {};
      // resolved 时须传符合 AnswerSchema 的 Payload。cancelled 时省略 Payload。
      // 
      // This parameter is required.
      shared_ptr<string> status_ {};
      // 原样复制 PendingInterrupt.TargetTaskRef，包括其 SessionId（若有）。
      // 
      // This parameter is required.
      shared_ptr<Resume::TargetTaskRef> targetTaskRef_ {};
    };

    class Resources : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Resources& obj) { 
        DARABONBA_PTR_TO_JSON(Attachments, attachments_);
        DARABONBA_PTR_TO_JSON(KnowledgeRefs, knowledgeRefs_);
        DARABONBA_PTR_TO_JSON(TestObjectRefs, testObjectRefs_);
      };
      friend void from_json(const Darabonba::Json& j, Resources& obj) { 
        DARABONBA_PTR_FROM_JSON(Attachments, attachments_);
        DARABONBA_PTR_FROM_JSON(KnowledgeRefs, knowledgeRefs_);
        DARABONBA_PTR_FROM_JSON(TestObjectRefs, testObjectRefs_);
      };
      Resources() = default ;
      Resources(const Resources &) = default ;
      Resources(Resources &&) = default ;
      Resources(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Resources() = default ;
      Resources& operator=(const Resources &) = default ;
      Resources& operator=(Resources &&) = default ;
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
          DARABONBA_PTR_TO_JSON(Selection, selection_);
        };
        friend void from_json(const Darabonba::Json& j, TestObjectRefs& obj) { 
          DARABONBA_PTR_FROM_JSON(Digest, digest_);
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(ObjectType, objectType_);
          DARABONBA_PTR_FROM_JSON(RefType, refType_);
          DARABONBA_PTR_FROM_JSON(Revision, revision_);
          DARABONBA_PTR_FROM_JSON(Selection, selection_);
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
        class Selection : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Selection& obj) { 
            DARABONBA_PTR_TO_JSON(FeatureIds, featureIds_);
            DARABONBA_PTR_TO_JSON(FeatureRevisions, featureRevisions_);
            DARABONBA_PTR_TO_JSON(Mode, mode_);
            DARABONBA_PTR_TO_JSON(ModuleIds, moduleIds_);
          };
          friend void from_json(const Darabonba::Json& j, Selection& obj) { 
            DARABONBA_PTR_FROM_JSON(FeatureIds, featureIds_);
            DARABONBA_PTR_FROM_JSON(FeatureRevisions, featureRevisions_);
            DARABONBA_PTR_FROM_JSON(Mode, mode_);
            DARABONBA_PTR_FROM_JSON(ModuleIds, moduleIds_);
          };
          Selection() = default ;
          Selection(const Selection &) = default ;
          Selection(Selection &&) = default ;
          Selection(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Selection() = default ;
          Selection& operator=(const Selection &) = default ;
          Selection& operator=(Selection &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class FeatureRevisions : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const FeatureRevisions& obj) { 
              DARABONBA_PTR_TO_JSON(FeatureId, featureId_);
              DARABONBA_PTR_TO_JSON(Revision, revision_);
            };
            friend void from_json(const Darabonba::Json& j, FeatureRevisions& obj) { 
              DARABONBA_PTR_FROM_JSON(FeatureId, featureId_);
              DARABONBA_PTR_FROM_JSON(Revision, revision_);
            };
            FeatureRevisions() = default ;
            FeatureRevisions(const FeatureRevisions &) = default ;
            FeatureRevisions(FeatureRevisions &&) = default ;
            FeatureRevisions(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~FeatureRevisions() = default ;
            FeatureRevisions& operator=(const FeatureRevisions &) = default ;
            FeatureRevisions& operator=(FeatureRevisions &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->featureId_ == nullptr
        && this->revision_ == nullptr; };
            // featureId Field Functions 
            bool hasFeatureId() const { return this->featureId_ != nullptr;};
            void deleteFeatureId() { this->featureId_ = nullptr;};
            inline string getFeatureId() const { DARABONBA_PTR_GET_DEFAULT(featureId_, "") };
            inline FeatureRevisions& setFeatureId(string featureId) { DARABONBA_PTR_SET_VALUE(featureId_, featureId) };


            // revision Field Functions 
            bool hasRevision() const { return this->revision_ != nullptr;};
            void deleteRevision() { this->revision_ = nullptr;};
            inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
            inline FeatureRevisions& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


          protected:
            // 每个 FeatureRevisions 条目必填。填写要校验修订号的功能点 ID。
            shared_ptr<string> featureId_ {};
            // 每个 FeatureRevisions 条目必填。填写预期的功能点修订号。
            shared_ptr<int64_t> revision_ {};
          };

          virtual bool empty() const override { return this->featureIds_ == nullptr
        && this->featureRevisions_ == nullptr && this->mode_ == nullptr && this->moduleIds_ == nullptr; };
          // featureIds Field Functions 
          bool hasFeatureIds() const { return this->featureIds_ != nullptr;};
          void deleteFeatureIds() { this->featureIds_ = nullptr;};
          inline const vector<string> & getFeatureIds() const { DARABONBA_PTR_GET_CONST(featureIds_, vector<string>) };
          inline vector<string> getFeatureIds() { DARABONBA_PTR_GET(featureIds_, vector<string>) };
          inline Selection& setFeatureIds(const vector<string> & featureIds) { DARABONBA_PTR_SET_VALUE(featureIds_, featureIds) };
          inline Selection& setFeatureIds(vector<string> && featureIds) { DARABONBA_PTR_SET_RVALUE(featureIds_, featureIds) };


          // featureRevisions Field Functions 
          bool hasFeatureRevisions() const { return this->featureRevisions_ != nullptr;};
          void deleteFeatureRevisions() { this->featureRevisions_ = nullptr;};
          inline const vector<Selection::FeatureRevisions> & getFeatureRevisions() const { DARABONBA_PTR_GET_CONST(featureRevisions_, vector<Selection::FeatureRevisions>) };
          inline vector<Selection::FeatureRevisions> getFeatureRevisions() { DARABONBA_PTR_GET(featureRevisions_, vector<Selection::FeatureRevisions>) };
          inline Selection& setFeatureRevisions(const vector<Selection::FeatureRevisions> & featureRevisions) { DARABONBA_PTR_SET_VALUE(featureRevisions_, featureRevisions) };
          inline Selection& setFeatureRevisions(vector<Selection::FeatureRevisions> && featureRevisions) { DARABONBA_PTR_SET_RVALUE(featureRevisions_, featureRevisions) };


          // mode Field Functions 
          bool hasMode() const { return this->mode_ != nullptr;};
          void deleteMode() { this->mode_ = nullptr;};
          inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
          inline Selection& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


          // moduleIds Field Functions 
          bool hasModuleIds() const { return this->moduleIds_ != nullptr;};
          void deleteModuleIds() { this->moduleIds_ = nullptr;};
          inline const vector<string> & getModuleIds() const { DARABONBA_PTR_GET_CONST(moduleIds_, vector<string>) };
          inline vector<string> getModuleIds() { DARABONBA_PTR_GET(moduleIds_, vector<string>) };
          inline Selection& setModuleIds(const vector<string> & moduleIds) { DARABONBA_PTR_SET_VALUE(moduleIds_, moduleIds) };
          inline Selection& setModuleIds(vector<string> && moduleIds) { DARABONBA_PTR_SET_RVALUE(moduleIds_, moduleIds) };


        protected:
          // Mode 为 features 时使用。传入所选功能点的 ID 列表。
          shared_ptr<vector<string>> featureIds_ {};
          shared_ptr<vector<Selection::FeatureRevisions>> featureRevisions_ {};
          // 提交 Selection 时必填。modules 按模块选择，features 按功能点选择。
          shared_ptr<string> mode_ {};
          // Mode 为 modules 时使用。传入所选模块的 ID 列表。
          shared_ptr<vector<string>> moduleIds_ {};
        };

        virtual bool empty() const override { return this->digest_ == nullptr
        && this->id_ == nullptr && this->objectType_ == nullptr && this->refType_ == nullptr && this->revision_ == nullptr && this->selection_ == nullptr; };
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


        // selection Field Functions 
        bool hasSelection() const { return this->selection_ != nullptr;};
        void deleteSelection() { this->selection_ = nullptr;};
        inline const TestObjectRefs::Selection & getSelection() const { DARABONBA_PTR_GET_CONST(selection_, TestObjectRefs::Selection) };
        inline TestObjectRefs::Selection getSelection() { DARABONBA_PTR_GET(selection_, TestObjectRefs::Selection) };
        inline TestObjectRefs& setSelection(const TestObjectRefs::Selection & selection) { DARABONBA_PTR_SET_VALUE(selection_, selection) };
        inline TestObjectRefs& setSelection(TestObjectRefs::Selection && selection) { DARABONBA_PTR_SET_RVALUE(selection_, selection) };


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
        // 为当前对象的新消息选择模块（含子模块）或功能，可提交预期功能修订。服务在受理时固定范围，执行仍需授权。
        shared_ptr<TestObjectRefs::Selection> selection_ {};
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
      inline const vector<Resources::Attachments> & getAttachments() const { DARABONBA_PTR_GET_CONST(attachments_, vector<Resources::Attachments>) };
      inline vector<Resources::Attachments> getAttachments() { DARABONBA_PTR_GET(attachments_, vector<Resources::Attachments>) };
      inline Resources& setAttachments(const vector<Resources::Attachments> & attachments) { DARABONBA_PTR_SET_VALUE(attachments_, attachments) };
      inline Resources& setAttachments(vector<Resources::Attachments> && attachments) { DARABONBA_PTR_SET_RVALUE(attachments_, attachments) };


      // knowledgeRefs Field Functions 
      bool hasKnowledgeRefs() const { return this->knowledgeRefs_ != nullptr;};
      void deleteKnowledgeRefs() { this->knowledgeRefs_ = nullptr;};
      inline const vector<Resources::KnowledgeRefs> & getKnowledgeRefs() const { DARABONBA_PTR_GET_CONST(knowledgeRefs_, vector<Resources::KnowledgeRefs>) };
      inline vector<Resources::KnowledgeRefs> getKnowledgeRefs() { DARABONBA_PTR_GET(knowledgeRefs_, vector<Resources::KnowledgeRefs>) };
      inline Resources& setKnowledgeRefs(const vector<Resources::KnowledgeRefs> & knowledgeRefs) { DARABONBA_PTR_SET_VALUE(knowledgeRefs_, knowledgeRefs) };
      inline Resources& setKnowledgeRefs(vector<Resources::KnowledgeRefs> && knowledgeRefs) { DARABONBA_PTR_SET_RVALUE(knowledgeRefs_, knowledgeRefs) };


      // testObjectRefs Field Functions 
      bool hasTestObjectRefs() const { return this->testObjectRefs_ != nullptr;};
      void deleteTestObjectRefs() { this->testObjectRefs_ = nullptr;};
      inline const vector<Resources::TestObjectRefs> & getTestObjectRefs() const { DARABONBA_PTR_GET_CONST(testObjectRefs_, vector<Resources::TestObjectRefs>) };
      inline vector<Resources::TestObjectRefs> getTestObjectRefs() { DARABONBA_PTR_GET(testObjectRefs_, vector<Resources::TestObjectRefs>) };
      inline Resources& setTestObjectRefs(const vector<Resources::TestObjectRefs> & testObjectRefs) { DARABONBA_PTR_SET_VALUE(testObjectRefs_, testObjectRefs) };
      inline Resources& setTestObjectRefs(vector<Resources::TestObjectRefs> && testObjectRefs) { DARABONBA_PTR_SET_RVALUE(testObjectRefs_, testObjectRefs) };


    protected:
      // 引用已完成上传的文件。临时测试输入使用 CHAT_ATTACHMENT 返回的 UploadId 和 Usage=test_input。
      shared_ptr<vector<Resources::Attachments>> attachments_ {};
      // 最多 10 项。每项传 KnowledgeBaseId，另从 FileId 或 DirectoryPath 中恰选一项。
      shared_ptr<vector<Resources::KnowledgeRefs>> knowledgeRefs_ {};
      // 从测试对象查询取得。current_object 仅引用当前对象。agent_snapshot 使用 ObjectType=agent，并携带对应 Revision 和 Digest。
      shared_ptr<vector<Resources::TestObjectRefs>> testObjectRefs_ {};
    };

    class Message : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Message& obj) { 
        DARABONBA_PTR_TO_JSON(MessageId, messageId_);
        DARABONBA_PTR_TO_JSON(Text, text_);
      };
      friend void from_json(const Darabonba::Json& j, Message& obj) { 
        DARABONBA_PTR_FROM_JSON(MessageId, messageId_);
        DARABONBA_PTR_FROM_JSON(Text, text_);
      };
      Message() = default ;
      Message(const Message &) = default ;
      Message(Message &&) = default ;
      Message(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Message() = default ;
      Message& operator=(const Message &) = default ;
      Message& operator=(Message &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->messageId_ == nullptr
        && this->text_ == nullptr; };
      // messageId Field Functions 
      bool hasMessageId() const { return this->messageId_ != nullptr;};
      void deleteMessageId() { this->messageId_ = nullptr;};
      inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
      inline Message& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


      // text Field Functions 
      bool hasText() const { return this->text_ != nullptr;};
      void deleteText() { this->text_ = nullptr;};
      inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
      inline Message& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


    protected:
      // 可选用户消息 UUID。省略时根据 SessionId 和 RunId 稳定派生。原样重试时保留原选择。
      shared_ptr<string> messageId_ {};
      // 用户的非空白问题，长度为 1–200000 个 UTF-16 码元。超长时返回 InvalidText。
      // 
      // This parameter is required.
      shared_ptr<string> text_ {};
    };

    virtual bool empty() const override { return this->message_ == nullptr
        && this->resources_ == nullptr && this->resume_ == nullptr && this->runId_ == nullptr && this->sessionId_ == nullptr && this->workspaceId_ == nullptr; };
    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline const StartSessionRunRequest::Message & getMessage() const { DARABONBA_PTR_GET_CONST(message_, StartSessionRunRequest::Message) };
    inline StartSessionRunRequest::Message getMessage() { DARABONBA_PTR_GET(message_, StartSessionRunRequest::Message) };
    inline StartSessionRunRequest& setMessage(const StartSessionRunRequest::Message & message) { DARABONBA_PTR_SET_VALUE(message_, message) };
    inline StartSessionRunRequest& setMessage(StartSessionRunRequest::Message && message) { DARABONBA_PTR_SET_RVALUE(message_, message) };


    // resources Field Functions 
    bool hasResources() const { return this->resources_ != nullptr;};
    void deleteResources() { this->resources_ = nullptr;};
    inline const StartSessionRunRequest::Resources & getResources() const { DARABONBA_PTR_GET_CONST(resources_, StartSessionRunRequest::Resources) };
    inline StartSessionRunRequest::Resources getResources() { DARABONBA_PTR_GET(resources_, StartSessionRunRequest::Resources) };
    inline StartSessionRunRequest& setResources(const StartSessionRunRequest::Resources & resources) { DARABONBA_PTR_SET_VALUE(resources_, resources) };
    inline StartSessionRunRequest& setResources(StartSessionRunRequest::Resources && resources) { DARABONBA_PTR_SET_RVALUE(resources_, resources) };


    // resume Field Functions 
    bool hasResume() const { return this->resume_ != nullptr;};
    void deleteResume() { this->resume_ = nullptr;};
    inline const StartSessionRunRequest::Resume & getResume() const { DARABONBA_PTR_GET_CONST(resume_, StartSessionRunRequest::Resume) };
    inline StartSessionRunRequest::Resume getResume() { DARABONBA_PTR_GET(resume_, StartSessionRunRequest::Resume) };
    inline StartSessionRunRequest& setResume(const StartSessionRunRequest::Resume & resume) { DARABONBA_PTR_SET_VALUE(resume_, resume) };
    inline StartSessionRunRequest& setResume(StartSessionRunRequest::Resume && resume) { DARABONBA_PTR_SET_RVALUE(resume_, resume) };


    // runId Field Functions 
    bool hasRunId() const { return this->runId_ != nullptr;};
    void deleteRunId() { this->runId_ = nullptr;};
    inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
    inline StartSessionRunRequest& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline StartSessionRunRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline StartSessionRunRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 与 Resume 恰选一项，携带用户本轮的新问题。
    shared_ptr<StartSessionRunRequest::Message> message_ {};
    // 本轮使用的工作空间资源引用，可省略。已解析的文档或图片使用 KnowledgeRefs。
    shared_ptr<StartSessionRunRequest::Resources> resources_ {};
    // 与 Message 恰选一项，依据 GetSession 或 STATE_SNAPSHOT 的 PendingInterrupt 回复，使用新的 RunId。
    shared_ptr<StartSessionRunRequest::Resume> resume_ {};
    // 调用方为一轮生成并保存的 UUID。按该轮查询、取消或重试时复用。
    // 
    // This parameter is required.
    shared_ptr<string> runId_ {};
    // CreateSession 返回的 Data.SessionId。
    // 
    // This parameter is required.
    shared_ptr<string> sessionId_ {};
    // 从授权工作空间配置或 ListWorkspaces 取得的 UUID。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
