// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FETCHSATELLITEEXTENSIONTOOLSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_FETCHSATELLITEEXTENSIONTOOLSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class FetchSatelliteExtensionToolsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FetchSatelliteExtensionToolsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(errorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_TO_JSON(machineId, machineId_);
      DARABONBA_PTR_TO_JSON(mcp, mcp_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(skippedTools, skippedTools_);
      DARABONBA_PTR_TO_JSON(stage, stage_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(tools, tools_);
    };
    friend void from_json(const Darabonba::Json& j, FetchSatelliteExtensionToolsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(errorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(errorMessage, errorMessage_);
      DARABONBA_PTR_FROM_JSON(machineId, machineId_);
      DARABONBA_PTR_FROM_JSON(mcp, mcp_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(skippedTools, skippedTools_);
      DARABONBA_PTR_FROM_JSON(stage, stage_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(tools, tools_);
    };
    FetchSatelliteExtensionToolsResponseBody() = default ;
    FetchSatelliteExtensionToolsResponseBody(const FetchSatelliteExtensionToolsResponseBody &) = default ;
    FetchSatelliteExtensionToolsResponseBody(FetchSatelliteExtensionToolsResponseBody &&) = default ;
    FetchSatelliteExtensionToolsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FetchSatelliteExtensionToolsResponseBody() = default ;
    FetchSatelliteExtensionToolsResponseBody& operator=(const FetchSatelliteExtensionToolsResponseBody &) = default ;
    FetchSatelliteExtensionToolsResponseBody& operator=(FetchSatelliteExtensionToolsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tools : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tools& obj) { 
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(toolJson, toolJson_);
      };
      friend void from_json(const Darabonba::Json& j, Tools& obj) { 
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
      virtual bool empty() const override { return this->name_ == nullptr
        && this->toolJson_ == nullptr; };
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
      // The name of the tool.
      shared_ptr<string> name_ {};
      // The tool definition in the JSON text format of the MCP Tool object. Original numbers must be preserved during parsing.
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
      // The reason why the tool is not provided. Valid values: TASK_REQUIRED, INVALID_X_MCP_HEADER, DUPLICATE_NAME, INVALID_NAME, TOO_LARGE.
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
      // The MCP protocol version actually used.
      shared_ptr<string> protocolVersion_ {};
      // The service information self-reported by the MCP server.
      shared_ptr<Mcp::ServerInfo> serverInfo_ {};
      // The transport method actually used. Valid values: streamable-http, sse.
      shared_ptr<string> transport_ {};
    };

    virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr && this->machineId_ == nullptr && this->mcp_ == nullptr && this->requestId_ == nullptr && this->skippedTools_ == nullptr
        && this->stage_ == nullptr && this->status_ == nullptr && this->tools_ == nullptr; };
    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline FetchSatelliteExtensionToolsResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMessage Field Functions 
    bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
    void deleteErrorMessage() { this->errorMessage_ = nullptr;};
    inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
    inline FetchSatelliteExtensionToolsResponseBody& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


    // machineId Field Functions 
    bool hasMachineId() const { return this->machineId_ != nullptr;};
    void deleteMachineId() { this->machineId_ = nullptr;};
    inline string getMachineId() const { DARABONBA_PTR_GET_DEFAULT(machineId_, "") };
    inline FetchSatelliteExtensionToolsResponseBody& setMachineId(string machineId) { DARABONBA_PTR_SET_VALUE(machineId_, machineId) };


    // mcp Field Functions 
    bool hasMcp() const { return this->mcp_ != nullptr;};
    void deleteMcp() { this->mcp_ = nullptr;};
    inline const FetchSatelliteExtensionToolsResponseBody::Mcp & getMcp() const { DARABONBA_PTR_GET_CONST(mcp_, FetchSatelliteExtensionToolsResponseBody::Mcp) };
    inline FetchSatelliteExtensionToolsResponseBody::Mcp getMcp() { DARABONBA_PTR_GET(mcp_, FetchSatelliteExtensionToolsResponseBody::Mcp) };
    inline FetchSatelliteExtensionToolsResponseBody& setMcp(const FetchSatelliteExtensionToolsResponseBody::Mcp & mcp) { DARABONBA_PTR_SET_VALUE(mcp_, mcp) };
    inline FetchSatelliteExtensionToolsResponseBody& setMcp(FetchSatelliteExtensionToolsResponseBody::Mcp && mcp) { DARABONBA_PTR_SET_RVALUE(mcp_, mcp) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline FetchSatelliteExtensionToolsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // skippedTools Field Functions 
    bool hasSkippedTools() const { return this->skippedTools_ != nullptr;};
    void deleteSkippedTools() { this->skippedTools_ = nullptr;};
    inline const vector<FetchSatelliteExtensionToolsResponseBody::SkippedTools> & getSkippedTools() const { DARABONBA_PTR_GET_CONST(skippedTools_, vector<FetchSatelliteExtensionToolsResponseBody::SkippedTools>) };
    inline vector<FetchSatelliteExtensionToolsResponseBody::SkippedTools> getSkippedTools() { DARABONBA_PTR_GET(skippedTools_, vector<FetchSatelliteExtensionToolsResponseBody::SkippedTools>) };
    inline FetchSatelliteExtensionToolsResponseBody& setSkippedTools(const vector<FetchSatelliteExtensionToolsResponseBody::SkippedTools> & skippedTools) { DARABONBA_PTR_SET_VALUE(skippedTools_, skippedTools) };
    inline FetchSatelliteExtensionToolsResponseBody& setSkippedTools(vector<FetchSatelliteExtensionToolsResponseBody::SkippedTools> && skippedTools) { DARABONBA_PTR_SET_RVALUE(skippedTools_, skippedTools) };


    // stage Field Functions 
    bool hasStage() const { return this->stage_ != nullptr;};
    void deleteStage() { this->stage_ = nullptr;};
    inline string getStage() const { DARABONBA_PTR_GET_DEFAULT(stage_, "") };
    inline FetchSatelliteExtensionToolsResponseBody& setStage(string stage) { DARABONBA_PTR_SET_VALUE(stage_, stage) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline FetchSatelliteExtensionToolsResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tools Field Functions 
    bool hasTools() const { return this->tools_ != nullptr;};
    void deleteTools() { this->tools_ = nullptr;};
    inline const vector<FetchSatelliteExtensionToolsResponseBody::Tools> & getTools() const { DARABONBA_PTR_GET_CONST(tools_, vector<FetchSatelliteExtensionToolsResponseBody::Tools>) };
    inline vector<FetchSatelliteExtensionToolsResponseBody::Tools> getTools() { DARABONBA_PTR_GET(tools_, vector<FetchSatelliteExtensionToolsResponseBody::Tools>) };
    inline FetchSatelliteExtensionToolsResponseBody& setTools(const vector<FetchSatelliteExtensionToolsResponseBody::Tools> & tools) { DARABONBA_PTR_SET_VALUE(tools_, tools) };
    inline FetchSatelliteExtensionToolsResponseBody& setTools(vector<FetchSatelliteExtensionToolsResponseBody::Tools> && tools) { DARABONBA_PTR_SET_RVALUE(tools_, tools) };


  protected:
    // The error code. Examples: STARTUP_TIMEOUT (retrieval timed out), FETCH_BUSY (too many ongoing retrievals on the machine). If the retrieval is successful, an empty string is returned.
    shared_ptr<string> errorCode_ {};
    // The error message. It is an English technical message of up to 2 KiB in size, in which credentials are replaced with ***. Callers must not parse its content. If the retrieval is successful, an empty string is returned.
    shared_ptr<string> errorMessage_ {};
    // The ID of the machine that performs the retrieval.
    shared_ptr<string> machineId_ {};
    // The connection information of the MCP server, which is for display purposes only.
    shared_ptr<FetchSatelliteExtensionToolsResponseBody::Mcp> mcp_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The tools that are not provided.
    shared_ptr<vector<FetchSatelliteExtensionToolsResponseBody::SkippedTools>> skippedTools_ {};
    // The stage where the failure occurred. Valid values: CONFIG, START, INITIALIZE, LIST_TOOLS. If the retrieval is successful, an empty string is returned.
    shared_ptr<string> stage_ {};
    // The retrieval result. Valid values: READY (retrieval succeeded), ERROR (retrieval failed), UNSUPPORTED_TYPE (the machine does not support the extension type). Failures on the MCP server side, such as connection or authentication failures, are returned in this field while the HTTP status code remains 200.
    shared_ptr<string> status_ {};
    // The retrieved tool catalog. If the retrieval fails, an empty array is returned.
    shared_ptr<vector<FetchSatelliteExtensionToolsResponseBody::Tools>> tools_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
