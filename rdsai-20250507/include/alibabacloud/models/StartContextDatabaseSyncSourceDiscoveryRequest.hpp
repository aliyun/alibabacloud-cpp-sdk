// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STARTCONTEXTDATABASESYNCSOURCEDISCOVERYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STARTCONTEXTDATABASESYNCSOURCEDISCOVERYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class StartContextDatabaseSyncSourceDiscoveryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StartContextDatabaseSyncSourceDiscoveryRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DiscoveryScope, discoveryScope_);
      DARABONBA_PTR_TO_JSON(ParentKey, parentKey_);
      DARABONBA_PTR_TO_JSON(SourceId, sourceId_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, StartContextDatabaseSyncSourceDiscoveryRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DiscoveryScope, discoveryScope_);
      DARABONBA_PTR_FROM_JSON(ParentKey, parentKey_);
      DARABONBA_PTR_FROM_JSON(SourceId, sourceId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    StartContextDatabaseSyncSourceDiscoveryRequest() = default ;
    StartContextDatabaseSyncSourceDiscoveryRequest(const StartContextDatabaseSyncSourceDiscoveryRequest &) = default ;
    StartContextDatabaseSyncSourceDiscoveryRequest(StartContextDatabaseSyncSourceDiscoveryRequest &&) = default ;
    StartContextDatabaseSyncSourceDiscoveryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StartContextDatabaseSyncSourceDiscoveryRequest() = default ;
    StartContextDatabaseSyncSourceDiscoveryRequest& operator=(const StartContextDatabaseSyncSourceDiscoveryRequest &) = default ;
    StartContextDatabaseSyncSourceDiscoveryRequest& operator=(StartContextDatabaseSyncSourceDiscoveryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->discoveryScope_ == nullptr && this->parentKey_ == nullptr && this->sourceId_ == nullptr && this->workspaceId_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline StartContextDatabaseSyncSourceDiscoveryRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // discoveryScope Field Functions 
    bool hasDiscoveryScope() const { return this->discoveryScope_ != nullptr;};
    void deleteDiscoveryScope() { this->discoveryScope_ = nullptr;};
    inline string getDiscoveryScope() const { DARABONBA_PTR_GET_DEFAULT(discoveryScope_, "") };
    inline StartContextDatabaseSyncSourceDiscoveryRequest& setDiscoveryScope(string discoveryScope) { DARABONBA_PTR_SET_VALUE(discoveryScope_, discoveryScope) };


    // parentKey Field Functions 
    bool hasParentKey() const { return this->parentKey_ != nullptr;};
    void deleteParentKey() { this->parentKey_ = nullptr;};
    inline string getParentKey() const { DARABONBA_PTR_GET_DEFAULT(parentKey_, "") };
    inline StartContextDatabaseSyncSourceDiscoveryRequest& setParentKey(string parentKey) { DARABONBA_PTR_SET_VALUE(parentKey_, parentKey) };


    // sourceId Field Functions 
    bool hasSourceId() const { return this->sourceId_ != nullptr;};
    void deleteSourceId() { this->sourceId_ = nullptr;};
    inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
    inline StartContextDatabaseSyncSourceDiscoveryRequest& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline StartContextDatabaseSyncSourceDiscoveryRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The idempotency token.
    shared_ptr<string> clientToken_ {};
    // The discovery scope. A value of full discovers the entire data source, and the expansion depth is determined by the datasource config. A value of children discovers only the direct child nodes of the node specified by ParentKey, with a fixed depth of 1. Default value: full.
    shared_ptr<string> discoveryScope_ {};
    // The parent node identifier. This parameter is valid only when DiscoveryScope is set to children. The value is the NodeKey of the target node, and the format varies depending on the plug-in. For example, the format for Lark is feishu:folder:<token>. If this parameter is omitted or an empty string is passed, the root level is used. If this parameter is passed when DiscoveryScope is set to full, a 400 error (InvalidParameter) is returned.
    shared_ptr<string> parentKey_ {};
    // The data source ID, which is a system-generated UUID.
    // 
    // This parameter is required.
    shared_ptr<string> sourceId_ {};
    // The workspace ID.
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RdsAi20250507
#endif
