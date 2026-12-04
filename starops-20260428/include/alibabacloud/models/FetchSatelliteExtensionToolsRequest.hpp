// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FETCHSATELLITEEXTENSIONTOOLSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FETCHSATELLITEEXTENSIONTOOLSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
namespace Models
{
  class FetchSatelliteExtensionToolsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FetchSatelliteExtensionToolsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(mcp, mcp_);
      DARABONBA_PTR_TO_JSON(type, type_);
    };
    friend void from_json(const Darabonba::Json& j, FetchSatelliteExtensionToolsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(mcp, mcp_);
      DARABONBA_PTR_FROM_JSON(type, type_);
    };
    FetchSatelliteExtensionToolsRequest() = default ;
    FetchSatelliteExtensionToolsRequest(const FetchSatelliteExtensionToolsRequest &) = default ;
    FetchSatelliteExtensionToolsRequest(FetchSatelliteExtensionToolsRequest &&) = default ;
    FetchSatelliteExtensionToolsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FetchSatelliteExtensionToolsRequest() = default ;
    FetchSatelliteExtensionToolsRequest& operator=(const FetchSatelliteExtensionToolsRequest &) = default ;
    FetchSatelliteExtensionToolsRequest& operator=(FetchSatelliteExtensionToolsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
        // The authentication information. Keys cannot be repeated. When type is set to bearer, it must include token. The token cannot be empty or contain only whitespace characters, cannot contain control characters, and can be with or without the Bearer prefix. When type is set to basic, it must include username and password. The username cannot be empty and cannot contain colons (:) or control characters. The password cannot be empty or contain only whitespace characters. Other keys do not participate in authentication.
        shared_ptr<map<string, string>> keyInfo_ {};
        // The authentication method. Valid values: bearer, basic. The value is case-insensitive. If the value is an empty string, no authentication is performed, and keyInfo must be empty.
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
      // The authentication configuration for accessing the MCP server. No authentication is performed if this parameter is not passed or if type is an empty string. If this parameter is configured at the same time as Authorization in headers, the authentication information generated by this field prevails.
      shared_ptr<Mcp::Auth> auth_ {};
      // The additional request headers attached when connecting to the MCP server. The key is the header name and the value is the header value. The name must comply with HTTP token syntax, is case-insensitive, and cannot be repeated. A maximum of 16 items are allowed excluding Authorization. A single name must be up to 64 bytes, a single value must be up to 4 KiB, and the total size of the name and value must not exceed 8 KiB (Authorization is also included in the total). You cannot set the Host, Content-Length, Content-Type, Accept, Connection, Transfer-Encoding, Mcp-Session-Id, MCP-Protocol-Version, Mcp-Method, or Mcp-Name headers, or headers that start with Mcp-Param-.
      shared_ptr<map<string, string>> headers_ {};
      // The URL of the MCP server. This parameter is required when type is set to mcp. It must be an absolute URL that starts with http:// or https:// in lowercase, be up to 2,048 bytes in length, and cannot contain user information (user:pass@) or fragments (#). Credentials must be placed in auth or headers.
      shared_ptr<string> url_ {};
    };

    virtual bool empty() const override { return this->mcp_ == nullptr
        && this->type_ == nullptr; };
    // mcp Field Functions 
    bool hasMcp() const { return this->mcp_ != nullptr;};
    void deleteMcp() { this->mcp_ = nullptr;};
    inline const FetchSatelliteExtensionToolsRequest::Mcp & getMcp() const { DARABONBA_PTR_GET_CONST(mcp_, FetchSatelliteExtensionToolsRequest::Mcp) };
    inline FetchSatelliteExtensionToolsRequest::Mcp getMcp() { DARABONBA_PTR_GET(mcp_, FetchSatelliteExtensionToolsRequest::Mcp) };
    inline FetchSatelliteExtensionToolsRequest& setMcp(const FetchSatelliteExtensionToolsRequest::Mcp & mcp) { DARABONBA_PTR_SET_VALUE(mcp_, mcp) };
    inline FetchSatelliteExtensionToolsRequest& setMcp(FetchSatelliteExtensionToolsRequest::Mcp && mcp) { DARABONBA_PTR_SET_RVALUE(mcp_, mcp) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline FetchSatelliteExtensionToolsRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The connection configuration of the MCP server. This parameter is required when type is set to mcp. Currently, only HTTP (Streamable HTTP or HTTP+SSE) connections are supported. The protocol version and transport method are automatically identified. Only the url, headers, and auth fields can be included.
    shared_ptr<FetchSatelliteExtensionToolsRequest::Mcp> mcp_ {};
    // The extension type. Currently, only mcp is supported.
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
