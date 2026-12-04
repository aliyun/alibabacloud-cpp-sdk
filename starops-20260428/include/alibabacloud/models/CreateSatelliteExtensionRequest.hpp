// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESATELLITEEXTENSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESATELLITEEXTENSIONREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class CreateSatelliteExtensionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateSatelliteExtensionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(defaultToolMode, defaultToolMode_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(enabled, enabled_);
      DARABONBA_PTR_TO_JSON(extensionName, extensionName_);
      DARABONBA_PTR_TO_JSON(mcp, mcp_);
      DARABONBA_PTR_TO_JSON(toolPolicies, toolPolicies_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, CreateSatelliteExtensionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(defaultToolMode, defaultToolMode_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(extensionName, extensionName_);
      DARABONBA_PTR_FROM_JSON(mcp, mcp_);
      DARABONBA_PTR_FROM_JSON(toolPolicies, toolPolicies_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    CreateSatelliteExtensionRequest() = default ;
    CreateSatelliteExtensionRequest(const CreateSatelliteExtensionRequest &) = default ;
    CreateSatelliteExtensionRequest(CreateSatelliteExtensionRequest &&) = default ;
    CreateSatelliteExtensionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateSatelliteExtensionRequest() = default ;
    CreateSatelliteExtensionRequest& operator=(const CreateSatelliteExtensionRequest &) = default ;
    CreateSatelliteExtensionRequest& operator=(CreateSatelliteExtensionRequest &&) = default ;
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
      // The mode of the tool. Valid values: auto (automatic execution), hil (manual confirmation required before each execution), and disabled (unavailable).
      // 
      // This parameter is required.
      shared_ptr<string> mode_ {};
      // The name of the tool, which is obtained from the tool catalog returned by FetchSatelliteExtensionTools. The name cannot be empty, cannot exceed 256 bytes in length, and cannot contain control characters. The name must be unique within the list.
      // 
      // This parameter is required.
      shared_ptr<string> toolName_ {};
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
        // The authentication information. Keys must be unique. When type is set to bearer, this parameter must include a token. The token cannot be empty, consist only of whitespace characters, or contain control characters. The token can include or omit the Bearer prefix. When type is set to basic, this parameter must include a username and a password. The username cannot be empty or contain colons (:) or control characters. The password cannot be empty or consist only of whitespace characters. Other keys are not used for authentication and are saved and returned as-is.
        shared_ptr<map<string, string>> keyInfo_ {};
        // The authentication method. Valid values: bearer and basic. The value is case-insensitive. No authentication is performed when the value is an empty string. In this case, keyInfo must be empty.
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
      // The authentication configuration for accessing the MCP server. No authentication is performed if this parameter is not passed or if type is an empty string. If this parameter is configured at the same time as Authorization in headers, the authentication information generated by this field takes precedence.
      shared_ptr<Mcp::Auth> auth_ {};
      // The additional request headers used when connecting to the MCP server. The key is the header name and the value is the header value. The name must conform to the HTTP token syntax, is case-insensitive, and cannot be repeated. A maximum of 16 headers are allowed, excluding Authorization. A single name cannot exceed 64 bytes, and a single value cannot exceed 4 KiB. The total size of the name and value cannot exceed 8 KiB, including Authorization. You cannot set the Host, Content-Length, Content-Type, Accept, Connection, Transfer-Encoding, Mcp-Session-Id, MCP-Protocol-Version, Mcp-Method, and Mcp-Name headers, or any headers that start with Mcp-Param-.
      shared_ptr<map<string, string>> headers_ {};
      // The URL of the MCP server. This parameter is required when type is set to mcp. The URL must be an absolute URL that starts with http:// or https:// in lowercase. It cannot exceed 2,048 bytes in length and cannot contain user information (user:pass@) or fragments (#). Credentials must be placed in auth or headers.
      shared_ptr<string> url_ {};
    };

    virtual bool empty() const override { return this->defaultToolMode_ == nullptr
        && this->description_ == nullptr && this->displayName_ == nullptr && this->enabled_ == nullptr && this->extensionName_ == nullptr && this->mcp_ == nullptr
        && this->toolPolicies_ == nullptr && this->type_ == nullptr; };
    // defaultToolMode Field Functions 
    bool hasDefaultToolMode() const { return this->defaultToolMode_ != nullptr;};
    void deleteDefaultToolMode() { this->defaultToolMode_ = nullptr;};
    inline string getDefaultToolMode() const { DARABONBA_PTR_GET_DEFAULT(defaultToolMode_, "") };
    inline CreateSatelliteExtensionRequest& setDefaultToolMode(string defaultToolMode) { DARABONBA_PTR_SET_VALUE(defaultToolMode_, defaultToolMode) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateSatelliteExtensionRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline CreateSatelliteExtensionRequest& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline CreateSatelliteExtensionRequest& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // extensionName Field Functions 
    bool hasExtensionName() const { return this->extensionName_ != nullptr;};
    void deleteExtensionName() { this->extensionName_ = nullptr;};
    inline string getExtensionName() const { DARABONBA_PTR_GET_DEFAULT(extensionName_, "") };
    inline CreateSatelliteExtensionRequest& setExtensionName(string extensionName) { DARABONBA_PTR_SET_VALUE(extensionName_, extensionName) };


    // mcp Field Functions 
    bool hasMcp() const { return this->mcp_ != nullptr;};
    void deleteMcp() { this->mcp_ = nullptr;};
    inline const CreateSatelliteExtensionRequest::Mcp & getMcp() const { DARABONBA_PTR_GET_CONST(mcp_, CreateSatelliteExtensionRequest::Mcp) };
    inline CreateSatelliteExtensionRequest::Mcp getMcp() { DARABONBA_PTR_GET(mcp_, CreateSatelliteExtensionRequest::Mcp) };
    inline CreateSatelliteExtensionRequest& setMcp(const CreateSatelliteExtensionRequest::Mcp & mcp) { DARABONBA_PTR_SET_VALUE(mcp_, mcp) };
    inline CreateSatelliteExtensionRequest& setMcp(CreateSatelliteExtensionRequest::Mcp && mcp) { DARABONBA_PTR_SET_RVALUE(mcp_, mcp) };


    // toolPolicies Field Functions 
    bool hasToolPolicies() const { return this->toolPolicies_ != nullptr;};
    void deleteToolPolicies() { this->toolPolicies_ = nullptr;};
    inline const vector<CreateSatelliteExtensionRequest::ToolPolicies> & getToolPolicies() const { DARABONBA_PTR_GET_CONST(toolPolicies_, vector<CreateSatelliteExtensionRequest::ToolPolicies>) };
    inline vector<CreateSatelliteExtensionRequest::ToolPolicies> getToolPolicies() { DARABONBA_PTR_GET(toolPolicies_, vector<CreateSatelliteExtensionRequest::ToolPolicies>) };
    inline CreateSatelliteExtensionRequest& setToolPolicies(const vector<CreateSatelliteExtensionRequest::ToolPolicies> & toolPolicies) { DARABONBA_PTR_SET_VALUE(toolPolicies_, toolPolicies) };
    inline CreateSatelliteExtensionRequest& setToolPolicies(vector<CreateSatelliteExtensionRequest::ToolPolicies> && toolPolicies) { DARABONBA_PTR_SET_RVALUE(toolPolicies_, toolPolicies) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline CreateSatelliteExtensionRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The mode used for tools not listed in toolPolicies, including tools added later by the MCP server. Valid values: auto (automatic execution), hil (manual confirmation required before each execution), and disabled (unavailable). Default value: disabled.
    shared_ptr<string> defaultToolMode_ {};
    // The description of the extension. The description cannot exceed 1,024 bytes in length. Default value: an empty string.
    shared_ptr<string> description_ {};
    // The display name. The name cannot exceed 512 bytes in length. Default value: an empty string.
    shared_ptr<string> displayName_ {};
    // Specifies whether to enable the extension. Default value: true. If this parameter is set to false, the machine stops the extension.
    shared_ptr<bool> enabled_ {};
    // The name of the extension. The name must be unique within the same environment agent. It must start with a lowercase letter and can contain only lowercase letters, digits, and hyphens (-). The name cannot exceed 32 characters in length. The name cannot be modified after creation.
    // 
    // This parameter is required.
    shared_ptr<string> extensionName_ {};
    // The connection configuration of the MCP server. This parameter is required when type is set to mcp. Only HTTP connections (Streamable HTTP or HTTP+SSE) are supported. The protocol version and transport method are automatically identified. Only the url, headers, and auth fields can be included.
    shared_ptr<CreateSatelliteExtensionRequest::Mcp> mcp_ {};
    // The mode settings for individual tools. A maximum of 256 items are allowed. The list can include tools that are not in the current tool catalog.
    shared_ptr<vector<CreateSatelliteExtensionRequest::ToolPolicies>> toolPolicies_ {};
    // The type of the extension. Only mcp is supported. The type cannot be modified after creation.
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
