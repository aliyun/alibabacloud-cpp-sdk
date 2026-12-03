// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTESTINGTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETTESTINGTASKRESPONSEBODY_HPP_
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
  class GetTestingTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTestingTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetTestingTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    GetTestingTaskResponseBody() = default ;
    GetTestingTaskResponseBody(const GetTestingTaskResponseBody &) = default ;
    GetTestingTaskResponseBody(GetTestingTaskResponseBody &&) = default ;
    GetTestingTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTestingTaskResponseBody() = default ;
    GetTestingTaskResponseBody& operator=(const GetTestingTaskResponseBody &) = default ;
    GetTestingTaskResponseBody& operator=(GetTestingTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CleanupStatus, cleanupStatus_);
        DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
        DARABONBA_PTR_TO_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_TO_JSON(EvaluationStatus, evaluationStatus_);
        DARABONBA_PTR_TO_JSON(ExecutionStatus, executionStatus_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Phase, phase_);
        DARABONBA_ANY_TO_JSON(PreparationError, preparationError_);
        DARABONBA_PTR_TO_JSON(PreparationStatus, preparationStatus_);
        DARABONBA_PTR_TO_JSON(ReadyScope, readyScope_);
        DARABONBA_PTR_TO_JSON(ReportRefs, reportRefs_);
        DARABONBA_PTR_TO_JSON(RequiredInputs, requiredInputs_);
        DARABONBA_PTR_TO_JSON(Revision, revision_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TargetId, targetId_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(UpdatedAt, updatedAt_);
        DARABONBA_PTR_TO_JSON(Verdict, verdict_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CleanupStatus, cleanupStatus_);
        DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
        DARABONBA_PTR_FROM_JSON(CreatedAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(EvaluationStatus, evaluationStatus_);
        DARABONBA_PTR_FROM_JSON(ExecutionStatus, executionStatus_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Phase, phase_);
        DARABONBA_ANY_FROM_JSON(PreparationError, preparationError_);
        DARABONBA_PTR_FROM_JSON(PreparationStatus, preparationStatus_);
        DARABONBA_PTR_FROM_JSON(ReadyScope, readyScope_);
        DARABONBA_PTR_FROM_JSON(ReportRefs, reportRefs_);
        DARABONBA_PTR_FROM_JSON(RequiredInputs, requiredInputs_);
        DARABONBA_PTR_FROM_JSON(Revision, revision_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TargetId, targetId_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(UpdatedAt, updatedAt_);
        DARABONBA_PTR_FROM_JSON(Verdict, verdict_);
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
      class ReportRefs : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ReportRefs& obj) { 
          DARABONBA_PTR_TO_JSON(Digest, digest_);
          DARABONBA_PTR_TO_JSON(IsPrimary, isPrimary_);
          DARABONBA_PTR_TO_JSON(PlanRevision, planRevision_);
          DARABONBA_PTR_TO_JSON(ReportId, reportId_);
          DARABONBA_PTR_TO_JSON(Revision, revision_);
          DARABONBA_PTR_TO_JSON(TaskRef, taskRef_);
        };
        friend void from_json(const Darabonba::Json& j, ReportRefs& obj) { 
          DARABONBA_PTR_FROM_JSON(Digest, digest_);
          DARABONBA_PTR_FROM_JSON(IsPrimary, isPrimary_);
          DARABONBA_PTR_FROM_JSON(PlanRevision, planRevision_);
          DARABONBA_PTR_FROM_JSON(ReportId, reportId_);
          DARABONBA_PTR_FROM_JSON(Revision, revision_);
          DARABONBA_PTR_FROM_JSON(TaskRef, taskRef_);
        };
        ReportRefs() = default ;
        ReportRefs(const ReportRefs &) = default ;
        ReportRefs(ReportRefs &&) = default ;
        ReportRefs(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ReportRefs() = default ;
        ReportRefs& operator=(const ReportRefs &) = default ;
        ReportRefs& operator=(ReportRefs &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class TaskRef : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TaskRef& obj) { 
            DARABONBA_PTR_TO_JSON(BusinessTaskId, businessTaskId_);
            DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
            DARABONBA_PTR_TO_JSON(Id, id_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, TaskRef& obj) { 
            DARABONBA_PTR_FROM_JSON(BusinessTaskId, businessTaskId_);
            DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
            DARABONBA_PTR_FROM_JSON(Id, id_);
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
        && this->conversationId_ == nullptr && this->id_ == nullptr && this->type_ == nullptr; };
          // businessTaskId Field Functions 
          bool hasBusinessTaskId() const { return this->businessTaskId_ != nullptr;};
          void deleteBusinessTaskId() { this->businessTaskId_ = nullptr;};
          inline string getBusinessTaskId() const { DARABONBA_PTR_GET_DEFAULT(businessTaskId_, "") };
          inline TaskRef& setBusinessTaskId(string businessTaskId) { DARABONBA_PTR_SET_VALUE(businessTaskId_, businessTaskId) };


          // conversationId Field Functions 
          bool hasConversationId() const { return this->conversationId_ != nullptr;};
          void deleteConversationId() { this->conversationId_ = nullptr;};
          inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
          inline TaskRef& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline TaskRef& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline TaskRef& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // 业务任务 ID。
          shared_ptr<string> businessTaskId_ {};
          // 对话 ID。
          shared_ptr<string> conversationId_ {};
          // 所引用资源的标识，须与引用类型匹配。
          // 
          // This parameter is required.
          shared_ptr<string> id_ {};
          // 类型。
          // 
          // This parameter is required.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->digest_ == nullptr
        && this->isPrimary_ == nullptr && this->planRevision_ == nullptr && this->reportId_ == nullptr && this->revision_ == nullptr && this->taskRef_ == nullptr; };
        // digest Field Functions 
        bool hasDigest() const { return this->digest_ != nullptr;};
        void deleteDigest() { this->digest_ = nullptr;};
        inline string getDigest() const { DARABONBA_PTR_GET_DEFAULT(digest_, "") };
        inline ReportRefs& setDigest(string digest) { DARABONBA_PTR_SET_VALUE(digest_, digest) };


        // isPrimary Field Functions 
        bool hasIsPrimary() const { return this->isPrimary_ != nullptr;};
        void deleteIsPrimary() { this->isPrimary_ = nullptr;};
        inline bool getIsPrimary() const { DARABONBA_PTR_GET_DEFAULT(isPrimary_, false) };
        inline ReportRefs& setIsPrimary(bool isPrimary) { DARABONBA_PTR_SET_VALUE(isPrimary_, isPrimary) };


        // planRevision Field Functions 
        bool hasPlanRevision() const { return this->planRevision_ != nullptr;};
        void deletePlanRevision() { this->planRevision_ = nullptr;};
        inline int64_t getPlanRevision() const { DARABONBA_PTR_GET_DEFAULT(planRevision_, 0L) };
        inline ReportRefs& setPlanRevision(int64_t planRevision) { DARABONBA_PTR_SET_VALUE(planRevision_, planRevision) };


        // reportId Field Functions 
        bool hasReportId() const { return this->reportId_ != nullptr;};
        void deleteReportId() { this->reportId_ = nullptr;};
        inline string getReportId() const { DARABONBA_PTR_GET_DEFAULT(reportId_, "") };
        inline ReportRefs& setReportId(string reportId) { DARABONBA_PTR_SET_VALUE(reportId_, reportId) };


        // revision Field Functions 
        bool hasRevision() const { return this->revision_ != nullptr;};
        void deleteRevision() { this->revision_ = nullptr;};
        inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
        inline ReportRefs& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


        // taskRef Field Functions 
        bool hasTaskRef() const { return this->taskRef_ != nullptr;};
        void deleteTaskRef() { this->taskRef_ = nullptr;};
        inline const ReportRefs::TaskRef & getTaskRef() const { DARABONBA_PTR_GET_CONST(taskRef_, ReportRefs::TaskRef) };
        inline ReportRefs::TaskRef getTaskRef() { DARABONBA_PTR_GET(taskRef_, ReportRefs::TaskRef) };
        inline ReportRefs& setTaskRef(const ReportRefs::TaskRef & taskRef) { DARABONBA_PTR_SET_VALUE(taskRef_, taskRef) };
        inline ReportRefs& setTaskRef(ReportRefs::TaskRef && taskRef) { DARABONBA_PTR_SET_RVALUE(taskRef_, taskRef) };


      protected:
        // 引用内容的摘要，用于核对所引用的版本。
        // 
        // This parameter is required.
        shared_ptr<string> digest_ {};
        // 该报告是否为当前计划的任务级主报告。
        // 
        // This parameter is required.
        shared_ptr<bool> isPrimary_ {};
        // 报告所属的业务计划版本。
        // 
        // This parameter is required.
        shared_ptr<int64_t> planRevision_ {};
        // 报告 ID。
        // 
        // This parameter is required.
        shared_ptr<string> reportId_ {};
        // 修订版本。
        // 
        // This parameter is required.
        shared_ptr<int64_t> revision_ {};
        // 任务引用。
        // 
        // This parameter is required.
        shared_ptr<ReportRefs::TaskRef> taskRef_ {};
      };

      class ReadyScope : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ReadyScope& obj) { 
          DARABONBA_PTR_TO_JSON(RoundId, roundId_);
          DARABONBA_PTR_TO_JSON(ScopeDigest, scopeDigest_);
          DARABONBA_PTR_TO_JSON(ScopeRevision, scopeRevision_);
        };
        friend void from_json(const Darabonba::Json& j, ReadyScope& obj) { 
          DARABONBA_PTR_FROM_JSON(RoundId, roundId_);
          DARABONBA_PTR_FROM_JSON(ScopeDigest, scopeDigest_);
          DARABONBA_PTR_FROM_JSON(ScopeRevision, scopeRevision_);
        };
        ReadyScope() = default ;
        ReadyScope(const ReadyScope &) = default ;
        ReadyScope(ReadyScope &&) = default ;
        ReadyScope(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ReadyScope() = default ;
        ReadyScope& operator=(const ReadyScope &) = default ;
        ReadyScope& operator=(ReadyScope &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->roundId_ == nullptr
        && this->scopeDigest_ == nullptr && this->scopeRevision_ == nullptr; };
        // roundId Field Functions 
        bool hasRoundId() const { return this->roundId_ != nullptr;};
        void deleteRoundId() { this->roundId_ = nullptr;};
        inline string getRoundId() const { DARABONBA_PTR_GET_DEFAULT(roundId_, "") };
        inline ReadyScope& setRoundId(string roundId) { DARABONBA_PTR_SET_VALUE(roundId_, roundId) };


        // scopeDigest Field Functions 
        bool hasScopeDigest() const { return this->scopeDigest_ != nullptr;};
        void deleteScopeDigest() { this->scopeDigest_ = nullptr;};
        inline string getScopeDigest() const { DARABONBA_PTR_GET_DEFAULT(scopeDigest_, "") };
        inline ReadyScope& setScopeDigest(string scopeDigest) { DARABONBA_PTR_SET_VALUE(scopeDigest_, scopeDigest) };


        // scopeRevision Field Functions 
        bool hasScopeRevision() const { return this->scopeRevision_ != nullptr;};
        void deleteScopeRevision() { this->scopeRevision_ = nullptr;};
        inline int64_t getScopeRevision() const { DARABONBA_PTR_GET_DEFAULT(scopeRevision_, 0L) };
        inline ReadyScope& setScopeRevision(int64_t scopeRevision) { DARABONBA_PTR_SET_VALUE(scopeRevision_, scopeRevision) };


      protected:
        // 轮 ID。
        // 
        // This parameter is required.
        shared_ptr<string> roundId_ {};
        // 范围摘要值。
        // 
        // This parameter is required.
        shared_ptr<string> scopeDigest_ {};
        // 范围修订版本。
        // 
        // This parameter is required.
        shared_ptr<int64_t> scopeRevision_ {};
      };

      virtual bool empty() const override { return this->cleanupStatus_ == nullptr
        && this->conversationId_ == nullptr && this->createdAt_ == nullptr && this->evaluationStatus_ == nullptr && this->executionStatus_ == nullptr && this->name_ == nullptr
        && this->phase_ == nullptr && this->preparationError_ == nullptr && this->preparationStatus_ == nullptr && this->readyScope_ == nullptr && this->reportRefs_ == nullptr
        && this->requiredInputs_ == nullptr && this->revision_ == nullptr && this->status_ == nullptr && this->targetId_ == nullptr && this->taskId_ == nullptr
        && this->updatedAt_ == nullptr && this->verdict_ == nullptr; };
      // cleanupStatus Field Functions 
      bool hasCleanupStatus() const { return this->cleanupStatus_ != nullptr;};
      void deleteCleanupStatus() { this->cleanupStatus_ = nullptr;};
      inline string getCleanupStatus() const { DARABONBA_PTR_GET_DEFAULT(cleanupStatus_, "") };
      inline Data& setCleanupStatus(string cleanupStatus) { DARABONBA_PTR_SET_VALUE(cleanupStatus_, cleanupStatus) };


      // conversationId Field Functions 
      bool hasConversationId() const { return this->conversationId_ != nullptr;};
      void deleteConversationId() { this->conversationId_ = nullptr;};
      inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
      inline Data& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Data& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // evaluationStatus Field Functions 
      bool hasEvaluationStatus() const { return this->evaluationStatus_ != nullptr;};
      void deleteEvaluationStatus() { this->evaluationStatus_ = nullptr;};
      inline string getEvaluationStatus() const { DARABONBA_PTR_GET_DEFAULT(evaluationStatus_, "") };
      inline Data& setEvaluationStatus(string evaluationStatus) { DARABONBA_PTR_SET_VALUE(evaluationStatus_, evaluationStatus) };


      // executionStatus Field Functions 
      bool hasExecutionStatus() const { return this->executionStatus_ != nullptr;};
      void deleteExecutionStatus() { this->executionStatus_ = nullptr;};
      inline string getExecutionStatus() const { DARABONBA_PTR_GET_DEFAULT(executionStatus_, "") };
      inline Data& setExecutionStatus(string executionStatus) { DARABONBA_PTR_SET_VALUE(executionStatus_, executionStatus) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // phase Field Functions 
      bool hasPhase() const { return this->phase_ != nullptr;};
      void deletePhase() { this->phase_ = nullptr;};
      inline string getPhase() const { DARABONBA_PTR_GET_DEFAULT(phase_, "") };
      inline Data& setPhase(string phase) { DARABONBA_PTR_SET_VALUE(phase_, phase) };


      // preparationError Field Functions 
      bool hasPreparationError() const { return this->preparationError_ != nullptr;};
      void deletePreparationError() { this->preparationError_ = nullptr;};
      inline       const Darabonba::Json & getPreparationError() const { DARABONBA_GET(preparationError_) };
      Darabonba::Json & getPreparationError() { DARABONBA_GET(preparationError_) };
      inline Data& setPreparationError(const Darabonba::Json & preparationError) { DARABONBA_SET_VALUE(preparationError_, preparationError) };
      inline Data& setPreparationError(Darabonba::Json && preparationError) { DARABONBA_SET_RVALUE(preparationError_, preparationError) };


      // preparationStatus Field Functions 
      bool hasPreparationStatus() const { return this->preparationStatus_ != nullptr;};
      void deletePreparationStatus() { this->preparationStatus_ = nullptr;};
      inline string getPreparationStatus() const { DARABONBA_PTR_GET_DEFAULT(preparationStatus_, "") };
      inline Data& setPreparationStatus(string preparationStatus) { DARABONBA_PTR_SET_VALUE(preparationStatus_, preparationStatus) };


      // readyScope Field Functions 
      bool hasReadyScope() const { return this->readyScope_ != nullptr;};
      void deleteReadyScope() { this->readyScope_ = nullptr;};
      inline const Data::ReadyScope & getReadyScope() const { DARABONBA_PTR_GET_CONST(readyScope_, Data::ReadyScope) };
      inline Data::ReadyScope getReadyScope() { DARABONBA_PTR_GET(readyScope_, Data::ReadyScope) };
      inline Data& setReadyScope(const Data::ReadyScope & readyScope) { DARABONBA_PTR_SET_VALUE(readyScope_, readyScope) };
      inline Data& setReadyScope(Data::ReadyScope && readyScope) { DARABONBA_PTR_SET_RVALUE(readyScope_, readyScope) };


      // reportRefs Field Functions 
      bool hasReportRefs() const { return this->reportRefs_ != nullptr;};
      void deleteReportRefs() { this->reportRefs_ = nullptr;};
      inline const vector<Data::ReportRefs> & getReportRefs() const { DARABONBA_PTR_GET_CONST(reportRefs_, vector<Data::ReportRefs>) };
      inline vector<Data::ReportRefs> getReportRefs() { DARABONBA_PTR_GET(reportRefs_, vector<Data::ReportRefs>) };
      inline Data& setReportRefs(const vector<Data::ReportRefs> & reportRefs) { DARABONBA_PTR_SET_VALUE(reportRefs_, reportRefs) };
      inline Data& setReportRefs(vector<Data::ReportRefs> && reportRefs) { DARABONBA_PTR_SET_RVALUE(reportRefs_, reportRefs) };


      // requiredInputs Field Functions 
      bool hasRequiredInputs() const { return this->requiredInputs_ != nullptr;};
      void deleteRequiredInputs() { this->requiredInputs_ = nullptr;};
      inline const vector<Darabonba::Json> & getRequiredInputs() const { DARABONBA_PTR_GET_CONST(requiredInputs_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getRequiredInputs() { DARABONBA_PTR_GET(requiredInputs_, vector<Darabonba::Json>) };
      inline Data& setRequiredInputs(const vector<Darabonba::Json> & requiredInputs) { DARABONBA_PTR_SET_VALUE(requiredInputs_, requiredInputs) };
      inline Data& setRequiredInputs(vector<Darabonba::Json> && requiredInputs) { DARABONBA_PTR_SET_RVALUE(requiredInputs_, requiredInputs) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline int64_t getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, 0L) };
      inline Data& setRevision(int64_t revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // targetId Field Functions 
      bool hasTargetId() const { return this->targetId_ != nullptr;};
      void deleteTargetId() { this->targetId_ = nullptr;};
      inline string getTargetId() const { DARABONBA_PTR_GET_DEFAULT(targetId_, "") };
      inline Data& setTargetId(string targetId) { DARABONBA_PTR_SET_VALUE(targetId_, targetId) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Data& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Data& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // verdict Field Functions 
      bool hasVerdict() const { return this->verdict_ != nullptr;};
      void deleteVerdict() { this->verdict_ = nullptr;};
      inline string getVerdict() const { DARABONBA_PTR_GET_DEFAULT(verdict_, "") };
      inline Data& setVerdict(string verdict) { DARABONBA_PTR_SET_VALUE(verdict_, verdict) };


    protected:
      // 执行完成后清理阶段的状态。
      shared_ptr<string> cleanupStatus_ {};
      // 对话 ID。
      shared_ptr<string> conversationId_ {};
      // 创建时刻，示例使用 ISO 8601 格式。
      // 
      // This parameter is required.
      shared_ptr<string> createdAt_ {};
      // 执行结果评估阶段的状态。
      shared_ptr<string> evaluationStatus_ {};
      // 测试执行阶段的状态。
      shared_ptr<string> executionStatus_ {};
      // 名称。
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
      // 阶段。
      // 
      // This parameter is required.
      shared_ptr<string> phase_ {};
      // 准备错误。
      Darabonba::Json preparationError_ {};
      // 准备状态。
      // 
      // This parameter is required.
      shared_ptr<string> preparationStatus_ {};
      // 就绪范围。
      shared_ptr<Data::ReadyScope> readyScope_ {};
      // 报告引用列表。
      // 
      // This parameter is required.
      shared_ptr<vector<Data::ReportRefs>> reportRefs_ {};
      // 要求的输入列表。
      shared_ptr<vector<Darabonba::Json>> requiredInputs_ {};
      // 修订版本。
      // 
      // This parameter is required.
      shared_ptr<int64_t> revision_ {};
      // 当前资源或操作的处理状态。
      // 
      // This parameter is required.
      shared_ptr<string> status_ {};
      // 目标 ID。
      shared_ptr<string> targetId_ {};
      // 任务 ID。
      // 
      // This parameter is required.
      shared_ptr<string> taskId_ {};
      // 更新时刻，示例使用 ISO 8601 格式。
      // 
      // This parameter is required.
      shared_ptr<string> updatedAt_ {};
      // 判定。
      // 
      // This parameter is required.
      shared_ptr<string> verdict_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetTestingTaskResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetTestingTaskResponseBody::Data) };
    inline GetTestingTaskResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetTestingTaskResponseBody::Data) };
    inline GetTestingTaskResponseBody& setData(const GetTestingTaskResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetTestingTaskResponseBody& setData(GetTestingTaskResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetTestingTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // 本次操作返回的业务数据，字段含义见下级参数。
    // 
    // This parameter is required.
    shared_ptr<GetTestingTaskResponseBody::Data> data_ {};
    // 请求的唯一标识，可用于定位本次调用。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
