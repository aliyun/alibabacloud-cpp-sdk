// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYCUSTOMAGENTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYCUSTOMAGENTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dms20250414
{
namespace Models
{
  class ModifyCustomAgentShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyCustomAgentShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CallbackConfig, callbackConfigShrink_);
      DARABONBA_PTR_TO_JSON(CustomAgentId, customAgentId_);
      DARABONBA_PTR_TO_JSON(DMSUnit, DMSUnit_);
      DARABONBA_PTR_TO_JSON(DataJson, dataJson_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(ExecutionConfig, executionConfigShrink_);
      DARABONBA_PTR_TO_JSON(Instruction, instruction_);
      DARABONBA_PTR_TO_JSON(Knowledge, knowledge_);
      DARABONBA_PTR_TO_JSON(KnowledgeConfigList, knowledgeConfigListShrink_);
      DARABONBA_PTR_TO_JSON(KnowledgeSemanticConfigList, knowledgeSemanticConfigListShrink_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(OntologyConfigList, ontologyConfigListShrink_);
      DARABONBA_PTR_TO_JSON(RecommendQuestionList, recommendQuestionListShrink_);
      DARABONBA_PTR_TO_JSON(RelatedSessionId, relatedSessionId_);
      DARABONBA_PTR_TO_JSON(ScheduleTaskConfig, scheduleTaskConfigShrink_);
      DARABONBA_PTR_TO_JSON(TextReportConfig, textReportConfig_);
      DARABONBA_PTR_TO_JSON(UserSpecifiedSkillList, userSpecifiedSkillListShrink_);
      DARABONBA_PTR_TO_JSON(WebReportConfig, webReportConfig_);
      DARABONBA_PTR_TO_JSON(WebReportTheme, webReportTheme_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyCustomAgentShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CallbackConfig, callbackConfigShrink_);
      DARABONBA_PTR_FROM_JSON(CustomAgentId, customAgentId_);
      DARABONBA_PTR_FROM_JSON(DMSUnit, DMSUnit_);
      DARABONBA_PTR_FROM_JSON(DataJson, dataJson_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(ExecutionConfig, executionConfigShrink_);
      DARABONBA_PTR_FROM_JSON(Instruction, instruction_);
      DARABONBA_PTR_FROM_JSON(Knowledge, knowledge_);
      DARABONBA_PTR_FROM_JSON(KnowledgeConfigList, knowledgeConfigListShrink_);
      DARABONBA_PTR_FROM_JSON(KnowledgeSemanticConfigList, knowledgeSemanticConfigListShrink_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(OntologyConfigList, ontologyConfigListShrink_);
      DARABONBA_PTR_FROM_JSON(RecommendQuestionList, recommendQuestionListShrink_);
      DARABONBA_PTR_FROM_JSON(RelatedSessionId, relatedSessionId_);
      DARABONBA_PTR_FROM_JSON(ScheduleTaskConfig, scheduleTaskConfigShrink_);
      DARABONBA_PTR_FROM_JSON(TextReportConfig, textReportConfig_);
      DARABONBA_PTR_FROM_JSON(UserSpecifiedSkillList, userSpecifiedSkillListShrink_);
      DARABONBA_PTR_FROM_JSON(WebReportConfig, webReportConfig_);
      DARABONBA_PTR_FROM_JSON(WebReportTheme, webReportTheme_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    ModifyCustomAgentShrinkRequest() = default ;
    ModifyCustomAgentShrinkRequest(const ModifyCustomAgentShrinkRequest &) = default ;
    ModifyCustomAgentShrinkRequest(ModifyCustomAgentShrinkRequest &&) = default ;
    ModifyCustomAgentShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyCustomAgentShrinkRequest() = default ;
    ModifyCustomAgentShrinkRequest& operator=(const ModifyCustomAgentShrinkRequest &) = default ;
    ModifyCustomAgentShrinkRequest& operator=(ModifyCustomAgentShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->callbackConfigShrink_ == nullptr
        && this->customAgentId_ == nullptr && this->DMSUnit_ == nullptr && this->dataJson_ == nullptr && this->description_ == nullptr && this->executionConfigShrink_ == nullptr
        && this->instruction_ == nullptr && this->knowledge_ == nullptr && this->knowledgeConfigListShrink_ == nullptr && this->knowledgeSemanticConfigListShrink_ == nullptr && this->name_ == nullptr
        && this->ontologyConfigListShrink_ == nullptr && this->recommendQuestionListShrink_ == nullptr && this->relatedSessionId_ == nullptr && this->scheduleTaskConfigShrink_ == nullptr && this->textReportConfig_ == nullptr
        && this->userSpecifiedSkillListShrink_ == nullptr && this->webReportConfig_ == nullptr && this->webReportTheme_ == nullptr && this->workspaceId_ == nullptr; };
    // callbackConfigShrink Field Functions 
    bool hasCallbackConfigShrink() const { return this->callbackConfigShrink_ != nullptr;};
    void deleteCallbackConfigShrink() { this->callbackConfigShrink_ = nullptr;};
    inline string getCallbackConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(callbackConfigShrink_, "") };
    inline ModifyCustomAgentShrinkRequest& setCallbackConfigShrink(string callbackConfigShrink) { DARABONBA_PTR_SET_VALUE(callbackConfigShrink_, callbackConfigShrink) };


    // customAgentId Field Functions 
    bool hasCustomAgentId() const { return this->customAgentId_ != nullptr;};
    void deleteCustomAgentId() { this->customAgentId_ = nullptr;};
    inline string getCustomAgentId() const { DARABONBA_PTR_GET_DEFAULT(customAgentId_, "") };
    inline ModifyCustomAgentShrinkRequest& setCustomAgentId(string customAgentId) { DARABONBA_PTR_SET_VALUE(customAgentId_, customAgentId) };


    // DMSUnit Field Functions 
    bool hasDMSUnit() const { return this->DMSUnit_ != nullptr;};
    void deleteDMSUnit() { this->DMSUnit_ = nullptr;};
    inline string getDMSUnit() const { DARABONBA_PTR_GET_DEFAULT(DMSUnit_, "") };
    inline ModifyCustomAgentShrinkRequest& setDMSUnit(string DMSUnit) { DARABONBA_PTR_SET_VALUE(DMSUnit_, DMSUnit) };


    // dataJson Field Functions 
    bool hasDataJson() const { return this->dataJson_ != nullptr;};
    void deleteDataJson() { this->dataJson_ = nullptr;};
    inline string getDataJson() const { DARABONBA_PTR_GET_DEFAULT(dataJson_, "") };
    inline ModifyCustomAgentShrinkRequest& setDataJson(string dataJson) { DARABONBA_PTR_SET_VALUE(dataJson_, dataJson) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline ModifyCustomAgentShrinkRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // executionConfigShrink Field Functions 
    bool hasExecutionConfigShrink() const { return this->executionConfigShrink_ != nullptr;};
    void deleteExecutionConfigShrink() { this->executionConfigShrink_ = nullptr;};
    inline string getExecutionConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(executionConfigShrink_, "") };
    inline ModifyCustomAgentShrinkRequest& setExecutionConfigShrink(string executionConfigShrink) { DARABONBA_PTR_SET_VALUE(executionConfigShrink_, executionConfigShrink) };


    // instruction Field Functions 
    bool hasInstruction() const { return this->instruction_ != nullptr;};
    void deleteInstruction() { this->instruction_ = nullptr;};
    inline string getInstruction() const { DARABONBA_PTR_GET_DEFAULT(instruction_, "") };
    inline ModifyCustomAgentShrinkRequest& setInstruction(string instruction) { DARABONBA_PTR_SET_VALUE(instruction_, instruction) };


    // knowledge Field Functions 
    bool hasKnowledge() const { return this->knowledge_ != nullptr;};
    void deleteKnowledge() { this->knowledge_ = nullptr;};
    inline string getKnowledge() const { DARABONBA_PTR_GET_DEFAULT(knowledge_, "") };
    inline ModifyCustomAgentShrinkRequest& setKnowledge(string knowledge) { DARABONBA_PTR_SET_VALUE(knowledge_, knowledge) };


    // knowledgeConfigListShrink Field Functions 
    bool hasKnowledgeConfigListShrink() const { return this->knowledgeConfigListShrink_ != nullptr;};
    void deleteKnowledgeConfigListShrink() { this->knowledgeConfigListShrink_ = nullptr;};
    inline string getKnowledgeConfigListShrink() const { DARABONBA_PTR_GET_DEFAULT(knowledgeConfigListShrink_, "") };
    inline ModifyCustomAgentShrinkRequest& setKnowledgeConfigListShrink(string knowledgeConfigListShrink) { DARABONBA_PTR_SET_VALUE(knowledgeConfigListShrink_, knowledgeConfigListShrink) };


    // knowledgeSemanticConfigListShrink Field Functions 
    bool hasKnowledgeSemanticConfigListShrink() const { return this->knowledgeSemanticConfigListShrink_ != nullptr;};
    void deleteKnowledgeSemanticConfigListShrink() { this->knowledgeSemanticConfigListShrink_ = nullptr;};
    inline string getKnowledgeSemanticConfigListShrink() const { DARABONBA_PTR_GET_DEFAULT(knowledgeSemanticConfigListShrink_, "") };
    inline ModifyCustomAgentShrinkRequest& setKnowledgeSemanticConfigListShrink(string knowledgeSemanticConfigListShrink) { DARABONBA_PTR_SET_VALUE(knowledgeSemanticConfigListShrink_, knowledgeSemanticConfigListShrink) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline ModifyCustomAgentShrinkRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // ontologyConfigListShrink Field Functions 
    bool hasOntologyConfigListShrink() const { return this->ontologyConfigListShrink_ != nullptr;};
    void deleteOntologyConfigListShrink() { this->ontologyConfigListShrink_ = nullptr;};
    inline string getOntologyConfigListShrink() const { DARABONBA_PTR_GET_DEFAULT(ontologyConfigListShrink_, "") };
    inline ModifyCustomAgentShrinkRequest& setOntologyConfigListShrink(string ontologyConfigListShrink) { DARABONBA_PTR_SET_VALUE(ontologyConfigListShrink_, ontologyConfigListShrink) };


    // recommendQuestionListShrink Field Functions 
    bool hasRecommendQuestionListShrink() const { return this->recommendQuestionListShrink_ != nullptr;};
    void deleteRecommendQuestionListShrink() { this->recommendQuestionListShrink_ = nullptr;};
    inline string getRecommendQuestionListShrink() const { DARABONBA_PTR_GET_DEFAULT(recommendQuestionListShrink_, "") };
    inline ModifyCustomAgentShrinkRequest& setRecommendQuestionListShrink(string recommendQuestionListShrink) { DARABONBA_PTR_SET_VALUE(recommendQuestionListShrink_, recommendQuestionListShrink) };


    // relatedSessionId Field Functions 
    bool hasRelatedSessionId() const { return this->relatedSessionId_ != nullptr;};
    void deleteRelatedSessionId() { this->relatedSessionId_ = nullptr;};
    inline string getRelatedSessionId() const { DARABONBA_PTR_GET_DEFAULT(relatedSessionId_, "") };
    inline ModifyCustomAgentShrinkRequest& setRelatedSessionId(string relatedSessionId) { DARABONBA_PTR_SET_VALUE(relatedSessionId_, relatedSessionId) };


    // scheduleTaskConfigShrink Field Functions 
    bool hasScheduleTaskConfigShrink() const { return this->scheduleTaskConfigShrink_ != nullptr;};
    void deleteScheduleTaskConfigShrink() { this->scheduleTaskConfigShrink_ = nullptr;};
    inline string getScheduleTaskConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(scheduleTaskConfigShrink_, "") };
    inline ModifyCustomAgentShrinkRequest& setScheduleTaskConfigShrink(string scheduleTaskConfigShrink) { DARABONBA_PTR_SET_VALUE(scheduleTaskConfigShrink_, scheduleTaskConfigShrink) };


    // textReportConfig Field Functions 
    bool hasTextReportConfig() const { return this->textReportConfig_ != nullptr;};
    void deleteTextReportConfig() { this->textReportConfig_ = nullptr;};
    inline string getTextReportConfig() const { DARABONBA_PTR_GET_DEFAULT(textReportConfig_, "") };
    inline ModifyCustomAgentShrinkRequest& setTextReportConfig(string textReportConfig) { DARABONBA_PTR_SET_VALUE(textReportConfig_, textReportConfig) };


    // userSpecifiedSkillListShrink Field Functions 
    bool hasUserSpecifiedSkillListShrink() const { return this->userSpecifiedSkillListShrink_ != nullptr;};
    void deleteUserSpecifiedSkillListShrink() { this->userSpecifiedSkillListShrink_ = nullptr;};
    inline string getUserSpecifiedSkillListShrink() const { DARABONBA_PTR_GET_DEFAULT(userSpecifiedSkillListShrink_, "") };
    inline ModifyCustomAgentShrinkRequest& setUserSpecifiedSkillListShrink(string userSpecifiedSkillListShrink) { DARABONBA_PTR_SET_VALUE(userSpecifiedSkillListShrink_, userSpecifiedSkillListShrink) };


    // webReportConfig Field Functions 
    bool hasWebReportConfig() const { return this->webReportConfig_ != nullptr;};
    void deleteWebReportConfig() { this->webReportConfig_ = nullptr;};
    inline string getWebReportConfig() const { DARABONBA_PTR_GET_DEFAULT(webReportConfig_, "") };
    inline ModifyCustomAgentShrinkRequest& setWebReportConfig(string webReportConfig) { DARABONBA_PTR_SET_VALUE(webReportConfig_, webReportConfig) };


    // webReportTheme Field Functions 
    bool hasWebReportTheme() const { return this->webReportTheme_ != nullptr;};
    void deleteWebReportTheme() { this->webReportTheme_ = nullptr;};
    inline string getWebReportTheme() const { DARABONBA_PTR_GET_DEFAULT(webReportTheme_, "") };
    inline ModifyCustomAgentShrinkRequest& setWebReportTheme(string webReportTheme) { DARABONBA_PTR_SET_VALUE(webReportTheme_, webReportTheme) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline ModifyCustomAgentShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The callback feature configuration.
    shared_ptr<string> callbackConfigShrink_ {};
    // The custom agent ID.
    // 
    // This parameter is required.
    shared_ptr<string> customAgentId_ {};
    // The current DMS unit.
    shared_ptr<string> DMSUnit_ {};
    // The specified data scope in **JSON character string format**.
    // - General parameter description:
    //   - tableFlag: true indicates a specified data scope.
    //   - scope: personal is a fixed value.
    //   - personal: parameters for file and database types.
    // 
    // **File type**, pass parameters in the following format:
    // - DataSourceType: remote_data_center is a fixed value.
    // - FileId: the file ID.
    // - Database: the database name returned by the ListDataCenterTable operation, which is usually the file name.
    // - Tables: the table names returned by the ListDataCenterTable operation.
    // - TableIds: the table IDs returned by the ListDataCenterTable operation.
    // - RegionId: the current region.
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
    // **Database type**, pass parameters in the following format:
    // - DataSourceType: database is a fixed value.
    // - DmsInstanceId: the DMS instance ID returned by the data center operation.
    // - DmsDatabaseId: the DMS database ID returned by the data center operation.
    // - FileId: the instance name (deprecated).
    // - DbName: the database name returned by the data center operation.
    // - Database: the database name returned by the data center operation.
    // - Tables: the table names returned by the data center operation.
    // - TableIds: the table IDs returned by the data center operation.
    // - Engine: the engine type (mysql, postgresql).
    // - RegionId: the current region.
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
    shared_ptr<string> executionConfigShrink_ {};
    // The instructions.
    // - Input limit: up to 10,000 characters.
    shared_ptr<string> instruction_ {};
    // The knowledge.
    // - Input limit: up to 10,000 characters.
    shared_ptr<string> knowledge_ {};
    // The external knowledge bases.
    shared_ptr<string> knowledgeConfigListShrink_ {};
    // The knowledge semantic configuration list.
    shared_ptr<string> knowledgeSemanticConfigListShrink_ {};
    // The name of the custom agent.
    shared_ptr<string> name_ {};
    // The ontology configuration list.
    shared_ptr<string> ontologyConfigListShrink_ {};
    // The list of recommended questions.
    // - You can configure up to 10 recommended questions.
    shared_ptr<string> recommendQuestionListShrink_ {};
    // The ID of the referenced historical session.
    shared_ptr<string> relatedSessionId_ {};
    // The scheduled task configuration.
    shared_ptr<string> scheduleTaskConfigShrink_ {};
    // The text report format.
    //  - Input limit: up to 10,000 characters.
    shared_ptr<string> textReportConfig_ {};
    // The list of user-specified skills.
    shared_ptr<string> userSpecifiedSkillListShrink_ {};
    // The web report format.
    // - Input limit: up to 50,000 characters.
    shared_ptr<string> webReportConfig_ {};
    // The web report theme. Valid values:
    // - default: default
    // - journal: journal
    // - legacy: legacy
    // - neobrutalism: neobrutalism
    // - infographic: infographic
    shared_ptr<string> webReportTheme_ {};
    // The workspace ID.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dms20250414
#endif
