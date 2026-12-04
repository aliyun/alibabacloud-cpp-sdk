// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCONTEXTDATABASESYNCPLUGINSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTCONTEXTDATABASESYNCPLUGINSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class ListContextDatabaseSyncPluginsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListContextDatabaseSyncPluginsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, ListContextDatabaseSyncPluginsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    ListContextDatabaseSyncPluginsResponseBody() = default ;
    ListContextDatabaseSyncPluginsResponseBody(const ListContextDatabaseSyncPluginsResponseBody &) = default ;
    ListContextDatabaseSyncPluginsResponseBody(ListContextDatabaseSyncPluginsResponseBody &&) = default ;
    ListContextDatabaseSyncPluginsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListContextDatabaseSyncPluginsResponseBody() = default ;
    ListContextDatabaseSyncPluginsResponseBody& operator=(const ListContextDatabaseSyncPluginsResponseBody &) = default ;
    ListContextDatabaseSyncPluginsResponseBody& operator=(ListContextDatabaseSyncPluginsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(Authorization, authorization_);
        DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
        DARABONBA_PTR_TO_JSON(Icon, icon_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(Kind, kind_);
        DARABONBA_PTR_TO_JSON(SourceConfig, sourceConfig_);
        DARABONBA_PTR_TO_JSON(UserEgressAllowlist, userEgressAllowlist_);
        DARABONBA_PTR_TO_JSON(UserSourceDomain, userSourceDomain_);
        DARABONBA_PTR_TO_JSON(Version, version_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(Authorization, authorization_);
        DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
        DARABONBA_PTR_FROM_JSON(Icon, icon_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(Kind, kind_);
        DARABONBA_PTR_FROM_JSON(SourceConfig, sourceConfig_);
        DARABONBA_PTR_FROM_JSON(UserEgressAllowlist, userEgressAllowlist_);
        DARABONBA_PTR_FROM_JSON(UserSourceDomain, userSourceDomain_);
        DARABONBA_PTR_FROM_JSON(Version, version_);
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
      virtual bool empty() const override { return this->authorization_ == nullptr
        && this->displayName_ == nullptr && this->icon_ == nullptr && this->id_ == nullptr && this->kind_ == nullptr && this->sourceConfig_ == nullptr
        && this->userEgressAllowlist_ == nullptr && this->userSourceDomain_ == nullptr && this->version_ == nullptr; };
      // authorization Field Functions 
      bool hasAuthorization() const { return this->authorization_ != nullptr;};
      void deleteAuthorization() { this->authorization_ = nullptr;};
      inline string getAuthorization() const { DARABONBA_PTR_GET_DEFAULT(authorization_, "") };
      inline Data& setAuthorization(string authorization) { DARABONBA_PTR_SET_VALUE(authorization_, authorization) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Data& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // icon Field Functions 
      bool hasIcon() const { return this->icon_ != nullptr;};
      void deleteIcon() { this->icon_ = nullptr;};
      inline string getIcon() const { DARABONBA_PTR_GET_DEFAULT(icon_, "") };
      inline Data& setIcon(string icon) { DARABONBA_PTR_SET_VALUE(icon_, icon) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
      inline Data& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // kind Field Functions 
      bool hasKind() const { return this->kind_ != nullptr;};
      void deleteKind() { this->kind_ = nullptr;};
      inline string getKind() const { DARABONBA_PTR_GET_DEFAULT(kind_, "") };
      inline Data& setKind(string kind) { DARABONBA_PTR_SET_VALUE(kind_, kind) };


      // sourceConfig Field Functions 
      bool hasSourceConfig() const { return this->sourceConfig_ != nullptr;};
      void deleteSourceConfig() { this->sourceConfig_ = nullptr;};
      inline string getSourceConfig() const { DARABONBA_PTR_GET_DEFAULT(sourceConfig_, "") };
      inline Data& setSourceConfig(string sourceConfig) { DARABONBA_PTR_SET_VALUE(sourceConfig_, sourceConfig) };


      // userEgressAllowlist Field Functions 
      bool hasUserEgressAllowlist() const { return this->userEgressAllowlist_ != nullptr;};
      void deleteUserEgressAllowlist() { this->userEgressAllowlist_ = nullptr;};
      inline bool getUserEgressAllowlist() const { DARABONBA_PTR_GET_DEFAULT(userEgressAllowlist_, false) };
      inline Data& setUserEgressAllowlist(bool userEgressAllowlist) { DARABONBA_PTR_SET_VALUE(userEgressAllowlist_, userEgressAllowlist) };


      // userSourceDomain Field Functions 
      bool hasUserSourceDomain() const { return this->userSourceDomain_ != nullptr;};
      void deleteUserSourceDomain() { this->userSourceDomain_ = nullptr;};
      inline bool getUserSourceDomain() const { DARABONBA_PTR_GET_DEFAULT(userSourceDomain_, false) };
      inline Data& setUserSourceDomain(bool userSourceDomain) { DARABONBA_PTR_SET_VALUE(userSourceDomain_, userSourceDomain) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
      inline Data& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    protected:
      // The authorization method.
      shared_ptr<string> authorization_ {};
      // The display name.
      shared_ptr<string> displayName_ {};
      // The icon.
      shared_ptr<string> icon_ {};
      // The plugin ID.
      shared_ptr<string> id_ {};
      // The plugin type. This operation returns only source plugins.
      shared_ptr<string> kind_ {};
      // The datasource config template. It is a JSON string and its structure varies depending on the plugin.
      shared_ptr<string> sourceConfig_ {};
      // Specifies whether the plugin allows users to append an egress allowlist (EgressAllowlist) for the connection. If this parameter is set to true, you can submit this field when creating or updating a connection. If this parameter is set to false or not returned, submitting this field returns a 400 egress_allowlist_not_supported error.
      shared_ptr<bool> userEgressAllowlist_ {};
      // Specifies whether the plugin requires users to specify an instance address (SourceDomain) for the connection. If this parameter is set to true, you must provide SourceDomain when creating a connection. If this parameter is set to false or not returned, submitting this field returns a 400 source_domain_not_supported error.
      shared_ptr<bool> userSourceDomain_ {};
      // The version.
      shared_ptr<string> version_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline ListContextDatabaseSyncPluginsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListContextDatabaseSyncPluginsResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListContextDatabaseSyncPluginsResponseBody::Data>) };
    inline vector<ListContextDatabaseSyncPluginsResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListContextDatabaseSyncPluginsResponseBody::Data>) };
    inline ListContextDatabaseSyncPluginsResponseBody& setData(const vector<ListContextDatabaseSyncPluginsResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListContextDatabaseSyncPluginsResponseBody& setData(vector<ListContextDatabaseSyncPluginsResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int64_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0L) };
    inline ListContextDatabaseSyncPluginsResponseBody& setHttpStatusCode(int64_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline ListContextDatabaseSyncPluginsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListContextDatabaseSyncPluginsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline ListContextDatabaseSyncPluginsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code.
    shared_ptr<string> code_ {};
    // The query results.
    shared_ptr<vector<ListContextDatabaseSyncPluginsResponseBody::Data>> data_ {};
    // The HTTP status code.
    shared_ptr<int64_t> httpStatusCode_ {};
    // The returned message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
