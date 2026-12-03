// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REFRESHASSETSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_REFRESHASSETSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class RefreshAssetsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RefreshAssetsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AssetType, assetType_);
      DARABONBA_PTR_TO_JSON(AuthIds, authIds_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(CloudAssetSubType, cloudAssetSubType_);
      DARABONBA_PTR_TO_JSON(CloudAssetType, cloudAssetType_);
      DARABONBA_PTR_TO_JSON(ClusterIds, clusterIds_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(ScopeIds, scopeIds_);
      DARABONBA_PTR_TO_JSON(Vendor, vendor_);
    };
    friend void from_json(const Darabonba::Json& j, RefreshAssetsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AssetType, assetType_);
      DARABONBA_PTR_FROM_JSON(AuthIds, authIds_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(CloudAssetSubType, cloudAssetSubType_);
      DARABONBA_PTR_FROM_JSON(CloudAssetType, cloudAssetType_);
      DARABONBA_PTR_FROM_JSON(ClusterIds, clusterIds_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(ScopeIds, scopeIds_);
      DARABONBA_PTR_FROM_JSON(Vendor, vendor_);
    };
    RefreshAssetsRequest() = default ;
    RefreshAssetsRequest(const RefreshAssetsRequest &) = default ;
    RefreshAssetsRequest(RefreshAssetsRequest &&) = default ;
    RefreshAssetsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RefreshAssetsRequest() = default ;
    RefreshAssetsRequest& operator=(const RefreshAssetsRequest &) = default ;
    RefreshAssetsRequest& operator=(RefreshAssetsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->assetType_ == nullptr
        && this->authIds_ == nullptr && this->clientToken_ == nullptr && this->cloudAssetSubType_ == nullptr && this->cloudAssetType_ == nullptr && this->clusterIds_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->scopeIds_ == nullptr && this->vendor_ == nullptr; };
    // assetType Field Functions 
    bool hasAssetType() const { return this->assetType_ != nullptr;};
    void deleteAssetType() { this->assetType_ = nullptr;};
    inline string getAssetType() const { DARABONBA_PTR_GET_DEFAULT(assetType_, "") };
    inline RefreshAssetsRequest& setAssetType(string assetType) { DARABONBA_PTR_SET_VALUE(assetType_, assetType) };


    // authIds Field Functions 
    bool hasAuthIds() const { return this->authIds_ != nullptr;};
    void deleteAuthIds() { this->authIds_ = nullptr;};
    inline const vector<int64_t> & getAuthIds() const { DARABONBA_PTR_GET_CONST(authIds_, vector<int64_t>) };
    inline vector<int64_t> getAuthIds() { DARABONBA_PTR_GET(authIds_, vector<int64_t>) };
    inline RefreshAssetsRequest& setAuthIds(const vector<int64_t> & authIds) { DARABONBA_PTR_SET_VALUE(authIds_, authIds) };
    inline RefreshAssetsRequest& setAuthIds(vector<int64_t> && authIds) { DARABONBA_PTR_SET_RVALUE(authIds_, authIds) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline RefreshAssetsRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // cloudAssetSubType Field Functions 
    bool hasCloudAssetSubType() const { return this->cloudAssetSubType_ != nullptr;};
    void deleteCloudAssetSubType() { this->cloudAssetSubType_ = nullptr;};
    inline int32_t getCloudAssetSubType() const { DARABONBA_PTR_GET_DEFAULT(cloudAssetSubType_, 0) };
    inline RefreshAssetsRequest& setCloudAssetSubType(int32_t cloudAssetSubType) { DARABONBA_PTR_SET_VALUE(cloudAssetSubType_, cloudAssetSubType) };


    // cloudAssetType Field Functions 
    bool hasCloudAssetType() const { return this->cloudAssetType_ != nullptr;};
    void deleteCloudAssetType() { this->cloudAssetType_ = nullptr;};
    inline int32_t getCloudAssetType() const { DARABONBA_PTR_GET_DEFAULT(cloudAssetType_, 0) };
    inline RefreshAssetsRequest& setCloudAssetType(int32_t cloudAssetType) { DARABONBA_PTR_SET_VALUE(cloudAssetType_, cloudAssetType) };


    // clusterIds Field Functions 
    bool hasClusterIds() const { return this->clusterIds_ != nullptr;};
    void deleteClusterIds() { this->clusterIds_ = nullptr;};
    inline const vector<string> & getClusterIds() const { DARABONBA_PTR_GET_CONST(clusterIds_, vector<string>) };
    inline vector<string> getClusterIds() { DARABONBA_PTR_GET(clusterIds_, vector<string>) };
    inline RefreshAssetsRequest& setClusterIds(const vector<string> & clusterIds) { DARABONBA_PTR_SET_VALUE(clusterIds_, clusterIds) };
    inline RefreshAssetsRequest& setClusterIds(vector<string> && clusterIds) { DARABONBA_PTR_SET_RVALUE(clusterIds_, clusterIds) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline RefreshAssetsRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // scopeIds Field Functions 
    bool hasScopeIds() const { return this->scopeIds_ != nullptr;};
    void deleteScopeIds() { this->scopeIds_ = nullptr;};
    inline const vector<string> & getScopeIds() const { DARABONBA_PTR_GET_CONST(scopeIds_, vector<string>) };
    inline vector<string> getScopeIds() { DARABONBA_PTR_GET(scopeIds_, vector<string>) };
    inline RefreshAssetsRequest& setScopeIds(const vector<string> & scopeIds) { DARABONBA_PTR_SET_VALUE(scopeIds_, scopeIds) };
    inline RefreshAssetsRequest& setScopeIds(vector<string> && scopeIds) { DARABONBA_PTR_SET_RVALUE(scopeIds_, scopeIds) };


    // vendor Field Functions 
    bool hasVendor() const { return this->vendor_ != nullptr;};
    void deleteVendor() { this->vendor_ = nullptr;};
    inline int32_t getVendor() const { DARABONBA_PTR_GET_DEFAULT(vendor_, 0) };
    inline RefreshAssetsRequest& setVendor(int32_t vendor) { DARABONBA_PTR_SET_VALUE(vendor_, vendor) };


  protected:
    // The asset type for synchronization. Default value: **ecs**. Valid values:
    // - **cloud_product**: Cloud service
    // - **ecs**: Server
    // - **container_image**: Container image
    // - **cloud_k8s**: Multi-cloud Kubernetes clusters and nodes. If you specify this value, you must also specify Vendor and ClientToken. The API only accepts asynchronous tasks. You can call the GetCloudK8sSyncTask operation to query the result.
    shared_ptr<string> assetType_ {};
    // The IDs of the authorization records. You can specify up to 1,000 IDs. This parameter is only used when AssetType is set to cloud_k8s. If you do not specify this parameter or specify an empty array, all available authorizations for the specified cloud provider under the current tenant are selected.
    shared_ptr<vector<int64_t>> authIds_ {};
    // The idempotency key that is 1 to 128 characters in length. This parameter is required when AssetType is set to cloud_k8s. For other asset types, this parameter is optional and validated by the backend based on specific conditions.
    shared_ptr<string> clientToken_ {};
    // The subtype of the cloud service.
    // 
    // > For more information about valid values, see the following list.
    shared_ptr<int32_t> cloudAssetSubType_ {};
    // The type of the cloud service. Valid values:
    // 
    // - **0**: Elastic Compute Service (ECS) server
    // - **1**: Server Load Balancer (SLB)
    // - **3**: ApsaraDB RDS
    // - **4**: ApsaraDB for MongoDB
    // - **5**: Tair (Redis® OSS-Compatible)
    // - **6**: Container Registry
    // - **8**: Container Service for Kubernetes (ACK)
    // - **9**: Virtual Private Cloud (VPC)
    // - **11**: ActionTrail
    // - **12**: Content Delivery Network (CDN)
    // - **13**: SSL Certificates Service
    // - **14**: Apsara DevOps
    // - **15**: Resource Access Management (RAM)
    // - **16**: Anti-DDoS
    // - **17**: Web Application Firewall (WAF)
    // - **18**: Object Storage Service (OSS)
    // - **19**: PolarDB
    // - **20**: ApsaraDB RDS for PostgreSQL
    // - **21**: Microservices Engine (MSE)
    // - **22**: Apsara File Storage NAS
    // - **23**: Data Security Center (DSC)
    // - **24**: Elastic IP Address (EIP)
    shared_ptr<int32_t> cloudAssetType_ {};
    // The locators of the cloud provider clusters. You can specify up to 1,000 locators. This parameter is only used when AssetType is set to cloud_k8s. If you do not specify this parameter or specify an empty array, it indicates full coverage of the region.
    shared_ptr<vector<string>> clusterIds_ {};
    // The ID of the Alibaba Cloud account that is one of the resource directory member accounts.
    // > You can call the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The regions of the cloud provider. You can specify up to 1,000 regions. This parameter is only used when AssetType is set to cloud_k8s. If you do not specify this parameter or specify an empty array, the regions are expanded by using the region API.
    shared_ptr<vector<string>> scopeIds_ {};
    // The cloud provider of the server. Valid values:
    // 
    // - **0**: Alibaba Cloud assets
    // - **1**: Assets outside Alibaba Cloud
    // - **2**: IDC assets
    // - **3**, **4**, **5**, and **7**: Assets on other cloud platforms
    // - **8**: Simple Application Server assets
    shared_ptr<int32_t> vendor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
