// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCLOUDASSETSCHEMASREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCLOUDASSETSCHEMASREQUEST_HPP_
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
  class ListCloudAssetSchemasRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListCloudAssetSchemasRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AssociatedDataOnly, associatedDataOnly_);
      DARABONBA_PTR_TO_JSON(CloudAssetTypes, cloudAssetTypes_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(DataNames, dataNames_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, ListCloudAssetSchemasRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AssociatedDataOnly, associatedDataOnly_);
      DARABONBA_PTR_FROM_JSON(CloudAssetTypes, cloudAssetTypes_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(DataNames, dataNames_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    ListCloudAssetSchemasRequest() = default ;
    ListCloudAssetSchemasRequest(const ListCloudAssetSchemasRequest &) = default ;
    ListCloudAssetSchemasRequest(ListCloudAssetSchemasRequest &&) = default ;
    ListCloudAssetSchemasRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListCloudAssetSchemasRequest() = default ;
    ListCloudAssetSchemasRequest& operator=(const ListCloudAssetSchemasRequest &) = default ;
    ListCloudAssetSchemasRequest& operator=(ListCloudAssetSchemasRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class CloudAssetTypes : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CloudAssetTypes& obj) { 
        DARABONBA_PTR_TO_JSON(AssetSubType, assetSubType_);
        DARABONBA_PTR_TO_JSON(AssetType, assetType_);
        DARABONBA_PTR_TO_JSON(Vendor, vendor_);
      };
      friend void from_json(const Darabonba::Json& j, CloudAssetTypes& obj) { 
        DARABONBA_PTR_FROM_JSON(AssetSubType, assetSubType_);
        DARABONBA_PTR_FROM_JSON(AssetType, assetType_);
        DARABONBA_PTR_FROM_JSON(Vendor, vendor_);
      };
      CloudAssetTypes() = default ;
      CloudAssetTypes(const CloudAssetTypes &) = default ;
      CloudAssetTypes(CloudAssetTypes &&) = default ;
      CloudAssetTypes(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CloudAssetTypes() = default ;
      CloudAssetTypes& operator=(const CloudAssetTypes &) = default ;
      CloudAssetTypes& operator=(CloudAssetTypes &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->assetSubType_ == nullptr
        && this->assetType_ == nullptr && this->vendor_ == nullptr; };
      // assetSubType Field Functions 
      bool hasAssetSubType() const { return this->assetSubType_ != nullptr;};
      void deleteAssetSubType() { this->assetSubType_ = nullptr;};
      inline int32_t getAssetSubType() const { DARABONBA_PTR_GET_DEFAULT(assetSubType_, 0) };
      inline CloudAssetTypes& setAssetSubType(int32_t assetSubType) { DARABONBA_PTR_SET_VALUE(assetSubType_, assetSubType) };


      // assetType Field Functions 
      bool hasAssetType() const { return this->assetType_ != nullptr;};
      void deleteAssetType() { this->assetType_ = nullptr;};
      inline int32_t getAssetType() const { DARABONBA_PTR_GET_DEFAULT(assetType_, 0) };
      inline CloudAssetTypes& setAssetType(int32_t assetType) { DARABONBA_PTR_SET_VALUE(assetType_, assetType) };


      // vendor Field Functions 
      bool hasVendor() const { return this->vendor_ != nullptr;};
      void deleteVendor() { this->vendor_ = nullptr;};
      inline int32_t getVendor() const { DARABONBA_PTR_GET_DEFAULT(vendor_, 0) };
      inline CloudAssetTypes& setVendor(int32_t vendor) { DARABONBA_PTR_SET_VALUE(vendor_, vendor) };


    protected:
      // The child class of the cloud service. Asset type-child class. Valid values:
      // 
      // - **0**: Elastic Compute Service (ECS) 
      //     *  **1**: Disk (storage)
      //     *  **2**: Security group
      //     *  **100**: Instance
      // - **1**: load balancing
      //     *  **0**: Server Load Balancer
      //     *  **1**: Application Load Balancer
      // - **3**: ApsaraDB RDS database
      //     *  **0**: Instance
      // - **4**: ApsaraDB for MongoDB database
      //     *  **0**: Instance
      // - **5**: Tair (Redis® OSS-Compatible) database
      //     *  **0**: Instance
      // - **6**: Container Registry
      //     *  **1**: Enterprise Edition
      //     *  **2**: Personal Edition
      // - **8**: Container Service for Kubernetes
      //     *  **0**: Cluster
      // - **9**: Virtual Private Cloud (VPC)
      //     *  **0**: NAT gateway
      //     *  **1**: EIP
      //     *  **2**: VPN
      //     *  **3**: Flow log
      // - **11**: ActionTrail
      //     *  **0**: Trail
      // - **12**: Alibaba Cloud CDN
      //     *  **0**: Instance
      // - **13**: Certificate Management Service
      //     *  **0**: Certificate
      // - **14**: Yunxiao
      //     *  **0**: Organization
      // - **16**: Anti-DDoS
      //     *  **0**: Instance
      // - **17**: Web Application Firewall (WAF)
      //     *  **0**: Domain name
      // - **18**: Object Storage Service (OSS)
      //     *  **0**: Bucket
      // - **19**: PolarDB cloud-native relational database
      //     *  **0**: Cluster
      // - **20**: ApsaraDB RDS for PostgreSQL database
      //     *  **0**: Instance
      // - **21**: Microservices DPI engine
      //     *  **0**: Cluster
      // - **22**: File Storage NAS
      //     *  **0**: File system
      // - **23**: Data Security Center
      //     *  **0**: Instance
      // - **24**: Elastic IP Address
      //     *  **0**: Anycast EIP
      // - **25**: EIAM
      //     *  **0**: Instance
      // - **26**: PolarDB-X
      //     *  **0**: Instance
      // - **27**: Elasticsearch
      //     *  **0**: Instance
      shared_ptr<int32_t> assetSubType_ {};
      // The type of the asset. Valid values:
      // 
      // - **0**: Elastic Compute Service (ECS) server
      // - **1**: load balancing
      // - **3**: ApsaraDB RDS database
      // - **4**: ApsaraDB for MongoDB database
      // - **5**: Tair (Redis® OSS-Compatible) database
      // - **6**: Container Registry
      // - **8**: Container Service for Kubernetes
      // - **9**: Virtual Private Cloud (VPC)
      // - **11**: ActionTrail
      // - **12**: Alibaba Cloud CDN
      // - **13**: Certificate Management Service
      // - **14**: Yunxiao
      // - **16**: Anti-DDoS
      // - **17**: Web Application Firewall (WAF)
      // - **18**: Object Storage Service (OSS)
      // - **19**: PolarDB cloud-native relational database
      // - **20**: ApsaraDB RDS for PostgreSQL database
      // - **21**: Microservices DPI engine
      // - **22**: File Storage NAS
      // - **23**: Data Security Center
      // - **24**: Elastic IP Address
      // - **25**: EIAM
      // - **26**: PolarDB-X
      // - **27**: Elasticsearch
      shared_ptr<int32_t> assetType_ {};
      // The server vendor. Valid values:
      // 
      // - **0**: Alibaba Cloud asset
      // - **1**: Non-cloud asset
      // - **2**: IDC asset
      // - **3**, **4**, **5**, **7**: Other cloud assets
      // - **8**: Lightweight asset
      shared_ptr<int32_t> vendor_ {};
    };

    virtual bool empty() const override { return this->associatedDataOnly_ == nullptr
        && this->cloudAssetTypes_ == nullptr && this->currentPage_ == nullptr && this->dataNames_ == nullptr && this->lang_ == nullptr && this->pageSize_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr; };
    // associatedDataOnly Field Functions 
    bool hasAssociatedDataOnly() const { return this->associatedDataOnly_ != nullptr;};
    void deleteAssociatedDataOnly() { this->associatedDataOnly_ = nullptr;};
    inline bool getAssociatedDataOnly() const { DARABONBA_PTR_GET_DEFAULT(associatedDataOnly_, false) };
    inline ListCloudAssetSchemasRequest& setAssociatedDataOnly(bool associatedDataOnly) { DARABONBA_PTR_SET_VALUE(associatedDataOnly_, associatedDataOnly) };


    // cloudAssetTypes Field Functions 
    bool hasCloudAssetTypes() const { return this->cloudAssetTypes_ != nullptr;};
    void deleteCloudAssetTypes() { this->cloudAssetTypes_ = nullptr;};
    inline const vector<ListCloudAssetSchemasRequest::CloudAssetTypes> & getCloudAssetTypes() const { DARABONBA_PTR_GET_CONST(cloudAssetTypes_, vector<ListCloudAssetSchemasRequest::CloudAssetTypes>) };
    inline vector<ListCloudAssetSchemasRequest::CloudAssetTypes> getCloudAssetTypes() { DARABONBA_PTR_GET(cloudAssetTypes_, vector<ListCloudAssetSchemasRequest::CloudAssetTypes>) };
    inline ListCloudAssetSchemasRequest& setCloudAssetTypes(const vector<ListCloudAssetSchemasRequest::CloudAssetTypes> & cloudAssetTypes) { DARABONBA_PTR_SET_VALUE(cloudAssetTypes_, cloudAssetTypes) };
    inline ListCloudAssetSchemasRequest& setCloudAssetTypes(vector<ListCloudAssetSchemasRequest::CloudAssetTypes> && cloudAssetTypes) { DARABONBA_PTR_SET_RVALUE(cloudAssetTypes_, cloudAssetTypes) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListCloudAssetSchemasRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // dataNames Field Functions 
    bool hasDataNames() const { return this->dataNames_ != nullptr;};
    void deleteDataNames() { this->dataNames_ = nullptr;};
    inline const vector<string> & getDataNames() const { DARABONBA_PTR_GET_CONST(dataNames_, vector<string>) };
    inline vector<string> getDataNames() { DARABONBA_PTR_GET(dataNames_, vector<string>) };
    inline ListCloudAssetSchemasRequest& setDataNames(const vector<string> & dataNames) { DARABONBA_PTR_SET_VALUE(dataNames_, dataNames) };
    inline ListCloudAssetSchemasRequest& setDataNames(vector<string> && dataNames) { DARABONBA_PTR_SET_RVALUE(dataNames_, dataNames) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListCloudAssetSchemasRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListCloudAssetSchemasRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline ListCloudAssetSchemasRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // Specifies whether to filter out the properties that can be associated with other assets.
    shared_ptr<bool> associatedDataOnly_ {};
    // The list of asset type information for cloud assets.
    shared_ptr<vector<ListCloudAssetSchemasRequest::CloudAssetTypes>> cloudAssetTypes_ {};
    // The page number of the current page in a paging query. Default value: **1**.
    shared_ptr<int32_t> currentPage_ {};
    // The list of asset data names.
    shared_ptr<vector<string>> dataNames_ {};
    // The language of the request and response. Default value: **zh**. Valid values:
    // - **zh**: Chinese
    // - **en**: English
    shared_ptr<string> lang_ {};
    // The number of whitelist rules to return on each page in a paging query. Default value: **10**, which indicates that 10 whitelist rules are displayed on each page.
    shared_ptr<int32_t> pageSize_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
