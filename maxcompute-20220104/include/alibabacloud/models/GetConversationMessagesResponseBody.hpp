// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCONVERSATIONMESSAGESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCONVERSATIONMESSAGESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetConversationMessagesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetConversationMessagesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(httpCode, httpCode_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetConversationMessagesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(httpCode, httpCode_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetConversationMessagesResponseBody() = default ;
    GetConversationMessagesResponseBody(const GetConversationMessagesResponseBody &) = default ;
    GetConversationMessagesResponseBody(GetConversationMessagesResponseBody &&) = default ;
    GetConversationMessagesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetConversationMessagesResponseBody() = default ;
    GetConversationMessagesResponseBody& operator=(const GetConversationMessagesResponseBody &) = default ;
    GetConversationMessagesResponseBody& operator=(GetConversationMessagesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(executionError, executionError_);
        DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
        DARABONBA_PTR_TO_JSON(messages, messages_);
        DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
        DARABONBA_PTR_TO_JSON(runRefresh, runRefresh_);
        DARABONBA_PTR_TO_JSON(status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(executionError, executionError_);
        DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
        DARABONBA_PTR_FROM_JSON(messages, messages_);
        DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
        DARABONBA_PTR_FROM_JSON(runRefresh, runRefresh_);
        DARABONBA_PTR_FROM_JSON(status, status_);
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
      class RunRefresh : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RunRefresh& obj) { 
          DARABONBA_PTR_TO_JSON(refreshedRunIds, refreshedRunIds_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(unconfirmedRunIds, unconfirmedRunIds_);
        };
        friend void from_json(const Darabonba::Json& j, RunRefresh& obj) { 
          DARABONBA_PTR_FROM_JSON(refreshedRunIds, refreshedRunIds_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(unconfirmedRunIds, unconfirmedRunIds_);
        };
        RunRefresh() = default ;
        RunRefresh(const RunRefresh &) = default ;
        RunRefresh(RunRefresh &&) = default ;
        RunRefresh(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RunRefresh() = default ;
        RunRefresh& operator=(const RunRefresh &) = default ;
        RunRefresh& operator=(RunRefresh &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->refreshedRunIds_ == nullptr
        && this->status_ == nullptr && this->unconfirmedRunIds_ == nullptr; };
        // refreshedRunIds Field Functions 
        bool hasRefreshedRunIds() const { return this->refreshedRunIds_ != nullptr;};
        void deleteRefreshedRunIds() { this->refreshedRunIds_ = nullptr;};
        inline const vector<string> & getRefreshedRunIds() const { DARABONBA_PTR_GET_CONST(refreshedRunIds_, vector<string>) };
        inline vector<string> getRefreshedRunIds() { DARABONBA_PTR_GET(refreshedRunIds_, vector<string>) };
        inline RunRefresh& setRefreshedRunIds(const vector<string> & refreshedRunIds) { DARABONBA_PTR_SET_VALUE(refreshedRunIds_, refreshedRunIds) };
        inline RunRefresh& setRefreshedRunIds(vector<string> && refreshedRunIds) { DARABONBA_PTR_SET_RVALUE(refreshedRunIds_, refreshedRunIds) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline RunRefresh& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // unconfirmedRunIds Field Functions 
        bool hasUnconfirmedRunIds() const { return this->unconfirmedRunIds_ != nullptr;};
        void deleteUnconfirmedRunIds() { this->unconfirmedRunIds_ = nullptr;};
        inline const vector<string> & getUnconfirmedRunIds() const { DARABONBA_PTR_GET_CONST(unconfirmedRunIds_, vector<string>) };
        inline vector<string> getUnconfirmedRunIds() { DARABONBA_PTR_GET(unconfirmedRunIds_, vector<string>) };
        inline RunRefresh& setUnconfirmedRunIds(const vector<string> & unconfirmedRunIds) { DARABONBA_PTR_SET_VALUE(unconfirmedRunIds_, unconfirmedRunIds) };
        inline RunRefresh& setUnconfirmedRunIds(vector<string> && unconfirmedRunIds) { DARABONBA_PTR_SET_RVALUE(unconfirmedRunIds_, unconfirmedRunIds) };


      protected:
        // The list of IDs of the runs that were successfully refreshed. A maximum of five IDs are returned.
        shared_ptr<vector<string>> refreshedRunIds_ {};
        // The refresh status. Valid values:
        // - refreshed: Refreshed.
        // - partial: Partially refreshed.
        // - unconfirmed: Unconfirmed.
        // - not_needed: No refresh needed.
        shared_ptr<string> status_ {};
        // The list of IDs of the runs whose latest status could not be confirmed. A maximum of five IDs are returned.
        shared_ptr<vector<string>> unconfirmedRunIds_ {};
      };

      class Messages : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Messages& obj) { 
          DARABONBA_ANY_TO_JSON(answerPresentation, answerPresentation_);
          DARABONBA_PTR_TO_JSON(blocks, blocks_);
          DARABONBA_PTR_TO_JSON(commandSelection, commandSelection_);
          DARABONBA_PTR_TO_JSON(content, content_);
          DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
          DARABONBA_PTR_TO_JSON(id, id_);
          DARABONBA_PTR_TO_JSON(projectName, projectName_);
          DARABONBA_PTR_TO_JSON(role, role_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(timeline, timeline_);
          DARABONBA_PTR_TO_JSON(turnId, turnId_);
          DARABONBA_ANY_TO_JSON(workflowResult, workflowResult_);
          DARABONBA_PTR_TO_JSON(workflowResultVersion, workflowResultVersion_);
        };
        friend void from_json(const Darabonba::Json& j, Messages& obj) { 
          DARABONBA_ANY_FROM_JSON(answerPresentation, answerPresentation_);
          DARABONBA_PTR_FROM_JSON(blocks, blocks_);
          DARABONBA_PTR_FROM_JSON(commandSelection, commandSelection_);
          DARABONBA_PTR_FROM_JSON(content, content_);
          DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
          DARABONBA_PTR_FROM_JSON(id, id_);
          DARABONBA_PTR_FROM_JSON(projectName, projectName_);
          DARABONBA_PTR_FROM_JSON(role, role_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(timeline, timeline_);
          DARABONBA_PTR_FROM_JSON(turnId, turnId_);
          DARABONBA_ANY_FROM_JSON(workflowResult, workflowResult_);
          DARABONBA_PTR_FROM_JSON(workflowResultVersion, workflowResultVersion_);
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
        class CommandSelection : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const CommandSelection& obj) { 
            DARABONBA_PTR_TO_JSON(analysisMode, analysisMode_);
            DARABONBA_PTR_TO_JSON(commandId, commandId_);
            DARABONBA_PTR_TO_JSON(domainId, domainId_);
            DARABONBA_PTR_TO_JSON(skillName, skillName_);
            DARABONBA_PTR_TO_JSON(status, status_);
            DARABONBA_PTR_TO_JSON(turnId, turnId_);
            DARABONBA_ANY_TO_JSON(workflowDraft, workflowDraft_);
            DARABONBA_ANY_TO_JSON(workflowExecution, workflowExecution_);
            DARABONBA_PTR_TO_JSON(workflowId, workflowId_);
          };
          friend void from_json(const Darabonba::Json& j, CommandSelection& obj) { 
            DARABONBA_PTR_FROM_JSON(analysisMode, analysisMode_);
            DARABONBA_PTR_FROM_JSON(commandId, commandId_);
            DARABONBA_PTR_FROM_JSON(domainId, domainId_);
            DARABONBA_PTR_FROM_JSON(skillName, skillName_);
            DARABONBA_PTR_FROM_JSON(status, status_);
            DARABONBA_PTR_FROM_JSON(turnId, turnId_);
            DARABONBA_ANY_FROM_JSON(workflowDraft, workflowDraft_);
            DARABONBA_ANY_FROM_JSON(workflowExecution, workflowExecution_);
            DARABONBA_PTR_FROM_JSON(workflowId, workflowId_);
          };
          CommandSelection() = default ;
          CommandSelection(const CommandSelection &) = default ;
          CommandSelection(CommandSelection &&) = default ;
          CommandSelection(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~CommandSelection() = default ;
          CommandSelection& operator=(const CommandSelection &) = default ;
          CommandSelection& operator=(CommandSelection &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->analysisMode_ == nullptr
        && this->commandId_ == nullptr && this->domainId_ == nullptr && this->skillName_ == nullptr && this->status_ == nullptr && this->turnId_ == nullptr
        && this->workflowDraft_ == nullptr && this->workflowExecution_ == nullptr && this->workflowId_ == nullptr; };
          // analysisMode Field Functions 
          bool hasAnalysisMode() const { return this->analysisMode_ != nullptr;};
          void deleteAnalysisMode() { this->analysisMode_ = nullptr;};
          inline string getAnalysisMode() const { DARABONBA_PTR_GET_DEFAULT(analysisMode_, "") };
          inline CommandSelection& setAnalysisMode(string analysisMode) { DARABONBA_PTR_SET_VALUE(analysisMode_, analysisMode) };


          // commandId Field Functions 
          bool hasCommandId() const { return this->commandId_ != nullptr;};
          void deleteCommandId() { this->commandId_ = nullptr;};
          inline string getCommandId() const { DARABONBA_PTR_GET_DEFAULT(commandId_, "") };
          inline CommandSelection& setCommandId(string commandId) { DARABONBA_PTR_SET_VALUE(commandId_, commandId) };


          // domainId Field Functions 
          bool hasDomainId() const { return this->domainId_ != nullptr;};
          void deleteDomainId() { this->domainId_ = nullptr;};
          inline string getDomainId() const { DARABONBA_PTR_GET_DEFAULT(domainId_, "") };
          inline CommandSelection& setDomainId(string domainId) { DARABONBA_PTR_SET_VALUE(domainId_, domainId) };


          // skillName Field Functions 
          bool hasSkillName() const { return this->skillName_ != nullptr;};
          void deleteSkillName() { this->skillName_ = nullptr;};
          inline string getSkillName() const { DARABONBA_PTR_GET_DEFAULT(skillName_, "") };
          inline CommandSelection& setSkillName(string skillName) { DARABONBA_PTR_SET_VALUE(skillName_, skillName) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline CommandSelection& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          // turnId Field Functions 
          bool hasTurnId() const { return this->turnId_ != nullptr;};
          void deleteTurnId() { this->turnId_ = nullptr;};
          inline string getTurnId() const { DARABONBA_PTR_GET_DEFAULT(turnId_, "") };
          inline CommandSelection& setTurnId(string turnId) { DARABONBA_PTR_SET_VALUE(turnId_, turnId) };


          // workflowDraft Field Functions 
          bool hasWorkflowDraft() const { return this->workflowDraft_ != nullptr;};
          void deleteWorkflowDraft() { this->workflowDraft_ = nullptr;};
          inline           const Darabonba::Json & getWorkflowDraft() const { DARABONBA_GET(workflowDraft_) };
          Darabonba::Json & getWorkflowDraft() { DARABONBA_GET(workflowDraft_) };
          inline CommandSelection& setWorkflowDraft(const Darabonba::Json & workflowDraft) { DARABONBA_SET_VALUE(workflowDraft_, workflowDraft) };
          inline CommandSelection& setWorkflowDraft(Darabonba::Json && workflowDraft) { DARABONBA_SET_RVALUE(workflowDraft_, workflowDraft) };


          // workflowExecution Field Functions 
          bool hasWorkflowExecution() const { return this->workflowExecution_ != nullptr;};
          void deleteWorkflowExecution() { this->workflowExecution_ = nullptr;};
          inline           const Darabonba::Json & getWorkflowExecution() const { DARABONBA_GET(workflowExecution_) };
          Darabonba::Json & getWorkflowExecution() { DARABONBA_GET(workflowExecution_) };
          inline CommandSelection& setWorkflowExecution(const Darabonba::Json & workflowExecution) { DARABONBA_SET_VALUE(workflowExecution_, workflowExecution) };
          inline CommandSelection& setWorkflowExecution(Darabonba::Json && workflowExecution) { DARABONBA_SET_RVALUE(workflowExecution_, workflowExecution) };


          // workflowId Field Functions 
          bool hasWorkflowId() const { return this->workflowId_ != nullptr;};
          void deleteWorkflowId() { this->workflowId_ = nullptr;};
          inline string getWorkflowId() const { DARABONBA_PTR_GET_DEFAULT(workflowId_, "") };
          inline CommandSelection& setWorkflowId(string workflowId) { DARABONBA_PTR_SET_VALUE(workflowId_, workflowId) };


        protected:
          // The analysis mode for this turn. Valid values:
          // - standard: Standard mode.
          // - deep: Deep analysis mode.
          shared_ptr<string> analysisMode_ {};
          // The ID of the selected preset command. This field is not returned if no command is selected.
          shared_ptr<string> commandId_ {};
          // The ID of the business domain associated with the command.
          shared_ptr<string> domainId_ {};
          // The name of the skill associated with the command.
          shared_ptr<string> skillName_ {};
          // The command selection status. Valid values:
          // - accepted: Accepted.
          // - activated: Activated.
          // - rejected: Rejected.
          shared_ptr<string> status_ {};
          // The ID of the turn to which the command selection belongs.
          shared_ptr<string> turnId_ {};
          // The workflow plan draft saved for the current conversation turn. The plan field contains the collected configurations, the missing field lists the parameters that still need to be supplemented, and the planVersion field identifies the saved plan version.
          Darabonba::Json workflowDraft_ {};
          // The workflow execution information for the current conversation turn. The executionId field identifies this execution, the planVersion field associates the plan used, the action field indicates the executed operation, and the status field indicates whether the execution is accepted, started, or succeeded.
          Darabonba::Json workflowExecution_ {};
          // The ID of the Solutions workflow associated with the command.
          shared_ptr<string> workflowId_ {};
        };

        class Blocks : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Blocks& obj) { 
            DARABONBA_PTR_TO_JSON(content, content_);
            DARABONBA_ANY_TO_JSON(data, data_);
            DARABONBA_PTR_TO_JSON(id, id_);
            DARABONBA_PTR_TO_JSON(role, role_);
            DARABONBA_ANY_TO_JSON(source, source_);
            DARABONBA_PTR_TO_JSON(status, status_);
            DARABONBA_PTR_TO_JSON(title, title_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, Blocks& obj) { 
            DARABONBA_PTR_FROM_JSON(content, content_);
            DARABONBA_ANY_FROM_JSON(data, data_);
            DARABONBA_PTR_FROM_JSON(id, id_);
            DARABONBA_PTR_FROM_JSON(role, role_);
            DARABONBA_ANY_FROM_JSON(source, source_);
            DARABONBA_PTR_FROM_JSON(status, status_);
            DARABONBA_PTR_FROM_JSON(title, title_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          Blocks() = default ;
          Blocks(const Blocks &) = default ;
          Blocks(Blocks &&) = default ;
          Blocks(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Blocks() = default ;
          Blocks& operator=(const Blocks &) = default ;
          Blocks& operator=(Blocks &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->content_ == nullptr
        && this->data_ == nullptr && this->id_ == nullptr && this->role_ == nullptr && this->source_ == nullptr && this->status_ == nullptr
        && this->title_ == nullptr && this->type_ == nullptr; };
          // content Field Functions 
          bool hasContent() const { return this->content_ != nullptr;};
          void deleteContent() { this->content_ = nullptr;};
          inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
          inline Blocks& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


          // data Field Functions 
          bool hasData() const { return this->data_ != nullptr;};
          void deleteData() { this->data_ = nullptr;};
          inline           const Darabonba::Json & getData() const { DARABONBA_GET(data_) };
          Darabonba::Json & getData() { DARABONBA_GET(data_) };
          inline Blocks& setData(const Darabonba::Json & data) { DARABONBA_SET_VALUE(data_, data) };
          inline Blocks& setData(Darabonba::Json && data) { DARABONBA_SET_RVALUE(data_, data) };


          // id Field Functions 
          bool hasId() const { return this->id_ != nullptr;};
          void deleteId() { this->id_ = nullptr;};
          inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
          inline Blocks& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


          // role Field Functions 
          bool hasRole() const { return this->role_ != nullptr;};
          void deleteRole() { this->role_ = nullptr;};
          inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
          inline Blocks& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


          // source Field Functions 
          bool hasSource() const { return this->source_ != nullptr;};
          void deleteSource() { this->source_ = nullptr;};
          inline           const Darabonba::Json & getSource() const { DARABONBA_GET(source_) };
          Darabonba::Json & getSource() { DARABONBA_GET(source_) };
          inline Blocks& setSource(const Darabonba::Json & source) { DARABONBA_SET_VALUE(source_, source) };
          inline Blocks& setSource(Darabonba::Json && source) { DARABONBA_SET_RVALUE(source_, source) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline Blocks& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          // title Field Functions 
          bool hasTitle() const { return this->title_ != nullptr;};
          void deleteTitle() { this->title_ = nullptr;};
          inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
          inline Blocks& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline Blocks& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The text content of the content block.
          shared_ptr<string> content_ {};
          // The structured data of the content block, which varies depending on the type. For example, a progress block contains tool references, inputs and outputs, and execution duration, while an action block contains the details of the pending confirmation operation.
          Darabonba::Json data_ {};
          // The content block ID.
          shared_ptr<string> id_ {};
          // The role of the message to which the content block belongs, such as assistant.
          shared_ptr<string> role_ {};
          // The source information of the content block, which may include the SQL statement used to generate the block, associated tables, and project name.
          Darabonba::Json source_ {};
          // The status of the content block. Valid values:
          // - ready: Ready.
          // - running: Running.
          // - completed: Completed.
          // - error: Error.
          // - cancelled: Cancelled.
          // - required: Pending confirmation.
          // - resolved: Resolved.
          // - rejected: Rejected.
          // - expired: Expired.
          // - partial: Partially completed.
          shared_ptr<string> status_ {};
          // The title of the content block.
          shared_ptr<string> title_ {};
          // The type of the content block. Valid values:
          // - table: Table.
          // - progress: Execution progress.
          // - reasoning: Reasoning process.
          // - action: Pending confirmation operation.
          // - agent_handoff: Agent handoff.
          // - chart: Chart.
          // - dashboard: Dashboard.
          // - report: Report.
          // - dataset: Dataset.
          // - sql: SQL.
          // - python: Python.
          // - maxframe: MaxFrame.
          // - udf: UDF.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->answerPresentation_ == nullptr
        && this->blocks_ == nullptr && this->commandSelection_ == nullptr && this->content_ == nullptr && this->createdAt_ == nullptr && this->id_ == nullptr
        && this->projectName_ == nullptr && this->role_ == nullptr && this->status_ == nullptr && this->timeline_ == nullptr && this->turnId_ == nullptr
        && this->workflowResult_ == nullptr && this->workflowResultVersion_ == nullptr; };
        // answerPresentation Field Functions 
        bool hasAnswerPresentation() const { return this->answerPresentation_ != nullptr;};
        void deleteAnswerPresentation() { this->answerPresentation_ = nullptr;};
        inline         const Darabonba::Json & getAnswerPresentation() const { DARABONBA_GET(answerPresentation_) };
        Darabonba::Json & getAnswerPresentation() { DARABONBA_GET(answerPresentation_) };
        inline Messages& setAnswerPresentation(const Darabonba::Json & answerPresentation) { DARABONBA_SET_VALUE(answerPresentation_, answerPresentation) };
        inline Messages& setAnswerPresentation(Darabonba::Json && answerPresentation) { DARABONBA_SET_RVALUE(answerPresentation_, answerPresentation) };


        // blocks Field Functions 
        bool hasBlocks() const { return this->blocks_ != nullptr;};
        void deleteBlocks() { this->blocks_ = nullptr;};
        inline const vector<Messages::Blocks> & getBlocks() const { DARABONBA_PTR_GET_CONST(blocks_, vector<Messages::Blocks>) };
        inline vector<Messages::Blocks> getBlocks() { DARABONBA_PTR_GET(blocks_, vector<Messages::Blocks>) };
        inline Messages& setBlocks(const vector<Messages::Blocks> & blocks) { DARABONBA_PTR_SET_VALUE(blocks_, blocks) };
        inline Messages& setBlocks(vector<Messages::Blocks> && blocks) { DARABONBA_PTR_SET_RVALUE(blocks_, blocks) };


        // commandSelection Field Functions 
        bool hasCommandSelection() const { return this->commandSelection_ != nullptr;};
        void deleteCommandSelection() { this->commandSelection_ = nullptr;};
        inline const Messages::CommandSelection & getCommandSelection() const { DARABONBA_PTR_GET_CONST(commandSelection_, Messages::CommandSelection) };
        inline Messages::CommandSelection getCommandSelection() { DARABONBA_PTR_GET(commandSelection_, Messages::CommandSelection) };
        inline Messages& setCommandSelection(const Messages::CommandSelection & commandSelection) { DARABONBA_PTR_SET_VALUE(commandSelection_, commandSelection) };
        inline Messages& setCommandSelection(Messages::CommandSelection && commandSelection) { DARABONBA_PTR_SET_RVALUE(commandSelection_, commandSelection) };


        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
        inline Messages& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


        // createdAt Field Functions 
        bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
        void deleteCreatedAt() { this->createdAt_ = nullptr;};
        inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
        inline Messages& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline Messages& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // projectName Field Functions 
        bool hasProjectName() const { return this->projectName_ != nullptr;};
        void deleteProjectName() { this->projectName_ = nullptr;};
        inline string getProjectName() const { DARABONBA_PTR_GET_DEFAULT(projectName_, "") };
        inline Messages& setProjectName(string projectName) { DARABONBA_PTR_SET_VALUE(projectName_, projectName) };


        // role Field Functions 
        bool hasRole() const { return this->role_ != nullptr;};
        void deleteRole() { this->role_ = nullptr;};
        inline string getRole() const { DARABONBA_PTR_GET_DEFAULT(role_, "") };
        inline Messages& setRole(string role) { DARABONBA_PTR_SET_VALUE(role_, role) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Messages& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // timeline Field Functions 
        bool hasTimeline() const { return this->timeline_ != nullptr;};
        void deleteTimeline() { this->timeline_ = nullptr;};
        inline const vector<Darabonba::Json> & getTimeline() const { DARABONBA_PTR_GET_CONST(timeline_, vector<Darabonba::Json>) };
        inline vector<Darabonba::Json> getTimeline() { DARABONBA_PTR_GET(timeline_, vector<Darabonba::Json>) };
        inline Messages& setTimeline(const vector<Darabonba::Json> & timeline) { DARABONBA_PTR_SET_VALUE(timeline_, timeline) };
        inline Messages& setTimeline(vector<Darabonba::Json> && timeline) { DARABONBA_PTR_SET_RVALUE(timeline_, timeline) };


        // turnId Field Functions 
        bool hasTurnId() const { return this->turnId_ != nullptr;};
        void deleteTurnId() { this->turnId_ = nullptr;};
        inline string getTurnId() const { DARABONBA_PTR_GET_DEFAULT(turnId_, "") };
        inline Messages& setTurnId(string turnId) { DARABONBA_PTR_SET_VALUE(turnId_, turnId) };


        // workflowResult Field Functions 
        bool hasWorkflowResult() const { return this->workflowResult_ != nullptr;};
        void deleteWorkflowResult() { this->workflowResult_ = nullptr;};
        inline         const Darabonba::Json & getWorkflowResult() const { DARABONBA_GET(workflowResult_) };
        Darabonba::Json & getWorkflowResult() { DARABONBA_GET(workflowResult_) };
        inline Messages& setWorkflowResult(const Darabonba::Json & workflowResult) { DARABONBA_SET_VALUE(workflowResult_, workflowResult) };
        inline Messages& setWorkflowResult(Darabonba::Json && workflowResult) { DARABONBA_SET_RVALUE(workflowResult_, workflowResult) };


        // workflowResultVersion Field Functions 
        bool hasWorkflowResultVersion() const { return this->workflowResultVersion_ != nullptr;};
        void deleteWorkflowResultVersion() { this->workflowResultVersion_ = nullptr;};
        inline int32_t getWorkflowResultVersion() const { DARABONBA_PTR_GET_DEFAULT(workflowResultVersion_, 0) };
        inline Messages& setWorkflowResultVersion(int32_t workflowResultVersion) { DARABONBA_PTR_SET_VALUE(workflowResultVersion_, workflowResultVersion) };


      protected:
        // The presentation snapshot of the final reply, which includes segmented content and reference information used to render the final answer.
        Darabonba::Json answerPresentation_ {};
        // The list of structured content blocks of the message, which carry the reasoning process, execution progress, pending confirmation operations, and analysis artifacts.
        shared_ptr<vector<Messages::Blocks>> blocks_ {};
        // The task command and display status selected by the server for this turn, which is used to restore the task entry point during history playback.
        shared_ptr<Messages::CommandSelection> commandSelection_ {};
        // The text content of the message.
        shared_ptr<string> content_ {};
        // The time when the message was created. The time is displayed in UTC and follows the RFC 3339 format, such as 2026-08-27T08:53:38.000Z.
        shared_ptr<string> createdAt_ {};
        // The message ID.
        shared_ptr<string> id_ {};
        // The name of the MaxCompute project associated with the message. This field is an empty string if no project is associated.
        shared_ptr<string> projectName_ {};
        // The role of the message. Valid values:
        // - user: User message.
        // - assistant: Agent reply.
        shared_ptr<string> role_ {};
        // The status of the message. Valid values:
        // - running: Generating.
        // - completed: Completed.
        // - failed: Failed.
        // - cancelled: Cancelled.
        // - partial: Partially completed.
        shared_ptr<string> status_ {};
        // The list of message timeline entries, which record text snippets and content block references in chronological order to restore the complete display of the message.
        shared_ptr<vector<Darabonba::Json>> timeline_ {};
        // The ID of the turn to which the message belongs. Messages generated by the same request share the same turn.
        shared_ptr<string> turnId_ {};
        // The workflow stage results associated with the current message. The workflowId field identifies the workflow, and the stage field identifies the stage. The remaining fields are determined by the workflow and stage. For example, text deduplication returns the collected configurations and the parameters that still need to be supplemented during the planning stage.
        Darabonba::Json workflowResult_ {};
        // The data format version of the workflow results, which is used to parse workflowResult. The current version is 1.
        shared_ptr<int32_t> workflowResultVersion_ {};
      };

      class ExecutionError : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ExecutionError& obj) { 
          DARABONBA_PTR_TO_JSON(code, code_);
          DARABONBA_PTR_TO_JSON(message, message_);
          DARABONBA_PTR_TO_JSON(requestId, requestId_);
          DARABONBA_PTR_TO_JSON(retryable, retryable_);
        };
        friend void from_json(const Darabonba::Json& j, ExecutionError& obj) { 
          DARABONBA_PTR_FROM_JSON(code, code_);
          DARABONBA_PTR_FROM_JSON(message, message_);
          DARABONBA_PTR_FROM_JSON(requestId, requestId_);
          DARABONBA_PTR_FROM_JSON(retryable, retryable_);
        };
        ExecutionError() = default ;
        ExecutionError(const ExecutionError &) = default ;
        ExecutionError(ExecutionError &&) = default ;
        ExecutionError(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ExecutionError() = default ;
        ExecutionError& operator=(const ExecutionError &) = default ;
        ExecutionError& operator=(ExecutionError &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->code_ == nullptr
        && this->message_ == nullptr && this->requestId_ == nullptr && this->retryable_ == nullptr; };
        // code Field Functions 
        bool hasCode() const { return this->code_ != nullptr;};
        void deleteCode() { this->code_ = nullptr;};
        inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
        inline ExecutionError& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


        // message Field Functions 
        bool hasMessage() const { return this->message_ != nullptr;};
        void deleteMessage() { this->message_ = nullptr;};
        inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
        inline ExecutionError& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


        // requestId Field Functions 
        bool hasRequestId() const { return this->requestId_ != nullptr;};
        void deleteRequestId() { this->requestId_ = nullptr;};
        inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
        inline ExecutionError& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


        // retryable Field Functions 
        bool hasRetryable() const { return this->retryable_ != nullptr;};
        void deleteRetryable() { this->retryable_ = nullptr;};
        inline bool getRetryable() const { DARABONBA_PTR_GET_DEFAULT(retryable_, false) };
        inline ExecutionError& setRetryable(bool retryable) { DARABONBA_PTR_SET_VALUE(retryable_, retryable) };


      protected:
        // The public error code of the system task execution, which can be used to distinguish timeouts from other execution failures.
        shared_ptr<string> code_ {};
        // The cause of the failure that can be displayed to the user.
        shared_ptr<string> message_ {};
        // The original request ID of the system task execution, which can be used to locate the failure.
        shared_ptr<string> requestId_ {};
        // Specifies whether the failed system task can be retried.
        shared_ptr<bool> retryable_ {};
      };

      virtual bool empty() const override { return this->executionError_ == nullptr
        && this->maxResults_ == nullptr && this->messages_ == nullptr && this->nextToken_ == nullptr && this->runRefresh_ == nullptr && this->status_ == nullptr; };
      // executionError Field Functions 
      bool hasExecutionError() const { return this->executionError_ != nullptr;};
      void deleteExecutionError() { this->executionError_ = nullptr;};
      inline const Data::ExecutionError & getExecutionError() const { DARABONBA_PTR_GET_CONST(executionError_, Data::ExecutionError) };
      inline Data::ExecutionError getExecutionError() { DARABONBA_PTR_GET(executionError_, Data::ExecutionError) };
      inline Data& setExecutionError(const Data::ExecutionError & executionError) { DARABONBA_PTR_SET_VALUE(executionError_, executionError) };
      inline Data& setExecutionError(Data::ExecutionError && executionError) { DARABONBA_PTR_SET_RVALUE(executionError_, executionError) };


      // maxResults Field Functions 
      bool hasMaxResults() const { return this->maxResults_ != nullptr;};
      void deleteMaxResults() { this->maxResults_ = nullptr;};
      inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
      inline Data& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


      // messages Field Functions 
      bool hasMessages() const { return this->messages_ != nullptr;};
      void deleteMessages() { this->messages_ = nullptr;};
      inline const vector<Data::Messages> & getMessages() const { DARABONBA_PTR_GET_CONST(messages_, vector<Data::Messages>) };
      inline vector<Data::Messages> getMessages() { DARABONBA_PTR_GET(messages_, vector<Data::Messages>) };
      inline Data& setMessages(const vector<Data::Messages> & messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };
      inline Data& setMessages(vector<Data::Messages> && messages) { DARABONBA_PTR_SET_RVALUE(messages_, messages) };


      // nextToken Field Functions 
      bool hasNextToken() const { return this->nextToken_ != nullptr;};
      void deleteNextToken() { this->nextToken_ = nullptr;};
      inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
      inline Data& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


      // runRefresh Field Functions 
      bool hasRunRefresh() const { return this->runRefresh_ != nullptr;};
      void deleteRunRefresh() { this->runRefresh_ = nullptr;};
      inline const Data::RunRefresh & getRunRefresh() const { DARABONBA_PTR_GET_CONST(runRefresh_, Data::RunRefresh) };
      inline Data::RunRefresh getRunRefresh() { DARABONBA_PTR_GET(runRefresh_, Data::RunRefresh) };
      inline Data& setRunRefresh(const Data::RunRefresh & runRefresh) { DARABONBA_PTR_SET_VALUE(runRefresh_, runRefresh) };
      inline Data& setRunRefresh(Data::RunRefresh && runRefresh) { DARABONBA_PTR_SET_RVALUE(runRefresh_, runRefresh) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The public failure information of the execution when reading a shared system scheduled task conversation.
      shared_ptr<Data::ExecutionError> executionError_ {};
      // The maximum number of entries to return for this request.
      shared_ptr<int32_t> maxResults_ {};
      // The list of messages, sorted by creation time.
      shared_ptr<vector<Data::Messages>> messages_ {};
      // The pagination token for the next page. An empty string indicates that no more data is available.
      shared_ptr<string> nextToken_ {};
      // The refresh results of the analysis runs for this read operation. This field is returned only when the refreshRuns request parameter is set to true. It indicates the freshness of the refresh for this read operation and does not represent the execution results of the analysis jobs themselves.
      shared_ptr<Data::RunRefresh> runRefresh_ {};
      // The current status of the conversation. Valid values:
      // - idle: Idle.
      // - running: Running.
      // - waiting_approval: Waiting for confirmation.
      // - completed: Completed.
      // - failed: Failed.
      // - cancelled: Cancelled.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->httpCode_ == nullptr && this->requestId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetConversationMessagesResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetConversationMessagesResponseBody::Data) };
    inline GetConversationMessagesResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetConversationMessagesResponseBody::Data) };
    inline GetConversationMessagesResponseBody& setData(const GetConversationMessagesResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetConversationMessagesResponseBody& setData(GetConversationMessagesResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline GetConversationMessagesResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline GetConversationMessagesResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // httpCode Field Functions 
    bool hasHttpCode() const { return this->httpCode_ != nullptr;};
    void deleteHttpCode() { this->httpCode_ = nullptr;};
    inline int32_t getHttpCode() const { DARABONBA_PTR_GET_DEFAULT(httpCode_, 0) };
    inline GetConversationMessagesResponseBody& setHttpCode(int32_t httpCode) { DARABONBA_PTR_SET_VALUE(httpCode_, httpCode) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetConversationMessagesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The conversation message history and pagination information.
    shared_ptr<GetConversationMessagesResponseBody::Data> data_ {};
    // The error code. This field is not returned if the call is successful. If the call fails, a specific error code is returned to help identify the cause of the error.
    shared_ptr<string> errorCode_ {};
    // The error message. This field is not returned if the call is successful. If the call fails, a human-readable error description is returned.
    shared_ptr<string> errorMsg_ {};
    // The business status code. This field is not returned if the call is successful. If the call fails, the corresponding HTTP error code is returned, such as 400, 403, 404, or 500.
    shared_ptr<int32_t> httpCode_ {};
    // The request ID, which uniquely identifies the request and can be used for troubleshooting and log correlation.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
