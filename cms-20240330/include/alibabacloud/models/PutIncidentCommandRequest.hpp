// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUTINCIDENTCOMMANDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PUTINCIDENTCOMMANDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class PutIncidentCommandRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PutIncidentCommandRequest& obj) { 
      DARABONBA_PTR_TO_JSON(commandContent, commandContent_);
      DARABONBA_PTR_TO_JSON(session, session_);
      DARABONBA_PTR_TO_JSON(token, token_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, PutIncidentCommandRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(commandContent, commandContent_);
      DARABONBA_PTR_FROM_JSON(session, session_);
      DARABONBA_PTR_FROM_JSON(token, token_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    PutIncidentCommandRequest() = default ;
    PutIncidentCommandRequest(const PutIncidentCommandRequest &) = default ;
    PutIncidentCommandRequest(PutIncidentCommandRequest &&) = default ;
    PutIncidentCommandRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PutIncidentCommandRequest() = default ;
    PutIncidentCommandRequest& operator=(const PutIncidentCommandRequest &) = default ;
    PutIncidentCommandRequest& operator=(PutIncidentCommandRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->commandContent_ == nullptr
        && this->session_ == nullptr && this->token_ == nullptr && this->workspace_ == nullptr; };
    // commandContent Field Functions 
    bool hasCommandContent() const { return this->commandContent_ != nullptr;};
    void deleteCommandContent() { this->commandContent_ = nullptr;};
    inline string getCommandContent() const { DARABONBA_PTR_GET_DEFAULT(commandContent_, "") };
    inline PutIncidentCommandRequest& setCommandContent(string commandContent) { DARABONBA_PTR_SET_VALUE(commandContent_, commandContent) };


    // session Field Functions 
    bool hasSession() const { return this->session_ != nullptr;};
    void deleteSession() { this->session_ = nullptr;};
    inline string getSession() const { DARABONBA_PTR_GET_DEFAULT(session_, "") };
    inline PutIncidentCommandRequest& setSession(string session) { DARABONBA_PTR_SET_VALUE(session_, session) };


    // token Field Functions 
    bool hasToken() const { return this->token_ != nullptr;};
    void deleteToken() { this->token_ = nullptr;};
    inline string getToken() const { DARABONBA_PTR_GET_DEFAULT(token_, "") };
    inline PutIncidentCommandRequest& setToken(string token) { DARABONBA_PTR_SET_VALUE(token_, token) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline PutIncidentCommandRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The event command passed as a JSON string. The `command` field specifies the operation to execute. For example, `CLAIM` indicates claiming an event. Other fields depend on the selected command. When constructing an HTTP query string directly, URL-encode this value.
    // 
    // This parameter is required.
    shared_ptr<string> commandContent_ {};
    // The session JWT of the event handling page. This value is obtained from the `sessionId` parameter in the page URL and is used to identify the calling user and the workspace.
    shared_ptr<string> session_ {};
    // The operation JWT used for event handling. When executing regular event commands, use an unexpired token that is issued after logon and matches the current calling identity.
    // 
    // This parameter is required.
    shared_ptr<string> token_ {};
    // The CloudMonitor workspace ID. When calling this operation from the console, pass the ID of the workspace to which the target event belongs.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
