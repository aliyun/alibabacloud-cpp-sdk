// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTRISKATTACKSURFACEASSETSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTRISKATTACKSURFACEASSETSRESPONSEBODY_HPP_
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
  class ListRiskAttackSurfaceAssetsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListRiskAttackSurfaceAssetsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RiskAssets, riskAssets_);
    };
    friend void from_json(const Darabonba::Json& j, ListRiskAttackSurfaceAssetsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RiskAssets, riskAssets_);
    };
    ListRiskAttackSurfaceAssetsResponseBody() = default ;
    ListRiskAttackSurfaceAssetsResponseBody(const ListRiskAttackSurfaceAssetsResponseBody &) = default ;
    ListRiskAttackSurfaceAssetsResponseBody(ListRiskAttackSurfaceAssetsResponseBody &&) = default ;
    ListRiskAttackSurfaceAssetsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListRiskAttackSurfaceAssetsResponseBody() = default ;
    ListRiskAttackSurfaceAssetsResponseBody& operator=(const ListRiskAttackSurfaceAssetsResponseBody &) = default ;
    ListRiskAttackSurfaceAssetsResponseBody& operator=(ListRiskAttackSurfaceAssetsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RiskAssets : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RiskAssets& obj) { 
        DARABONBA_PTR_TO_JSON(AssetSubType, assetSubType_);
        DARABONBA_PTR_TO_JSON(AssetType, assetType_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
        DARABONBA_PTR_TO_JSON(InternetIp, internetIp_);
        DARABONBA_PTR_TO_JSON(IntranetIp, intranetIp_);
        DARABONBA_PTR_TO_JSON(PathCnt, pathCnt_);
        DARABONBA_PTR_TO_JSON(PathStatistics, pathStatistics_);
        DARABONBA_PTR_TO_JSON(RegionId, regionId_);
        DARABONBA_PTR_TO_JSON(Tags, tags_);
        DARABONBA_PTR_TO_JSON(Uuid, uuid_);
        DARABONBA_PTR_TO_JSON(Vendor, vendor_);
      };
      friend void from_json(const Darabonba::Json& j, RiskAssets& obj) { 
        DARABONBA_PTR_FROM_JSON(AssetSubType, assetSubType_);
        DARABONBA_PTR_FROM_JSON(AssetType, assetType_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
        DARABONBA_PTR_FROM_JSON(InternetIp, internetIp_);
        DARABONBA_PTR_FROM_JSON(IntranetIp, intranetIp_);
        DARABONBA_PTR_FROM_JSON(PathCnt, pathCnt_);
        DARABONBA_PTR_FROM_JSON(PathStatistics, pathStatistics_);
        DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
        DARABONBA_PTR_FROM_JSON(Tags, tags_);
        DARABONBA_PTR_FROM_JSON(Uuid, uuid_);
        DARABONBA_PTR_FROM_JSON(Vendor, vendor_);
      };
      RiskAssets() = default ;
      RiskAssets(const RiskAssets &) = default ;
      RiskAssets(RiskAssets &&) = default ;
      RiskAssets(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RiskAssets() = default ;
      RiskAssets& operator=(const RiskAssets &) = default ;
      RiskAssets& operator=(RiskAssets &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class PathStatistics : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PathStatistics& obj) { 
          DARABONBA_PTR_TO_JSON(HighCnt, highCnt_);
          DARABONBA_PTR_TO_JSON(LowCnt, lowCnt_);
          DARABONBA_PTR_TO_JSON(MediumCnt, mediumCnt_);
        };
        friend void from_json(const Darabonba::Json& j, PathStatistics& obj) { 
          DARABONBA_PTR_FROM_JSON(HighCnt, highCnt_);
          DARABONBA_PTR_FROM_JSON(LowCnt, lowCnt_);
          DARABONBA_PTR_FROM_JSON(MediumCnt, mediumCnt_);
        };
        PathStatistics() = default ;
        PathStatistics(const PathStatistics &) = default ;
        PathStatistics(PathStatistics &&) = default ;
        PathStatistics(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PathStatistics() = default ;
        PathStatistics& operator=(const PathStatistics &) = default ;
        PathStatistics& operator=(PathStatistics &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->highCnt_ == nullptr
        && this->lowCnt_ == nullptr && this->mediumCnt_ == nullptr; };
        // highCnt Field Functions 
        bool hasHighCnt() const { return this->highCnt_ != nullptr;};
        void deleteHighCnt() { this->highCnt_ = nullptr;};
        inline int32_t getHighCnt() const { DARABONBA_PTR_GET_DEFAULT(highCnt_, 0) };
        inline PathStatistics& setHighCnt(int32_t highCnt) { DARABONBA_PTR_SET_VALUE(highCnt_, highCnt) };


        // lowCnt Field Functions 
        bool hasLowCnt() const { return this->lowCnt_ != nullptr;};
        void deleteLowCnt() { this->lowCnt_ = nullptr;};
        inline int32_t getLowCnt() const { DARABONBA_PTR_GET_DEFAULT(lowCnt_, 0) };
        inline PathStatistics& setLowCnt(int32_t lowCnt) { DARABONBA_PTR_SET_VALUE(lowCnt_, lowCnt) };


        // mediumCnt Field Functions 
        bool hasMediumCnt() const { return this->mediumCnt_ != nullptr;};
        void deleteMediumCnt() { this->mediumCnt_ = nullptr;};
        inline int32_t getMediumCnt() const { DARABONBA_PTR_GET_DEFAULT(mediumCnt_, 0) };
        inline PathStatistics& setMediumCnt(int32_t mediumCnt) { DARABONBA_PTR_SET_VALUE(mediumCnt_, mediumCnt) };


      protected:
        // The number of high-risk paths. A path is high-risk if its score is greater than or equal to the high-risk threshold. The default threshold is 80 and can be configured on the server.
        shared_ptr<int32_t> highCnt_ {};
        // The number of low-risk paths. A path is low-risk if its score is less than the medium-risk threshold. The default threshold is 50 and can be configured on the server.
        shared_ptr<int32_t> lowCnt_ {};
        // The number of medium-risk paths. A path is medium-risk if its score is greater than or equal to the medium-risk threshold and less than the high-risk threshold. The default medium-risk threshold is 50 and the default high-risk threshold is 80. You can configure both thresholds on the server.
        shared_ptr<int32_t> mediumCnt_ {};
      };

      virtual bool empty() const override { return this->assetSubType_ == nullptr
        && this->assetType_ == nullptr && this->id_ == nullptr && this->instanceId_ == nullptr && this->instanceName_ == nullptr && this->internetIp_ == nullptr
        && this->intranetIp_ == nullptr && this->pathCnt_ == nullptr && this->pathStatistics_ == nullptr && this->regionId_ == nullptr && this->tags_ == nullptr
        && this->uuid_ == nullptr && this->vendor_ == nullptr; };
      // assetSubType Field Functions 
      bool hasAssetSubType() const { return this->assetSubType_ != nullptr;};
      void deleteAssetSubType() { this->assetSubType_ = nullptr;};
      inline int32_t getAssetSubType() const { DARABONBA_PTR_GET_DEFAULT(assetSubType_, 0) };
      inline RiskAssets& setAssetSubType(int32_t assetSubType) { DARABONBA_PTR_SET_VALUE(assetSubType_, assetSubType) };


      // assetType Field Functions 
      bool hasAssetType() const { return this->assetType_ != nullptr;};
      void deleteAssetType() { this->assetType_ = nullptr;};
      inline int32_t getAssetType() const { DARABONBA_PTR_GET_DEFAULT(assetType_, 0) };
      inline RiskAssets& setAssetType(int32_t assetType) { DARABONBA_PTR_SET_VALUE(assetType_, assetType) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline RiskAssets& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline RiskAssets& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // instanceName Field Functions 
      bool hasInstanceName() const { return this->instanceName_ != nullptr;};
      void deleteInstanceName() { this->instanceName_ = nullptr;};
      inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
      inline RiskAssets& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


      // internetIp Field Functions 
      bool hasInternetIp() const { return this->internetIp_ != nullptr;};
      void deleteInternetIp() { this->internetIp_ = nullptr;};
      inline string getInternetIp() const { DARABONBA_PTR_GET_DEFAULT(internetIp_, "") };
      inline RiskAssets& setInternetIp(string internetIp) { DARABONBA_PTR_SET_VALUE(internetIp_, internetIp) };


      // intranetIp Field Functions 
      bool hasIntranetIp() const { return this->intranetIp_ != nullptr;};
      void deleteIntranetIp() { this->intranetIp_ = nullptr;};
      inline string getIntranetIp() const { DARABONBA_PTR_GET_DEFAULT(intranetIp_, "") };
      inline RiskAssets& setIntranetIp(string intranetIp) { DARABONBA_PTR_SET_VALUE(intranetIp_, intranetIp) };


      // pathCnt Field Functions 
      bool hasPathCnt() const { return this->pathCnt_ != nullptr;};
      void deletePathCnt() { this->pathCnt_ = nullptr;};
      inline int32_t getPathCnt() const { DARABONBA_PTR_GET_DEFAULT(pathCnt_, 0) };
      inline RiskAssets& setPathCnt(int32_t pathCnt) { DARABONBA_PTR_SET_VALUE(pathCnt_, pathCnt) };


      // pathStatistics Field Functions 
      bool hasPathStatistics() const { return this->pathStatistics_ != nullptr;};
      void deletePathStatistics() { this->pathStatistics_ = nullptr;};
      inline const RiskAssets::PathStatistics & getPathStatistics() const { DARABONBA_PTR_GET_CONST(pathStatistics_, RiskAssets::PathStatistics) };
      inline RiskAssets::PathStatistics getPathStatistics() { DARABONBA_PTR_GET(pathStatistics_, RiskAssets::PathStatistics) };
      inline RiskAssets& setPathStatistics(const RiskAssets::PathStatistics & pathStatistics) { DARABONBA_PTR_SET_VALUE(pathStatistics_, pathStatistics) };
      inline RiskAssets& setPathStatistics(RiskAssets::PathStatistics && pathStatistics) { DARABONBA_PTR_SET_RVALUE(pathStatistics_, pathStatistics) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline RiskAssets& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<string>) };
      inline vector<string> getTags() { DARABONBA_PTR_GET(tags_, vector<string>) };
      inline RiskAssets& setTags(const vector<string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline RiskAssets& setTags(vector<string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // uuid Field Functions 
      bool hasUuid() const { return this->uuid_ != nullptr;};
      void deleteUuid() { this->uuid_ = nullptr;};
      inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
      inline RiskAssets& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


      // vendor Field Functions 
      bool hasVendor() const { return this->vendor_ != nullptr;};
      void deleteVendor() { this->vendor_ = nullptr;};
      inline int32_t getVendor() const { DARABONBA_PTR_GET_DEFAULT(vendor_, 0) };
      inline RiskAssets& setVendor(int32_t vendor) { DARABONBA_PTR_SET_VALUE(vendor_, vendor) };


    protected:
      // The asset subtype code of the cloud asset. This code is interpreted together with AssetType. Known valid values:
      // - When AssetType is 0 (ECS), the value is **100**.
      // - When AssetType is 1 (Load balancing), **0** indicates CLB, **1** indicates ALB, and **3** indicates NLB.
      // - When AssetType is 9 (VPC), **0** indicates NAT, and **1** indicates EIP.
      shared_ptr<int32_t> assetSubType_ {};
      // The asset type code of the cloud asset in the cloud asset platform coding system. This code forms a triplet with Vendor and AssetSubType to identify the asset type. Known valid values:
      // - **0**: ECS.
      // - **1**: Load balancing (CLB, ALB, or NLB).
      // - **3**: RDS.
      // - **4**: MongoDB.
      // - **5**: Redis.
      // - **9**: VPC (NAT or EIP).
      // - **12**: CDN.
      // - **13**: Certificate.
      // - **17**: WAF.
      // - **18**: OSS.
      // - **30**: API Gateway.
      // - **38**: ECI.
      // - **40**: Function Compute.
      // - **50**: Domain name.
      // - **53**: PAI.
      // - **71**: Memcache.
      shared_ptr<int32_t> assetType_ {};
      // The ID of the risky asset record. You can use this ID as the value for the id filter key in Criteria.
      shared_ptr<int64_t> id_ {};
      // The instance ID of the cloud asset.
      shared_ptr<string> instanceId_ {};
      // The instance name. For ECS assets, the value is the machine name from the basic asset information in Security Center. For non-ECS assets, the value is the instance name from the cloud asset details. If the instance name is unavailable, the instance ID is used.
      shared_ptr<string> instanceName_ {};
      // The public IP address of the server. This field is returned only for ECS assets and is empty for non-ECS assets.
      shared_ptr<string> internetIp_ {};
      // The private IP address of the server. This field is returned only for ECS assets and is empty for non-ECS assets.
      shared_ptr<string> intranetIp_ {};
      // The number of reachable attack paths that end at the asset. If no paths exist, 0 is returned.
      shared_ptr<int32_t> pathCnt_ {};
      // The statistics on the risk levels of attack paths that end at the asset. Paths are counted in tiers based on path scores and thresholds.
      shared_ptr<RiskAssets::PathStatistics> pathStatistics_ {};
      // The region ID of the asset.
      // > For the mappings between region IDs and region names, see [Regions and zones](https://help.aliyun.com/document_detail/40654.html).
      shared_ptr<string> regionId_ {};
      // The list of risk tags for the asset.
      shared_ptr<vector<string>> tags_ {};
      // The UUID of the asset. For ECS assets, the value is the UUID of the Security Center agent on the server. For non-ECS assets, the value is the instance ID of the cloud asset.
      shared_ptr<string> uuid_ {};
      // The vendor code of the cloud asset. Valid values:
      // - **0**: Alibaba Cloud.
      // - **3**: Tencent Cloud.
      // - **4**: Huawei Cloud.
      // - **5**: Azure.
      // - **7**: AWS.
      // - **14**: Volcengine.
      // - **16**: GCP.
      shared_ptr<int32_t> vendor_ {};
    };

    class PageInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const PageInfo& obj) { 
        DARABONBA_PTR_TO_JSON(Count, count_);
        DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
      };
      friend void from_json(const Darabonba::Json& j, PageInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(Count, count_);
        DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
      };
      PageInfo() = default ;
      PageInfo(const PageInfo &) = default ;
      PageInfo(PageInfo &&) = default ;
      PageInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~PageInfo() = default ;
      PageInfo& operator=(const PageInfo &) = default ;
      PageInfo& operator=(PageInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->count_ == nullptr
        && this->currentPage_ == nullptr && this->pageSize_ == nullptr && this->totalCount_ == nullptr; };
      // count Field Functions 
      bool hasCount() const { return this->count_ != nullptr;};
      void deleteCount() { this->count_ = nullptr;};
      inline int32_t getCount() const { DARABONBA_PTR_GET_DEFAULT(count_, 0) };
      inline PageInfo& setCount(int32_t count) { DARABONBA_PTR_SET_VALUE(count_, count) };


      // currentPage Field Functions 
      bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
      void deleteCurrentPage() { this->currentPage_ = nullptr;};
      inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
      inline PageInfo& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline PageInfo& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // totalCount Field Functions 
      bool hasTotalCount() const { return this->totalCount_ != nullptr;};
      void deleteTotalCount() { this->totalCount_ = nullptr;};
      inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
      inline PageInfo& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


    protected:
      // The number of entries returned on the current page in a paging query.
      shared_ptr<int32_t> count_ {};
      // The current page number in a paging query.
      shared_ptr<int32_t> currentPage_ {};
      // The number of entries returned per page. Default value: 10.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of risky assets that meet the filter conditions.
      shared_ptr<int32_t> totalCount_ {};
    };

    virtual bool empty() const override { return this->pageInfo_ == nullptr
        && this->requestId_ == nullptr && this->riskAssets_ == nullptr; };
    // pageInfo Field Functions 
    bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
    void deletePageInfo() { this->pageInfo_ = nullptr;};
    inline const ListRiskAttackSurfaceAssetsResponseBody::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, ListRiskAttackSurfaceAssetsResponseBody::PageInfo) };
    inline ListRiskAttackSurfaceAssetsResponseBody::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, ListRiskAttackSurfaceAssetsResponseBody::PageInfo) };
    inline ListRiskAttackSurfaceAssetsResponseBody& setPageInfo(const ListRiskAttackSurfaceAssetsResponseBody::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
    inline ListRiskAttackSurfaceAssetsResponseBody& setPageInfo(ListRiskAttackSurfaceAssetsResponseBody::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListRiskAttackSurfaceAssetsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // riskAssets Field Functions 
    bool hasRiskAssets() const { return this->riskAssets_ != nullptr;};
    void deleteRiskAssets() { this->riskAssets_ = nullptr;};
    inline const vector<ListRiskAttackSurfaceAssetsResponseBody::RiskAssets> & getRiskAssets() const { DARABONBA_PTR_GET_CONST(riskAssets_, vector<ListRiskAttackSurfaceAssetsResponseBody::RiskAssets>) };
    inline vector<ListRiskAttackSurfaceAssetsResponseBody::RiskAssets> getRiskAssets() { DARABONBA_PTR_GET(riskAssets_, vector<ListRiskAttackSurfaceAssetsResponseBody::RiskAssets>) };
    inline ListRiskAttackSurfaceAssetsResponseBody& setRiskAssets(const vector<ListRiskAttackSurfaceAssetsResponseBody::RiskAssets> & riskAssets) { DARABONBA_PTR_SET_VALUE(riskAssets_, riskAssets) };
    inline ListRiskAttackSurfaceAssetsResponseBody& setRiskAssets(vector<ListRiskAttackSurfaceAssetsResponseBody::RiskAssets> && riskAssets) { DARABONBA_PTR_SET_RVALUE(riskAssets_, riskAssets) };


  protected:
    // The pagination information.
    shared_ptr<ListRiskAttackSurfaceAssetsResponseBody::PageInfo> pageInfo_ {};
    // The request ID. This ID is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot issues.
    shared_ptr<string> requestId_ {};
    // The list of risky assets. Each item represents an attack surface risk record where the cloud asset is the endpoint.
    shared_ptr<vector<ListRiskAttackSurfaceAssetsResponseBody::RiskAssets>> riskAssets_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
