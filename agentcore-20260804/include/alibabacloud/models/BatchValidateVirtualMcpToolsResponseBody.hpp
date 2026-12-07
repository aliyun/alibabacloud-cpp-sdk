// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BATCHVALIDATEVIRTUALMCPTOOLSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_BATCHVALIDATEVIRTUALMCPTOOLSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class BatchValidateVirtualMcpToolsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BatchValidateVirtualMcpToolsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, BatchValidateVirtualMcpToolsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    BatchValidateVirtualMcpToolsResponseBody() = default ;
    BatchValidateVirtualMcpToolsResponseBody(const BatchValidateVirtualMcpToolsResponseBody &) = default ;
    BatchValidateVirtualMcpToolsResponseBody(BatchValidateVirtualMcpToolsResponseBody &&) = default ;
    BatchValidateVirtualMcpToolsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BatchValidateVirtualMcpToolsResponseBody() = default ;
    BatchValidateVirtualMcpToolsResponseBody& operator=(const BatchValidateVirtualMcpToolsResponseBody &) = default ;
    BatchValidateVirtualMcpToolsResponseBody& operator=(BatchValidateVirtualMcpToolsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(failureCode, failureCode_);
        DARABONBA_PTR_TO_JSON(failureMessage, failureMessage_);
        DARABONBA_PTR_TO_JSON(finishedAt, finishedAt_);
        DARABONBA_PTR_TO_JSON(items, items_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(validationId, validationId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(failureCode, failureCode_);
        DARABONBA_PTR_FROM_JSON(failureMessage, failureMessage_);
        DARABONBA_PTR_FROM_JSON(finishedAt, finishedAt_);
        DARABONBA_PTR_FROM_JSON(items, items_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(validationId, validationId_);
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
      class Items : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Items& obj) { 
          DARABONBA_PTR_TO_JSON(checkedRevision, checkedRevision_);
          DARABONBA_PTR_TO_JSON(sources, sources_);
          DARABONBA_PTR_TO_JSON(virtualMcpServerId, virtualMcpServerId_);
        };
        friend void from_json(const Darabonba::Json& j, Items& obj) { 
          DARABONBA_PTR_FROM_JSON(checkedRevision, checkedRevision_);
          DARABONBA_PTR_FROM_JSON(sources, sources_);
          DARABONBA_PTR_FROM_JSON(virtualMcpServerId, virtualMcpServerId_);
        };
        Items() = default ;
        Items(const Items &) = default ;
        Items(Items &&) = default ;
        Items(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Items() = default ;
        Items& operator=(const Items &) = default ;
        Items& operator=(Items &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Sources : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Sources& obj) { 
            DARABONBA_PTR_TO_JSON(affectedVirtualMcps, affectedVirtualMcps_);
            DARABONBA_PTR_TO_JSON(checkedAt, checkedAt_);
            DARABONBA_PTR_TO_JSON(mcpServerId, mcpServerId_);
            DARABONBA_PTR_TO_JSON(reasonCode, reasonCode_);
            DARABONBA_PTR_TO_JSON(status, status_);
            DARABONBA_PTR_TO_JSON(tools, tools_);
          };
          friend void from_json(const Darabonba::Json& j, Sources& obj) { 
            DARABONBA_PTR_FROM_JSON(affectedVirtualMcps, affectedVirtualMcps_);
            DARABONBA_PTR_FROM_JSON(checkedAt, checkedAt_);
            DARABONBA_PTR_FROM_JSON(mcpServerId, mcpServerId_);
            DARABONBA_PTR_FROM_JSON(reasonCode, reasonCode_);
            DARABONBA_PTR_FROM_JSON(status, status_);
            DARABONBA_PTR_FROM_JSON(tools, tools_);
          };
          Sources() = default ;
          Sources(const Sources &) = default ;
          Sources(Sources &&) = default ;
          Sources(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Sources() = default ;
          Sources& operator=(const Sources &) = default ;
          Sources& operator=(Sources &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Tools : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Tools& obj) { 
              DARABONBA_PTR_TO_JSON(currentDefinition, currentDefinition_);
              DARABONBA_PTR_TO_JSON(currentDigest, currentDigest_);
              DARABONBA_PTR_TO_JSON(name, name_);
              DARABONBA_PTR_TO_JSON(savedDigest, savedDigest_);
              DARABONBA_PTR_TO_JSON(status, status_);
            };
            friend void from_json(const Darabonba::Json& j, Tools& obj) { 
              DARABONBA_PTR_FROM_JSON(currentDefinition, currentDefinition_);
              DARABONBA_PTR_FROM_JSON(currentDigest, currentDigest_);
              DARABONBA_PTR_FROM_JSON(name, name_);
              DARABONBA_PTR_FROM_JSON(savedDigest, savedDigest_);
              DARABONBA_PTR_FROM_JSON(status, status_);
            };
            Tools() = default ;
            Tools(const Tools &) = default ;
            Tools(Tools &&) = default ;
            Tools(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Tools() = default ;
            Tools& operator=(const Tools &) = default ;
            Tools& operator=(Tools &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class CurrentDefinition : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const CurrentDefinition& obj) { 
                DARABONBA_PTR_TO_JSON(inputSchema, inputSchema_);
                DARABONBA_PTR_TO_JSON(outputSchema, outputSchema_);
                DARABONBA_PTR_TO_JSON(toolDescription, toolDescription_);
                DARABONBA_PTR_TO_JSON(toolName, toolName_);
              };
              friend void from_json(const Darabonba::Json& j, CurrentDefinition& obj) { 
                DARABONBA_PTR_FROM_JSON(inputSchema, inputSchema_);
                DARABONBA_PTR_FROM_JSON(outputSchema, outputSchema_);
                DARABONBA_PTR_FROM_JSON(toolDescription, toolDescription_);
                DARABONBA_PTR_FROM_JSON(toolName, toolName_);
              };
              CurrentDefinition() = default ;
              CurrentDefinition(const CurrentDefinition &) = default ;
              CurrentDefinition(CurrentDefinition &&) = default ;
              CurrentDefinition(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~CurrentDefinition() = default ;
              CurrentDefinition& operator=(const CurrentDefinition &) = default ;
              CurrentDefinition& operator=(CurrentDefinition &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->inputSchema_ == nullptr
        && this->outputSchema_ == nullptr && this->toolDescription_ == nullptr && this->toolName_ == nullptr; };
              // inputSchema Field Functions 
              bool hasInputSchema() const { return this->inputSchema_ != nullptr;};
              void deleteInputSchema() { this->inputSchema_ = nullptr;};
              inline string getInputSchema() const { DARABONBA_PTR_GET_DEFAULT(inputSchema_, "") };
              inline CurrentDefinition& setInputSchema(string inputSchema) { DARABONBA_PTR_SET_VALUE(inputSchema_, inputSchema) };


              // outputSchema Field Functions 
              bool hasOutputSchema() const { return this->outputSchema_ != nullptr;};
              void deleteOutputSchema() { this->outputSchema_ = nullptr;};
              inline string getOutputSchema() const { DARABONBA_PTR_GET_DEFAULT(outputSchema_, "") };
              inline CurrentDefinition& setOutputSchema(string outputSchema) { DARABONBA_PTR_SET_VALUE(outputSchema_, outputSchema) };


              // toolDescription Field Functions 
              bool hasToolDescription() const { return this->toolDescription_ != nullptr;};
              void deleteToolDescription() { this->toolDescription_ = nullptr;};
              inline string getToolDescription() const { DARABONBA_PTR_GET_DEFAULT(toolDescription_, "") };
              inline CurrentDefinition& setToolDescription(string toolDescription) { DARABONBA_PTR_SET_VALUE(toolDescription_, toolDescription) };


              // toolName Field Functions 
              bool hasToolName() const { return this->toolName_ != nullptr;};
              void deleteToolName() { this->toolName_ = nullptr;};
              inline string getToolName() const { DARABONBA_PTR_GET_DEFAULT(toolName_, "") };
              inline CurrentDefinition& setToolName(string toolName) { DARABONBA_PTR_SET_VALUE(toolName_, toolName) };


            protected:
              // The JSON schema for input parameters.
              shared_ptr<string> inputSchema_ {};
              // The JSON schema for output results.
              shared_ptr<string> outputSchema_ {};
              // The tool description.
              shared_ptr<string> toolDescription_ {};
              // The tool name.
              shared_ptr<string> toolName_ {};
            };

            virtual bool empty() const override { return this->currentDefinition_ == nullptr
        && this->currentDigest_ == nullptr && this->name_ == nullptr && this->savedDigest_ == nullptr && this->status_ == nullptr; };
            // currentDefinition Field Functions 
            bool hasCurrentDefinition() const { return this->currentDefinition_ != nullptr;};
            void deleteCurrentDefinition() { this->currentDefinition_ = nullptr;};
            inline const Tools::CurrentDefinition & getCurrentDefinition() const { DARABONBA_PTR_GET_CONST(currentDefinition_, Tools::CurrentDefinition) };
            inline Tools::CurrentDefinition getCurrentDefinition() { DARABONBA_PTR_GET(currentDefinition_, Tools::CurrentDefinition) };
            inline Tools& setCurrentDefinition(const Tools::CurrentDefinition & currentDefinition) { DARABONBA_PTR_SET_VALUE(currentDefinition_, currentDefinition) };
            inline Tools& setCurrentDefinition(Tools::CurrentDefinition && currentDefinition) { DARABONBA_PTR_SET_RVALUE(currentDefinition_, currentDefinition) };


            // currentDigest Field Functions 
            bool hasCurrentDigest() const { return this->currentDigest_ != nullptr;};
            void deleteCurrentDigest() { this->currentDigest_ = nullptr;};
            inline string getCurrentDigest() const { DARABONBA_PTR_GET_DEFAULT(currentDigest_, "") };
            inline Tools& setCurrentDigest(string currentDigest) { DARABONBA_PTR_SET_VALUE(currentDigest_, currentDigest) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline Tools& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // savedDigest Field Functions 
            bool hasSavedDigest() const { return this->savedDigest_ != nullptr;};
            void deleteSavedDigest() { this->savedDigest_ = nullptr;};
            inline string getSavedDigest() const { DARABONBA_PTR_GET_DEFAULT(savedDigest_, "") };
            inline Tools& setSavedDigest(string savedDigest) { DARABONBA_PTR_SET_VALUE(savedDigest_, savedDigest) };


            // status Field Functions 
            bool hasStatus() const { return this->status_ != nullptr;};
            void deleteStatus() { this->status_ = nullptr;};
            inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
            inline Tools& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          protected:
            // The current definition. This field is not returned if the read operation fails or the tool does not exist.
            shared_ptr<Tools::CurrentDefinition> currentDefinition_ {};
            // The digest of the current definition.
            shared_ptr<string> currentDigest_ {};
            // The source tool name.
            shared_ptr<string> name_ {};
            // The digest saved at the time of selection.
            shared_ptr<string> savedDigest_ {};
            // The tool status. Valid values: UNCHANGED, CHANGED, REMOVED, and UNKNOWN.
            shared_ptr<string> status_ {};
          };

          virtual bool empty() const override { return this->affectedVirtualMcps_ == nullptr
        && this->checkedAt_ == nullptr && this->mcpServerId_ == nullptr && this->reasonCode_ == nullptr && this->status_ == nullptr && this->tools_ == nullptr; };
          // affectedVirtualMcps Field Functions 
          bool hasAffectedVirtualMcps() const { return this->affectedVirtualMcps_ != nullptr;};
          void deleteAffectedVirtualMcps() { this->affectedVirtualMcps_ = nullptr;};
          inline const vector<string> & getAffectedVirtualMcps() const { DARABONBA_PTR_GET_CONST(affectedVirtualMcps_, vector<string>) };
          inline vector<string> getAffectedVirtualMcps() { DARABONBA_PTR_GET(affectedVirtualMcps_, vector<string>) };
          inline Sources& setAffectedVirtualMcps(const vector<string> & affectedVirtualMcps) { DARABONBA_PTR_SET_VALUE(affectedVirtualMcps_, affectedVirtualMcps) };
          inline Sources& setAffectedVirtualMcps(vector<string> && affectedVirtualMcps) { DARABONBA_PTR_SET_RVALUE(affectedVirtualMcps_, affectedVirtualMcps) };


          // checkedAt Field Functions 
          bool hasCheckedAt() const { return this->checkedAt_ != nullptr;};
          void deleteCheckedAt() { this->checkedAt_ = nullptr;};
          inline string getCheckedAt() const { DARABONBA_PTR_GET_DEFAULT(checkedAt_, "") };
          inline Sources& setCheckedAt(string checkedAt) { DARABONBA_PTR_SET_VALUE(checkedAt_, checkedAt) };


          // mcpServerId Field Functions 
          bool hasMcpServerId() const { return this->mcpServerId_ != nullptr;};
          void deleteMcpServerId() { this->mcpServerId_ = nullptr;};
          inline string getMcpServerId() const { DARABONBA_PTR_GET_DEFAULT(mcpServerId_, "") };
          inline Sources& setMcpServerId(string mcpServerId) { DARABONBA_PTR_SET_VALUE(mcpServerId_, mcpServerId) };


          // reasonCode Field Functions 
          bool hasReasonCode() const { return this->reasonCode_ != nullptr;};
          void deleteReasonCode() { this->reasonCode_ = nullptr;};
          inline string getReasonCode() const { DARABONBA_PTR_GET_DEFAULT(reasonCode_, "") };
          inline Sources& setReasonCode(string reasonCode) { DARABONBA_PTR_SET_VALUE(reasonCode_, reasonCode) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline Sources& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          // tools Field Functions 
          bool hasTools() const { return this->tools_ != nullptr;};
          void deleteTools() { this->tools_ = nullptr;};
          inline const vector<Sources::Tools> & getTools() const { DARABONBA_PTR_GET_CONST(tools_, vector<Sources::Tools>) };
          inline vector<Sources::Tools> getTools() { DARABONBA_PTR_GET(tools_, vector<Sources::Tools>) };
          inline Sources& setTools(const vector<Sources::Tools> & tools) { DARABONBA_PTR_SET_VALUE(tools_, tools) };
          inline Sources& setTools(vector<Sources::Tools> && tools) { DARABONBA_PTR_SET_RVALUE(tools_, tools) };


        protected:
          // The virtual MCP IDs that reference this source. This field is for display purposes only.
          shared_ptr<vector<string>> affectedVirtualMcps_ {};
          // The source check time in UTC ISO 8601 format.
          shared_ptr<string> checkedAt_ {};
          // The source MCP ID.
          shared_ptr<string> mcpServerId_ {};
          // The reason code for an unreadable source. A read failure is not treated as a tool deletion.
          shared_ptr<string> reasonCode_ {};
          // The source read status. Valid values: AVAILABLE and UNKNOWN.
          shared_ptr<string> status_ {};
          // The validation results of the selected tools.
          shared_ptr<vector<Sources::Tools>> tools_ {};
        };

        virtual bool empty() const override { return this->checkedRevision_ == nullptr
        && this->sources_ == nullptr && this->virtualMcpServerId_ == nullptr; };
        // checkedRevision Field Functions 
        bool hasCheckedRevision() const { return this->checkedRevision_ != nullptr;};
        void deleteCheckedRevision() { this->checkedRevision_ = nullptr;};
        inline int64_t getCheckedRevision() const { DARABONBA_PTR_GET_DEFAULT(checkedRevision_, 0L) };
        inline Items& setCheckedRevision(int64_t checkedRevision) { DARABONBA_PTR_SET_VALUE(checkedRevision_, checkedRevision) };


        // sources Field Functions 
        bool hasSources() const { return this->sources_ != nullptr;};
        void deleteSources() { this->sources_ = nullptr;};
        inline const vector<Items::Sources> & getSources() const { DARABONBA_PTR_GET_CONST(sources_, vector<Items::Sources>) };
        inline vector<Items::Sources> getSources() { DARABONBA_PTR_GET(sources_, vector<Items::Sources>) };
        inline Items& setSources(const vector<Items::Sources> & sources) { DARABONBA_PTR_SET_VALUE(sources_, sources) };
        inline Items& setSources(vector<Items::Sources> && sources) { DARABONBA_PTR_SET_RVALUE(sources_, sources) };


        // virtualMcpServerId Field Functions 
        bool hasVirtualMcpServerId() const { return this->virtualMcpServerId_ != nullptr;};
        void deleteVirtualMcpServerId() { this->virtualMcpServerId_ = nullptr;};
        inline string getVirtualMcpServerId() const { DARABONBA_PTR_GET_DEFAULT(virtualMcpServerId_, "") };
        inline Items& setVirtualMcpServerId(string virtualMcpServerId) { DARABONBA_PTR_SET_VALUE(virtualMcpServerId_, virtualMcpServerId) };


      protected:
        // The revision number checked in this validation.
        shared_ptr<int64_t> checkedRevision_ {};
        // The results returned by source.
        shared_ptr<vector<Items::Sources>> sources_ {};
        // The checked virtual MCP ID.
        shared_ptr<string> virtualMcpServerId_ {};
      };

      virtual bool empty() const override { return this->createdAt_ == nullptr
        && this->failureCode_ == nullptr && this->failureMessage_ == nullptr && this->finishedAt_ == nullptr && this->items_ == nullptr && this->status_ == nullptr
        && this->validationId_ == nullptr; };
      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Data& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // failureCode Field Functions 
      bool hasFailureCode() const { return this->failureCode_ != nullptr;};
      void deleteFailureCode() { this->failureCode_ = nullptr;};
      inline string getFailureCode() const { DARABONBA_PTR_GET_DEFAULT(failureCode_, "") };
      inline Data& setFailureCode(string failureCode) { DARABONBA_PTR_SET_VALUE(failureCode_, failureCode) };


      // failureMessage Field Functions 
      bool hasFailureMessage() const { return this->failureMessage_ != nullptr;};
      void deleteFailureMessage() { this->failureMessage_ = nullptr;};
      inline string getFailureMessage() const { DARABONBA_PTR_GET_DEFAULT(failureMessage_, "") };
      inline Data& setFailureMessage(string failureMessage) { DARABONBA_PTR_SET_VALUE(failureMessage_, failureMessage) };


      // finishedAt Field Functions 
      bool hasFinishedAt() const { return this->finishedAt_ != nullptr;};
      void deleteFinishedAt() { this->finishedAt_ = nullptr;};
      inline string getFinishedAt() const { DARABONBA_PTR_GET_DEFAULT(finishedAt_, "") };
      inline Data& setFinishedAt(string finishedAt) { DARABONBA_PTR_SET_VALUE(finishedAt_, finishedAt) };


      // items Field Functions 
      bool hasItems() const { return this->items_ != nullptr;};
      void deleteItems() { this->items_ = nullptr;};
      inline const vector<Data::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Data::Items>) };
      inline vector<Data::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Data::Items>) };
      inline Data& setItems(const vector<Data::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
      inline Data& setItems(vector<Data::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // validationId Field Functions 
      bool hasValidationId() const { return this->validationId_ != nullptr;};
      void deleteValidationId() { this->validationId_ = nullptr;};
      inline string getValidationId() const { DARABONBA_PTR_GET_DEFAULT(validationId_, "") };
      inline Data& setValidationId(string validationId) { DARABONBA_PTR_SET_VALUE(validationId_, validationId) };


    protected:
      // The validation submission time in UTC ISO 8601 format.
      shared_ptr<string> createdAt_ {};
      // Returned only when the status is FAILED. Workspace.NotFound indicates that the workspace no longer exists during execution. ValidationFailed indicates a task execution exception. Source MCP read failures are returned through items.sources.reasonCode, and the corresponding task status is PARTIAL_FAILED.
      shared_ptr<string> failureCode_ {};
      // The secure reason description returned only when the status is FAILED. It does not contain internal exceptions, credentials, or upstream raw responses. When querying a failed task, the API itself still returns a success response. You need to read data.status and this field.
      shared_ptr<string> failureMessage_ {};
      // The validation completion time in UTC ISO 8601 format.
      shared_ptr<string> finishedAt_ {};
      // The itemized validation report. Tool selections are not modified.
      shared_ptr<vector<Data::Items>> items_ {};
      // The validation status. Valid values: PENDING, RUNNING, COMPLETED, PARTIAL_FAILED, and FAILED.
      shared_ptr<string> status_ {};
      // The validation task ID.
      shared_ptr<string> validationId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline BatchValidateVirtualMcpToolsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const BatchValidateVirtualMcpToolsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, BatchValidateVirtualMcpToolsResponseBody::Data) };
    inline BatchValidateVirtualMcpToolsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, BatchValidateVirtualMcpToolsResponseBody::Data) };
    inline BatchValidateVirtualMcpToolsResponseBody& setData(const BatchValidateVirtualMcpToolsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline BatchValidateVirtualMcpToolsResponseBody& setData(BatchValidateVirtualMcpToolsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline BatchValidateVirtualMcpToolsResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline BatchValidateVirtualMcpToolsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline BatchValidateVirtualMcpToolsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline BatchValidateVirtualMcpToolsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business status code.
    shared_ptr<string> code_ {};
    // The validation result.
    shared_ptr<BatchValidateVirtualMcpToolsResponseBody::Data> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
