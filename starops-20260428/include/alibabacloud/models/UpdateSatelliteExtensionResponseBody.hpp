// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESATELLITEEXTENSIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_UPDATESATELLITEEXTENSIONRESPONSEBODY_HPP_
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
  class UpdateSatelliteExtensionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateSatelliteExtensionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(configRevision, configRevision_);
      DARABONBA_PTR_TO_JSON(extension, extension_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateSatelliteExtensionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(configRevision, configRevision_);
      DARABONBA_PTR_FROM_JSON(extension, extension_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    UpdateSatelliteExtensionResponseBody() = default ;
    UpdateSatelliteExtensionResponseBody(const UpdateSatelliteExtensionResponseBody &) = default ;
    UpdateSatelliteExtensionResponseBody(UpdateSatelliteExtensionResponseBody &&) = default ;
    UpdateSatelliteExtensionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateSatelliteExtensionResponseBody() = default ;
    UpdateSatelliteExtensionResponseBody& operator=(const UpdateSatelliteExtensionResponseBody &) = default ;
    UpdateSatelliteExtensionResponseBody& operator=(UpdateSatelliteExtensionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Extension : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Extension& obj) { 
        DARABONBA_PTR_TO_JSON(createTime, createTime_);
        DARABONBA_PTR_TO_JSON(defaultToolMode, defaultToolMode_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
        DARABONBA_PTR_TO_JSON(extensionName, extensionName_);
        DARABONBA_PTR_TO_JSON(mcp, mcp_);
        DARABONBA_PTR_TO_JSON(toolPolicies, toolPolicies_);
        DARABONBA_PTR_TO_JSON(type, type_);
        DARABONBA_PTR_TO_JSON(updateTime, updateTime_);
      };
      friend void from_json(const Darabonba::Json& j, Extension& obj) { 
        DARABONBA_PTR_FROM_JSON(createTime, createTime_);
        DARABONBA_PTR_FROM_JSON(defaultToolMode, defaultToolMode_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(extensionName, extensionName_);
        DARABONBA_PTR_FROM_JSON(mcp, mcp_);
        DARABONBA_PTR_FROM_JSON(toolPolicies, toolPolicies_);
        DARABONBA_PTR_FROM_JSON(type, type_);
        DARABONBA_PTR_FROM_JSON(updateTime, updateTime_);
      };
      Extension() = default ;
      Extension(const Extension &) = default ;
      Extension(Extension &&) = default ;
      Extension(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Extension() = default ;
      Extension& operator=(const Extension &) = default ;
      Extension& operator=(Extension &&) = default ;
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
        // The target mode of the tool. Valid values: auto, hil, and disabled.
        shared_ptr<string> mode_ {};
        // The name of the tool.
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
          // The authentication information. The saved credentials are returned as-is.
          shared_ptr<map<string, string>> keyInfo_ {};
          // The authentication method. Valid values: bearer and basic.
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
        // The additional request headers used when connecting to the MCP server. The key is the header name.
        shared_ptr<map<string, string>> headers_ {};
        // The URL of the MCP server.
        shared_ptr<string> url_ {};
      };

      virtual bool empty() const override { return this->createTime_ == nullptr
        && this->defaultToolMode_ == nullptr && this->description_ == nullptr && this->displayName_ == nullptr && this->enabled_ == nullptr && this->extensionName_ == nullptr
        && this->mcp_ == nullptr && this->toolPolicies_ == nullptr && this->type_ == nullptr && this->updateTime_ == nullptr; };
      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline string getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, "") };
      inline Extension& setCreateTime(string createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // defaultToolMode Field Functions 
      bool hasDefaultToolMode() const { return this->defaultToolMode_ != nullptr;};
      void deleteDefaultToolMode() { this->defaultToolMode_ = nullptr;};
      inline string getDefaultToolMode() const { DARABONBA_PTR_GET_DEFAULT(defaultToolMode_, "") };
      inline Extension& setDefaultToolMode(string defaultToolMode) { DARABONBA_PTR_SET_VALUE(defaultToolMode_, defaultToolMode) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Extension& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Extension& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Extension& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // extensionName Field Functions 
      bool hasExtensionName() const { return this->extensionName_ != nullptr;};
      void deleteExtensionName() { this->extensionName_ = nullptr;};
      inline string getExtensionName() const { DARABONBA_PTR_GET_DEFAULT(extensionName_, "") };
      inline Extension& setExtensionName(string extensionName) { DARABONBA_PTR_SET_VALUE(extensionName_, extensionName) };


      // mcp Field Functions 
      bool hasMcp() const { return this->mcp_ != nullptr;};
      void deleteMcp() { this->mcp_ = nullptr;};
      inline const Extension::Mcp & getMcp() const { DARABONBA_PTR_GET_CONST(mcp_, Extension::Mcp) };
      inline Extension::Mcp getMcp() { DARABONBA_PTR_GET(mcp_, Extension::Mcp) };
      inline Extension& setMcp(const Extension::Mcp & mcp) { DARABONBA_PTR_SET_VALUE(mcp_, mcp) };
      inline Extension& setMcp(Extension::Mcp && mcp) { DARABONBA_PTR_SET_RVALUE(mcp_, mcp) };


      // toolPolicies Field Functions 
      bool hasToolPolicies() const { return this->toolPolicies_ != nullptr;};
      void deleteToolPolicies() { this->toolPolicies_ = nullptr;};
      inline const vector<Extension::ToolPolicies> & getToolPolicies() const { DARABONBA_PTR_GET_CONST(toolPolicies_, vector<Extension::ToolPolicies>) };
      inline vector<Extension::ToolPolicies> getToolPolicies() { DARABONBA_PTR_GET(toolPolicies_, vector<Extension::ToolPolicies>) };
      inline Extension& setToolPolicies(const vector<Extension::ToolPolicies> & toolPolicies) { DARABONBA_PTR_SET_VALUE(toolPolicies_, toolPolicies) };
      inline Extension& setToolPolicies(vector<Extension::ToolPolicies> && toolPolicies) { DARABONBA_PTR_SET_RVALUE(toolPolicies_, toolPolicies) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Extension& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline string getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, "") };
      inline Extension& setUpdateTime(string updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


    protected:
      // The creation time. The time is in ISO 8601 format (UTC) and accurate to seconds.
      shared_ptr<string> createTime_ {};
      // The mode used for tools that are not listed in toolPolicies. Valid values: auto, hil, and disabled.
      shared_ptr<string> defaultToolMode_ {};
      // The description of the extension. If not set, the value is an empty string.
      shared_ptr<string> description_ {};
      // The display name. If not set, the value is an empty string.
      shared_ptr<string> displayName_ {};
      // Indicates whether the extension is enabled.
      shared_ptr<bool> enabled_ {};
      // The name of the extension.
      shared_ptr<string> extensionName_ {};
      // The connection configuration of the MCP server, including the saved authentication credentials.
      shared_ptr<Extension::Mcp> mcp_ {};
      // The mode settings for an individual tool.
      shared_ptr<vector<Extension::ToolPolicies>> toolPolicies_ {};
      // The type of the extension. Currently, the value is mcp.
      shared_ptr<string> type_ {};
      // The last update time. The time is in ISO 8601 format (UTC) and accurate to seconds.
      shared_ptr<string> updateTime_ {};
    };

    virtual bool empty() const override { return this->configRevision_ == nullptr
        && this->extension_ == nullptr && this->requestId_ == nullptr; };
    // configRevision Field Functions 
    bool hasConfigRevision() const { return this->configRevision_ != nullptr;};
    void deleteConfigRevision() { this->configRevision_ = nullptr;};
    inline int64_t getConfigRevision() const { DARABONBA_PTR_GET_DEFAULT(configRevision_, 0L) };
    inline UpdateSatelliteExtensionResponseBody& setConfigRevision(int64_t configRevision) { DARABONBA_PTR_SET_VALUE(configRevision_, configRevision) };


    // extension Field Functions 
    bool hasExtension() const { return this->extension_ != nullptr;};
    void deleteExtension() { this->extension_ = nullptr;};
    inline const UpdateSatelliteExtensionResponseBody::Extension & getExtension() const { DARABONBA_PTR_GET_CONST(extension_, UpdateSatelliteExtensionResponseBody::Extension) };
    inline UpdateSatelliteExtensionResponseBody::Extension getExtension() { DARABONBA_PTR_GET(extension_, UpdateSatelliteExtensionResponseBody::Extension) };
    inline UpdateSatelliteExtensionResponseBody& setExtension(const UpdateSatelliteExtensionResponseBody::Extension & extension) { DARABONBA_PTR_SET_VALUE(extension_, extension) };
    inline UpdateSatelliteExtensionResponseBody& setExtension(UpdateSatelliteExtensionResponseBody::Extension && extension) { DARABONBA_PTR_SET_RVALUE(extension_, extension) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline UpdateSatelliteExtensionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The version of the updated extension configuration. You can compare this version with the appliedConfigRevision returned by GetSatelliteExtension to determine whether the machine has applied the configuration.
    shared_ptr<int64_t> configRevision_ {};
    // The updated extension configuration, excluding the running status.
    shared_ptr<UpdateSatelliteExtensionResponseBody::Extension> extension_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
