// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESATELLITEEXTENSIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESATELLITEEXTENSIONREQUEST_HPP_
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
  class UpdateSatelliteExtensionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSatelliteExtensionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(defaultToolMode, defaultToolMode_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(enabled, enabled_);
      DARABONBA_PTR_TO_JSON(extensionName, extensionName_);
      DARABONBA_PTR_TO_JSON(mcp, mcp_);
      DARABONBA_PTR_TO_JSON(toolPolicies, toolPolicies_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSatelliteExtensionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(defaultToolMode, defaultToolMode_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(extensionName, extensionName_);
      DARABONBA_PTR_FROM_JSON(mcp, mcp_);
      DARABONBA_PTR_FROM_JSON(toolPolicies, toolPolicies_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    UpdateSatelliteExtensionRequest() = default ;
    UpdateSatelliteExtensionRequest(const UpdateSatelliteExtensionRequest &) = default ;
    UpdateSatelliteExtensionRequest(UpdateSatelliteExtensionRequest &&) = default ;
    UpdateSatelliteExtensionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSatelliteExtensionRequest() = default ;
    UpdateSatelliteExtensionRequest& operator=(const UpdateSatelliteExtensionRequest &) = default ;
    UpdateSatelliteExtensionRequest& operator=(UpdateSatelliteExtensionRequest &&) = default ;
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
      // The name of the tool. The name is obtained from the tool catalog returned by FetchSatelliteExtensionTools. The name cannot be empty, can be up to 256 bytes in length, cannot contain control characters, and cannot be repeated in the list.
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
        // The authentication information. The keys cannot be repeated. If type is bearer, this parameter must contain token. The token cannot be empty or contain only whitespace characters, and cannot contain control characters. The token can include or exclude the Bearer prefix. If type is basic, this parameter must contain username and password. The username cannot be empty and cannot contain colons (:) or control characters. The password cannot be empty or contain only whitespace characters. Other keys do not participate in authentication and are saved and returned as-is.
        shared_ptr<map<string, string>> keyInfo_ {};
        // The authentication method. Valid values: bearer and basic. The value is case-insensitive. If the value is an empty string, no authentication is performed, and keyInfo must be empty.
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
      // The authentication configuration for accessing the MCP server. If this parameter is not provided or the type is an empty string, no authentication is performed. If this parameter and the Authorization header are configured at the same time, the authentication information generated by this parameter prevails. If this parameter is not provided, the original authentication configuration is cleared.
      shared_ptr<Mcp::Auth> auth_ {};
      // The additional request headers used when connecting to the MCP server. The key is the header name and the value is the header value. The name must conform to the HTTP token syntax, is case-insensitive, and cannot be repeated. A maximum of 16 headers are allowed, excluding Authorization. A single name can be up to 64 bytes in length, and a single value can be up to 4 KiB in length. The total size of the name and value cannot exceed 8 KiB, including Authorization. You cannot set the Host, Content-Length, Content-Type, Accept, Connection, Transfer-Encoding, Mcp-Session-Id, MCP-Protocol-Version, Mcp-Method, and Mcp-Name headers, or headers that start with Mcp-Param-. If this parameter is not provided, the original request headers are cleared.
      shared_ptr<map<string, string>> headers_ {};
      // The URL of the MCP server. This parameter is required when the extension type is mcp. The URL must be an absolute URL that starts with http:// or https:// in lowercase. The URL can be up to 2,048 bytes in length and cannot contain user information (user:pass@) or fragments (#). Credentials must be placed in auth or headers.
      shared_ptr<string> url_ {};
    };

    virtual bool empty() const override { return this->defaultToolMode_ == nullptr
        && this->description_ == nullptr && this->displayName_ == nullptr && this->enabled_ == nullptr && this->extensionName_ == nullptr && this->mcp_ == nullptr
        && this->toolPolicies_ == nullptr && this->type_ == nullptr; };
    // defaultToolMode Field Functions 
    bool hasDefaultToolMode() const { return this->defaultToolMode_ != nullptr;};
    void deleteDefaultToolMode() { this->defaultToolMode_ = nullptr;};
    inline string getDefaultToolMode() const { DARABONBA_PTR_GET_DEFAULT(defaultToolMode_, "") };
    inline UpdateSatelliteExtensionRequest& setDefaultToolMode(string defaultToolMode) { DARABONBA_PTR_SET_VALUE(defaultToolMode_, defaultToolMode) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateSatelliteExtensionRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline UpdateSatelliteExtensionRequest& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline UpdateSatelliteExtensionRequest& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // extensionName Field Functions 
    bool hasExtensionName() const { return this->extensionName_ != nullptr;};
    void deleteExtensionName() { this->extensionName_ = nullptr;};
    inline string getExtensionName() const { DARABONBA_PTR_GET_DEFAULT(extensionName_, "") };
    inline UpdateSatelliteExtensionRequest& setExtensionName(string extensionName) { DARABONBA_PTR_SET_VALUE(extensionName_, extensionName) };


    // mcp Field Functions 
    bool hasMcp() const { return this->mcp_ != nullptr;};
    void deleteMcp() { this->mcp_ = nullptr;};
    inline const UpdateSatelliteExtensionRequest::Mcp & getMcp() const { DARABONBA_PTR_GET_CONST(mcp_, UpdateSatelliteExtensionRequest::Mcp) };
    inline UpdateSatelliteExtensionRequest::Mcp getMcp() { DARABONBA_PTR_GET(mcp_, UpdateSatelliteExtensionRequest::Mcp) };
    inline UpdateSatelliteExtensionRequest& setMcp(const UpdateSatelliteExtensionRequest::Mcp & mcp) { DARABONBA_PTR_SET_VALUE(mcp_, mcp) };
    inline UpdateSatelliteExtensionRequest& setMcp(UpdateSatelliteExtensionRequest::Mcp && mcp) { DARABONBA_PTR_SET_RVALUE(mcp_, mcp) };


    // toolPolicies Field Functions 
    bool hasToolPolicies() const { return this->toolPolicies_ != nullptr;};
    void deleteToolPolicies() { this->toolPolicies_ = nullptr;};
    inline const vector<UpdateSatelliteExtensionRequest::ToolPolicies> & getToolPolicies() const { DARABONBA_PTR_GET_CONST(toolPolicies_, vector<UpdateSatelliteExtensionRequest::ToolPolicies>) };
    inline vector<UpdateSatelliteExtensionRequest::ToolPolicies> getToolPolicies() { DARABONBA_PTR_GET(toolPolicies_, vector<UpdateSatelliteExtensionRequest::ToolPolicies>) };
    inline UpdateSatelliteExtensionRequest& setToolPolicies(const vector<UpdateSatelliteExtensionRequest::ToolPolicies> & toolPolicies) { DARABONBA_PTR_SET_VALUE(toolPolicies_, toolPolicies) };
    inline UpdateSatelliteExtensionRequest& setToolPolicies(vector<UpdateSatelliteExtensionRequest::ToolPolicies> && toolPolicies) { DARABONBA_PTR_SET_RVALUE(toolPolicies_, toolPolicies) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline UpdateSatelliteExtensionRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The mode used for tools that are not listed in toolPolicies, including tools added to the MCP server later. Valid values: auto (automatic execution), hil (manual confirmation required before each execution), and disabled (unavailable). If this parameter is not provided, it is restored to the default value disabled.
    shared_ptr<string> defaultToolMode_ {};
    // The description of the extension. The description can be up to 1,024 bytes in length. If this parameter is not provided, it is restored to the default value, which is an empty string.
    shared_ptr<string> description_ {};
    // The display name. The name can be up to 512 bytes in length. If this parameter is not provided, it is restored to the default value, which is an empty string.
    shared_ptr<string> displayName_ {};
    // Specifies whether to enable the extension. If this parameter is not provided, it is restored to the default value true. If this parameter is set to false, the machine stops the extension.
    shared_ptr<bool> enabled_ {};
    // The name of the extension. This parameter is optional. If provided, it must be the same as the extensionName in the path.
    shared_ptr<string> extensionName_ {};
    // The connection configuration of the MCP server. This parameter is required when the extension type is mcp. Currently, only HTTP (Streamable HTTP or HTTP+SSE) connections are supported. The protocol version and transport method are automatically identified. This parameter can only contain the url, headers, and auth fields.
    shared_ptr<UpdateSatelliteExtensionRequest::Mcp> mcp_ {};
    // The mode settings for individual tools. A maximum of 256 items are allowed. This parameter replaces the original list as a whole. The list can include tools that are not in the current tool catalog. If this parameter is not provided, the original list is cleared.
    shared_ptr<vector<UpdateSatelliteExtensionRequest::ToolPolicies>> toolPolicies_ {};
    // The type of the extension. This parameter is optional. If provided, it must be the same as the type specified when the extension was created.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
