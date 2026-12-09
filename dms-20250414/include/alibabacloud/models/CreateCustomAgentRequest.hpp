// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATECUSTOMAGENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATECUSTOMAGENTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dms20250414
{
namespace Models
{
  class CreateCustomAgentRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateCustomAgentRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AgentType, agentType_);
      DARABONBA_PTR_TO_JSON(CallbackConfig, callbackConfig_);
      DARABONBA_PTR_TO_JSON(CreateFrom, createFrom_);
      DARABONBA_PTR_TO_JSON(DMSUnit, DMSUnit_);
      DARABONBA_PTR_TO_JSON(DataJson, dataJson_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(ExecutionConfig, executionConfig_);
      DARABONBA_PTR_TO_JSON(Instruction, instruction_);
      DARABONBA_PTR_TO_JSON(Knowledge, knowledge_);
      DARABONBA_PTR_TO_JSON(KnowledgeConfigList, knowledgeConfigList_);
      DARABONBA_PTR_TO_JSON(KnowledgeSemanticConfigList, knowledgeSemanticConfigList_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(OntologyConfigList, ontologyConfigList_);
      DARABONBA_PTR_TO_JSON(RecommendQuestionList, recommendQuestionList_);
      DARABONBA_PTR_TO_JSON(RelatedSessionId, relatedSessionId_);
      DARABONBA_PTR_TO_JSON(ScheduleTaskConfig, scheduleTaskConfig_);
      DARABONBA_PTR_TO_JSON(TextReportConfig, textReportConfig_);
      DARABONBA_PTR_TO_JSON(UserSpecifiedSkillList, userSpecifiedSkillList_);
      DARABONBA_PTR_TO_JSON(WebReportConfig, webReportConfig_);
      DARABONBA_PTR_TO_JSON(WebReportTheme, webReportTheme_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateCustomAgentRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AgentType, agentType_);
      DARABONBA_PTR_FROM_JSON(CallbackConfig, callbackConfig_);
      DARABONBA_PTR_FROM_JSON(CreateFrom, createFrom_);
      DARABONBA_PTR_FROM_JSON(DMSUnit, DMSUnit_);
      DARABONBA_PTR_FROM_JSON(DataJson, dataJson_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(ExecutionConfig, executionConfig_);
      DARABONBA_PTR_FROM_JSON(Instruction, instruction_);
      DARABONBA_PTR_FROM_JSON(Knowledge, knowledge_);
      DARABONBA_PTR_FROM_JSON(KnowledgeConfigList, knowledgeConfigList_);
      DARABONBA_PTR_FROM_JSON(KnowledgeSemanticConfigList, knowledgeSemanticConfigList_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(OntologyConfigList, ontologyConfigList_);
      DARABONBA_PTR_FROM_JSON(RecommendQuestionList, recommendQuestionList_);
      DARABONBA_PTR_FROM_JSON(RelatedSessionId, relatedSessionId_);
      DARABONBA_PTR_FROM_JSON(ScheduleTaskConfig, scheduleTaskConfig_);
      DARABONBA_PTR_FROM_JSON(TextReportConfig, textReportConfig_);
      DARABONBA_PTR_FROM_JSON(UserSpecifiedSkillList, userSpecifiedSkillList_);
      DARABONBA_PTR_FROM_JSON(WebReportConfig, webReportConfig_);
      DARABONBA_PTR_FROM_JSON(WebReportTheme, webReportTheme_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    CreateCustomAgentRequest() = default ;
    CreateCustomAgentRequest(const CreateCustomAgentRequest &) = default ;
    CreateCustomAgentRequest(CreateCustomAgentRequest &&) = default ;
    CreateCustomAgentRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateCustomAgentRequest() = default ;
    CreateCustomAgentRequest& operator=(const CreateCustomAgentRequest &) = default ;
    CreateCustomAgentRequest& operator=(CreateCustomAgentRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ScheduleTaskConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ScheduleTaskConfig& obj) { 
        DARABONBA_PTR_TO_JSON(CronExpression, cronExpression_);
        DARABONBA_PTR_TO_JSON(Query, query_);
        DARABONBA_PTR_TO_JSON(RelatedSessionId, relatedSessionId_);
      };
      friend void from_json(const Darabonba::Json& j, ScheduleTaskConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(CronExpression, cronExpression_);
        DARABONBA_PTR_FROM_JSON(Query, query_);
        DARABONBA_PTR_FROM_JSON(RelatedSessionId, relatedSessionId_);
      };
      ScheduleTaskConfig() = default ;
      ScheduleTaskConfig(const ScheduleTaskConfig &) = default ;
      ScheduleTaskConfig(ScheduleTaskConfig &&) = default ;
      ScheduleTaskConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ScheduleTaskConfig() = default ;
      ScheduleTaskConfig& operator=(const ScheduleTaskConfig &) = default ;
      ScheduleTaskConfig& operator=(ScheduleTaskConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->cronExpression_ == nullptr
        && this->query_ == nullptr && this->relatedSessionId_ == nullptr; };
      // cronExpression Field Functions 
      bool hasCronExpression() const { return this->cronExpression_ != nullptr;};
      void deleteCronExpression() { this->cronExpression_ = nullptr;};
      inline string getCronExpression() const { DARABONBA_PTR_GET_DEFAULT(cronExpression_, "") };
      inline ScheduleTaskConfig& setCronExpression(string cronExpression) { DARABONBA_PTR_SET_VALUE(cronExpression_, cronExpression) };


      // query Field Functions 
      bool hasQuery() const { return this->query_ != nullptr;};
      void deleteQuery() { this->query_ = nullptr;};
      inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
      inline ScheduleTaskConfig& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


      // relatedSessionId Field Functions 
      bool hasRelatedSessionId() const { return this->relatedSessionId_ != nullptr;};
      void deleteRelatedSessionId() { this->relatedSessionId_ = nullptr;};
      inline string getRelatedSessionId() const { DARABONBA_PTR_GET_DEFAULT(relatedSessionId_, "") };
      inline ScheduleTaskConfig& setRelatedSessionId(string relatedSessionId) { DARABONBA_PTR_SET_VALUE(relatedSessionId_, relatedSessionId) };


    protected:
      // The cron expression for time-based scheduling.
      shared_ptr<string> cronExpression_ {};
      // The question for the scheduled task.
      shared_ptr<string> query_ {};
      // The ID of the referenced historical session.
      shared_ptr<string> relatedSessionId_ {};
    };

    class OntologyConfigList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const OntologyConfigList& obj) { 
        DARABONBA_PTR_TO_JSON(BusinessSpaceId, businessSpaceId_);
        DARABONBA_PTR_TO_JSON(InstanceUuid, instanceUuid_);
        DARABONBA_PTR_TO_JSON(KnowledgeSpaceId, knowledgeSpaceId_);
      };
      friend void from_json(const Darabonba::Json& j, OntologyConfigList& obj) { 
        DARABONBA_PTR_FROM_JSON(BusinessSpaceId, businessSpaceId_);
        DARABONBA_PTR_FROM_JSON(InstanceUuid, instanceUuid_);
        DARABONBA_PTR_FROM_JSON(KnowledgeSpaceId, knowledgeSpaceId_);
      };
      OntologyConfigList() = default ;
      OntologyConfigList(const OntologyConfigList &) = default ;
      OntologyConfigList(OntologyConfigList &&) = default ;
      OntologyConfigList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~OntologyConfigList() = default ;
      OntologyConfigList& operator=(const OntologyConfigList &) = default ;
      OntologyConfigList& operator=(OntologyConfigList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->businessSpaceId_ == nullptr
        && this->instanceUuid_ == nullptr && this->knowledgeSpaceId_ == nullptr; };
      // businessSpaceId Field Functions 
      bool hasBusinessSpaceId() const { return this->businessSpaceId_ != nullptr;};
      void deleteBusinessSpaceId() { this->businessSpaceId_ = nullptr;};
      inline string getBusinessSpaceId() const { DARABONBA_PTR_GET_DEFAULT(businessSpaceId_, "") };
      inline OntologyConfigList& setBusinessSpaceId(string businessSpaceId) { DARABONBA_PTR_SET_VALUE(businessSpaceId_, businessSpaceId) };


      // instanceUuid Field Functions 
      bool hasInstanceUuid() const { return this->instanceUuid_ != nullptr;};
      void deleteInstanceUuid() { this->instanceUuid_ = nullptr;};
      inline string getInstanceUuid() const { DARABONBA_PTR_GET_DEFAULT(instanceUuid_, "") };
      inline OntologyConfigList& setInstanceUuid(string instanceUuid) { DARABONBA_PTR_SET_VALUE(instanceUuid_, instanceUuid) };


      // knowledgeSpaceId Field Functions 
      bool hasKnowledgeSpaceId() const { return this->knowledgeSpaceId_ != nullptr;};
      void deleteKnowledgeSpaceId() { this->knowledgeSpaceId_ = nullptr;};
      inline string getKnowledgeSpaceId() const { DARABONBA_PTR_GET_DEFAULT(knowledgeSpaceId_, "") };
      inline OntologyConfigList& setKnowledgeSpaceId(string knowledgeSpaceId) { DARABONBA_PTR_SET_VALUE(knowledgeSpaceId_, knowledgeSpaceId) };


    protected:
      // The ontology business space ID.
      shared_ptr<string> businessSpaceId_ {};
      // The ontology instance ID.
      shared_ptr<string> instanceUuid_ {};
      // The ontology knowledge space ID.
      shared_ptr<string> knowledgeSpaceId_ {};
    };

    class KnowledgeSemanticConfigList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const KnowledgeSemanticConfigList& obj) { 
        DARABONBA_PTR_TO_JSON(DbId, dbId_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(KnowledgeUuid, knowledgeUuid_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, KnowledgeSemanticConfigList& obj) { 
        DARABONBA_PTR_FROM_JSON(DbId, dbId_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(KnowledgeUuid, knowledgeUuid_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      KnowledgeSemanticConfigList() = default ;
      KnowledgeSemanticConfigList(const KnowledgeSemanticConfigList &) = default ;
      KnowledgeSemanticConfigList(KnowledgeSemanticConfigList &&) = default ;
      KnowledgeSemanticConfigList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~KnowledgeSemanticConfigList() = default ;
      KnowledgeSemanticConfigList& operator=(const KnowledgeSemanticConfigList &) = default ;
      KnowledgeSemanticConfigList& operator=(KnowledgeSemanticConfigList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dbId_ == nullptr
        && this->instanceId_ == nullptr && this->knowledgeUuid_ == nullptr && this->type_ == nullptr; };
      // dbId Field Functions 
      bool hasDbId() const { return this->dbId_ != nullptr;};
      void deleteDbId() { this->dbId_ = nullptr;};
      inline string getDbId() const { DARABONBA_PTR_GET_DEFAULT(dbId_, "") };
      inline KnowledgeSemanticConfigList& setDbId(string dbId) { DARABONBA_PTR_SET_VALUE(dbId_, dbId) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline KnowledgeSemanticConfigList& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // knowledgeUuid Field Functions 
      bool hasKnowledgeUuid() const { return this->knowledgeUuid_ != nullptr;};
      void deleteKnowledgeUuid() { this->knowledgeUuid_ = nullptr;};
      inline string getKnowledgeUuid() const { DARABONBA_PTR_GET_DEFAULT(knowledgeUuid_, "") };
      inline KnowledgeSemanticConfigList& setKnowledgeUuid(string knowledgeUuid) { DARABONBA_PTR_SET_VALUE(knowledgeUuid_, knowledgeUuid) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline KnowledgeSemanticConfigList& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The DMS database ID.
      shared_ptr<string> dbId_ {};
      // The DMS instance ID.
      shared_ptr<string> instanceId_ {};
      // The knowledge UUID.
      shared_ptr<string> knowledgeUuid_ {};
      // The knowledge semantic type. Valid values:
      // - sql_template: SQL template.
      // - ossie_model: Ossie semantic view.
      shared_ptr<string> type_ {};
    };

    class KnowledgeConfigList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const KnowledgeConfigList& obj) { 
        DARABONBA_PTR_TO_JSON(AccessType, accessType_);
        DARABONBA_PTR_TO_JSON(KbUuid, kbUuid_);
        DARABONBA_PTR_TO_JSON(McpServerId, mcpServerId_);
      };
      friend void from_json(const Darabonba::Json& j, KnowledgeConfigList& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessType, accessType_);
        DARABONBA_PTR_FROM_JSON(KbUuid, kbUuid_);
        DARABONBA_PTR_FROM_JSON(McpServerId, mcpServerId_);
      };
      KnowledgeConfigList() = default ;
      KnowledgeConfigList(const KnowledgeConfigList &) = default ;
      KnowledgeConfigList(KnowledgeConfigList &&) = default ;
      KnowledgeConfigList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~KnowledgeConfigList() = default ;
      KnowledgeConfigList& operator=(const KnowledgeConfigList &) = default ;
      KnowledgeConfigList& operator=(KnowledgeConfigList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->accessType_ == nullptr
        && this->kbUuid_ == nullptr && this->mcpServerId_ == nullptr; };
      // accessType Field Functions 
      bool hasAccessType() const { return this->accessType_ != nullptr;};
      void deleteAccessType() { this->accessType_ = nullptr;};
      inline string getAccessType() const { DARABONBA_PTR_GET_DEFAULT(accessType_, "") };
      inline KnowledgeConfigList& setAccessType(string accessType) { DARABONBA_PTR_SET_VALUE(accessType_, accessType) };


      // kbUuid Field Functions 
      bool hasKbUuid() const { return this->kbUuid_ != nullptr;};
      void deleteKbUuid() { this->kbUuid_ = nullptr;};
      inline string getKbUuid() const { DARABONBA_PTR_GET_DEFAULT(kbUuid_, "") };
      inline KnowledgeConfigList& setKbUuid(string kbUuid) { DARABONBA_PTR_SET_VALUE(kbUuid_, kbUuid) };


      // mcpServerId Field Functions 
      bool hasMcpServerId() const { return this->mcpServerId_ != nullptr;};
      void deleteMcpServerId() { this->mcpServerId_ = nullptr;};
      inline string getMcpServerId() const { DARABONBA_PTR_GET_DEFAULT(mcpServerId_, "") };
      inline KnowledgeConfigList& setMcpServerId(string mcpServerId) { DARABONBA_PTR_SET_VALUE(mcpServerId_, mcpServerId) };


    protected:
      // The access type. If this parameter is not specified, the default value is mcp. Valid values:
      // - mcp: Access by using MCP. The McpServerId parameter must be passed.
      // - dms_kb: Access by using a DMS knowledge base. The KbUuid parameter must be passed.
      shared_ptr<string> accessType_ {};
      // The knowledge base ID.
      shared_ptr<string> kbUuid_ {};
      // The ID of the MCP server.
      shared_ptr<string> mcpServerId_ {};
    };

    class ExecutionConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ExecutionConfig& obj) { 
        DARABONBA_PTR_TO_JSON(ClarificationTendency, clarificationTendency_);
        DARABONBA_PTR_TO_JSON(ForbiddenAppendDataSource, forbiddenAppendDataSource_);
        DARABONBA_PTR_TO_JSON(SkipAskHuman, skipAskHuman_);
        DARABONBA_PTR_TO_JSON(SkipPlan, skipPlan_);
        DARABONBA_PTR_TO_JSON(SkipSqlConfirm, skipSqlConfirm_);
        DARABONBA_PTR_TO_JSON(SkipWebReportConfirm, skipWebReportConfirm_);
      };
      friend void from_json(const Darabonba::Json& j, ExecutionConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(ClarificationTendency, clarificationTendency_);
        DARABONBA_PTR_FROM_JSON(ForbiddenAppendDataSource, forbiddenAppendDataSource_);
        DARABONBA_PTR_FROM_JSON(SkipAskHuman, skipAskHuman_);
        DARABONBA_PTR_FROM_JSON(SkipPlan, skipPlan_);
        DARABONBA_PTR_FROM_JSON(SkipSqlConfirm, skipSqlConfirm_);
        DARABONBA_PTR_FROM_JSON(SkipWebReportConfirm, skipWebReportConfirm_);
      };
      ExecutionConfig() = default ;
      ExecutionConfig(const ExecutionConfig &) = default ;
      ExecutionConfig(ExecutionConfig &&) = default ;
      ExecutionConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ExecutionConfig() = default ;
      ExecutionConfig& operator=(const ExecutionConfig &) = default ;
      ExecutionConfig& operator=(ExecutionConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->clarificationTendency_ == nullptr
        && this->forbiddenAppendDataSource_ == nullptr && this->skipAskHuman_ == nullptr && this->skipPlan_ == nullptr && this->skipSqlConfirm_ == nullptr && this->skipWebReportConfirm_ == nullptr; };
      // clarificationTendency Field Functions 
      bool hasClarificationTendency() const { return this->clarificationTendency_ != nullptr;};
      void deleteClarificationTendency() { this->clarificationTendency_ = nullptr;};
      inline double getClarificationTendency() const { DARABONBA_PTR_GET_DEFAULT(clarificationTendency_, 0.0) };
      inline ExecutionConfig& setClarificationTendency(double clarificationTendency) { DARABONBA_PTR_SET_VALUE(clarificationTendency_, clarificationTendency) };


      // forbiddenAppendDataSource Field Functions 
      bool hasForbiddenAppendDataSource() const { return this->forbiddenAppendDataSource_ != nullptr;};
      void deleteForbiddenAppendDataSource() { this->forbiddenAppendDataSource_ = nullptr;};
      inline bool getForbiddenAppendDataSource() const { DARABONBA_PTR_GET_DEFAULT(forbiddenAppendDataSource_, false) };
      inline ExecutionConfig& setForbiddenAppendDataSource(bool forbiddenAppendDataSource) { DARABONBA_PTR_SET_VALUE(forbiddenAppendDataSource_, forbiddenAppendDataSource) };


      // skipAskHuman Field Functions 
      bool hasSkipAskHuman() const { return this->skipAskHuman_ != nullptr;};
      void deleteSkipAskHuman() { this->skipAskHuman_ = nullptr;};
      inline bool getSkipAskHuman() const { DARABONBA_PTR_GET_DEFAULT(skipAskHuman_, false) };
      inline ExecutionConfig& setSkipAskHuman(bool skipAskHuman) { DARABONBA_PTR_SET_VALUE(skipAskHuman_, skipAskHuman) };


      // skipPlan Field Functions 
      bool hasSkipPlan() const { return this->skipPlan_ != nullptr;};
      void deleteSkipPlan() { this->skipPlan_ = nullptr;};
      inline bool getSkipPlan() const { DARABONBA_PTR_GET_DEFAULT(skipPlan_, false) };
      inline ExecutionConfig& setSkipPlan(bool skipPlan) { DARABONBA_PTR_SET_VALUE(skipPlan_, skipPlan) };


      // skipSqlConfirm Field Functions 
      bool hasSkipSqlConfirm() const { return this->skipSqlConfirm_ != nullptr;};
      void deleteSkipSqlConfirm() { this->skipSqlConfirm_ = nullptr;};
      inline bool getSkipSqlConfirm() const { DARABONBA_PTR_GET_DEFAULT(skipSqlConfirm_, false) };
      inline ExecutionConfig& setSkipSqlConfirm(bool skipSqlConfirm) { DARABONBA_PTR_SET_VALUE(skipSqlConfirm_, skipSqlConfirm) };


      // skipWebReportConfirm Field Functions 
      bool hasSkipWebReportConfirm() const { return this->skipWebReportConfirm_ != nullptr;};
      void deleteSkipWebReportConfirm() { this->skipWebReportConfirm_ = nullptr;};
      inline bool getSkipWebReportConfirm() const { DARABONBA_PTR_GET_DEFAULT(skipWebReportConfirm_, false) };
      inline ExecutionConfig& setSkipWebReportConfirm(bool skipWebReportConfirm) { DARABONBA_PTR_SET_VALUE(skipWebReportConfirm_, skipWebReportConfirm) };


    protected:
      // The tendency of the agent to ask follow-up questions to clarify requirements. **This parameter takes effect only when SkipAskHuman is set to false and SkipPlan is set to false.** Valid values: [0, 1].
      // 
      // The following are descriptions of some tendency values:
      // - 0.0: Do not ask questions at all. The agent does not ask the user any questions, skips confirmation after generating the plan, and executes it directly.
      // - 0.1: Confirm the plan only. The agent confirms the generated plan only once and does not ask additional questions about requirements or details.
      // - 0.4: Ask questions when the task is blocked. The agent handles the task autonomously by default and asks questions only when the task cannot proceed or be completed.
      // - 0.7: Ask questions when key criteria are uncertain. The agent proactively asks questions when there are critical ambiguities in the objectives, scope, business criteria, or acceptance criteria.
      // - 1.0: Fully align throughout the process. The agent proactively clarifies requirements during planning and execution, and continuously confirms when encountering important ambiguities, assumptions, or solution branches.
      shared_ptr<double> clarificationTendency_ {};
      // Specifies whether to prohibit appending data sources in the session.
      shared_ptr<bool> forbiddenAppendDataSource_ {};
      // Specifies whether to prohibit user inquiries during the process.
      shared_ptr<bool> skipAskHuman_ {};
      // Specifies whether to skip the plan confirmation step.
      shared_ptr<bool> skipPlan_ {};
      // Specifies whether to skip all SQL confirmations.
      shared_ptr<bool> skipSqlConfirm_ {};
      // Specifies whether to skip the web report drawing confirmation.
      shared_ptr<bool> skipWebReportConfirm_ {};
    };

    class CallbackConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CallbackConfig& obj) { 
        DARABONBA_PTR_TO_JSON(CallbackArgs, callbackArgs_);
        DARABONBA_PTR_TO_JSON(CallbackPrompt, callbackPrompt_);
        DARABONBA_PTR_TO_JSON(CallbackTime, callbackTime_);
        DARABONBA_PTR_TO_JSON(ToolId, toolId_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, CallbackConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(CallbackArgs, callbackArgs_);
        DARABONBA_PTR_FROM_JSON(CallbackPrompt, callbackPrompt_);
        DARABONBA_PTR_FROM_JSON(CallbackTime, callbackTime_);
        DARABONBA_PTR_FROM_JSON(ToolId, toolId_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      CallbackConfig() = default ;
      CallbackConfig(const CallbackConfig &) = default ;
      CallbackConfig(CallbackConfig &&) = default ;
      CallbackConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CallbackConfig() = default ;
      CallbackConfig& operator=(const CallbackConfig &) = default ;
      CallbackConfig& operator=(CallbackConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->callbackArgs_ == nullptr
        && this->callbackPrompt_ == nullptr && this->callbackTime_ == nullptr && this->toolId_ == nullptr && this->type_ == nullptr; };
      // callbackArgs Field Functions 
      bool hasCallbackArgs() const { return this->callbackArgs_ != nullptr;};
      void deleteCallbackArgs() { this->callbackArgs_ = nullptr;};
      inline string getCallbackArgs() const { DARABONBA_PTR_GET_DEFAULT(callbackArgs_, "") };
      inline CallbackConfig& setCallbackArgs(string callbackArgs) { DARABONBA_PTR_SET_VALUE(callbackArgs_, callbackArgs) };


      // callbackPrompt Field Functions 
      bool hasCallbackPrompt() const { return this->callbackPrompt_ != nullptr;};
      void deleteCallbackPrompt() { this->callbackPrompt_ = nullptr;};
      inline string getCallbackPrompt() const { DARABONBA_PTR_GET_DEFAULT(callbackPrompt_, "") };
      inline CallbackConfig& setCallbackPrompt(string callbackPrompt) { DARABONBA_PTR_SET_VALUE(callbackPrompt_, callbackPrompt) };


      // callbackTime Field Functions 
      bool hasCallbackTime() const { return this->callbackTime_ != nullptr;};
      void deleteCallbackTime() { this->callbackTime_ = nullptr;};
      inline int32_t getCallbackTime() const { DARABONBA_PTR_GET_DEFAULT(callbackTime_, 0) };
      inline CallbackConfig& setCallbackTime(int32_t callbackTime) { DARABONBA_PTR_SET_VALUE(callbackTime_, callbackTime) };


      // toolId Field Functions 
      bool hasToolId() const { return this->toolId_ != nullptr;};
      void deleteToolId() { this->toolId_ = nullptr;};
      inline string getToolId() const { DARABONBA_PTR_GET_DEFAULT(toolId_, "") };
      inline CallbackConfig& setToolId(string toolId) { DARABONBA_PTR_SET_VALUE(toolId_, toolId) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline CallbackConfig& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The callback tool invocation parameters.
      shared_ptr<string> callbackArgs_ {};
      // The prompt for generating callback tool invocation parameters.
      shared_ptr<string> callbackPrompt_ {};
      // The invocation timing for the callback tool.
      shared_ptr<int32_t> callbackTime_ {};
      // The callback tool identifier.
      shared_ptr<string> toolId_ {};
      // The callback tool type.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->agentType_ == nullptr
        && this->callbackConfig_ == nullptr && this->createFrom_ == nullptr && this->DMSUnit_ == nullptr && this->dataJson_ == nullptr && this->description_ == nullptr
        && this->executionConfig_ == nullptr && this->instruction_ == nullptr && this->knowledge_ == nullptr && this->knowledgeConfigList_ == nullptr && this->knowledgeSemanticConfigList_ == nullptr
        && this->name_ == nullptr && this->ontologyConfigList_ == nullptr && this->recommendQuestionList_ == nullptr && this->relatedSessionId_ == nullptr && this->scheduleTaskConfig_ == nullptr
        && this->textReportConfig_ == nullptr && this->userSpecifiedSkillList_ == nullptr && this->webReportConfig_ == nullptr && this->webReportTheme_ == nullptr && this->workspaceId_ == nullptr; };
    // agentType Field Functions 
    bool hasAgentType() const { return this->agentType_ != nullptr;};
    void deleteAgentType() { this->agentType_ = nullptr;};
    inline string getAgentType() const { DARABONBA_PTR_GET_DEFAULT(agentType_, "") };
    inline CreateCustomAgentRequest& setAgentType(string agentType) { DARABONBA_PTR_SET_VALUE(agentType_, agentType) };


    // callbackConfig Field Functions 
    bool hasCallbackConfig() const { return this->callbackConfig_ != nullptr;};
    void deleteCallbackConfig() { this->callbackConfig_ = nullptr;};
    inline const CreateCustomAgentRequest::CallbackConfig & getCallbackConfig() const { DARABONBA_PTR_GET_CONST(callbackConfig_, CreateCustomAgentRequest::CallbackConfig) };
    inline CreateCustomAgentRequest::CallbackConfig getCallbackConfig() { DARABONBA_PTR_GET(callbackConfig_, CreateCustomAgentRequest::CallbackConfig) };
    inline CreateCustomAgentRequest& setCallbackConfig(const CreateCustomAgentRequest::CallbackConfig & callbackConfig) { DARABONBA_PTR_SET_VALUE(callbackConfig_, callbackConfig) };
    inline CreateCustomAgentRequest& setCallbackConfig(CreateCustomAgentRequest::CallbackConfig && callbackConfig) { DARABONBA_PTR_SET_RVALUE(callbackConfig_, callbackConfig) };


    // createFrom Field Functions 
    bool hasCreateFrom() const { return this->createFrom_ != nullptr;};
    void deleteCreateFrom() { this->createFrom_ = nullptr;};
    inline string getCreateFrom() const { DARABONBA_PTR_GET_DEFAULT(createFrom_, "") };
    inline CreateCustomAgentRequest& setCreateFrom(string createFrom) { DARABONBA_PTR_SET_VALUE(createFrom_, createFrom) };


    // DMSUnit Field Functions 
    bool hasDMSUnit() const { return this->DMSUnit_ != nullptr;};
    void deleteDMSUnit() { this->DMSUnit_ = nullptr;};
    inline string getDMSUnit() const { DARABONBA_PTR_GET_DEFAULT(DMSUnit_, "") };
    inline CreateCustomAgentRequest& setDMSUnit(string DMSUnit) { DARABONBA_PTR_SET_VALUE(DMSUnit_, DMSUnit) };


    // dataJson Field Functions 
    bool hasDataJson() const { return this->dataJson_ != nullptr;};
    void deleteDataJson() { this->dataJson_ = nullptr;};
    inline string getDataJson() const { DARABONBA_PTR_GET_DEFAULT(dataJson_, "") };
    inline CreateCustomAgentRequest& setDataJson(string dataJson) { DARABONBA_PTR_SET_VALUE(dataJson_, dataJson) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateCustomAgentRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // executionConfig Field Functions 
    bool hasExecutionConfig() const { return this->executionConfig_ != nullptr;};
    void deleteExecutionConfig() { this->executionConfig_ = nullptr;};
    inline const CreateCustomAgentRequest::ExecutionConfig & getExecutionConfig() const { DARABONBA_PTR_GET_CONST(executionConfig_, CreateCustomAgentRequest::ExecutionConfig) };
    inline CreateCustomAgentRequest::ExecutionConfig getExecutionConfig() { DARABONBA_PTR_GET(executionConfig_, CreateCustomAgentRequest::ExecutionConfig) };
    inline CreateCustomAgentRequest& setExecutionConfig(const CreateCustomAgentRequest::ExecutionConfig & executionConfig) { DARABONBA_PTR_SET_VALUE(executionConfig_, executionConfig) };
    inline CreateCustomAgentRequest& setExecutionConfig(CreateCustomAgentRequest::ExecutionConfig && executionConfig) { DARABONBA_PTR_SET_RVALUE(executionConfig_, executionConfig) };


    // instruction Field Functions 
    bool hasInstruction() const { return this->instruction_ != nullptr;};
    void deleteInstruction() { this->instruction_ = nullptr;};
    inline string getInstruction() const { DARABONBA_PTR_GET_DEFAULT(instruction_, "") };
    inline CreateCustomAgentRequest& setInstruction(string instruction) { DARABONBA_PTR_SET_VALUE(instruction_, instruction) };


    // knowledge Field Functions 
    bool hasKnowledge() const { return this->knowledge_ != nullptr;};
    void deleteKnowledge() { this->knowledge_ = nullptr;};
    inline string getKnowledge() const { DARABONBA_PTR_GET_DEFAULT(knowledge_, "") };
    inline CreateCustomAgentRequest& setKnowledge(string knowledge) { DARABONBA_PTR_SET_VALUE(knowledge_, knowledge) };


    // knowledgeConfigList Field Functions 
    bool hasKnowledgeConfigList() const { return this->knowledgeConfigList_ != nullptr;};
    void deleteKnowledgeConfigList() { this->knowledgeConfigList_ = nullptr;};
    inline const vector<CreateCustomAgentRequest::KnowledgeConfigList> & getKnowledgeConfigList() const { DARABONBA_PTR_GET_CONST(knowledgeConfigList_, vector<CreateCustomAgentRequest::KnowledgeConfigList>) };
    inline vector<CreateCustomAgentRequest::KnowledgeConfigList> getKnowledgeConfigList() { DARABONBA_PTR_GET(knowledgeConfigList_, vector<CreateCustomAgentRequest::KnowledgeConfigList>) };
    inline CreateCustomAgentRequest& setKnowledgeConfigList(const vector<CreateCustomAgentRequest::KnowledgeConfigList> & knowledgeConfigList) { DARABONBA_PTR_SET_VALUE(knowledgeConfigList_, knowledgeConfigList) };
    inline CreateCustomAgentRequest& setKnowledgeConfigList(vector<CreateCustomAgentRequest::KnowledgeConfigList> && knowledgeConfigList) { DARABONBA_PTR_SET_RVALUE(knowledgeConfigList_, knowledgeConfigList) };


    // knowledgeSemanticConfigList Field Functions 
    bool hasKnowledgeSemanticConfigList() const { return this->knowledgeSemanticConfigList_ != nullptr;};
    void deleteKnowledgeSemanticConfigList() { this->knowledgeSemanticConfigList_ = nullptr;};
    inline const vector<CreateCustomAgentRequest::KnowledgeSemanticConfigList> & getKnowledgeSemanticConfigList() const { DARABONBA_PTR_GET_CONST(knowledgeSemanticConfigList_, vector<CreateCustomAgentRequest::KnowledgeSemanticConfigList>) };
    inline vector<CreateCustomAgentRequest::KnowledgeSemanticConfigList> getKnowledgeSemanticConfigList() { DARABONBA_PTR_GET(knowledgeSemanticConfigList_, vector<CreateCustomAgentRequest::KnowledgeSemanticConfigList>) };
    inline CreateCustomAgentRequest& setKnowledgeSemanticConfigList(const vector<CreateCustomAgentRequest::KnowledgeSemanticConfigList> & knowledgeSemanticConfigList) { DARABONBA_PTR_SET_VALUE(knowledgeSemanticConfigList_, knowledgeSemanticConfigList) };
    inline CreateCustomAgentRequest& setKnowledgeSemanticConfigList(vector<CreateCustomAgentRequest::KnowledgeSemanticConfigList> && knowledgeSemanticConfigList) { DARABONBA_PTR_SET_RVALUE(knowledgeSemanticConfigList_, knowledgeSemanticConfigList) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateCustomAgentRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // ontologyConfigList Field Functions 
    bool hasOntologyConfigList() const { return this->ontologyConfigList_ != nullptr;};
    void deleteOntologyConfigList() { this->ontologyConfigList_ = nullptr;};
    inline const vector<CreateCustomAgentRequest::OntologyConfigList> & getOntologyConfigList() const { DARABONBA_PTR_GET_CONST(ontologyConfigList_, vector<CreateCustomAgentRequest::OntologyConfigList>) };
    inline vector<CreateCustomAgentRequest::OntologyConfigList> getOntologyConfigList() { DARABONBA_PTR_GET(ontologyConfigList_, vector<CreateCustomAgentRequest::OntologyConfigList>) };
    inline CreateCustomAgentRequest& setOntologyConfigList(const vector<CreateCustomAgentRequest::OntologyConfigList> & ontologyConfigList) { DARABONBA_PTR_SET_VALUE(ontologyConfigList_, ontologyConfigList) };
    inline CreateCustomAgentRequest& setOntologyConfigList(vector<CreateCustomAgentRequest::OntologyConfigList> && ontologyConfigList) { DARABONBA_PTR_SET_RVALUE(ontologyConfigList_, ontologyConfigList) };


    // recommendQuestionList Field Functions 
    bool hasRecommendQuestionList() const { return this->recommendQuestionList_ != nullptr;};
    void deleteRecommendQuestionList() { this->recommendQuestionList_ = nullptr;};
    inline const vector<string> & getRecommendQuestionList() const { DARABONBA_PTR_GET_CONST(recommendQuestionList_, vector<string>) };
    inline vector<string> getRecommendQuestionList() { DARABONBA_PTR_GET(recommendQuestionList_, vector<string>) };
    inline CreateCustomAgentRequest& setRecommendQuestionList(const vector<string> & recommendQuestionList) { DARABONBA_PTR_SET_VALUE(recommendQuestionList_, recommendQuestionList) };
    inline CreateCustomAgentRequest& setRecommendQuestionList(vector<string> && recommendQuestionList) { DARABONBA_PTR_SET_RVALUE(recommendQuestionList_, recommendQuestionList) };


    // relatedSessionId Field Functions 
    bool hasRelatedSessionId() const { return this->relatedSessionId_ != nullptr;};
    void deleteRelatedSessionId() { this->relatedSessionId_ = nullptr;};
    inline string getRelatedSessionId() const { DARABONBA_PTR_GET_DEFAULT(relatedSessionId_, "") };
    inline CreateCustomAgentRequest& setRelatedSessionId(string relatedSessionId) { DARABONBA_PTR_SET_VALUE(relatedSessionId_, relatedSessionId) };


    // scheduleTaskConfig Field Functions 
    bool hasScheduleTaskConfig() const { return this->scheduleTaskConfig_ != nullptr;};
    void deleteScheduleTaskConfig() { this->scheduleTaskConfig_ = nullptr;};
    inline const CreateCustomAgentRequest::ScheduleTaskConfig & getScheduleTaskConfig() const { DARABONBA_PTR_GET_CONST(scheduleTaskConfig_, CreateCustomAgentRequest::ScheduleTaskConfig) };
    inline CreateCustomAgentRequest::ScheduleTaskConfig getScheduleTaskConfig() { DARABONBA_PTR_GET(scheduleTaskConfig_, CreateCustomAgentRequest::ScheduleTaskConfig) };
    inline CreateCustomAgentRequest& setScheduleTaskConfig(const CreateCustomAgentRequest::ScheduleTaskConfig & scheduleTaskConfig) { DARABONBA_PTR_SET_VALUE(scheduleTaskConfig_, scheduleTaskConfig) };
    inline CreateCustomAgentRequest& setScheduleTaskConfig(CreateCustomAgentRequest::ScheduleTaskConfig && scheduleTaskConfig) { DARABONBA_PTR_SET_RVALUE(scheduleTaskConfig_, scheduleTaskConfig) };


    // textReportConfig Field Functions 
    bool hasTextReportConfig() const { return this->textReportConfig_ != nullptr;};
    void deleteTextReportConfig() { this->textReportConfig_ = nullptr;};
    inline string getTextReportConfig() const { DARABONBA_PTR_GET_DEFAULT(textReportConfig_, "") };
    inline CreateCustomAgentRequest& setTextReportConfig(string textReportConfig) { DARABONBA_PTR_SET_VALUE(textReportConfig_, textReportConfig) };


    // userSpecifiedSkillList Field Functions 
    bool hasUserSpecifiedSkillList() const { return this->userSpecifiedSkillList_ != nullptr;};
    void deleteUserSpecifiedSkillList() { this->userSpecifiedSkillList_ = nullptr;};
    inline const vector<string> & getUserSpecifiedSkillList() const { DARABONBA_PTR_GET_CONST(userSpecifiedSkillList_, vector<string>) };
    inline vector<string> getUserSpecifiedSkillList() { DARABONBA_PTR_GET(userSpecifiedSkillList_, vector<string>) };
    inline CreateCustomAgentRequest& setUserSpecifiedSkillList(const vector<string> & userSpecifiedSkillList) { DARABONBA_PTR_SET_VALUE(userSpecifiedSkillList_, userSpecifiedSkillList) };
    inline CreateCustomAgentRequest& setUserSpecifiedSkillList(vector<string> && userSpecifiedSkillList) { DARABONBA_PTR_SET_RVALUE(userSpecifiedSkillList_, userSpecifiedSkillList) };


    // webReportConfig Field Functions 
    bool hasWebReportConfig() const { return this->webReportConfig_ != nullptr;};
    void deleteWebReportConfig() { this->webReportConfig_ = nullptr;};
    inline string getWebReportConfig() const { DARABONBA_PTR_GET_DEFAULT(webReportConfig_, "") };
    inline CreateCustomAgentRequest& setWebReportConfig(string webReportConfig) { DARABONBA_PTR_SET_VALUE(webReportConfig_, webReportConfig) };


    // webReportTheme Field Functions 
    bool hasWebReportTheme() const { return this->webReportTheme_ != nullptr;};
    void deleteWebReportTheme() { this->webReportTheme_ = nullptr;};
    inline string getWebReportTheme() const { DARABONBA_PTR_GET_DEFAULT(webReportTheme_, "") };
    inline CreateCustomAgentRequest& setWebReportTheme(string webReportTheme) { DARABONBA_PTR_SET_VALUE(webReportTheme_, webReportTheme) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline CreateCustomAgentRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The type of the custom agent. Valid values:
    // - Default: The system-built-in custom agent. Each space can have at most one Default agent, which cannot be deleted.
    // - Common: A regular custom agent.
    shared_ptr<string> agentType_ {};
    // The callback feature configuration items.
    shared_ptr<CreateCustomAgentRequest::CallbackConfig> callbackConfig_ {};
    // The creation source. Valid values:
    // - Default: Created by using a form. This is the default value if the parameter is left empty.
    // - SmartNew: Created by using intelligent development.
    shared_ptr<string> createFrom_ {};
    // The current DMS unit.
    shared_ptr<string> DMSUnit_ {};
    // The specified data scope in **JSON character string format**.
    // - Common parameter descriptions:
    //   - tableFlag: true indicates that the data scope is specified.
    //   - scope: personal, which is a fixed value.
    //   - personal: The parameters passed for file and database types.
    // 
    // **File type**. Pass parameters in the following format:
    // - DataSourceType: remote_data_center, which is a fixed value.
    // - FileId: The file ID.
    // - Database: The database name returned by the ListDataCenterTable operation, which is usually the file name.
    // - Tables: The table names returned by the ListDataCenterTable operation.
    // - TableIds: The table IDs returned by the ListDataCenterTable operation.
    // - RegionId: The current region.
    // ```
    // {
    //   "tableFlag": true,
    //   "scope": "personal",
    //   "personal": {
    //     "DataSourceType": "remote_data_center",
    //     "FileId": "f-f0jksn001ibmkoo********6v2zn6",
    //     "Database": "diamonds.csv",
    //     "Tables": [
    //       "diamonds"
    //     ],
    //     "TableIds": [
    //       "35hfn94pxl********50pi"
    //     ],
    //     "RegionId": "cn-hangzhou"
    //   }
    // }
    // ```
    // 
    // **Database type**. Pass parameters in the following format:
    // - DataSourceType: database, which is a fixed value.
    // - DmsInstanceId: The DMS instance ID returned by the data center operation.
    // - DmsDatabaseId: The DMS database ID returned by the data center operation.
    // - FileId: The instance name. **[Deprecated]**
    // - DbName: The database name returned by the data center operation.
    // - Database: The database name returned by the data center operation.
    // - Tables: The table names returned by the data center operation.
    // - TableIds: The table IDs returned by the data center operation.
    // - Engine: The engine type, such as mysql or postgresql.
    // - RegionId: The current region.
    // ```
    // {
    //   "tableFlag": true,
    //   "scope": "personal",
    //   "personal": {
    //     "DataSourceType": "database",
    //     "DmsInstanceId": "284***8",
    //     "DmsDatabaseId": "769***45",
    //     "FileId": "pgm-bp15095e*******6t",
    //     "DbName": "pg_catalog",
    //     "Database": "pg_catalog",
    //     "Tables": [
    //       "pg_aggregate"
    //     ],
    //     "TableIds": [
    //       "5263****31"
    //     ],
    //     "Engine": "postgresql",
    //     "RegionId": "cn-hangzhou"
    //   }
    // }
    // ```
    shared_ptr<string> dataJson_ {};
    // The description of the custom agent.
    shared_ptr<string> description_ {};
    // The execution configuration.
    shared_ptr<CreateCustomAgentRequest::ExecutionConfig> executionConfig_ {};
    // The instructions.
    // - Input limit: A maximum of 10,000 characters.
    shared_ptr<string> instruction_ {};
    // The knowledge.
    // - Input limit: A maximum of 10,000 characters.
    shared_ptr<string> knowledge_ {};
    // The external knowledge bases.
    shared_ptr<vector<CreateCustomAgentRequest::KnowledgeConfigList>> knowledgeConfigList_ {};
    // The knowledge semantic configuration list.
    shared_ptr<vector<CreateCustomAgentRequest::KnowledgeSemanticConfigList>> knowledgeSemanticConfigList_ {};
    // The name of the custom agent.
    shared_ptr<string> name_ {};
    // The ontology configuration list.
    shared_ptr<vector<CreateCustomAgentRequest::OntologyConfigList>> ontologyConfigList_ {};
    // The list of recommended questions.
    // - You can configure a maximum of 10 recommended questions.
    shared_ptr<vector<string>> recommendQuestionList_ {};
    // The ID of the referenced historical session.
    shared_ptr<string> relatedSessionId_ {};
    // The scheduled task configuration.
    shared_ptr<CreateCustomAgentRequest::ScheduleTaskConfig> scheduleTaskConfig_ {};
    // The text report format.
    shared_ptr<string> textReportConfig_ {};
    // The list of user-specified skills.
    shared_ptr<vector<string>> userSpecifiedSkillList_ {};
    // The web report format.
    shared_ptr<string> webReportConfig_ {};
    // The web report theme.
    shared_ptr<string> webReportTheme_ {};
    // The workspace ID.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dms20250414
#endif
