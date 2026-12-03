// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSESSIONRUNEVENTSTREAMRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSESSIONRUNEVENTSTREAMRESPONSEBODY_HPP_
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
  class GetSessionRunEventStreamResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetSessionRunEventStreamResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Event, event_);
      DARABONBA_PTR_TO_JSON(ProtocolVersion, protocolVersion_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RunId, runId_);
      DARABONBA_PTR_TO_JSON(Sequence, sequence_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, GetSessionRunEventStreamResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Event, event_);
      DARABONBA_PTR_FROM_JSON(ProtocolVersion, protocolVersion_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RunId, runId_);
      DARABONBA_PTR_FROM_JSON(Sequence, sequence_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    GetSessionRunEventStreamResponseBody() = default ;
    GetSessionRunEventStreamResponseBody(const GetSessionRunEventStreamResponseBody &) = default ;
    GetSessionRunEventStreamResponseBody(GetSessionRunEventStreamResponseBody &&) = default ;
    GetSessionRunEventStreamResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetSessionRunEventStreamResponseBody() = default ;
    GetSessionRunEventStreamResponseBody& operator=(const GetSessionRunEventStreamResponseBody &) = default ;
    GetSessionRunEventStreamResponseBody& operator=(GetSessionRunEventStreamResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Event : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Event& obj) { 
        DARABONBA_PTR_TO_JSON(code, code_);
        DARABONBA_PTR_TO_JSON(delta, delta_);
        DARABONBA_PTR_TO_JSON(message, message_);
        DARABONBA_PTR_TO_JSON(messageId, messageId_);
        DARABONBA_PTR_TO_JSON(messages, messages_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(outcome, outcome_);
        DARABONBA_PTR_TO_JSON(protocolVersion, protocolVersion_);
        DARABONBA_PTR_TO_JSON(role, role_);
        DARABONBA_PTR_TO_JSON(runId, runId_);
        DARABONBA_PTR_TO_JSON(snapshot, snapshot_);
        DARABONBA_PTR_TO_JSON(stepName, stepName_);
        DARABONBA_PTR_TO_JSON(threadId, threadId_);
        DARABONBA_PTR_TO_JSON(type, type_);
        DARABONBA_PTR_TO_JSON(value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Event& obj) { 
        DARABONBA_PTR_FROM_JSON(code, code_);
        DARABONBA_PTR_FROM_JSON(delta, delta_);
        DARABONBA_PTR_FROM_JSON(message, message_);
        DARABONBA_PTR_FROM_JSON(messageId, messageId_);
        DARABONBA_PTR_FROM_JSON(messages, messages_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(outcome, outcome_);
        DARABONBA_PTR_FROM_JSON(protocolVersion, protocolVersion_);
        DARABONBA_PTR_FROM_JSON(role, role_);
        DARABONBA_PTR_FROM_JSON(runId, runId_);
        DARABONBA_PTR_FROM_JSON(snapshot, snapshot_);
        DARABONBA_PTR_FROM_JSON(stepName, stepName_);
        DARABONBA_PTR_FROM_JSON(threadId, threadId_);
        DARABONBA_PTR_FROM_JSON(type, type_);
        DARABONBA_PTR_FROM_JSON(value, value_);
      };
      Event() = default ;
      Event(const Event &) = default ;
      Event(Event &&) = default ;
      Event(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Event() = default ;
      Event& operator=(const Event &) = default ;
      Event& operator=(Event &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Value : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Value& obj) { 
          DARABONBA_PTR_TO_JSON(action, action_);
        };
        friend void from_json(const Darabonba::Json& j, Value& obj) { 
          DARABONBA_PTR_FROM_JSON(action, action_);
        };
        Value() = default ;
        Value(const Value &) = default ;
        Value(Value &&) = default ;
        Value(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Value() = default ;
        Value& operator=(const Value &) = default ;
        Value& operator=(Value &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->action_ == nullptr; };
        // action Field Functions 
        bool hasAction() const { return this->action_ != nullptr;};
        void deleteAction() { this->action_ = nullptr;};
        inline string getAction() const { DARABONBA_PTR_GET_DEFAULT(action_, "") };
        inline Value& setAction(string action) { DARABONBA_PTR_SET_VALUE(action_, action) };


      protected:
        // 获取有界快照的 Action。
        shared_ptr<string> action_ {};
      };

      class Snapshot : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Snapshot& obj) { 
          DARABONBA_PTR_TO_JSON(PendingInterrupt, pendingInterrupt_);
        };
        friend void from_json(const Darabonba::Json& j, Snapshot& obj) { 
          DARABONBA_PTR_FROM_JSON(PendingInterrupt, pendingInterrupt_);
        };
        Snapshot() = default ;
        Snapshot(const Snapshot &) = default ;
        Snapshot(Snapshot &&) = default ;
        Snapshot(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Snapshot() = default ;
        Snapshot& operator=(const Snapshot &) = default ;
        Snapshot& operator=(Snapshot &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
          inline           const Darabonba::Json & getAnswerSchema() const { DARABONBA_GET(answerSchema_) };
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

        virtual bool empty() const override { return this->pendingInterrupt_ == nullptr; };
        // pendingInterrupt Field Functions 
        bool hasPendingInterrupt() const { return this->pendingInterrupt_ != nullptr;};
        void deletePendingInterrupt() { this->pendingInterrupt_ = nullptr;};
        inline const Snapshot::PendingInterrupt & getPendingInterrupt() const { DARABONBA_PTR_GET_CONST(pendingInterrupt_, Snapshot::PendingInterrupt) };
        inline Snapshot::PendingInterrupt getPendingInterrupt() { DARABONBA_PTR_GET(pendingInterrupt_, Snapshot::PendingInterrupt) };
        inline Snapshot& setPendingInterrupt(const Snapshot::PendingInterrupt & pendingInterrupt) { DARABONBA_PTR_SET_VALUE(pendingInterrupt_, pendingInterrupt) };
        inline Snapshot& setPendingInterrupt(Snapshot::PendingInterrupt && pendingInterrupt) { DARABONBA_PTR_SET_RVALUE(pendingInterrupt_, pendingInterrupt) };


      protected:
        // 待处理中断。
        shared_ptr<Snapshot::PendingInterrupt> pendingInterrupt_ {};
      };

      class Outcome : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Outcome& obj) { 
          DARABONBA_PTR_TO_JSON(type, type_);
        };
        friend void from_json(const Darabonba::Json& j, Outcome& obj) { 
          DARABONBA_PTR_FROM_JSON(type, type_);
        };
        Outcome() = default ;
        Outcome(const Outcome &) = default ;
        Outcome(Outcome &&) = default ;
        Outcome(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Outcome() = default ;
        Outcome& operator=(const Outcome &) = default ;
        Outcome& operator=(Outcome &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->type_ == nullptr; };
        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline Outcome& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        // 类型。
        // 
        // This parameter is required.
        shared_ptr<string> type_ {};
      };

      class Messages : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Messages& obj) { 
          DARABONBA_PTR_TO_JSON(content, content_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(metadata, metadata_);
          DARABONBA_PTR_TO_JSON(role, role_);
        };
        friend void from_json(const Darabonba::Json& j, Messages& obj) { 
          DARABONBA_PTR_FROM_JSON(content, content_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(metadata, metadata_);
          DARABONBA_PTR_FROM_JSON(role, role_);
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
        class Metadata : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Metadata& obj) { 
            DARABONBA_PTR_TO_JSON(runtimeInput, runtimeInput_);
          };
          friend void from_json(const Darabonba::Json& j, Metadata& obj) { 
            DARABONBA_PTR_FROM_JSON(runtimeInput, runtimeInput_);
          };
          Metadata() = default ;
          Metadata(const Metadata &) = default ;
          Metadata(Metadata &&) = default ;
          Metadata(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Metadata() = default ;
          Metadata& operator=(const Metadata &) = default ;
          Metadata& operator=(Metadata &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class RuntimeInput : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RuntimeInput& obj) { 
              DARABONBA_PTR_TO_JSON(inputId, inputId_);
              DARABONBA_PTR_TO_JSON(ordinal, ordinal_);
              DARABONBA_PTR_TO_JSON(reply, reply_);
              DARABONBA_PTR_TO_JSON(status, status_);
            };
            friend void from_json(const Darabonba::Json& j, RuntimeInput& obj) { 
              DARABONBA_PTR_FROM_JSON(inputId, inputId_);
              DARABONBA_PTR_FROM_JSON(ordinal, ordinal_);
              DARABONBA_PTR_FROM_JSON(reply, reply_);
              DARABONBA_PTR_FROM_JSON(status, status_);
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

          virtual bool empty() const override { return this->runtimeInput_ == nullptr; };
          // runtimeInput Field Functions 
          bool hasRuntimeInput() const { return this->runtimeInput_ != nullptr;};
          void deleteRuntimeInput() { this->runtimeInput_ = nullptr;};
          inline const Metadata::RuntimeInput & getRuntimeInput() const { DARABONBA_PTR_GET_CONST(runtimeInput_, Metadata::RuntimeInput) };
          inline Metadata::RuntimeInput getRuntimeInput() { DARABONBA_PTR_GET(runtimeInput_, Metadata::RuntimeInput) };
          inline Metadata& setRuntimeInput(const Metadata::RuntimeInput & runtimeInput) { DARABONBA_PTR_SET_VALUE(runtimeInput_, runtimeInput) };
          inline Metadata& setRuntimeInput(Metadata::RuntimeInput && runtimeInput) { DARABONBA_PTR_SET_RVALUE(runtimeInput_, runtimeInput) };


        protected:
          // 按 inputId 关联这条补充的处理状态。
          shared_ptr<Metadata::RuntimeInput> runtimeInput_ {};
        };

        virtual bool empty() const override { return this->content_ == nullptr
        && this->id_ == nullptr && this->metadata_ == nullptr && this->role_ == nullptr; };
        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
        inline Messages& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline Messages& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // metadata Field Functions 
        bool hasMetadata() const { return this->metadata_ != nullptr;};
        void deleteMetadata() { this->metadata_ = nullptr;};
        inline const Messages::Metadata & getMetadata() const { DARABONBA_PTR_GET_CONST(metadata_, Messages::Metadata) };
        inline Messages::Metadata getMetadata() { DARABONBA_PTR_GET(metadata_, Messages::Metadata) };
        inline Messages& setMetadata(const Messages::Metadata & metadata) { DARABONBA_PTR_SET_VALUE(metadata_, metadata) };
        inline Messages& setMetadata(Messages::Metadata && metadata) { DARABONBA_PTR_SET_RVALUE(metadata_, metadata) };


        // role Field Functions 
        bool hasRole() const { return this->role_ != nullptr;};
        void deleteRole() { this->role_ = nullptr;};
        inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
        inline Messages& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


      protected:
        // 内容。
        // 
        // This parameter is required.
        shared_ptr<string> content_ {};
        // 不透明消息标识。
        // 
        // This parameter is required.
        shared_ptr<string> id_ {};
        // 补充输入的公开处理状态。
        shared_ptr<Messages::Metadata> metadata_ {};
        // 角色。
        // 
        // This parameter is required.
        shared_ptr<string> role_ {};
      };

      virtual bool empty() const override { return this->code_ == nullptr
        && this->delta_ == nullptr && this->message_ == nullptr && this->messageId_ == nullptr && this->messages_ == nullptr && this->name_ == nullptr
        && this->outcome_ == nullptr && this->protocolVersion_ == nullptr && this->role_ == nullptr && this->runId_ == nullptr && this->snapshot_ == nullptr
        && this->stepName_ == nullptr && this->threadId_ == nullptr && this->type_ == nullptr && this->value_ == nullptr; };
      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
      inline Event& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


      // delta Field Functions 
      bool hasDelta() const { return this->delta_ != nullptr;};
      void deleteDelta() { this->delta_ = nullptr;};
      inline string getDelta() const { DARABONBA_PTR_GET_DEFAULT(delta_, "") };
      inline Event& setDelta(string delta) { DARABONBA_PTR_SET_VALUE(delta_, delta) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Event& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // messageId Field Functions 
      bool hasMessageId() const { return this->messageId_ != nullptr;};
      void deleteMessageId() { this->messageId_ = nullptr;};
      inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
      inline Event& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


      // messages Field Functions 
      bool hasMessages() const { return this->messages_ != nullptr;};
      void deleteMessages() { this->messages_ = nullptr;};
      inline const vector<Event::Messages> & getMessages() const { DARABONBA_PTR_GET_CONST(messages_, vector<Event::Messages>) };
      inline vector<Event::Messages> getMessages() { DARABONBA_PTR_GET(messages_, vector<Event::Messages>) };
      inline Event& setMessages(const vector<Event::Messages> & messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };
      inline Event& setMessages(vector<Event::Messages> && messages) { DARABONBA_PTR_SET_RVALUE(messages_, messages) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Event& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // outcome Field Functions 
      bool hasOutcome() const { return this->outcome_ != nullptr;};
      void deleteOutcome() { this->outcome_ = nullptr;};
      inline const Event::Outcome & getOutcome() const { DARABONBA_PTR_GET_CONST(outcome_, Event::Outcome) };
      inline Event::Outcome getOutcome() { DARABONBA_PTR_GET(outcome_, Event::Outcome) };
      inline Event& setOutcome(const Event::Outcome & outcome) { DARABONBA_PTR_SET_VALUE(outcome_, outcome) };
      inline Event& setOutcome(Event::Outcome && outcome) { DARABONBA_PTR_SET_RVALUE(outcome_, outcome) };


      // protocolVersion Field Functions 
      bool hasProtocolVersion() const { return this->protocolVersion_ != nullptr;};
      void deleteProtocolVersion() { this->protocolVersion_ = nullptr;};
      inline string getProtocolVersion() const { DARABONBA_PTR_GET_DEFAULT(protocolVersion_, "") };
      inline Event& setProtocolVersion(string protocolVersion) { DARABONBA_PTR_SET_VALUE(protocolVersion_, protocolVersion) };


      // role Field Functions 
      bool hasRole() const { return this->role_ != nullptr;};
      void deleteRole() { this->role_ = nullptr;};
      inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
      inline Event& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


      // runId Field Functions 
      bool hasRunId() const { return this->runId_ != nullptr;};
      void deleteRunId() { this->runId_ = nullptr;};
      inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
      inline Event& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


      // snapshot Field Functions 
      bool hasSnapshot() const { return this->snapshot_ != nullptr;};
      void deleteSnapshot() { this->snapshot_ = nullptr;};
      inline const Event::Snapshot & getSnapshot() const { DARABONBA_PTR_GET_CONST(snapshot_, Event::Snapshot) };
      inline Event::Snapshot getSnapshot() { DARABONBA_PTR_GET(snapshot_, Event::Snapshot) };
      inline Event& setSnapshot(const Event::Snapshot & snapshot) { DARABONBA_PTR_SET_VALUE(snapshot_, snapshot) };
      inline Event& setSnapshot(Event::Snapshot && snapshot) { DARABONBA_PTR_SET_RVALUE(snapshot_, snapshot) };


      // stepName Field Functions 
      bool hasStepName() const { return this->stepName_ != nullptr;};
      void deleteStepName() { this->stepName_ = nullptr;};
      inline string getStepName() const { DARABONBA_PTR_GET_DEFAULT(stepName_, "") };
      inline Event& setStepName(string stepName) { DARABONBA_PTR_SET_VALUE(stepName_, stepName) };


      // threadId Field Functions 
      bool hasThreadId() const { return this->threadId_ != nullptr;};
      void deleteThreadId() { this->threadId_ = nullptr;};
      inline string getThreadId() const { DARABONBA_PTR_GET_DEFAULT(threadId_, "") };
      inline Event& setThreadId(string threadId) { DARABONBA_PTR_SET_VALUE(threadId_, threadId) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Event& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline const Event::Value & getValue() const { DARABONBA_PTR_GET_CONST(value_, Event::Value) };
      inline Event::Value getValue() { DARABONBA_PTR_GET(value_, Event::Value) };
      inline Event& setValue(const Event::Value & value) { DARABONBA_PTR_SET_VALUE(value_, value) };
      inline Event& setValue(Event::Value && value) { DARABONBA_PTR_SET_RVALUE(value_, value) };


    protected:
      // RUN_ERROR 必填，本轮失败的错误码。
      shared_ptr<string> code_ {};
      // TEXT_MESSAGE_CONTENT 必填。按顺序把本段文本追加到相同 messageId。
      shared_ptr<string> delta_ {};
      // RUN_ERROR 必填，给调用方展示的错误信息。
      shared_ptr<string> message_ {};
      // TEXT_MESSAGE_START、TEXT_MESSAGE_CONTENT、TEXT_MESSAGE_END 必填。不透明字符串。
      shared_ptr<string> messageId_ {};
      // MESSAGES_SNAPSHOT 必填，按顺序用以下消息替换本地消息。
      shared_ptr<vector<Event::Messages>> messages_ {};
      // CUSTOM 必填。ats.snapshot_required 要求用指定 RunId 调 GetSession 重建快照后续读。
      shared_ptr<string> name_ {};
      // RUN_FINISHED 必填，表示本轮已结束。
      shared_ptr<Event::Outcome> outcome_ {};
      // RUN_STARTED 使用的 AG-UI 协议版本。
      shared_ptr<string> protocolVersion_ {};
      // TEXT_MESSAGE_START 必填，助手消息为 assistant。
      shared_ptr<string> role_ {};
      // RUN_STARTED 和 RUN_FINISHED 必填，等于外层 RunId。
      shared_ptr<string> runId_ {};
      // STATE_SNAPSHOT 必填。存在待确认事项时读取 PendingInterrupt。
      shared_ptr<Event::Snapshot> snapshot_ {};
      // STEP_STARTED 和 STEP_FINISHED 必填，标识对应步骤。
      shared_ptr<string> stepName_ {};
      // RUN_STARTED 和 RUN_FINISHED 必填，等于外层 SessionId。
      shared_ptr<string> threadId_ {};
      // AG-UI 事件类型，区分大小写。下列字段按事件类型出现。
      // 
      // This parameter is required.
      shared_ptr<string> type_ {};
      // CUSTOM 的可选恢复提示。
      shared_ptr<Event::Value> value_ {};
    };

    virtual bool empty() const override { return this->event_ == nullptr
        && this->protocolVersion_ == nullptr && this->requestId_ == nullptr && this->runId_ == nullptr && this->sequence_ == nullptr && this->sessionId_ == nullptr
        && this->workspaceId_ == nullptr; };
    // event Field Functions 
    bool hasEvent() const { return this->event_ != nullptr;};
    void deleteEvent() { this->event_ = nullptr;};
    inline const GetSessionRunEventStreamResponseBody::Event & getEvent() const { DARABONBA_PTR_GET_CONST(event_, GetSessionRunEventStreamResponseBody::Event) };
    inline GetSessionRunEventStreamResponseBody::Event getEvent() { DARABONBA_PTR_GET(event_, GetSessionRunEventStreamResponseBody::Event) };
    inline GetSessionRunEventStreamResponseBody& setEvent(const GetSessionRunEventStreamResponseBody::Event & event) { DARABONBA_PTR_SET_VALUE(event_, event) };
    inline GetSessionRunEventStreamResponseBody& setEvent(GetSessionRunEventStreamResponseBody::Event && event) { DARABONBA_PTR_SET_RVALUE(event_, event) };


    // protocolVersion Field Functions 
    bool hasProtocolVersion() const { return this->protocolVersion_ != nullptr;};
    void deleteProtocolVersion() { this->protocolVersion_ = nullptr;};
    inline string getProtocolVersion() const { DARABONBA_PTR_GET_DEFAULT(protocolVersion_, "") };
    inline GetSessionRunEventStreamResponseBody& setProtocolVersion(string protocolVersion) { DARABONBA_PTR_SET_VALUE(protocolVersion_, protocolVersion) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetSessionRunEventStreamResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // runId Field Functions 
    bool hasRunId() const { return this->runId_ != nullptr;};
    void deleteRunId() { this->runId_ = nullptr;};
    inline string getRunId() const { DARABONBA_PTR_GET_DEFAULT(runId_, "") };
    inline GetSessionRunEventStreamResponseBody& setRunId(string runId) { DARABONBA_PTR_SET_VALUE(runId_, runId) };


    // sequence Field Functions 
    bool hasSequence() const { return this->sequence_ != nullptr;};
    void deleteSequence() { this->sequence_ = nullptr;};
    inline string getSequence() const { DARABONBA_PTR_GET_DEFAULT(sequence_, "") };
    inline GetSessionRunEventStreamResponseBody& setSequence(string sequence) { DARABONBA_PTR_SET_VALUE(sequence_, sequence) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline GetSessionRunEventStreamResponseBody& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline GetSessionRunEventStreamResponseBody& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // 按 type 读取条件字段。AG-UI 字段使用原生大小写。
    // 
    // This parameter is required.
    shared_ptr<GetSessionRunEventStreamResponseBody::Event> event_ {};
    // 协议版本。
    // 
    // This parameter is required.
    shared_ptr<string> protocolVersion_ {};
    // 请求的唯一标识，可用于定位本次调用。
    // 
    // This parameter is required.
    shared_ptr<string> requestId_ {};
    // 运行 ID。
    // 
    // This parameter is required.
    shared_ptr<string> runId_ {};
    // 与 SSE id 相同的持久化会话事件序号（十进制字符串），过滤后允许跳号。心跳没有 Sequence。
    // 
    // This parameter is required.
    shared_ptr<string> sequence_ {};
    // 会话 ID。
    // 
    // This parameter is required.
    shared_ptr<string> sessionId_ {};
    // 工作空间 ID。使用目标工作空间的标识，可从 ListWorkspaces 的返回结果获取。
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ATS20261111
#endif
