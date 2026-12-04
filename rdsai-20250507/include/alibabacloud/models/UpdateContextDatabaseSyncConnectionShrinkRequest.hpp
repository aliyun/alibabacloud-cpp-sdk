// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECONTEXTDATABASESYNCCONNECTIONSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECONTEXTDATABASESYNCCONNECTIONSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class UpdateContextDatabaseSyncConnectionShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateContextDatabaseSyncConnectionShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ConnectionId, connectionId_);
      DARABONBA_PTR_TO_JSON(DisplayName, displayName_);
      DARABONBA_PTR_TO_JSON(EgressAllowlist, egressAllowlistShrink_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateContextDatabaseSyncConnectionShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ConnectionId, connectionId_);
      DARABONBA_PTR_FROM_JSON(DisplayName, displayName_);
      DARABONBA_PTR_FROM_JSON(EgressAllowlist, egressAllowlistShrink_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    UpdateContextDatabaseSyncConnectionShrinkRequest() = default ;
    UpdateContextDatabaseSyncConnectionShrinkRequest(const UpdateContextDatabaseSyncConnectionShrinkRequest &) = default ;
    UpdateContextDatabaseSyncConnectionShrinkRequest(UpdateContextDatabaseSyncConnectionShrinkRequest &&) = default ;
    UpdateContextDatabaseSyncConnectionShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateContextDatabaseSyncConnectionShrinkRequest() = default ;
    UpdateContextDatabaseSyncConnectionShrinkRequest& operator=(const UpdateContextDatabaseSyncConnectionShrinkRequest &) = default ;
    UpdateContextDatabaseSyncConnectionShrinkRequest& operator=(UpdateContextDatabaseSyncConnectionShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->connectionId_ == nullptr && this->displayName_ == nullptr && this->egressAllowlistShrink_ == nullptr && this->workspaceId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateContextDatabaseSyncConnectionShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // connectionId Field Functions 
    bool hasConnectionId() const { return this->connectionId_ != nullptr;};
    void deleteConnectionId() { this->connectionId_ = nullptr;};
    inline string getConnectionId() const { DARABONBA_PTR_GET_DEFAULT(connectionId_, "") };
    inline UpdateContextDatabaseSyncConnectionShrinkRequest& setConnectionId(string connectionId) { DARABONBA_PTR_SET_VALUE(connectionId_, connectionId) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline UpdateContextDatabaseSyncConnectionShrinkRequest& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // egressAllowlistShrink Field Functions 
    bool hasEgressAllowlistShrink() const { return this->egressAllowlistShrink_ != nullptr;};
    void deleteEgressAllowlistShrink() { this->egressAllowlistShrink_ = nullptr;};
    inline string getEgressAllowlistShrink() const { DARABONBA_PTR_GET_DEFAULT(egressAllowlistShrink_, "") };
    inline UpdateContextDatabaseSyncConnectionShrinkRequest& setEgressAllowlistShrink(string egressAllowlistShrink) { DARABONBA_PTR_SET_VALUE(egressAllowlistShrink_, egressAllowlistShrink) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline UpdateContextDatabaseSyncConnectionShrinkRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The idempotency token.
    shared_ptr<string> clientToken_ {};
    // The connection ID, which is a system-generated UUID.
    // 
    // This parameter is required.
    shared_ptr<string> connectionId_ {};
    // The display name.
    shared_ptr<string> displayName_ {};
    // The connection-level additional egress whitelist. Pass an empty array to clear the user configuration. Elements must be bare HTTPS origins without paths, query parameters, or fragments. A maximum of 20 elements are allowed, and the host must resolve to a public IP address. The origins are merged back into the SourceDomain origins upon saving. You must specify at least one of this field and DisplayName. This field can be modified only when the plugin supports UserEgressAllowlist.
    shared_ptr<string> egressAllowlistShrink_ {};
    // The workspace ID.
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
