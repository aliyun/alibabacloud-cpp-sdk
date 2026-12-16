// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTATTACKSURFACEPATHEVENTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTATTACKSURFACEPATHEVENTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListAttackSurfacePathEventRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAttackSurfacePathEventRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AssetRegionId, assetRegionId_);
      DARABONBA_PTR_TO_JSON(AssetSubType, assetSubType_);
      DARABONBA_PTR_TO_JSON(AssetType, assetType_);
      DARABONBA_PTR_TO_JSON(Criteria, criteria_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(Vendor, vendor_);
    };
    friend void from_json(const Darabonba::Json& j, ListAttackSurfacePathEventRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AssetRegionId, assetRegionId_);
      DARABONBA_PTR_FROM_JSON(AssetSubType, assetSubType_);
      DARABONBA_PTR_FROM_JSON(AssetType, assetType_);
      DARABONBA_PTR_FROM_JSON(Criteria, criteria_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(Vendor, vendor_);
    };
    ListAttackSurfacePathEventRequest() = default ;
    ListAttackSurfacePathEventRequest(const ListAttackSurfacePathEventRequest &) = default ;
    ListAttackSurfacePathEventRequest(ListAttackSurfacePathEventRequest &&) = default ;
    ListAttackSurfacePathEventRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAttackSurfacePathEventRequest() = default ;
    ListAttackSurfacePathEventRequest& operator=(const ListAttackSurfacePathEventRequest &) = default ;
    ListAttackSurfacePathEventRequest& operator=(ListAttackSurfacePathEventRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->assetRegionId_ == nullptr
        && this->assetSubType_ == nullptr && this->assetType_ == nullptr && this->criteria_ == nullptr && this->currentPage_ == nullptr && this->instanceId_ == nullptr
        && this->lang_ == nullptr && this->pageSize_ == nullptr && this->vendor_ == nullptr; };
    // assetRegionId Field Functions 
    bool hasAssetRegionId() const { return this->assetRegionId_ != nullptr;};
    void deleteAssetRegionId() { this->assetRegionId_ = nullptr;};
    inline string getAssetRegionId() const { DARABONBA_PTR_GET_DEFAULT(assetRegionId_, "") };
    inline ListAttackSurfacePathEventRequest& setAssetRegionId(string assetRegionId) { DARABONBA_PTR_SET_VALUE(assetRegionId_, assetRegionId) };


    // assetSubType Field Functions 
    bool hasAssetSubType() const { return this->assetSubType_ != nullptr;};
    void deleteAssetSubType() { this->assetSubType_ = nullptr;};
    inline int32_t getAssetSubType() const { DARABONBA_PTR_GET_DEFAULT(assetSubType_, 0) };
    inline ListAttackSurfacePathEventRequest& setAssetSubType(int32_t assetSubType) { DARABONBA_PTR_SET_VALUE(assetSubType_, assetSubType) };


    // assetType Field Functions 
    bool hasAssetType() const { return this->assetType_ != nullptr;};
    void deleteAssetType() { this->assetType_ = nullptr;};
    inline int32_t getAssetType() const { DARABONBA_PTR_GET_DEFAULT(assetType_, 0) };
    inline ListAttackSurfacePathEventRequest& setAssetType(int32_t assetType) { DARABONBA_PTR_SET_VALUE(assetType_, assetType) };


    // criteria Field Functions 
    bool hasCriteria() const { return this->criteria_ != nullptr;};
    void deleteCriteria() { this->criteria_ = nullptr;};
    inline string getCriteria() const { DARABONBA_PTR_GET_DEFAULT(criteria_, "") };
    inline ListAttackSurfacePathEventRequest& setCriteria(string criteria) { DARABONBA_PTR_SET_VALUE(criteria_, criteria) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListAttackSurfacePathEventRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline ListAttackSurfacePathEventRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListAttackSurfacePathEventRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListAttackSurfacePathEventRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // vendor Field Functions 
    bool hasVendor() const { return this->vendor_ != nullptr;};
    void deleteVendor() { this->vendor_ = nullptr;};
    inline int32_t getVendor() const { DARABONBA_PTR_GET_DEFAULT(vendor_, 0) };
    inline ListAttackSurfacePathEventRequest& setVendor(int32_t vendor) { DARABONBA_PTR_SET_VALUE(vendor_, vendor) };


  protected:
    // The region ID of the asset. This parameter is actually required. If it is left empty, an invalid parameter error is returned.
    shared_ptr<string> assetRegionId_ {};
    // The subtype encoding of the cloud service asset, which is interpreted together with AssetType. Valid values:
    // - When AssetType is **0** (ECS): **100**.
    // - When AssetType is **1** (load balancing): **0** for CLB, **1** for ALB, and **3** for NLB.
    // - When AssetType is **9** (VPC): **0** for NAT and **1** for EIP.
    // This parameter is required.
    // 
    // This parameter is required.
    shared_ptr<int32_t> assetSubType_ {};
    // The asset type encoding of the cloud service asset in the cloud asset platform encoding system. This parameter forms a triplet with Vendor and AssetSubType to locate the asset type. Valid values:
    // - **0**: ECS.
    // - **1**: load balancing (CLB/ALB/NLB).
    // - **3**: ApsaraDB RDS.
    // - **4**: ApsaraDB for MongoDB.
    // - **5**: ApsaraDB for Redis.
    // - **9**: VPC (NAT/EIP).
    // - **12**: Alibaba Cloud CDN.
    // - **13**: Certificate.
    // - **17**: WAF.
    // - **18**: OSS.
    // - **30**: API Gateway.
    // - **38**: ECI.
    // - **40**: Function Compute.
    // - **50**: Domain name.
    // - **53**: PAI.
    // - **71**: ApsaraDB for Memcache.
    // This parameter is required and used together with Vendor, AssetSubType, region, and instance ID to locate the destination asset.
    // 
    // This parameter is required.
    shared_ptr<int32_t> assetType_ {};
    // The advanced filter conditions in JSON string format. The structure is {"combinator":"AND or OR","rules":[{"name":"filter key","operator":"operator","value":"filter value"}]}. The rules can be nested. Supported filter keys:
    // - **pathName**: Fuzzy match by path name description.
    // - **pathVerifyStatus**: The path verification status. If the operator is **NE**, it means not equal to; otherwise, it means equal to. Valid values: **NOT_TRIGGERED** (verification not triggered), **PROCESSING** (verifying), **COMPLETED** (completed), **FAILED** (failed), and **TIMEOUT** (timed out).
    shared_ptr<string> criteria_ {};
    // The page number of the returned page. Default value: 1.
    shared_ptr<int32_t> currentPage_ {};
    // The instance ID of the destination asset. This parameter is actually required. If it is left empty, an invalid parameter error is returned.
    shared_ptr<string> instanceId_ {};
    // The rendering language for the path name and path type descriptions. Default value: **zh**. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The maximum number of entries to return on each page during paging in a paged query. Default value: **10**. Maximum value: 200.
    shared_ptr<int32_t> pageSize_ {};
    // The vendor code of the cloud service asset. Valid values:
    // - **0**: Alibaba Cloud.
    // - **3**: Tencent Cloud.
    // - **4**: Huawei Cloud.
    // - **5**: Azure.
    // - **7**: AWS.
    // - **14**: Volcengine.
    // - **16**: GCP.
    // This parameter is required and used to locate the destination asset of the path.
    // 
    // This parameter is required.
    shared_ptr<int32_t> vendor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
