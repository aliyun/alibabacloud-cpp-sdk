// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTSATELLITEEXTENSIONSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTSATELLITEEXTENSIONSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class ListSatelliteExtensionsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListSatelliteExtensionsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(appliedConfigRevision, appliedConfigRevision_);
      DARABONBA_PTR_TO_JSON(configRevision, configRevision_);
      DARABONBA_PTR_TO_JSON(extensions, extensions_);
      DARABONBA_PTR_TO_JSON(machineId, machineId_);
      DARABONBA_PTR_TO_JSON(machinePresence, machinePresence_);
      DARABONBA_PTR_TO_JSON(reportedAt, reportedAt_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(syncStatus, syncStatus_);
    };
    friend void from_json(const Darabonba::Json& j, ListSatelliteExtensionsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(appliedConfigRevision, appliedConfigRevision_);
      DARABONBA_PTR_FROM_JSON(configRevision, configRevision_);
      DARABONBA_PTR_FROM_JSON(extensions, extensions_);
      DARABONBA_PTR_FROM_JSON(machineId, machineId_);
      DARABONBA_PTR_FROM_JSON(machinePresence, machinePresence_);
      DARABONBA_PTR_FROM_JSON(reportedAt, reportedAt_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(syncStatus, syncStatus_);
    };
    ListSatelliteExtensionsResponseBody() = default ;
    ListSatelliteExtensionsResponseBody(const ListSatelliteExtensionsResponseBody &) = default ;
    ListSatelliteExtensionsResponseBody(ListSatelliteExtensionsResponseBody &&) = default ;
    ListSatelliteExtensionsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListSatelliteExtensionsResponseBody() = default ;
    ListSatelliteExtensionsResponseBody& operator=(const ListSatelliteExtensionsResponseBody &) = default ;
    ListSatelliteExtensionsResponseBody& operator=(ListSatelliteExtensionsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Extensions : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Extensions& obj) { 
        DARABONBA_PTR_TO_JSON(createTime, createTime_);
        DARABONBA_PTR_TO_JSON(defaultToolMode, defaultToolMode_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
        DARABONBA_PTR_TO_JSON(extensionName, extensionName_);
        DARABONBA_PTR_TO_JSON(mcp, mcp_);
        DARABONBA_PTR_TO_JSON(state, state_);
        DARABONBA_PTR_TO_JSON(toolPolicies, toolPolicies_);
        DARABONBA_PTR_TO_JSON(type, type_);
        DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
      };
      friend void from_json(const Darabonba::Json& j, Extensions& obj) { 
        DARABONBA_PTR_FROM_JSON(createTime, createTime_);
        DARABONBA_PTR_FROM_JSON(defaultToolMode, defaultToolMode_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(extensionName, extensionName_);
        DARABONBA_PTR_FROM_JSON(mcp, mcp_);
        DARABONBA_PTR_FROM_JSON(state, state_);
        DARABONBA_PTR_FROM_JSON(toolPolicies, toolPolicies_);
        DARABONBA_PTR_FROM_JSON(type, type_);
        DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
      };
      Extensions() = default ;
      Extensions(const Extensions &) = default ;
      Extensions(Extensions &&) = default ;
      Extensions(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Extensions() = default ;
      Extensions& operator=(const Extensions &) = default ;
      Extensions& operator=(Extensions &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ToolPolicies : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ToolPolicies& obj) { 
          DARABONBA_PTR_TO_JSON(mode, mode_);
          DARABONBA_PTR_TO_JSON(toolName, toolName_);
        };
        friend void from_json(const Darabonba::Json& j, ToolPolicies& obj) { 
          DARABONBA_PTR_FROM_JSON(mode, mode_);
          DARABONBA_PTR_FROM_JSON(toolName, toolName_);
        };
        ToolPolicies() = default ;
        ToolPolicies(const ToolPolicies &) = default ;
        ToolPolicies(ToolPolicies &&) = default ;
        ToolPolicies(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ToolPolicies() = default ;
        ToolPolicies& operator=(const ToolPolicies &) = default ;
        ToolPolicies& operator=(ToolPolicies &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->mode_ == nullptr
        && this->toolName_ == nullptr; };
        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline ToolPolicies& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        // toolName Field Functions 
        bool hasToolName() const { return this->toolName_ != nullptr;};
        void deleteToolName() { this->toolName_ = nullptr;};
        inline string getToolName() const { DARABONBA_PTR_GET_DEFAULT(toolName_, "") };
        inline ToolPolicies& setToolName(string toolName) { DARABONBA_PTR_SET_VALUE(toolName_, toolName) };


      protected:
        // The target mode for the tool. Valid values:
        // - auto: Automatic mode.
        // - hil: Human-in-the-loop mode.
        // - disabled: Disabled mode.
        shared_ptr<string> mode_ {};
        // The name of the tool.
        shared_ptr<string> toolName_ {};
      };

      class State : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const State& obj) { 
          DARABONBA_PTR_TO_JSON(catalogAt, catalogAt_);
          DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
          DARABONBA_PTR_TO_JSON(errorMessage, errorMessage_);
          DARABONBA_PTR_TO_JSON(mcp, mcp_);
          DARABONBA_PTR_TO_JSON(skippedTools, skippedTools_);
          DARABONBA_PTR_TO_JSON(stage, stage_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(tools, tools_);
        };
        friend void from_json(const Darabonba::Json& j, State& obj) { 
          DARABONBA_PTR_FROM_JSON(catalogAt, catalogAt_);
          DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
          DARABONBA_PTR_FROM_JSON(errorMessage, errorMessage_);
          DARABONBA_PTR_FROM_JSON(mcp, mcp_);
          DARABONBA_PTR_FROM_JSON(skippedTools, skippedTools_);
          DARABONBA_PTR_FROM_JSON(stage, stage_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(tools, tools_);
        };
        State() = default ;
        State(const State &) = default ;
        State(State &&) = default ;
        State(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~State() = default ;
        State& operator=(const State &) = default ;
        State& operator=(State &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Tools : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Tools& obj) { 
            DARABONBA_PTR_TO_JSON(effectiveMode, effectiveMode_);
            DARABONBA_PTR_TO_JSON(name, name_);
            DARABONBA_PTR_TO_JSON(toolJson, toolJson_);
          };
          friend void from_json(const Darabonba::Json& j, Tools& obj) { 
            DARABONBA_PTR_FROM_JSON(effectiveMode, effectiveMode_);
            DARABONBA_PTR_FROM_JSON(name, name_);
            DARABONBA_PTR_FROM_JSON(toolJson, toolJson_);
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
          virtual bool empty() const override { return this->effectiveMode_ == nullptr
        && this->name_ == nullptr && this->toolJson_ == nullptr; };
          // effectiveMode Field Functions 
          bool hasEffectiveMode() const { return this->effectiveMode_ != nullptr;};
          void deleteEffectiveMode() { this->effectiveMode_ = nullptr;};
          inline string getEffectiveMode() const { DARABONBA_PTR_GET_DEFAULT(effectiveMode_, "") };
          inline Tools& setEffectiveMode(string effectiveMode) { DARABONBA_PTR_SET_VALUE(effectiveMode_, effectiveMode) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline Tools& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // toolJson Field Functions 
          bool hasToolJson() const { return this->toolJson_ != nullptr;};
          void deleteToolJson() { this->toolJson_ = nullptr;};
          inline string getToolJson() const { DARABONBA_PTR_GET_DEFAULT(toolJson_, "") };
          inline Tools& setToolJson(string toolJson) { DARABONBA_PTR_SET_VALUE(toolJson_, toolJson) };


        protected:
          // The effective mode of the tool. Valid values:
          // - auto: Automatic mode.
          // - hil: Human-in-the-loop mode.
          // - disabled: Disabled mode.
          shared_ptr<string> effectiveMode_ {};
          // The name of the tool.
          shared_ptr<string> name_ {};
          // The tool definition, which is the JSON text of the MCP Tool object. Numbers should be preserved as-is during parsing.
          shared_ptr<string> toolJson_ {};
        };

        class SkippedTools : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SkippedTools& obj) { 
            DARABONBA_PTR_TO_JSON(name, name_);
            DARABONBA_PTR_TO_JSON(reason, reason_);
          };
          friend void from_json(const Darabonba::Json& j, SkippedTools& obj) { 
            DARABONBA_PTR_FROM_JSON(name, name_);
            DARABONBA_PTR_FROM_JSON(reason, reason_);
          };
          SkippedTools() = default ;
          SkippedTools(const SkippedTools &) = default ;
          SkippedTools(SkippedTools &&) = default ;
          SkippedTools(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SkippedTools() = default ;
          SkippedTools& operator=(const SkippedTools &) = default ;
          SkippedTools& operator=(SkippedTools &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->name_ == nullptr
        && this->reason_ == nullptr; };
          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline SkippedTools& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // reason Field Functions 
          bool hasReason() const { return this->reason_ != nullptr;};
          void deleteReason() { this->reason_ = nullptr;};
          inline string getReason() const { DARABONBA_PTR_GET_DEFAULT(reason_, "") };
          inline SkippedTools& setReason(string reason) { DARABONBA_PTR_SET_VALUE(reason_, reason) };


        protected:
          // The name of the tool.
          shared_ptr<string> name_ {};
          // The reason why the tool is not provided. Valid values:
          // - TASK_REQUIRED: A task is required.
          // - INVALID_X_MCP_HEADER: The X-MCP header is invalid.
          // - DUPLICATE_NAME: The name is duplicated.
          // - INVALID_NAME: The name is invalid.
          // - TOO_LARGE: The tool is too large.
          shared_ptr<string> reason_ {};
        };

        class Mcp : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Mcp& obj) { 
            DARABONBA_PTR_TO_JSON(protocolVersion, protocolVersion_);
            DARABONBA_PTR_TO_JSON(serverInfo, serverInfo_);
            DARABONBA_PTR_TO_JSON(transport, transport_);
          };
          friend void from_json(const Darabonba::Json& j, Mcp& obj) { 
            DARABONBA_PTR_FROM_JSON(protocolVersion, protocolVersion_);
            DARABONBA_PTR_FROM_JSON(serverInfo, serverInfo_);
            DARABONBA_PTR_FROM_JSON(transport, transport_);
          };
          Mcp() = default ;
          Mcp(const Mcp &) = default ;
          Mcp(Mcp &&) = default ;
          Mcp(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Mcp() = default ;
          Mcp& operator=(const Mcp &) = default ;
          Mcp& operator=(Mcp &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ServerInfo : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ServerInfo& obj) { 
              DARABONBA_PTR_TO_JSON(name, name_);
              DARABONBA_PTR_TO_JSON(version, version_);
            };
            friend void from_json(const Darabonba::Json& j, ServerInfo& obj) { 
              DARABONBA_PTR_FROM_JSON(name, name_);
              DARABONBA_PTR_FROM_JSON(version, version_);
            };
            ServerInfo() = default ;
            ServerInfo(const ServerInfo &) = default ;
            ServerInfo(ServerInfo &&) = default ;
            ServerInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ServerInfo() = default ;
            ServerInfo& operator=(const ServerInfo &) = default ;
            ServerInfo& operator=(ServerInfo &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->name_ == nullptr
        && this->version_ == nullptr; };
            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline ServerInfo& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


            // version Field Functions 
            bool hasVersion() const { return this->version_ != nullptr;};
            void deleteVersion() { this->version_ = nullptr;};
            inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
            inline ServerInfo& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


          protected:
            // The name of the MCP server.
            shared_ptr<string> name_ {};
            // The version of the MCP server.
            shared_ptr<string> version_ {};
          };

          virtual bool empty() const override { return this->protocolVersion_ == nullptr
        && this->serverInfo_ == nullptr && this->transport_ == nullptr; };
          // protocolVersion Field Functions 
          bool hasProtocolVersion() const { return this->protocolVersion_ != nullptr;};
          void deleteProtocolVersion() { this->protocolVersion_ = nullptr;};
          inline string getProtocolVersion() const { DARABONBA_PTR_GET_DEFAULT(protocolVersion_, "") };
          inline Mcp& setProtocolVersion(string protocolVersion) { DARABONBA_PTR_SET_VALUE(protocolVersion_, protocolVersion) };


          // serverInfo Field Functions 
          bool hasServerInfo() const { return this->serverInfo_ != nullptr;};
          void deleteServerInfo() { this->serverInfo_ = nullptr;};
          inline const Mcp::ServerInfo & getServerInfo() const { DARABONBA_PTR_GET_CONST(serverInfo_, Mcp::ServerInfo) };
          inline Mcp::ServerInfo getServerInfo() { DARABONBA_PTR_GET(serverInfo_, Mcp::ServerInfo) };
          inline Mcp& setServerInfo(const Mcp::ServerInfo & serverInfo) { DARABONBA_PTR_SET_VALUE(serverInfo_, serverInfo) };
          inline Mcp& setServerInfo(Mcp::ServerInfo && serverInfo) { DARABONBA_PTR_SET_RVALUE(serverInfo_, serverInfo) };


          // transport Field Functions 
          bool hasTransport() const { return this->transport_ != nullptr;};
          void deleteTransport() { this->transport_ = nullptr;};
          inline string getTransport() const { DARABONBA_PTR_GET_DEFAULT(transport_, "") };
          inline Mcp& setTransport(string transport) { DARABONBA_PTR_SET_VALUE(transport_, transport) };


        protected:
          // The actual MCP protocol version used.
          shared_ptr<string> protocolVersion_ {};
          // The service information self-reported by the MCP server.
          shared_ptr<Mcp::ServerInfo> serverInfo_ {};
          // The actual transport method used. Valid values:
          // - streamable-http: Streamable HTTP.
          // - sse: Server-Sent Events.
          shared_ptr<string> transport_ {};
        };

        virtual bool empty() const override { return this->catalogAt_ == nullptr
        && this->errorCode_ == nullptr && this->errorMessage_ == nullptr && this->mcp_ == nullptr && this->skippedTools_ == nullptr && this->stage_ == nullptr
        && this->status_ == nullptr && this->tools_ == nullptr; };
        // catalogAt Field Functions 
        bool hasCatalogAt() const { return this->catalogAt_ != nullptr;};
        void deleteCatalogAt() { this->catalogAt_ = nullptr;};
        inline string getCatalogAt() const { DARABONBA_PTR_GET_DEFAULT(catalogAt_, "") };
        inline State& setCatalogAt(string catalogAt) { DARABONBA_PTR_SET_VALUE(catalogAt_, catalogAt) };


        // errorCode Field Functions 
        bool hasErrorCode() const { return this->errorCode_ != nullptr;};
        void deleteErrorCode() { this->errorCode_ = nullptr;};
        inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
        inline State& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


        // errorMessage Field Functions 
        bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
        void deleteErrorMessage() { this->errorMessage_ = nullptr;};
        inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
        inline State& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


        // mcp Field Functions 
        bool hasMcp() const { return this->mcp_ != nullptr;};
        void deleteMcp() { this->mcp_ = nullptr;};
        inline const State::Mcp & getMcp() const { DARABONBA_PTR_GET_CONST(mcp_, State::Mcp) };
        inline State::Mcp getMcp() { DARABONBA_PTR_GET(mcp_, State::Mcp) };
        inline State& setMcp(const State::Mcp & mcp) { DARABONBA_PTR_SET_VALUE(mcp_, mcp) };
        inline State& setMcp(State::Mcp && mcp) { DARABONBA_PTR_SET_RVALUE(mcp_, mcp) };


        // skippedTools Field Functions 
        bool hasSkippedTools() const { return this->skippedTools_ != nullptr;};
        void deleteSkippedTools() { this->skippedTools_ = nullptr;};
        inline const vector<State::SkippedTools> & getSkippedTools() const { DARABONBA_PTR_GET_CONST(skippedTools_, vector<State::SkippedTools>) };
        inline vector<State::SkippedTools> getSkippedTools() { DARABONBA_PTR_GET(skippedTools_, vector<State::SkippedTools>) };
        inline State& setSkippedTools(const vector<State::SkippedTools> & skippedTools) { DARABONBA_PTR_SET_VALUE(skippedTools_, skippedTools) };
        inline State& setSkippedTools(vector<State::SkippedTools> && skippedTools) { DARABONBA_PTR_SET_RVALUE(skippedTools_, skippedTools) };


        // stage Field Functions 
        bool hasStage() const { return this->stage_ != nullptr;};
        void deleteStage() { this->stage_ = nullptr;};
        inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
        inline State& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline State& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // tools Field Functions 
        bool hasTools() const { return this->tools_ != nullptr;};
        void deleteTools() { this->tools_ = nullptr;};
        inline const vector<State::Tools> & getTools() const { DARABONBA_PTR_GET_CONST(tools_, vector<State::Tools>) };
        inline vector<State::Tools> getTools() { DARABONBA_PTR_GET(tools_, vector<State::Tools>) };
        inline State& setTools(const vector<State::Tools> & tools) { DARABONBA_PTR_SET_VALUE(tools_, tools) };
        inline State& setTools(vector<State::Tools> && tools) { DARABONBA_PTR_SET_RVALUE(tools_, tools) };


      protected:
        // The time when the tool catalog was last successfully read. The time is in ISO 8601 format (UTC) and accurate to seconds. The value is an empty string if the catalog has never been successfully read.
        shared_ptr<string> catalogAt_ {};
        // The error code. The value is an empty string if no error occurs.
        shared_ptr<string> errorCode_ {};
        // The error message. The message is in English, up to 2 KiB in size, and credentials are replaced with ***. Callers should not parse the content. The value is an empty string if no error occurs.
        shared_ptr<string> errorMessage_ {};
        // The connection information of the MCP server. This information is for display purposes only.
        shared_ptr<State::Mcp> mcp_ {};
        // The skipped tools.
        shared_ptr<vector<State::SkippedTools>> skippedTools_ {};
        // The current stage. Valid values:
        // - CONFIG: The configuration stage.
        // - START: The start stage.
        // - INITIALIZE: The initialization stage.
        // - LIST_TOOLS: The tool listing stage.
        // When the status is STARTING, this field indicates the current stage. When the status is ERROR, this field indicates the failed stage. For other statuses, the value is an empty string.
        shared_ptr<string> stage_ {};
        // The running status. Valid values:
        // - STARTING: The extension is connecting.
        // - READY: The extension is ready.
        // - ERROR: An error occurred.
        // - DISABLED: The extension is disabled.
        // - UNSUPPORTED_TYPE: The machine does not support the extension type.
        shared_ptr<string> status_ {};
        // The tool catalog that was last successfully read. The catalog may be outdated if the status is not READY. Refer to catalogAt for the actual time.
        shared_ptr<vector<State::Tools>> tools_ {};
      };

      class Mcp : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Mcp& obj) { 
          DARABONBA_PTR_TO_JSON(auth, auth_);
          DARABONBA_PTR_TO_JSON(headers, headers_);
          DARABONBA_PTR_TO_JSON(url, url_);
        };
        friend void from_json(const Darabonba::Json& j, Mcp& obj) { 
          DARABONBA_PTR_FROM_JSON(auth, auth_);
          DARABONBA_PTR_FROM_JSON(headers, headers_);
          DARABONBA_PTR_FROM_JSON(url, url_);
        };
        Mcp() = default ;
        Mcp(const Mcp &) = default ;
        Mcp(Mcp &&) = default ;
        Mcp(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Mcp() = default ;
        Mcp& operator=(const Mcp &) = default ;
        Mcp& operator=(Mcp &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Auth : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Auth& obj) { 
            DARABONBA_PTR_TO_JSON(keyInfo, keyInfo_);
            DARABONBA_PTR_TO_JSON(type, type_);
          };
          friend void from_json(const Darabonba::Json& j, Auth& obj) { 
            DARABONBA_PTR_FROM_JSON(keyInfo, keyInfo_);
            DARABONBA_PTR_FROM_JSON(type, type_);
          };
          Auth() = default ;
          Auth(const Auth &) = default ;
          Auth(Auth &&) = default ;
          Auth(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Auth() = default ;
          Auth& operator=(const Auth &) = default ;
          Auth& operator=(Auth &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->keyInfo_ == nullptr
        && this->type_ == nullptr; };
          // keyInfo Field Functions 
          bool hasKeyInfo() const { return this->keyInfo_ != nullptr;};
          void deleteKeyInfo() { this->keyInfo_ = nullptr;};
          inline const map<string, string> & getKeyInfo() const { DARABONBA_PTR_GET_CONST(keyInfo_, map<string, string>) };
          inline map<string, string> getKeyInfo() { DARABONBA_PTR_GET(keyInfo_, map<string, string>) };
          inline Auth& setKeyInfo(const map<string, string> & keyInfo) { DARABONBA_PTR_SET_VALUE(keyInfo_, keyInfo) };
          inline Auth& setKeyInfo(map<string, string> && keyInfo) { DARABONBA_PTR_SET_RVALUE(keyInfo_, keyInfo) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline Auth& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          // The authentication information. The saved credentials are returned as-is.
          shared_ptr<map<string, string>> keyInfo_ {};
          // The authentication method. Valid values:
          // - bearer: Bearer authentication.
          // - basic: Basic authentication.
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->auth_ == nullptr
        && this->headers_ == nullptr && this->url_ == nullptr; };
        // auth Field Functions 
        bool hasAuth() const { return this->auth_ != nullptr;};
        void deleteAuth() { this->auth_ = nullptr;};
        inline const Mcp::Auth & getAuth() const { DARABONBA_PTR_GET_CONST(auth_, Mcp::Auth) };
        inline Mcp::Auth getAuth() { DARABONBA_PTR_GET(auth_, Mcp::Auth) };
        inline Mcp& setAuth(const Mcp::Auth & auth) { DARABONBA_PTR_SET_VALUE(auth_, auth) };
        inline Mcp& setAuth(Mcp::Auth && auth) { DARABONBA_PTR_SET_RVALUE(auth_, auth) };


        // headers Field Functions 
        bool hasHeaders() const { return this->headers_ != nullptr;};
        void deleteHeaders() { this->headers_ = nullptr;};
        inline const map<string, string> & getHeaders() const { DARABONBA_PTR_GET_CONST(headers_, map<string, string>) };
        inline map<string, string> getHeaders() { DARABONBA_PTR_GET(headers_, map<string, string>) };
        inline Mcp& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
        inline Mcp& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


        // url Field Functions 
        bool hasUrl() const { return this->url_ != nullptr;};
        void deleteUrl() { this->url_ = nullptr;};
        inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
        inline Mcp& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      protected:
        // The authentication configuration for accessing the MCP server.
        shared_ptr<Mcp::Auth> auth_ {};
        // The additional request headers added when connecting to the MCP server. The key is the request header name.
        shared_ptr<map<string, string>> headers_ {};
        // The URL of the MCP server.
        shared_ptr<string> url_ {};
      };

      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->defaultToolMode_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr && this->enabled_ == nullptr && this->extensionName_ == nullptr
        && this->mcp_ == nullptr && this->state_ == nullptr && this->toolPolicies_ == nullptr && this->type_ == nullptr && this->updateTime_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Extensions& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // defaultToolMode Field Functions 
      bool hasDefaultToolMode() const { return this->defaultToolMode_ != nullptr;};
      void deleteDefaultToolMode() { this->defaultToolMode_ = nullptr;};
      inline string getDefaultToolMode() const { DARABONBA_PTR_GET_DEFAULT(defaultToolMode_, "") };
      inline Extensions& setDefaultToolMode(string defaultToolMode) { DARABONBA_PTR_SET_VALUE(defaultToolMode_, defaultToolMode) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Extensions& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Extensions& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Extensions& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // extensionName Field Functions 
      bool hasExtensionName() const { return this->extensionName_ != nullptr;};
      void deleteExtensionName() { this->extensionName_ = nullptr;};
      inline string getExtensionName() const { DARABONBA_PTR_GET_DEFAULT(extensionName_, "") };
      inline Extensions& setExtensionName(string extensionName) { DARABONBA_PTR_SET_VALUE(extensionName_, extensionName) };


      // mcp Field Functions 
      bool hasMcp() const { return this->mcp_ != nullptr;};
      void deleteMcp() { this->mcp_ = nullptr;};
      inline const Extensions::Mcp & getMcp() const { DARABONBA_PTR_GET_CONST(mcp_, Extensions::Mcp) };
      inline Extensions::Mcp getMcp() { DARABONBA_PTR_GET(mcp_, Extensions::Mcp) };
      inline Extensions& setMcp(const Extensions::Mcp & mcp) { DARABONBA_PTR_SET_VALUE(mcp_, mcp) };
      inline Extensions& setMcp(Extensions::Mcp && mcp) { DARABONBA_PTR_SET_RVALUE(mcp_, mcp) };


      // state Field Functions 
      bool hasState() const { return this->state_ != nullptr;};
      void deleteState() { this->state_ = nullptr;};
      inline const Extensions::State & getState() const { DARABONBA_PTR_GET_CONST(state_, Extensions::State) };
      inline Extensions::State getState() { DARABONBA_PTR_GET(state_, Extensions::State) };
      inline Extensions& setState(const Extensions::State & state) { DARABONBA_PTR_SET_VALUE(state_, state) };
      inline Extensions& setState(Extensions::State && state) { DARABONBA_PTR_SET_RVALUE(state_, state) };


      // toolPolicies Field Functions 
      bool hasToolPolicies() const { return this->toolPolicies_ != nullptr;};
      void deleteToolPolicies() { this->toolPolicies_ = nullptr;};
      inline const vector<Extensions::ToolPolicies> & getToolPolicies() const { DARABONBA_PTR_GET_CONST(toolPolicies_, vector<Extensions::ToolPolicies>) };
      inline vector<Extensions::ToolPolicies> getToolPolicies() { DARABONBA_PTR_GET(toolPolicies_, vector<Extensions::ToolPolicies>) };
      inline Extensions& setToolPolicies(const vector<Extensions::ToolPolicies> & toolPolicies) { DARABONBA_PTR_SET_VALUE(toolPolicies_, toolPolicies) };
      inline Extensions& setToolPolicies(vector<Extensions::ToolPolicies> && toolPolicies) { DARABONBA_PTR_SET_RVALUE(toolPolicies_, toolPolicies) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Extensions& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline Extensions& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


    protected:
      // The creation time. The time is in ISO 8601 format (UTC) and accurate to seconds.
      shared_ptr<string> createTime_ {};
      // The mode used for tools not listed in toolPolicies. Valid values:
      // - auto: Automatic mode.
      // - hil: Human-in-the-loop mode.
      // - disabled: Disabled mode.
      shared_ptr<string> defaultToolMode_ {};
      // The description of the extension. The value is an empty string if not set.
      shared_ptr<string> description_ {};
      // The display name. The value is an empty string if not set.
      shared_ptr<string> displayName_ {};
      // Specifies whether the extension is enabled.
      shared_ptr<bool> enabled_ {};
      // The name of the extension.
      shared_ptr<string> extensionName_ {};
      // The connection configuration of the MCP server, including the saved authentication credentials.
      shared_ptr<Extensions::Mcp> mcp_ {};
      // The running status of the extension. The status is asynchronously reported by the machine and may lag behind the current configuration. To determine whether the current configuration is applied, refer to appliedConfigRevision. The value is an empty object if the machine has not reported the extension.
      shared_ptr<Extensions::State> state_ {};
      // The mode settings for individual tools.
      shared_ptr<vector<Extensions::ToolPolicies>> toolPolicies_ {};
      // The type of the extension. The current valid value is mcp.
      shared_ptr<string> type_ {};
      // The last update time. The time is in ISO 8601 format (UTC) and accurate to seconds.
      shared_ptr<string> updateTime_ {};
    };

    virtual bool empty() const override { return this->appliedConfigRevision_ == nullptr
        && this->configRevision_ == nullptr && this->extensions_ == nullptr && this->machineId_ == nullptr && this->machinePresence_ == nullptr && this->reportedAt_ == nullptr
        && this->requestId_ == nullptr && this->syncStatus_ == nullptr; };
    // appliedConfigRevision Field Functions 
    bool hasAppliedConfigRevision() const { return this->appliedConfigRevision_ != nullptr;};
    void deleteAppliedConfigRevision() { this->appliedConfigRevision_ = nullptr;};
    inline int64_t getAppliedConfigRevision() const { DARABONBA_PTR_GET_DEFAULT(appliedConfigRevision_, 0L) };
    inline ListSatelliteExtensionsResponseBody& setAppliedConfigRevision(int64_t appliedConfigRevision) { DARABONBA_PTR_SET_VALUE(appliedConfigRevision_, appliedConfigRevision) };


    // configRevision Field Functions 
    bool hasConfigRevision() const { return this->configRevision_ != nullptr;};
    void deleteConfigRevision() { this->configRevision_ = nullptr;};
    inline int64_t getConfigRevision() const { DARABONBA_PTR_GET_DEFAULT(configRevision_, 0L) };
    inline ListSatelliteExtensionsResponseBody& setConfigRevision(int64_t configRevision) { DARABONBA_PTR_SET_VALUE(configRevision_, configRevision) };


    // extensions Field Functions 
    bool hasExtensions() const { return this->extensions_ != nullptr;};
    void deleteExtensions() { this->extensions_ = nullptr;};
    inline const vector<ListSatelliteExtensionsResponseBody::Extensions> & getExtensions() const { DARABONBA_PTR_GET_CONST(extensions_, vector<ListSatelliteExtensionsResponseBody::Extensions>) };
    inline vector<ListSatelliteExtensionsResponseBody::Extensions> getExtensions() { DARABONBA_PTR_GET(extensions_, vector<ListSatelliteExtensionsResponseBody::Extensions>) };
    inline ListSatelliteExtensionsResponseBody& setExtensions(const vector<ListSatelliteExtensionsResponseBody::Extensions> & extensions) { DARABONBA_PTR_SET_VALUE(extensions_, extensions) };
    inline ListSatelliteExtensionsResponseBody& setExtensions(vector<ListSatelliteExtensionsResponseBody::Extensions> && extensions) { DARABONBA_PTR_SET_RVALUE(extensions_, extensions) };


    // machineId Field Functions 
    bool hasMachineId() const { return this->machineId_ != nullptr;};
    void deleteMachineId() { this->machineId_ = nullptr;};
    inline string getMachineId() const { DARABONBA_PTR_GET_DEFAULT(machineId_, "") };
    inline ListSatelliteExtensionsResponseBody& setMachineId(string machineId) { DARABONBA_PTR_SET_VALUE(machineId_, machineId) };


    // machinePresence Field Functions 
    bool hasMachinePresence() const { return this->machinePresence_ != nullptr;};
    void deleteMachinePresence() { this->machinePresence_ = nullptr;};
    inline string getMachinePresence() const { DARABONBA_PTR_GET_DEFAULT(machinePresence_, "") };
    inline ListSatelliteExtensionsResponseBody& setMachinePresence(string machinePresence) { DARABONBA_PTR_SET_VALUE(machinePresence_, machinePresence) };


    // reportedAt Field Functions 
    bool hasReportedAt() const { return this->reportedAt_ != nullptr;};
    void deleteReportedAt() { this->reportedAt_ = nullptr;};
    inline string getReportedAt() const { DARABONBA_PTR_GET_DEFAULT(reportedAt_, "") };
    inline ListSatelliteExtensionsResponseBody& setReportedAt(string reportedAt) { DARABONBA_PTR_SET_VALUE(reportedAt_, reportedAt) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListSatelliteExtensionsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // syncStatus Field Functions 
    bool hasSyncStatus() const { return this->syncStatus_ != nullptr;};
    void deleteSyncStatus() { this->syncStatus_ = nullptr;};
    inline string getSyncStatus() const { DARABONBA_PTR_GET_DEFAULT(syncStatus_, "") };
    inline ListSatelliteExtensionsResponseBody& setSyncStatus(string syncStatus) { DARABONBA_PTR_SET_VALUE(syncStatus_, syncStatus) };


  protected:
    // The latest applied configuration version reported by the machine. The value is 0 if no report is received.
    shared_ptr<int64_t> appliedConfigRevision_ {};
    // The current extension configuration version of the environment agent. The version increases when any extension is created, updated, deleted, or rechecked.
    shared_ptr<int64_t> configRevision_ {};
    // All extensions under the environment agent, sorted by extensionName. Each environment agent supports up to 16 extensions.
    shared_ptr<vector<ListSatelliteExtensionsResponseBody::Extensions>> extensions_ {};
    // The ID of the currently bound machine. The value is an empty string if no machine is bound.
    shared_ptr<string> machineId_ {};
    // Indicates whether the currently bound machine is online. Valid values:
    // - ONLINE: The machine is online.
    // - OFFLINE: The machine is offline.
    // - UNKNOWN: The status is unknown. This value is returned when no machine is bound or the online status is temporarily unavailable. The machine may be offline even if the syncStatus is SYNCED. Refer to this field for confirmation.
    shared_ptr<string> machinePresence_ {};
    // The time when the machine last reported the extension status. The time is in ISO 8601 format (UTC) and accurate to seconds. The value is an empty string if no report is received.
    shared_ptr<string> reportedAt_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The configuration synchronization status. Valid values:
    // - SYNCED: The machine has applied the current configuration.
    // - PENDING: The configuration is waiting to be applied by the machine.
    // - OFFLINE: The machine is offline.
    // - NO_MACHINE: No machine is bound.
    shared_ptr<string> syncStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
