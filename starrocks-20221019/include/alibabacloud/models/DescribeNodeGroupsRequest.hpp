// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBENODEGROUPSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBENODEGROUPSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Starrocks20221019
{
namespace Models
{
  class DescribeNodeGroupsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeNodeGroupsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_TO_JSON(IncludeStorageVolumeIds, includeStorageVolumeIds_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(componentType, componentType_);
      DARABONBA_PTR_TO_JSON(instanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(nodeGroupIds, nodeGroupIds_);
      DARABONBA_PTR_TO_JSON(nodeGroupName, nodeGroupName_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(tags, tags_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeNodeGroupsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClusterId, clusterId_);
      DARABONBA_PTR_FROM_JSON(IncludeStorageVolumeIds, includeStorageVolumeIds_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(componentType, componentType_);
      DARABONBA_PTR_FROM_JSON(instanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(nodeGroupIds, nodeGroupIds_);
      DARABONBA_PTR_FROM_JSON(nodeGroupName, nodeGroupName_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(tags, tags_);
    };
    DescribeNodeGroupsRequest() = default ;
    DescribeNodeGroupsRequest(const DescribeNodeGroupsRequest &) = default ;
    DescribeNodeGroupsRequest(DescribeNodeGroupsRequest &&) = default ;
    DescribeNodeGroupsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeNodeGroupsRequest() = default ;
    DescribeNodeGroupsRequest& operator=(const DescribeNodeGroupsRequest &) = default ;
    DescribeNodeGroupsRequest& operator=(DescribeNodeGroupsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tags : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tags& obj) { 
        DARABONBA_PTR_TO_JSON(key, key_);
        DARABONBA_PTR_TO_JSON(value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Tags& obj) { 
        DARABONBA_PTR_FROM_JSON(key, key_);
        DARABONBA_PTR_FROM_JSON(value, value_);
      };
      Tags() = default ;
      Tags(const Tags &) = default ;
      Tags(Tags &&) = default ;
      Tags(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tags() = default ;
      Tags& operator=(const Tags &) = default ;
      Tags& operator=(Tags &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline Tags& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Tags& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The tag key.
      shared_ptr<string> key_ {};
      // The tag value.
      shared_ptr<string> value_ {};
    };

    virtual bool empty() const override { return this->clusterId_ == nullptr
        && this->includeStorageVolumeIds_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->componentType_ == nullptr && this->instanceId_ == nullptr
        && this->nodeGroupIds_ == nullptr && this->nodeGroupName_ == nullptr && this->status_ == nullptr && this->tags_ == nullptr; };
    // clusterId Field Functions 
    bool hasClusterId() const { return this->clusterId_ != nullptr;};
    void deleteClusterId() { this->clusterId_ = nullptr;};
    inline string getClusterId() const { DARABONBA_PTR_GET_DEFAULT(clusterId_, "") };
    inline DescribeNodeGroupsRequest& setClusterId(string clusterId) { DARABONBA_PTR_SET_VALUE(clusterId_, clusterId) };


    // includeStorageVolumeIds Field Functions 
    bool hasIncludeStorageVolumeIds() const { return this->includeStorageVolumeIds_ != nullptr;};
    void deleteIncludeStorageVolumeIds() { this->includeStorageVolumeIds_ = nullptr;};
    inline bool getIncludeStorageVolumeIds() const { DARABONBA_PTR_GET_DEFAULT(includeStorageVolumeIds_, false) };
    inline DescribeNodeGroupsRequest& setIncludeStorageVolumeIds(bool includeStorageVolumeIds) { DARABONBA_PTR_SET_VALUE(includeStorageVolumeIds_, includeStorageVolumeIds) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeNodeGroupsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeNodeGroupsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // componentType Field Functions 
    bool hasComponentType() const { return this->componentType_ != nullptr;};
    void deleteComponentType() { this->componentType_ = nullptr;};
    inline string getComponentType() const { DARABONBA_PTR_GET_DEFAULT(componentType_, "") };
    inline DescribeNodeGroupsRequest& setComponentType(string componentType) { DARABONBA_PTR_SET_VALUE(componentType_, componentType) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline DescribeNodeGroupsRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // nodeGroupIds Field Functions 
    bool hasNodeGroupIds() const { return this->nodeGroupIds_ != nullptr;};
    void deleteNodeGroupIds() { this->nodeGroupIds_ = nullptr;};
    inline const vector<string> & getNodeGroupIds() const { DARABONBA_PTR_GET_CONST(nodeGroupIds_, vector<string>) };
    inline vector<string> getNodeGroupIds() { DARABONBA_PTR_GET(nodeGroupIds_, vector<string>) };
    inline DescribeNodeGroupsRequest& setNodeGroupIds(const vector<string> & nodeGroupIds) { DARABONBA_PTR_SET_VALUE(nodeGroupIds_, nodeGroupIds) };
    inline DescribeNodeGroupsRequest& setNodeGroupIds(vector<string> && nodeGroupIds) { DARABONBA_PTR_SET_RVALUE(nodeGroupIds_, nodeGroupIds) };


    // nodeGroupName Field Functions 
    bool hasNodeGroupName() const { return this->nodeGroupName_ != nullptr;};
    void deleteNodeGroupName() { this->nodeGroupName_ = nullptr;};
    inline string getNodeGroupName() const { DARABONBA_PTR_GET_DEFAULT(nodeGroupName_, "") };
    inline DescribeNodeGroupsRequest& setNodeGroupName(string nodeGroupName) { DARABONBA_PTR_SET_VALUE(nodeGroupName_, nodeGroupName) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline DescribeNodeGroupsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // tags Field Functions 
    bool hasTags() const { return this->tags_ != nullptr;};
    void deleteTags() { this->tags_ = nullptr;};
    inline const vector<DescribeNodeGroupsRequest::Tags> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<DescribeNodeGroupsRequest::Tags>) };
    inline vector<DescribeNodeGroupsRequest::Tags> getTags() { DARABONBA_PTR_GET(tags_, vector<DescribeNodeGroupsRequest::Tags>) };
    inline DescribeNodeGroupsRequest& setTags(const vector<DescribeNodeGroupsRequest::Tags> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
    inline DescribeNodeGroupsRequest& setTags(vector<DescribeNodeGroupsRequest::Tags> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


  protected:
    // The instance ID.
    shared_ptr<string> clusterId_ {};
    // Specifies whether to query the IDs of storage volumes bound to a specified KV compute group. This parameter takes effect only when a single KV compute group is specified in NodeGroupIds.
    shared_ptr<bool> includeStorageVolumeIds_ {};
    // The page number for paging. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page for paging. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The compute group type. Valid values:
    // 
    // - FE
    // - BE
    // - CN
    // - OBSERVER
    // - AGENT
    shared_ptr<string> componentType_ {};
    // **[Deprecated]** The instance ID.
    shared_ptr<string> instanceId_ {};
    // The list of compute group IDs to query.
    shared_ptr<vector<string>> nodeGroupIds_ {};
    // The compute group name.
    shared_ptr<string> nodeGroupName_ {};
    // The compute group status. Valid values:
    // 
    // - UNPAID: Unpaid.
    // - PAID: Paid.
    // - CREATING_FAILED: Creation failed.
    // - CREATING: Creating.
    // - RUNNING: Running.
    // - MODIFYING_CONFIG: Modifying configurations.
    // - MODIFYING_TIMEZONE: Modifying the time zone.
    // - ELASTIC_SCALING_OUT: Elastically scaling out.
    // - ELASTIC_SCALING_IN: Elastically scaling in.
    // - SCALING_OUT: Scaling out.
    // - RESTARTING: Restarting.
    // - SCALING_IN: Scaling in.
    // - SCALING_UP: Scaling up.
    // - SCALING_DOWN: Scaling down.
    // - UPGRADING: Upgrading.
    // - ENABLE_PUBLIC_NETWORK: Enabling public network access.
    // - DISABLE_PUBLIC_NETWORK: Disabling public network access.
    // - SWITCH_AZ: Switching zones.
    // - DISABLE: Disabled.
    // - DELETING: Deleting.
    // - DELETED: Deleted.
    shared_ptr<string> status_ {};
    // The list of tags.
    shared_ptr<vector<DescribeNodeGroupsRequest::Tags>> tags_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Starrocks20221019
#endif
