// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBECUSTOMAGENTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBECUSTOMAGENTRESPONSEBODY_HPP_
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
  class DescribeCustomAgentResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeCustomAgentResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeCustomAgentResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    DescribeCustomAgentResponseBody() = default ;
    DescribeCustomAgentResponseBody(const DescribeCustomAgentResponseBody &) = default ;
    DescribeCustomAgentResponseBody(DescribeCustomAgentResponseBody &&) = default ;
    DescribeCustomAgentResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeCustomAgentResponseBody() = default ;
    DescribeCustomAgentResponseBody& operator=(const DescribeCustomAgentResponseBody &) = default ;
    DescribeCustomAgentResponseBody& operator=(DescribeCustomAgentResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AgentType, agentType_);
        DARABONBA_PTR_TO_JSON(AliyunParentUid, aliyunParentUid_);
        DARABONBA_PTR_TO_JSON(AliyunUid, aliyunUid_);
        DARABONBA_PTR_TO_JSON(CallbackConfig, callbackConfig_);
        DARABONBA_PTR_TO_JSON(CreatorUserName, creatorUserName_);
        DARABONBA_PTR_TO_JSON(CustomAgentId, customAgentId_);
        DARABONBA_PTR_TO_JSON(DMSUnit, DMSUnit_);
        DARABONBA_PTR_TO_JSON(DataJson, dataJson_);
        DARABONBA_PTR_TO_JSON(DefaultAgent, defaultAgent_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(DmsUnit, dmsUnit_);
        DARABONBA_PTR_TO_JSON(ExecutionConfig, executionConfig_);
        DARABONBA_PTR_TO_JSON(GmtCreated, gmtCreated_);
        DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(Instruction, instruction_);
        DARABONBA_PTR_TO_JSON(IsScheduleTask, isScheduleTask_);
        DARABONBA_PTR_TO_JSON(Knowledge, knowledge_);
        DARABONBA_PTR_TO_JSON(KnowledgeConfigList, knowledgeConfigList_);
        DARABONBA_PTR_TO_JSON(KnowledgeSemanticConfigList, knowledgeSemanticConfigList_);
        DARABONBA_PTR_TO_JSON(Modifier, modifier_);
        DARABONBA_PTR_TO_JSON(ModifierUserName, modifierUserName_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(NextRuntime, nextRuntime_);
        DARABONBA_PTR_TO_JSON(OfflineTime, offlineTime_);
        DARABONBA_PTR_TO_JSON(OntologyConfigList, ontologyConfigList_);
        DARABONBA_PTR_TO_JSON(RecommendQuestionList, recommendQuestionList_);
        DARABONBA_PTR_TO_JSON(Region, region_);
        DARABONBA_PTR_TO_JSON(RelatedSessionId, relatedSessionId_);
        DARABONBA_PTR_TO_JSON(ReleaseTime, releaseTime_);
        DARABONBA_PTR_TO_JSON(ScheduleTaskConfig, scheduleTaskConfig_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TextReportConfig, textReportConfig_);
        DARABONBA_PTR_TO_JSON(UserSpecifiedSkillList, userSpecifiedSkillList_);
        DARABONBA_PTR_TO_JSON(WebReportConfig, webReportConfig_);
        DARABONBA_PTR_TO_JSON(WebReportTheme, webReportTheme_);
        DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AgentType, agentType_);
        DARABONBA_PTR_FROM_JSON(AliyunParentUid, aliyunParentUid_);
        DARABONBA_PTR_FROM_JSON(AliyunUid, aliyunUid_);
        DARABONBA_PTR_FROM_JSON(CallbackConfig, callbackConfig_);
        DARABONBA_PTR_FROM_JSON(CreatorUserName, creatorUserName_);
        DARABONBA_PTR_FROM_JSON(CustomAgentId, customAgentId_);
        DARABONBA_PTR_FROM_JSON(DMSUnit, DMSUnit_);
        DARABONBA_PTR_FROM_JSON(DataJson, dataJson_);
        DARABONBA_PTR_FROM_JSON(DefaultAgent, defaultAgent_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(DmsUnit, dmsUnit_);
        DARABONBA_PTR_FROM_JSON(ExecutionConfig, executionConfig_);
        DARABONBA_PTR_FROM_JSON(GmtCreated, gmtCreated_);
        DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(Instruction, instruction_);
        DARABONBA_PTR_FROM_JSON(IsScheduleTask, isScheduleTask_);
        DARABONBA_PTR_FROM_JSON(Knowledge, knowledge_);
        DARABONBA_PTR_FROM_JSON(KnowledgeConfigList, knowledgeConfigList_);
        DARABONBA_PTR_FROM_JSON(KnowledgeSemanticConfigList, knowledgeSemanticConfigList_);
        DARABONBA_PTR_FROM_JSON(Modifier, modifier_);
        DARABONBA_PTR_FROM_JSON(ModifierUserName, modifierUserName_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(NextRuntime, nextRuntime_);
        DARABONBA_PTR_FROM_JSON(OfflineTime, offlineTime_);
        DARABONBA_PTR_FROM_JSON(OntologyConfigList, ontologyConfigList_);
        DARABONBA_PTR_FROM_JSON(RecommendQuestionList, recommendQuestionList_);
        DARABONBA_PTR_FROM_JSON(Region, region_);
        DARABONBA_PTR_FROM_JSON(RelatedSessionId, relatedSessionId_);
        DARABONBA_PTR_FROM_JSON(ReleaseTime, releaseTime_);
        DARABONBA_PTR_FROM_JSON(ScheduleTaskConfig, scheduleTaskConfig_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TextReportConfig, textReportConfig_);
        DARABONBA_PTR_FROM_JSON(UserSpecifiedSkillList, userSpecifiedSkillList_);
        DARABONBA_PTR_FROM_JSON(WebReportConfig, webReportConfig_);
        DARABONBA_PTR_FROM_JSON(WebReportTheme, webReportTheme_);
        DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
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
        // The query for the scheduled task.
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
        // - sql_template: SQL template
        // - ossie_model: Ossie semantic view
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
        // The access type. Valid values:
        // - mcp: accessed through MCP
        // - dms_kb: accessed through DMS knowledge base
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
        // The tendency of the agent to ask follow-up questions to clarify requirements. **This parameter takes effect only when SkipAskHuman is set to false and SkipPlan is set to false**. Valid values: [0, 1].
        // 
        // The following are descriptions of some tendency values:
        // - 0.0: No questions asked. The agent does not ask the user any questions, skips confirmation after generating the plan, and executes it directly.
        // - 0.1: Plan confirmation only. The agent confirms the generated plan only once and does not ask additional questions about requirements or details.
        // - 0.4: Questions asked when the task is blocked. The agent handles the task autonomously by default and asks questions only when the task cannot proceed or be completed.
        // - 0.7: Questions asked when key criteria are uncertain. The agent proactively asks questions when there are critical ambiguities in the goals, scope, business criteria, or acceptance criteria.
        // - 1.0: Full alignment throughout the process. The agent proactively clarifies requirements during planning and execution, and continuously confirms when encountering important ambiguities, assumptions, or solution branches.
        shared_ptr<double> clarificationTendency_ {};
        // Specifies whether to prohibit appending data sources during the session.
        shared_ptr<bool> forbiddenAppendDataSource_ {};
        // Specifies whether to disable user inquiries during the process.
        shared_ptr<bool> skipAskHuman_ {};
        // Specifies whether to skip the plan confirmation step.
        shared_ptr<bool> skipPlan_ {};
        // Specifies whether to skip all SQL confirmations.
        shared_ptr<bool> skipSqlConfirm_ {};
        // Specifies whether to skip the web report generation confirmation.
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
        // The parameters to invoke the callback tool.
        shared_ptr<string> callbackArgs_ {};
        // The prompt for generating parameters to invoke the callback tool.
        shared_ptr<string> callbackPrompt_ {};
        // The timing for callback tool calling.
        shared_ptr<int32_t> callbackTime_ {};
        // The callback tool identifier.
        shared_ptr<string> toolId_ {};
        // The callback tool type.
        shared_ptr<string> type_ {};
      };

      virtual bool empty() const override { return this->agentType_ == nullptr
        && this->aliyunParentUid_ == nullptr && this->aliyunUid_ == nullptr && this->callbackConfig_ == nullptr && this->creatorUserName_ == nullptr && this->customAgentId_ == nullptr
        && this->DMSUnit_ == nullptr && this->dataJson_ == nullptr && this->defaultAgent_ == nullptr && this->description_ == nullptr && this->dmsUnit_ == nullptr
        && this->executionConfig_ == nullptr && this->gmtCreated_ == nullptr && this->gmtModified_ == nullptr && this->instruction_ == nullptr && this->isScheduleTask_ == nullptr
        && this->knowledge_ == nullptr && this->knowledgeConfigList_ == nullptr && this->knowledgeSemanticConfigList_ == nullptr && this->modifier_ == nullptr && this->modifierUserName_ == nullptr
        && this->name_ == nullptr && this->nextRuntime_ == nullptr && this->offlineTime_ == nullptr && this->ontologyConfigList_ == nullptr && this->recommendQuestionList_ == nullptr
        && this->region_ == nullptr && this->relatedSessionId_ == nullptr && this->releaseTime_ == nullptr && this->scheduleTaskConfig_ == nullptr && this->status_ == nullptr
        && this->textReportConfig_ == nullptr && this->userSpecifiedSkillList_ == nullptr && this->webReportConfig_ == nullptr && this->webReportTheme_ == nullptr && this->workspaceId_ == nullptr; };
      // agentType Field Functions 
      bool hasAgentType() const { return this->agentType_ != nullptr;};
      void deleteAgentType() { this->agentType_ = nullptr;};
      inline string getAgentType() const { DARABONBA_PTR_GET_DEFAULT(agentType_, "") };
      inline Data& setAgentType(string agentType) { DARABONBA_PTR_SET_VALUE(agentType_, agentType) };


      // aliyunParentUid Field Functions 
      bool hasAliyunParentUid() const { return this->aliyunParentUid_ != nullptr;};
      void deleteAliyunParentUid() { this->aliyunParentUid_ = nullptr;};
      inline string getAliyunParentUid() const { DARABONBA_PTR_GET_DEFAULT(aliyunParentUid_, "") };
      inline Data& setAliyunParentUid(string aliyunParentUid) { DARABONBA_PTR_SET_VALUE(aliyunParentUid_, aliyunParentUid) };


      // aliyunUid Field Functions 
      bool hasAliyunUid() const { return this->aliyunUid_ != nullptr;};
      void deleteAliyunUid() { this->aliyunUid_ = nullptr;};
      inline string getAliyunUid() const { DARABONBA_PTR_GET_DEFAULT(aliyunUid_, "") };
      inline Data& setAliyunUid(string aliyunUid) { DARABONBA_PTR_SET_VALUE(aliyunUid_, aliyunUid) };


      // callbackConfig Field Functions 
      bool hasCallbackConfig() const { return this->callbackConfig_ != nullptr;};
      void deleteCallbackConfig() { this->callbackConfig_ = nullptr;};
      inline const Data::CallbackConfig & getCallbackConfig() const { DARABONBA_PTR_GET_CONST(callbackConfig_, Data::CallbackConfig) };
      inline Data::CallbackConfig getCallbackConfig() { DARABONBA_PTR_GET(callbackConfig_, Data::CallbackConfig) };
      inline Data& setCallbackConfig(const Data::CallbackConfig & callbackConfig) { DARABONBA_PTR_SET_VALUE(callbackConfig_, callbackConfig) };
      inline Data& setCallbackConfig(Data::CallbackConfig && callbackConfig) { DARABONBA_PTR_SET_RVALUE(callbackConfig_, callbackConfig) };


      // creatorUserName Field Functions 
      bool hasCreatorUserName() const { return this->creatorUserName_ != nullptr;};
      void deleteCreatorUserName() { this->creatorUserName_ = nullptr;};
      inline string getCreatorUserName() const { DARABONBA_PTR_GET_DEFAULT(creatorUserName_, "") };
      inline Data& setCreatorUserName(string creatorUserName) { DARABONBA_PTR_SET_VALUE(creatorUserName_, creatorUserName) };


      // customAgentId Field Functions 
      bool hasCustomAgentId() const { return this->customAgentId_ != nullptr;};
      void deleteCustomAgentId() { this->customAgentId_ = nullptr;};
      inline string getCustomAgentId() const { DARABONBA_PTR_GET_DEFAULT(customAgentId_, "") };
      inline Data& setCustomAgentId(string customAgentId) { DARABONBA_PTR_SET_VALUE(customAgentId_, customAgentId) };


      // DMSUnit Field Functions 
      bool hasDMSUnit() const { return this->DMSUnit_ != nullptr;};
      void deleteDMSUnit() { this->DMSUnit_ = nullptr;};
      inline string getDMSUnit() const { DARABONBA_PTR_GET_DEFAULT(DMSUnit_, "") };
      inline Data& setDMSUnit(string DMSUnit) { DARABONBA_PTR_SET_VALUE(DMSUnit_, DMSUnit) };


      // dataJson Field Functions 
      bool hasDataJson() const { return this->dataJson_ != nullptr;};
      void deleteDataJson() { this->dataJson_ = nullptr;};
      inline string getDataJson() const { DARABONBA_PTR_GET_DEFAULT(dataJson_, "") };
      inline Data& setDataJson(string dataJson) { DARABONBA_PTR_SET_VALUE(dataJson_, dataJson) };


      // defaultAgent Field Functions 
      bool hasDefaultAgent() const { return this->defaultAgent_ != nullptr;};
      void deleteDefaultAgent() { this->defaultAgent_ = nullptr;};
      inline int32_t getDefaultAgent() const { DARABONBA_PTR_GET_DEFAULT(defaultAgent_, 0) };
      inline Data& setDefaultAgent(int32_t defaultAgent) { DARABONBA_PTR_SET_VALUE(defaultAgent_, defaultAgent) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // dmsUnit Field Functions 
      bool hasDmsUnit() const { return this->dmsUnit_ != nullptr;};
      void deleteDmsUnit() { this->dmsUnit_ = nullptr;};
      inline string getDmsUnit() const { DARABONBA_PTR_GET_DEFAULT(dmsUnit_, "") };
      inline Data& setDmsUnit(string dmsUnit) { DARABONBA_PTR_SET_VALUE(dmsUnit_, dmsUnit) };


      // executionConfig Field Functions 
      bool hasExecutionConfig() const { return this->executionConfig_ != nullptr;};
      void deleteExecutionConfig() { this->executionConfig_ = nullptr;};
      inline const Data::ExecutionConfig & getExecutionConfig() const { DARABONBA_PTR_GET_CONST(executionConfig_, Data::ExecutionConfig) };
      inline Data::ExecutionConfig getExecutionConfig() { DARABONBA_PTR_GET(executionConfig_, Data::ExecutionConfig) };
      inline Data& setExecutionConfig(const Data::ExecutionConfig & executionConfig) { DARABONBA_PTR_SET_VALUE(executionConfig_, executionConfig) };
      inline Data& setExecutionConfig(Data::ExecutionConfig && executionConfig) { DARABONBA_PTR_SET_RVALUE(executionConfig_, executionConfig) };


      // gmtCreated Field Functions 
      bool hasGmtCreated() const { return this->gmtCreated_ != nullptr;};
      void deleteGmtCreated() { this->gmtCreated_ = nullptr;};
      inline string getGmtCreated() const { DARABONBA_PTR_GET_DEFAULT(gmtCreated_, "") };
      inline Data& setGmtCreated(string gmtCreated) { DARABONBA_PTR_SET_VALUE(gmtCreated_, gmtCreated) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
      inline Data& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // instruction Field Functions 
      bool hasInstruction() const { return this->instruction_ != nullptr;};
      void deleteInstruction() { this->instruction_ = nullptr;};
      inline string getInstruction() const { DARABONBA_PTR_GET_DEFAULT(instruction_, "") };
      inline Data& setInstruction(string instruction) { DARABONBA_PTR_SET_VALUE(instruction_, instruction) };


      // isScheduleTask Field Functions 
      bool hasIsScheduleTask() const { return this->isScheduleTask_ != nullptr;};
      void deleteIsScheduleTask() { this->isScheduleTask_ = nullptr;};
      inline bool getIsScheduleTask() const { DARABONBA_PTR_GET_DEFAULT(isScheduleTask_, false) };
      inline Data& setIsScheduleTask(bool isScheduleTask) { DARABONBA_PTR_SET_VALUE(isScheduleTask_, isScheduleTask) };


      // knowledge Field Functions 
      bool hasKnowledge() const { return this->knowledge_ != nullptr;};
      void deleteKnowledge() { this->knowledge_ = nullptr;};
      inline string getKnowledge() const { DARABONBA_PTR_GET_DEFAULT(knowledge_, "") };
      inline Data& setKnowledge(string knowledge) { DARABONBA_PTR_SET_VALUE(knowledge_, knowledge) };


      // knowledgeConfigList Field Functions 
      bool hasKnowledgeConfigList() const { return this->knowledgeConfigList_ != nullptr;};
      void deleteKnowledgeConfigList() { this->knowledgeConfigList_ = nullptr;};
      inline const vector<Data::KnowledgeConfigList> & getKnowledgeConfigList() const { DARABONBA_PTR_GET_CONST(knowledgeConfigList_, vector<Data::KnowledgeConfigList>) };
      inline vector<Data::KnowledgeConfigList> getKnowledgeConfigList() { DARABONBA_PTR_GET(knowledgeConfigList_, vector<Data::KnowledgeConfigList>) };
      inline Data& setKnowledgeConfigList(const vector<Data::KnowledgeConfigList> & knowledgeConfigList) { DARABONBA_PTR_SET_VALUE(knowledgeConfigList_, knowledgeConfigList) };
      inline Data& setKnowledgeConfigList(vector<Data::KnowledgeConfigList> && knowledgeConfigList) { DARABONBA_PTR_SET_RVALUE(knowledgeConfigList_, knowledgeConfigList) };


      // knowledgeSemanticConfigList Field Functions 
      bool hasKnowledgeSemanticConfigList() const { return this->knowledgeSemanticConfigList_ != nullptr;};
      void deleteKnowledgeSemanticConfigList() { this->knowledgeSemanticConfigList_ = nullptr;};
      inline const vector<Data::KnowledgeSemanticConfigList> & getKnowledgeSemanticConfigList() const { DARABONBA_PTR_GET_CONST(knowledgeSemanticConfigList_, vector<Data::KnowledgeSemanticConfigList>) };
      inline vector<Data::KnowledgeSemanticConfigList> getKnowledgeSemanticConfigList() { DARABONBA_PTR_GET(knowledgeSemanticConfigList_, vector<Data::KnowledgeSemanticConfigList>) };
      inline Data& setKnowledgeSemanticConfigList(const vector<Data::KnowledgeSemanticConfigList> & knowledgeSemanticConfigList) { DARABONBA_PTR_SET_VALUE(knowledgeSemanticConfigList_, knowledgeSemanticConfigList) };
      inline Data& setKnowledgeSemanticConfigList(vector<Data::KnowledgeSemanticConfigList> && knowledgeSemanticConfigList) { DARABONBA_PTR_SET_RVALUE(knowledgeSemanticConfigList_, knowledgeSemanticConfigList) };


      // modifier Field Functions 
      bool hasModifier() const { return this->modifier_ != nullptr;};
      void deleteModifier() { this->modifier_ = nullptr;};
      inline string getModifier() const { DARABONBA_PTR_GET_DEFAULT(modifier_, "") };
      inline Data& setModifier(string modifier) { DARABONBA_PTR_SET_VALUE(modifier_, modifier) };


      // modifierUserName Field Functions 
      bool hasModifierUserName() const { return this->modifierUserName_ != nullptr;};
      void deleteModifierUserName() { this->modifierUserName_ = nullptr;};
      inline string getModifierUserName() const { DARABONBA_PTR_GET_DEFAULT(modifierUserName_, "") };
      inline Data& setModifierUserName(string modifierUserName) { DARABONBA_PTR_SET_VALUE(modifierUserName_, modifierUserName) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // nextRuntime Field Functions 
      bool hasNextRuntime() const { return this->nextRuntime_ != nullptr;};
      void deleteNextRuntime() { this->nextRuntime_ = nullptr;};
      inline int64_t getNextRuntime() const { DARABONBA_PTR_GET_DEFAULT(nextRuntime_, 0L) };
      inline Data& setNextRuntime(int64_t nextRuntime) { DARABONBA_PTR_SET_VALUE(nextRuntime_, nextRuntime) };


      // offlineTime Field Functions 
      bool hasOfflineTime() const { return this->offlineTime_ != nullptr;};
      void deleteOfflineTime() { this->offlineTime_ = nullptr;};
      inline string getOfflineTime() const { DARABONBA_PTR_GET_DEFAULT(offlineTime_, "") };
      inline Data& setOfflineTime(string offlineTime) { DARABONBA_PTR_SET_VALUE(offlineTime_, offlineTime) };


      // ontologyConfigList Field Functions 
      bool hasOntologyConfigList() const { return this->ontologyConfigList_ != nullptr;};
      void deleteOntologyConfigList() { this->ontologyConfigList_ = nullptr;};
      inline const vector<Data::OntologyConfigList> & getOntologyConfigList() const { DARABONBA_PTR_GET_CONST(ontologyConfigList_, vector<Data::OntologyConfigList>) };
      inline vector<Data::OntologyConfigList> getOntologyConfigList() { DARABONBA_PTR_GET(ontologyConfigList_, vector<Data::OntologyConfigList>) };
      inline Data& setOntologyConfigList(const vector<Data::OntologyConfigList> & ontologyConfigList) { DARABONBA_PTR_SET_VALUE(ontologyConfigList_, ontologyConfigList) };
      inline Data& setOntologyConfigList(vector<Data::OntologyConfigList> && ontologyConfigList) { DARABONBA_PTR_SET_RVALUE(ontologyConfigList_, ontologyConfigList) };


      // recommendQuestionList Field Functions 
      bool hasRecommendQuestionList() const { return this->recommendQuestionList_ != nullptr;};
      void deleteRecommendQuestionList() { this->recommendQuestionList_ = nullptr;};
      inline const vector<string> & getRecommendQuestionList() const { DARABONBA_PTR_GET_CONST(recommendQuestionList_, vector<string>) };
      inline vector<string> getRecommendQuestionList() { DARABONBA_PTR_GET(recommendQuestionList_, vector<string>) };
      inline Data& setRecommendQuestionList(const vector<string> & recommendQuestionList) { DARABONBA_PTR_SET_VALUE(recommendQuestionList_, recommendQuestionList) };
      inline Data& setRecommendQuestionList(vector<string> && recommendQuestionList) { DARABONBA_PTR_SET_RVALUE(recommendQuestionList_, recommendQuestionList) };


      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline Data& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


      // relatedSessionId Field Functions 
      bool hasRelatedSessionId() const { return this->relatedSessionId_ != nullptr;};
      void deleteRelatedSessionId() { this->relatedSessionId_ = nullptr;};
      inline string getRelatedSessionId() const { DARABONBA_PTR_GET_DEFAULT(relatedSessionId_, "") };
      inline Data& setRelatedSessionId(string relatedSessionId) { DARABONBA_PTR_SET_VALUE(relatedSessionId_, relatedSessionId) };


      // releaseTime Field Functions 
      bool hasReleaseTime() const { return this->releaseTime_ != nullptr;};
      void deleteReleaseTime() { this->releaseTime_ = nullptr;};
      inline string getReleaseTime() const { DARABONBA_PTR_GET_DEFAULT(releaseTime_, "") };
      inline Data& setReleaseTime(string releaseTime) { DARABONBA_PTR_SET_VALUE(releaseTime_, releaseTime) };


      // scheduleTaskConfig Field Functions 
      bool hasScheduleTaskConfig() const { return this->scheduleTaskConfig_ != nullptr;};
      void deleteScheduleTaskConfig() { this->scheduleTaskConfig_ = nullptr;};
      inline const Data::ScheduleTaskConfig & getScheduleTaskConfig() const { DARABONBA_PTR_GET_CONST(scheduleTaskConfig_, Data::ScheduleTaskConfig) };
      inline Data::ScheduleTaskConfig getScheduleTaskConfig() { DARABONBA_PTR_GET(scheduleTaskConfig_, Data::ScheduleTaskConfig) };
      inline Data& setScheduleTaskConfig(const Data::ScheduleTaskConfig & scheduleTaskConfig) { DARABONBA_PTR_SET_VALUE(scheduleTaskConfig_, scheduleTaskConfig) };
      inline Data& setScheduleTaskConfig(Data::ScheduleTaskConfig && scheduleTaskConfig) { DARABONBA_PTR_SET_RVALUE(scheduleTaskConfig_, scheduleTaskConfig) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // textReportConfig Field Functions 
      bool hasTextReportConfig() const { return this->textReportConfig_ != nullptr;};
      void deleteTextReportConfig() { this->textReportConfig_ = nullptr;};
      inline string getTextReportConfig() const { DARABONBA_PTR_GET_DEFAULT(textReportConfig_, "") };
      inline Data& setTextReportConfig(string textReportConfig) { DARABONBA_PTR_SET_VALUE(textReportConfig_, textReportConfig) };


      // userSpecifiedSkillList Field Functions 
      bool hasUserSpecifiedSkillList() const { return this->userSpecifiedSkillList_ != nullptr;};
      void deleteUserSpecifiedSkillList() { this->userSpecifiedSkillList_ = nullptr;};
      inline const vector<string> & getUserSpecifiedSkillList() const { DARABONBA_PTR_GET_CONST(userSpecifiedSkillList_, vector<string>) };
      inline vector<string> getUserSpecifiedSkillList() { DARABONBA_PTR_GET(userSpecifiedSkillList_, vector<string>) };
      inline Data& setUserSpecifiedSkillList(const vector<string> & userSpecifiedSkillList) { DARABONBA_PTR_SET_VALUE(userSpecifiedSkillList_, userSpecifiedSkillList) };
      inline Data& setUserSpecifiedSkillList(vector<string> && userSpecifiedSkillList) { DARABONBA_PTR_SET_RVALUE(userSpecifiedSkillList_, userSpecifiedSkillList) };


      // webReportConfig Field Functions 
      bool hasWebReportConfig() const { return this->webReportConfig_ != nullptr;};
      void deleteWebReportConfig() { this->webReportConfig_ = nullptr;};
      inline string getWebReportConfig() const { DARABONBA_PTR_GET_DEFAULT(webReportConfig_, "") };
      inline Data& setWebReportConfig(string webReportConfig) { DARABONBA_PTR_SET_VALUE(webReportConfig_, webReportConfig) };


      // webReportTheme Field Functions 
      bool hasWebReportTheme() const { return this->webReportTheme_ != nullptr;};
      void deleteWebReportTheme() { this->webReportTheme_ = nullptr;};
      inline string getWebReportTheme() const { DARABONBA_PTR_GET_DEFAULT(webReportTheme_, "") };
      inline Data& setWebReportTheme(string webReportTheme) { DARABONBA_PTR_SET_VALUE(webReportTheme_, webReportTheme) };


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline Data& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // The type of the custom agent. Valid values:
      // - Default: system-built-in custom agent
      // - Common: regular custom agent
      shared_ptr<string> agentType_ {};
      // The ID of the primary Alibaba Cloud account.
      shared_ptr<string> aliyunParentUid_ {};
      // The Alibaba Cloud account ID.
      shared_ptr<string> aliyunUid_ {};
      // The callback feature configuration item.
      shared_ptr<Data::CallbackConfig> callbackConfig_ {};
      // The name of the creator.
      shared_ptr<string> creatorUserName_ {};
      // The ID of the custom agent.
      shared_ptr<string> customAgentId_ {};
      // The current DMS unit.
      shared_ptr<string> DMSUnit_ {};
      // The specified data scope in JSON string format.
      shared_ptr<string> dataJson_ {};
      // Specifies whether the agent is displayed by default.
      shared_ptr<int32_t> defaultAgent_ {};
      // The description of the custom agent.
      shared_ptr<string> description_ {};
      // The current DMS unit.
      shared_ptr<string> dmsUnit_ {};
      // The execution configuration.
      shared_ptr<Data::ExecutionConfig> executionConfig_ {};
      // The creation time.
      shared_ptr<string> gmtCreated_ {};
      // The modification time.
      shared_ptr<string> gmtModified_ {};
      // The instruction.
      shared_ptr<string> instruction_ {};
      // Specifies whether a scheduled task is configured.
      shared_ptr<bool> isScheduleTask_ {};
      // The knowledge.
      shared_ptr<string> knowledge_ {};
      // The external knowledge bases.
      shared_ptr<vector<Data::KnowledgeConfigList>> knowledgeConfigList_ {};
      // The knowledge semantic configuration list.
      shared_ptr<vector<Data::KnowledgeSemanticConfigList>> knowledgeSemanticConfigList_ {};
      // The modifier.
      shared_ptr<string> modifier_ {};
      // The name of the modifier.
      shared_ptr<string> modifierUserName_ {};
      // The name of the custom agent.
      shared_ptr<string> name_ {};
      // The next run time of the scheduled task.
      shared_ptr<int64_t> nextRuntime_ {};
      // The offline time.
      shared_ptr<string> offlineTime_ {};
      // The ontology configuration list.
      shared_ptr<vector<Data::OntologyConfigList>> ontologyConfigList_ {};
      // The list of recommended questions. You can configure up to 10 recommended questions.
      shared_ptr<vector<string>> recommendQuestionList_ {};
      // The region.
      shared_ptr<string> region_ {};
      // The ID of the referenced historical session.
      shared_ptr<string> relatedSessionId_ {};
      // The release time.
      shared_ptr<string> releaseTime_ {};
      // The scheduled task configuration.
      shared_ptr<Data::ScheduleTaskConfig> scheduleTaskConfig_ {};
      // The status of the custom agent.
      shared_ptr<string> status_ {};
      // The text report format.
      shared_ptr<string> textReportConfig_ {};
      // The list of user-specified skills.
      shared_ptr<vector<string>> userSpecifiedSkillList_ {};
      // The web report format.
      shared_ptr<string> webReportConfig_ {};
      // The web report theme. Valid values:
      // - default: default
      // - journal: journal
      // - legacy: classic
      // - neobrutalism: stylized
      // - infographic: infographic
      shared_ptr<string> webReportTheme_ {};
      // The workspace ID.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const DescribeCustomAgentResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, DescribeCustomAgentResponseBody::Data) };
    inline DescribeCustomAgentResponseBody::Data getData() { DARABONBA_PTR_GET(data_, DescribeCustomAgentResponseBody::Data) };
    inline DescribeCustomAgentResponseBody& setData(const DescribeCustomAgentResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline DescribeCustomAgentResponseBody& setData(DescribeCustomAgentResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline DescribeCustomAgentResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline DescribeCustomAgentResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeCustomAgentResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline DescribeCustomAgentResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response struct.
    shared_ptr<DescribeCustomAgentResponseBody::Data> data_ {};
    // The error code.
    shared_ptr<string> errorCode_ {};
    // The error message returned when the call fails.
    shared_ptr<string> errorMessage_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful. Valid values:
    // 
    // - **true**: The request is successful.                                 
    // - **false**: The request fails.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dms20250414
#endif
