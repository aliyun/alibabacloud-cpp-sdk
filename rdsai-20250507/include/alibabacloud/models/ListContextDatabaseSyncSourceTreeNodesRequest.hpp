// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCONTEXTDATABASESYNCSOURCETREENODESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCONTEXTDATABASESYNCSOURCETREENODESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RdsAi20250507
{
namespace Models
{
  class ListContextDatabaseSyncSourceTreeNodesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListContextDatabaseSyncSourceTreeNodesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DiscoveryScope, discoveryScope_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ParentKey, parentKey_);
      DARABONBA_PTR_TO_JSON(SourceId, sourceId_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, ListContextDatabaseSyncSourceTreeNodesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DiscoveryScope, discoveryScope_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ParentKey, parentKey_);
      DARABONBA_PTR_FROM_JSON(SourceId, sourceId_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    ListContextDatabaseSyncSourceTreeNodesRequest() = default ;
    ListContextDatabaseSyncSourceTreeNodesRequest(const ListContextDatabaseSyncSourceTreeNodesRequest &) = default ;
    ListContextDatabaseSyncSourceTreeNodesRequest(ListContextDatabaseSyncSourceTreeNodesRequest &&) = default ;
    ListContextDatabaseSyncSourceTreeNodesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListContextDatabaseSyncSourceTreeNodesRequest() = default ;
    ListContextDatabaseSyncSourceTreeNodesRequest& operator=(const ListContextDatabaseSyncSourceTreeNodesRequest &) = default ;
    ListContextDatabaseSyncSourceTreeNodesRequest& operator=(ListContextDatabaseSyncSourceTreeNodesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->discoveryScope_ == nullptr
        && this->pageSize_ == nullptr && this->parentKey_ == nullptr && this->sourceId_ == nullptr && this->workspaceId_ == nullptr; };
    // discoveryScope Field Functions 
    bool hasDiscoveryScope() const { return this->discoveryScope_ != nullptr;};
    void deleteDiscoveryScope() { this->discoveryScope_ = nullptr;};
    inline string getDiscoveryScope() const { DARABONBA_PTR_GET_DEFAULT(discoveryScope_, "") };
    inline ListContextDatabaseSyncSourceTreeNodesRequest& setDiscoveryScope(string discoveryScope) { DARABONBA_PTR_SET_VALUE(discoveryScope_, discoveryScope) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListContextDatabaseSyncSourceTreeNodesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // parentKey Field Functions 
    bool hasParentKey() const { return this->parentKey_ != nullptr;};
    void deleteParentKey() { this->parentKey_ = nullptr;};
    inline string getParentKey() const { DARABONBA_PTR_GET_DEFAULT(parentKey_, "") };
    inline ListContextDatabaseSyncSourceTreeNodesRequest& setParentKey(string parentKey) { DARABONBA_PTR_SET_VALUE(parentKey_, parentKey) };


    // sourceId Field Functions 
    bool hasSourceId() const { return this->sourceId_ != nullptr;};
    void deleteSourceId() { this->sourceId_ = nullptr;};
    inline string getSourceId() const { DARABONBA_PTR_GET_DEFAULT(sourceId_, "") };
    inline ListContextDatabaseSyncSourceTreeNodesRequest& setSourceId(string sourceId) { DARABONBA_PTR_SET_VALUE(sourceId_, sourceId) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline ListContextDatabaseSyncSourceTreeNodesRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The read scope. If set to full, a flat array of all discovered nodes in the entire data source is returned without pagination. If set to children, only the direct child nodes of the node specified by ParentKey are returned, and the number of returned nodes is limited by PageSize. Default value: full.
    shared_ptr<string> discoveryScope_ {};
    // The maximum number of nodes to return. This parameter takes effect only when DiscoveryScope is set to children. Default value: 200. Minimum value: 1. Maximum value: 1000. If a value greater than 1000 is passed, it is truncated to 1000. This operation does not support cursors, and you cannot paginate to read the excess nodes.
    shared_ptr<int32_t> pageSize_ {};
    // The parent node identifier. This parameter takes effect only when DiscoveryScope is set to children. The value is the NodeKey of the target node, and the format varies based on the plugin. For example, the format for Lark is feishu:folder:<token>. If this parameter is omitted or an empty string is passed, the root level is queried. This parameter is ignored when DiscoveryScope is set to full.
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
