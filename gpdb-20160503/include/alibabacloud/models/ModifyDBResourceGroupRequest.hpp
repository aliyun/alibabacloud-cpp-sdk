// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYDBRESOURCEGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYDBRESOURCEGROUPREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Gpdb20160503
{
namespace Models
{
  class ModifyDBResourceGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyDBResourceGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupItems, resourceGroupItems_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyDBResourceGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupItems, resourceGroupItems_);
    };
    ModifyDBResourceGroupRequest() = default ;
    ModifyDBResourceGroupRequest(const ModifyDBResourceGroupRequest &) = default ;
    ModifyDBResourceGroupRequest(ModifyDBResourceGroupRequest &&) = default ;
    ModifyDBResourceGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyDBResourceGroupRequest() = default ;
    ModifyDBResourceGroupRequest& operator=(const ModifyDBResourceGroupRequest &) = default ;
    ModifyDBResourceGroupRequest& operator=(ModifyDBResourceGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ResourceGroupItems : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ResourceGroupItems& obj) { 
        DARABONBA_PTR_TO_JSON(ResourceGroupConfig, resourceGroupConfig_);
        DARABONBA_PTR_TO_JSON(ResourceGroupName, resourceGroupName_);
      };
      friend void from_json(const Darabonba::Json& j, ResourceGroupItems& obj) { 
        DARABONBA_PTR_FROM_JSON(ResourceGroupConfig, resourceGroupConfig_);
        DARABONBA_PTR_FROM_JSON(ResourceGroupName, resourceGroupName_);
      };
      ResourceGroupItems() = default ;
      ResourceGroupItems(const ResourceGroupItems &) = default ;
      ResourceGroupItems(ResourceGroupItems &&) = default ;
      ResourceGroupItems(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ResourceGroupItems() = default ;
      ResourceGroupItems& operator=(const ResourceGroupItems &) = default ;
      ResourceGroupItems& operator=(ResourceGroupItems &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->resourceGroupConfig_ == nullptr
        && this->resourceGroupName_ == nullptr; };
      // resourceGroupConfig Field Functions 
      bool hasResourceGroupConfig() const { return this->resourceGroupConfig_ != nullptr;};
      void deleteResourceGroupConfig() { this->resourceGroupConfig_ = nullptr;};
      inline string getResourceGroupConfig() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupConfig_, "") };
      inline ResourceGroupItems& setResourceGroupConfig(string resourceGroupConfig) { DARABONBA_PTR_SET_VALUE(resourceGroupConfig_, resourceGroupConfig) };


      // resourceGroupName Field Functions 
      bool hasResourceGroupName() const { return this->resourceGroupName_ != nullptr;};
      void deleteResourceGroupName() { this->resourceGroupName_ = nullptr;};
      inline string getResourceGroupName() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupName_, "") };
      inline ResourceGroupItems& setResourceGroupName(string resourceGroupName) { DARABONBA_PTR_SET_VALUE(resourceGroupName_, resourceGroupName) };


    protected:
      // The configuration of the resource group.
      // > 1. CpuRateLimit: the percentage of CPU resources available to the resource group. Unit: %.
      // > 2. MemoryLimit: the percentage of memory resources available to the resource group. Unit: %.
      // > 3. MemorySharedQuota: the percentage of memory resources shared among transactions submitted to the resource group. Unit: %. Default value: 80.
      // > 4. MemorySpillRatio: the memory usage threshold for memory-intensive transactions. When a transaction reaches this threshold, it spills to disk. Unit: %. Default value: 0.
      // > 5. Concurrency: the maximum concurrency allowed for the resource group. Default value: 20.
      // 
      // This parameter is required.
      shared_ptr<string> resourceGroupConfig_ {};
      // The name of the resource group.
      // 
      // This parameter is required.
      shared_ptr<string> resourceGroupName_ {};
    };

    virtual bool empty() const override { return this->DBInstanceId_ == nullptr
        && this->ownerId_ == nullptr && this->resourceGroupItems_ == nullptr; };
    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline ModifyDBResourceGroupRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline ModifyDBResourceGroupRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // resourceGroupItems Field Functions 
    bool hasResourceGroupItems() const { return this->resourceGroupItems_ != nullptr;};
    void deleteResourceGroupItems() { this->resourceGroupItems_ = nullptr;};
    inline const vector<ModifyDBResourceGroupRequest::ResourceGroupItems> & getResourceGroupItems() const { DARABONBA_PTR_GET_CONST(resourceGroupItems_, vector<ModifyDBResourceGroupRequest::ResourceGroupItems>) };
    inline vector<ModifyDBResourceGroupRequest::ResourceGroupItems> getResourceGroupItems() { DARABONBA_PTR_GET(resourceGroupItems_, vector<ModifyDBResourceGroupRequest::ResourceGroupItems>) };
    inline ModifyDBResourceGroupRequest& setResourceGroupItems(const vector<ModifyDBResourceGroupRequest::ResourceGroupItems> & resourceGroupItems) { DARABONBA_PTR_SET_VALUE(resourceGroupItems_, resourceGroupItems) };
    inline ModifyDBResourceGroupRequest& setResourceGroupItems(vector<ModifyDBResourceGroupRequest::ResourceGroupItems> && resourceGroupItems) { DARABONBA_PTR_SET_RVALUE(resourceGroupItems_, resourceGroupItems) };


  protected:
    // The ID of the instance.
    // 
    // > You can call the [DescribeDBInstances](https://help.aliyun.com/document_detail/86911.html) operation to query the details of all AnalyticDB for PostgreSQL instances in a specified region, including instance IDs.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The details of the resource groups.
    // 
    // This parameter is required.
    shared_ptr<vector<ModifyDBResourceGroupRequest::ResourceGroupItems>> resourceGroupItems_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Gpdb20160503
#endif
