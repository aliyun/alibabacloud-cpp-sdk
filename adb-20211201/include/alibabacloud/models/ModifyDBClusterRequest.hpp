// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYDBCLUSTERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYDBCLUSTERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Adb20211201
{
namespace Models
{
  class ModifyDBClusterRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyDBClusterRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AINodeNumber, AINodeNumber_);
      DARABONBA_PTR_TO_JSON(AINodeSpec, AINodeSpec_);
      DARABONBA_PTR_TO_JSON(ComputeResource, computeResource_);
      DARABONBA_PTR_TO_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_TO_JSON(EnableDefaultResourcePool, enableDefaultResourcePool_);
      DARABONBA_PTR_TO_JSON(ProductForm, productForm_);
      DARABONBA_PTR_TO_JSON(ProductVersion, productVersion_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ReservedNodeCount, reservedNodeCount_);
      DARABONBA_PTR_TO_JSON(ReservedNodeSize, reservedNodeSize_);
      DARABONBA_PTR_TO_JSON(RoutingControllerNodeCountPaid, routingControllerNodeCountPaid_);
      DARABONBA_PTR_TO_JSON(RoutingControllerNodeSize, routingControllerNodeSize_);
      DARABONBA_PTR_TO_JSON(StorageResource, storageResource_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyDBClusterRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AINodeNumber, AINodeNumber_);
      DARABONBA_PTR_FROM_JSON(AINodeSpec, AINodeSpec_);
      DARABONBA_PTR_FROM_JSON(ComputeResource, computeResource_);
      DARABONBA_PTR_FROM_JSON(DBClusterId, DBClusterId_);
      DARABONBA_PTR_FROM_JSON(EnableDefaultResourcePool, enableDefaultResourcePool_);
      DARABONBA_PTR_FROM_JSON(ProductForm, productForm_);
      DARABONBA_PTR_FROM_JSON(ProductVersion, productVersion_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ReservedNodeCount, reservedNodeCount_);
      DARABONBA_PTR_FROM_JSON(ReservedNodeSize, reservedNodeSize_);
      DARABONBA_PTR_FROM_JSON(RoutingControllerNodeCountPaid, routingControllerNodeCountPaid_);
      DARABONBA_PTR_FROM_JSON(RoutingControllerNodeSize, routingControllerNodeSize_);
      DARABONBA_PTR_FROM_JSON(StorageResource, storageResource_);
    };
    ModifyDBClusterRequest() = default ;
    ModifyDBClusterRequest(const ModifyDBClusterRequest &) = default ;
    ModifyDBClusterRequest(ModifyDBClusterRequest &&) = default ;
    ModifyDBClusterRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyDBClusterRequest() = default ;
    ModifyDBClusterRequest& operator=(const ModifyDBClusterRequest &) = default ;
    ModifyDBClusterRequest& operator=(ModifyDBClusterRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->AINodeNumber_ == nullptr
        && this->AINodeSpec_ == nullptr && this->computeResource_ == nullptr && this->DBClusterId_ == nullptr && this->enableDefaultResourcePool_ == nullptr && this->productForm_ == nullptr
        && this->productVersion_ == nullptr && this->regionId_ == nullptr && this->reservedNodeCount_ == nullptr && this->reservedNodeSize_ == nullptr && this->routingControllerNodeCountPaid_ == nullptr
        && this->routingControllerNodeSize_ == nullptr && this->storageResource_ == nullptr; };
    // AINodeNumber Field Functions 
    bool hasAINodeNumber() const { return this->AINodeNumber_ != nullptr;};
    void deleteAINodeNumber() { this->AINodeNumber_ = nullptr;};
    inline int32_t getAINodeNumber() const { DARABONBA_PTR_GET_DEFAULT(AINodeNumber_, 0) };
    inline ModifyDBClusterRequest& setAINodeNumber(int32_t AINodeNumber) { DARABONBA_PTR_SET_VALUE(AINodeNumber_, AINodeNumber) };


    // AINodeSpec Field Functions 
    bool hasAINodeSpec() const { return this->AINodeSpec_ != nullptr;};
    void deleteAINodeSpec() { this->AINodeSpec_ = nullptr;};
    inline string getAINodeSpec() const { DARABONBA_PTR_GET_DEFAULT(AINodeSpec_, "") };
    inline ModifyDBClusterRequest& setAINodeSpec(string AINodeSpec) { DARABONBA_PTR_SET_VALUE(AINodeSpec_, AINodeSpec) };


    // computeResource Field Functions 
    bool hasComputeResource() const { return this->computeResource_ != nullptr;};
    void deleteComputeResource() { this->computeResource_ = nullptr;};
    inline string getComputeResource() const { DARABONBA_PTR_GET_DEFAULT(computeResource_, "") };
    inline ModifyDBClusterRequest& setComputeResource(string computeResource) { DARABONBA_PTR_SET_VALUE(computeResource_, computeResource) };


    // DBClusterId Field Functions 
    bool hasDBClusterId() const { return this->DBClusterId_ != nullptr;};
    void deleteDBClusterId() { this->DBClusterId_ = nullptr;};
    inline string getDBClusterId() const { DARABONBA_PTR_GET_DEFAULT(DBClusterId_, "") };
    inline ModifyDBClusterRequest& setDBClusterId(string DBClusterId) { DARABONBA_PTR_SET_VALUE(DBClusterId_, DBClusterId) };


    // enableDefaultResourcePool Field Functions 
    bool hasEnableDefaultResourcePool() const { return this->enableDefaultResourcePool_ != nullptr;};
    void deleteEnableDefaultResourcePool() { this->enableDefaultResourcePool_ = nullptr;};
    inline bool getEnableDefaultResourcePool() const { DARABONBA_PTR_GET_DEFAULT(enableDefaultResourcePool_, false) };
    inline ModifyDBClusterRequest& setEnableDefaultResourcePool(bool enableDefaultResourcePool) { DARABONBA_PTR_SET_VALUE(enableDefaultResourcePool_, enableDefaultResourcePool) };


    // productForm Field Functions 
    bool hasProductForm() const { return this->productForm_ != nullptr;};
    void deleteProductForm() { this->productForm_ = nullptr;};
    inline string getProductForm() const { DARABONBA_PTR_GET_DEFAULT(productForm_, "") };
    inline ModifyDBClusterRequest& setProductForm(string productForm) { DARABONBA_PTR_SET_VALUE(productForm_, productForm) };


    // productVersion Field Functions 
    bool hasProductVersion() const { return this->productVersion_ != nullptr;};
    void deleteProductVersion() { this->productVersion_ = nullptr;};
    inline string getProductVersion() const { DARABONBA_PTR_GET_DEFAULT(productVersion_, "") };
    inline ModifyDBClusterRequest& setProductVersion(string productVersion) { DARABONBA_PTR_SET_VALUE(productVersion_, productVersion) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyDBClusterRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // reservedNodeCount Field Functions 
    bool hasReservedNodeCount() const { return this->reservedNodeCount_ != nullptr;};
    void deleteReservedNodeCount() { this->reservedNodeCount_ = nullptr;};
    inline int32_t getReservedNodeCount() const { DARABONBA_PTR_GET_DEFAULT(reservedNodeCount_, 0) };
    inline ModifyDBClusterRequest& setReservedNodeCount(int32_t reservedNodeCount) { DARABONBA_PTR_SET_VALUE(reservedNodeCount_, reservedNodeCount) };


    // reservedNodeSize Field Functions 
    bool hasReservedNodeSize() const { return this->reservedNodeSize_ != nullptr;};
    void deleteReservedNodeSize() { this->reservedNodeSize_ = nullptr;};
    inline string getReservedNodeSize() const { DARABONBA_PTR_GET_DEFAULT(reservedNodeSize_, "") };
    inline ModifyDBClusterRequest& setReservedNodeSize(string reservedNodeSize) { DARABONBA_PTR_SET_VALUE(reservedNodeSize_, reservedNodeSize) };


    // routingControllerNodeCountPaid Field Functions 
    bool hasRoutingControllerNodeCountPaid() const { return this->routingControllerNodeCountPaid_ != nullptr;};
    void deleteRoutingControllerNodeCountPaid() { this->routingControllerNodeCountPaid_ = nullptr;};
    inline int32_t getRoutingControllerNodeCountPaid() const { DARABONBA_PTR_GET_DEFAULT(routingControllerNodeCountPaid_, 0) };
    inline ModifyDBClusterRequest& setRoutingControllerNodeCountPaid(int32_t routingControllerNodeCountPaid) { DARABONBA_PTR_SET_VALUE(routingControllerNodeCountPaid_, routingControllerNodeCountPaid) };


    // routingControllerNodeSize Field Functions 
    bool hasRoutingControllerNodeSize() const { return this->routingControllerNodeSize_ != nullptr;};
    void deleteRoutingControllerNodeSize() { this->routingControllerNodeSize_ = nullptr;};
    inline string getRoutingControllerNodeSize() const { DARABONBA_PTR_GET_DEFAULT(routingControllerNodeSize_, "") };
    inline ModifyDBClusterRequest& setRoutingControllerNodeSize(string routingControllerNodeSize) { DARABONBA_PTR_SET_VALUE(routingControllerNodeSize_, routingControllerNodeSize) };


    // storageResource Field Functions 
    bool hasStorageResource() const { return this->storageResource_ != nullptr;};
    void deleteStorageResource() { this->storageResource_ = nullptr;};
    inline string getStorageResource() const { DARABONBA_PTR_GET_DEFAULT(storageResource_, "") };
    inline ModifyDBClusterRequest& setStorageResource(string storageResource) { DARABONBA_PTR_SET_VALUE(storageResource_, storageResource) };


  protected:
    // The number of AI nodes.
    shared_ptr<int32_t> AINodeNumber_ {};
    // The AI node specifications.
    shared_ptr<string> AINodeSpec_ {};
    // The reserved computing resources. Valid values: 0 ACU to 4096 ACU. Step size: 16. 1 ACU is approximately equal to 1 core and 4 GB of memory.
    // > Specify the unit when you set this parameter.
    shared_ptr<string> computeResource_ {};
    // The ID of the Data Lakehouse Edition cluster.
    // > You can call the [DescribeDBClusters](https://help.aliyun.com/document_detail/454250.html) operation to query the ID of the Data Lakehouse Edition cluster.
    // 
    // This parameter is required.
    shared_ptr<string> DBClusterId_ {};
    // Specifies whether to allocate all reserved computing resources to the default resource group (user_default). Valid values:
    // - true (default): Yes.
    // - false: No.
    shared_ptr<bool> enableDefaultResourcePool_ {};
    // The product form. Valid values:
    // - **IntegrationForm**: Integration form.
    // - **LegacyForm**: Data Lakehouse Edition.
    shared_ptr<string> productForm_ {};
    // The target product edition. When you switch from LegacyForm to IntegrationForm Enterprise Edition in-place, set this parameter to enterprise_version, and specify ProductForm, ReservedNodeSize, and ReservedNodeCount at the same time.
    shared_ptr<string> productVersion_ {};
    // The region ID.
    // > You can call the [DescribeRegions](https://help.aliyun.com/document_detail/454314.html) operation to query the region ID of the specified Data Lakehouse Edition cluster.
    shared_ptr<string> regionId_ {};
    // The number of reserved nodes. 
    // - For Enterprise Edition, the default value is 3, and the step size is 3.
    // - For Basic Edition, the default value is 1.
    // > This parameter is required only when ProductForm is set to IntegrationForm.
    shared_ptr<int32_t> reservedNodeCount_ {};
    // The node specifications for reserved storage resources. Valid values: 8 ACU, 12 ACU, and 16 ACU.
    // > Specify the unit when you set this parameter. This parameter is required only when ProductForm is set to IntegrationForm.
    shared_ptr<string> reservedNodeSize_ {};
    // The total number of paid routing controller (RC) nodes after the specification change. Valid values: 0 to 128. The actual available quantity is subject to instance limits. You can set this parameter to 0 when applicable, and free nodes are calculated separately. You can omit this parameter if you do not want to change the quantity. When you migrate a Data Warehouse Edition cluster to Enterprise Edition, you must purchase at least one paid routing controller node and specify this parameter together with RoutingControllerNodeSize.
    shared_ptr<int32_t> routingControllerNodeCountPaid_ {};
    // The target specification of a single routing controller (RC) node after the specification change, in ACUs. Pass a pure numeric string. For example, `4` indicates 4 ACUs. The available specifications are subject to the sales configurations in the region where the instance resides. You can omit this parameter if you do not want to change the specification. When you migrate a Data Warehouse Edition cluster to Enterprise Edition, you must specify this parameter together with RoutingControllerNodeCountPaid.
    shared_ptr<string> routingControllerNodeSize_ {};
    // The reserved storage resources. Valid values: 0 ACU to 2064 ACU. Step size: 24. 1 ACU is approximately equal to 1 core and 4 GB of memory.
    // > Specify the unit when you set this parameter.
    shared_ptr<string> storageResource_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Adb20211201
#endif
