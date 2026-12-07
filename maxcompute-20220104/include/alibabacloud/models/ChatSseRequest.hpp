// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHATSSEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHATSSEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ChatSseRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ChatSseRequest& obj) { 
      DARABONBA_PTR_TO_JSON(agentType, agentType_);
      DARABONBA_PTR_TO_JSON(analysisMode, analysisMode_);
      DARABONBA_PTR_TO_JSON(analysisRunId, analysisRunId_);
      DARABONBA_PTR_TO_JSON(chatId, chatId_);
      DARABONBA_PTR_TO_JSON(commandId, commandId_);
      DARABONBA_PTR_TO_JSON(dashboardContext, dashboardContext_);
      DARABONBA_PTR_TO_JSON(projectName, projectName_);
      DARABONBA_PTR_TO_JSON(projectSchemaModel, projectSchemaModel_);
      DARABONBA_PTR_TO_JSON(prompt, prompt_);
      DARABONBA_PTR_TO_JSON(reportOnCompletion, reportOnCompletion_);
      DARABONBA_PTR_TO_JSON(schemaName, schemaName_);
      DARABONBA_PTR_TO_JSON(semanticPackId, semanticPackId_);
      DARABONBA_PTR_TO_JSON(source, source_);
      DARABONBA_PTR_TO_JSON(workflowRequest, workflowRequest_);
    };
    friend void from_json(const Darabonba::Json& j, ChatSseRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(agentType, agentType_);
      DARABONBA_PTR_FROM_JSON(analysisMode, analysisMode_);
      DARABONBA_PTR_FROM_JSON(analysisRunId, analysisRunId_);
      DARABONBA_PTR_FROM_JSON(chatId, chatId_);
      DARABONBA_PTR_FROM_JSON(commandId, commandId_);
      DARABONBA_PTR_FROM_JSON(dashboardContext, dashboardContext_);
      DARABONBA_PTR_FROM_JSON(projectName, projectName_);
      DARABONBA_PTR_FROM_JSON(projectSchemaModel, projectSchemaModel_);
      DARABONBA_PTR_FROM_JSON(prompt, prompt_);
      DARABONBA_PTR_FROM_JSON(reportOnCompletion, reportOnCompletion_);
      DARABONBA_PTR_FROM_JSON(schemaName, schemaName_);
      DARABONBA_PTR_FROM_JSON(semanticPackId, semanticPackId_);
      DARABONBA_PTR_FROM_JSON(source, source_);
      DARABONBA_PTR_FROM_JSON(workflowRequest, workflowRequest_);
    };
    ChatSseRequest() = default ;
    ChatSseRequest(const ChatSseRequest &) = default ;
    ChatSseRequest(ChatSseRequest &&) = default ;
    ChatSseRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ChatSseRequest() = default ;
    ChatSseRequest& operator=(const ChatSseRequest &) = default ;
    ChatSseRequest& operator=(ChatSseRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->agentType_ == nullptr
        && this->analysisMode_ == nullptr && this->analysisRunId_ == nullptr && this->chatId_ == nullptr && this->commandId_ == nullptr && this->dashboardContext_ == nullptr
        && this->projectName_ == nullptr && this->projectSchemaModel_ == nullptr && this->prompt_ == nullptr && this->reportOnCompletion_ == nullptr && this->schemaName_ == nullptr
        && this->semanticPackId_ == nullptr && this->source_ == nullptr && this->workflowRequest_ == nullptr; };
    // agentType Field Functions 
    bool hasAgentType() const { return this->agentType_ != nullptr;};
    void deleteAgentType() { this->agentType_ = nullptr;};
    inline string getAgentType() const { DARABONBA_PTR_GET_DEFAULT(agentType_, "") };
    inline ChatSseRequest& setAgentType(string agentType) { DARABONBA_PTR_SET_VALUE(agentType_, agentType) };


    // analysisMode Field Functions 
    bool hasAnalysisMode() const { return this->analysisMode_ != nullptr;};
    void deleteAnalysisMode() { this->analysisMode_ = nullptr;};
    inline string getAnalysisMode() const { DARABONBA_PTR_GET_DEFAULT(analysisMode_, "") };
    inline ChatSseRequest& setAnalysisMode(string analysisMode) { DARABONBA_PTR_SET_VALUE(analysisMode_, analysisMode) };


    // analysisRunId Field Functions 
    bool hasAnalysisRunId() const { return this->analysisRunId_ != nullptr;};
    void deleteAnalysisRunId() { this->analysisRunId_ = nullptr;};
    inline string getAnalysisRunId() const { DARABONBA_PTR_GET_DEFAULT(analysisRunId_, "") };
    inline ChatSseRequest& setAnalysisRunId(string analysisRunId) { DARABONBA_PTR_SET_VALUE(analysisRunId_, analysisRunId) };


    // chatId Field Functions 
    bool hasChatId() const { return this->chatId_ != nullptr;};
    void deleteChatId() { this->chatId_ = nullptr;};
    inline string getChatId() const { DARABONBA_PTR_GET_DEFAULT(chatId_, "") };
    inline ChatSseRequest& setChatId(string chatId) { DARABONBA_PTR_SET_VALUE(chatId_, chatId) };


    // commandId Field Functions 
    bool hasCommandId() const { return this->commandId_ != nullptr;};
    void deleteCommandId() { this->commandId_ = nullptr;};
    inline string getCommandId() const { DARABONBA_PTR_GET_DEFAULT(commandId_, "") };
    inline ChatSseRequest& setCommandId(string commandId) { DARABONBA_PTR_SET_VALUE(commandId_, commandId) };


    // dashboardContext Field Functions 
    bool hasDashboardContext() const { return this->dashboardContext_ != nullptr;};
    void deleteDashboardContext() { this->dashboardContext_ = nullptr;};
    inline string getDashboardContext() const { DARABONBA_PTR_GET_DEFAULT(dashboardContext_, "") };
    inline ChatSseRequest& setDashboardContext(string dashboardContext) { DARABONBA_PTR_SET_VALUE(dashboardContext_, dashboardContext) };


    // projectName Field Functions 
    bool hasProjectName() const { return this->projectName_ != nullptr;};
    void deleteProjectName() { this->projectName_ = nullptr;};
    inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
    inline ChatSseRequest& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


    // projectSchemaModel Field Functions 
    bool hasProjectSchemaModel() const { return this->projectSchemaModel_ != nullptr;};
    void deleteProjectSchemaModel() { this->projectSchemaModel_ = nullptr;};
    inline string getProjectSchemaModel() const { DARABONBA_PTR_GET_DEFAULT(projectSchemaModel_, "") };
    inline ChatSseRequest& setProjectSchemaModel(string projectSchemaModel) { DARABONBA_PTR_SET_VALUE(projectSchemaModel_, projectSchemaModel) };


    // prompt Field Functions 
    bool hasPrompt() const { return this->prompt_ != nullptr;};
    void deletePrompt() { this->prompt_ = nullptr;};
    inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
    inline ChatSseRequest& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


    // reportOnCompletion Field Functions 
    bool hasReportOnCompletion() const { return this->reportOnCompletion_ != nullptr;};
    void deleteReportOnCompletion() { this->reportOnCompletion_ = nullptr;};
    inline bool getReportOnCompletion() const { DARABONBA_PTR_GET_DEFAULT(reportOnCompletion_, false) };
    inline ChatSseRequest& setReportOnCompletion(bool reportOnCompletion) { DARABONBA_PTR_SET_VALUE(reportOnCompletion_, reportOnCompletion) };


    // schemaName Field Functions 
    bool hasSchemaName() const { return this->schemaName_ != nullptr;};
    void deleteSchemaName() { this->schemaName_ = nullptr;};
    inline string getSchemaName() const { DARABONBA_PTR_GET_DEFAULT(schemaName_, "") };
    inline ChatSseRequest& setSchemaName(string schemaName) { DARABONBA_PTR_SET_VALUE(schemaName_, schemaName) };


    // semanticPackId Field Functions 
    bool hasSemanticPackId() const { return this->semanticPackId_ != nullptr;};
    void deleteSemanticPackId() { this->semanticPackId_ = nullptr;};
    inline string getSemanticPackId() const { DARABONBA_PTR_GET_DEFAULT(semanticPackId_, "") };
    inline ChatSseRequest& setSemanticPackId(string semanticPackId) { DARABONBA_PTR_SET_VALUE(semanticPackId_, semanticPackId) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline ChatSseRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // workflowRequest Field Functions 
    bool hasWorkflowRequest() const { return this->workflowRequest_ != nullptr;};
    void deleteWorkflowRequest() { this->workflowRequest_ = nullptr;};
    inline string getWorkflowRequest() const { DARABONBA_PTR_GET_DEFAULT(workflowRequest_, "") };
    inline ChatSseRequest& setWorkflowRequest(string workflowRequest) { DARABONBA_PTR_SET_VALUE(workflowRequest_, workflowRequest) };


  protected:
    // The type of the agent. Valid values: MaxAgent (default, MaxCompute intelligent assistant) and DataAgent (data analytics agent).
    shared_ptr<string> agentType_ {};
    // The analysis mode of DataAgent. Valid values: standard (standard mode, where the agent directly reasons and calls tools to complete the analysis) and deep (deep analysis mode, which delegates execution to the deep analysis engine). If you leave this parameter empty, the default mode is used.
    shared_ptr<string> analysisMode_ {};
    // The ID of an existing analysis run. The value is a 32-character lowercase hexadecimal string. This parameter is used only to re-initiate an interpretation for a completed analysis run. This parameter cannot be used together with prompt, commandId, reportOnCompletion, or the deep mode. Otherwise, a 400 error is returned.
    shared_ptr<string> analysisRunId_ {};
    // The unique identifier for a multi-turn conversation. Conversations with the same chatId share the same context. The value must start with a lowercase letter or a digit, and can contain lowercase letters, digits, underscores (_), and hyphens (-). The length is 1 to 64 characters.
    // 
    // This parameter is required.
    shared_ptr<string> chatId_ {};
    // The ID of the preset command. This parameter is used to directly trigger a published command or Solutions workflow. You can call the GetAgentCommands operation to query active commands. When commandId is specified, the analysis pattern and node input are determined by the command definition.
    shared_ptr<string> commandId_ {};
    // The JSON string passed when starting a new standard DataAgent conversation in a dashboard. The value can be up to 32,768 characters in length. It includes the dashboard ID `dashboardId`, current version `version`, operation intent `intent` (`read` for interpretation, `modify` for modification), and optional `clientFilters` (up to 40 items). You must also provide `prompt`, set `agentType` to `DataAgent`, and omit the command, run ID, and automatic report options.
    shared_ptr<string> dashboardContext_ {};
    // The name of the MaxCompute project. This parameter is used to specify the project context for the current conversation.
    shared_ptr<string> projectName_ {};
    // The identifier of the project schema model. The server does not use this parameter in the current version. Specifying this parameter does not affect the call result.
    shared_ptr<string> projectSchemaModel_ {};
    // The user\"s question. This parameter can be left empty when used with commandId, as the task input is provided by the preset command.
    shared_ptr<string> prompt_ {};
    // Specifies whether to automatically generate an interpretation report after the command execute is completed. If you set this parameter to true, commandId must point to a Solutions workflow. Otherwise, a 400 error is returned. Default value: false.
    shared_ptr<bool> reportOnCompletion_ {};
    // The name of the MaxCompute schema. This parameter is used to specify the schema context for the current conversation in the three-level model (project.schema.table).
    shared_ptr<string> schemaName_ {};
    // The ID of the semantic pack. This parameter is used to specify the semantic pack context for DataAgent analysis. This parameter is optional. If you leave this parameter empty, no semantic pack is specified.
    shared_ptr<string> semanticPackId_ {};
    // The identifier of the call source. This parameter is passed to the agent context along with the request to mark the channel from which the current conversation is initiated.
    shared_ptr<string> source_ {};
    // The workflow operation request. The value is a JSON string. This parameter is used to submit structured confirmation information for trial runs or full executions. The gateway verifies the confirmation ID, plan version, and source run record. This parameter is not required for regular conversations.
    shared_ptr<string> workflowRequest_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
