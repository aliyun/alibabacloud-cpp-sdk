// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDISCOVERYASSETSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTDISCOVERYASSETSRESPONSEBODY_HPP_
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
  class ListDiscoveryAssetsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDiscoveryAssetsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DiscoveryAssets, discoveryAssets_);
      DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, ListDiscoveryAssetsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DiscoveryAssets, discoveryAssets_);
      DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    ListDiscoveryAssetsResponseBody() = default ;
    ListDiscoveryAssetsResponseBody(const ListDiscoveryAssetsResponseBody &) = default ;
    ListDiscoveryAssetsResponseBody(ListDiscoveryAssetsResponseBody &&) = default ;
    ListDiscoveryAssetsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDiscoveryAssetsResponseBody() = default ;
    ListDiscoveryAssetsResponseBody& operator=(const ListDiscoveryAssetsResponseBody &) = default ;
    ListDiscoveryAssetsResponseBody& operator=(ListDiscoveryAssetsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
      // The number of entries on the current page.
      shared_ptr<int32_t> count_ {};
      // The current page number.
      shared_ptr<int32_t> currentPage_ {};
      // The number of entries returned per page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of entries.
      shared_ptr<int32_t> totalCount_ {};
    };

    class DiscoveryAssets : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DiscoveryAssets& obj) { 
        DARABONBA_PTR_TO_JSON(Algorithm, algorithm_);
        DARABONBA_PTR_TO_JSON(ApplicationList, applicationList_);
        DARABONBA_PTR_TO_JSON(AssetCount, assetCount_);
        DARABONBA_PTR_TO_JSON(AssetDetail, assetDetail_);
        DARABONBA_PTR_TO_JSON(AssetInfo, assetInfo_);
        DARABONBA_PTR_TO_JSON(Brand, brand_);
        DARABONBA_PTR_TO_JSON(CertType, certType_);
        DARABONBA_PTR_TO_JSON(CertVersion, certVersion_);
        DARABONBA_PTR_TO_JSON(Country, country_);
        DARABONBA_PTR_TO_JSON(CreateTime, createTime_);
        DARABONBA_PTR_TO_JSON(Dns, dns_);
        DARABONBA_PTR_TO_JSON(Domain, domain_);
        DARABONBA_PTR_TO_JSON(DomainStatus, domainStatus_);
        DARABONBA_PTR_TO_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_TO_JSON(ISP, ISP_);
        DARABONBA_PTR_TO_JSON(Id, id_);
        DARABONBA_PTR_TO_JSON(IpAddress, ipAddress_);
        DARABONBA_PTR_TO_JSON(Issuer, issuer_);
        DARABONBA_PTR_TO_JSON(LicenseStatus, licenseStatus_);
        DARABONBA_PTR_TO_JSON(OwnerDepartment, ownerDepartment_);
        DARABONBA_PTR_TO_JSON(Port, port_);
        DARABONBA_PTR_TO_JSON(PortCount, portCount_);
        DARABONBA_PTR_TO_JSON(Product, product_);
        DARABONBA_PTR_TO_JSON(Protocol, protocol_);
        DARABONBA_PTR_TO_JSON(Reg, reg_);
        DARABONBA_PTR_TO_JSON(RelatedDomain, relatedDomain_);
        DARABONBA_PTR_TO_JSON(RelatedIP, relatedIP_);
        DARABONBA_PTR_TO_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_TO_JSON(ResourceName, resourceName_);
        DARABONBA_PTR_TO_JSON(RootDomain, rootDomain_);
        DARABONBA_PTR_TO_JSON(SerialNumber, serialNumber_);
        DARABONBA_PTR_TO_JSON(Service, service_);
        DARABONBA_PTR_TO_JSON(Source, source_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(SubDomain, subDomain_);
        DARABONBA_PTR_TO_JSON(TagList, tagList_);
        DARABONBA_PTR_TO_JSON(WebName, webName_);
        DARABONBA_PTR_TO_JSON(WebUrl, webUrl_);
        DARABONBA_PTR_TO_JSON(WebVersion, webVersion_);
      };
      friend void from_json(const Darabonba::Json& j, DiscoveryAssets& obj) { 
        DARABONBA_PTR_FROM_JSON(Algorithm, algorithm_);
        DARABONBA_PTR_FROM_JSON(ApplicationList, applicationList_);
        DARABONBA_PTR_FROM_JSON(AssetCount, assetCount_);
        DARABONBA_PTR_FROM_JSON(AssetDetail, assetDetail_);
        DARABONBA_PTR_FROM_JSON(AssetInfo, assetInfo_);
        DARABONBA_PTR_FROM_JSON(Brand, brand_);
        DARABONBA_PTR_FROM_JSON(CertType, certType_);
        DARABONBA_PTR_FROM_JSON(CertVersion, certVersion_);
        DARABONBA_PTR_FROM_JSON(Country, country_);
        DARABONBA_PTR_FROM_JSON(CreateTime, createTime_);
        DARABONBA_PTR_FROM_JSON(Dns, dns_);
        DARABONBA_PTR_FROM_JSON(Domain, domain_);
        DARABONBA_PTR_FROM_JSON(DomainStatus, domainStatus_);
        DARABONBA_PTR_FROM_JSON(ExpireTime, expireTime_);
        DARABONBA_PTR_FROM_JSON(ISP, ISP_);
        DARABONBA_PTR_FROM_JSON(Id, id_);
        DARABONBA_PTR_FROM_JSON(IpAddress, ipAddress_);
        DARABONBA_PTR_FROM_JSON(Issuer, issuer_);
        DARABONBA_PTR_FROM_JSON(LicenseStatus, licenseStatus_);
        DARABONBA_PTR_FROM_JSON(OwnerDepartment, ownerDepartment_);
        DARABONBA_PTR_FROM_JSON(Port, port_);
        DARABONBA_PTR_FROM_JSON(PortCount, portCount_);
        DARABONBA_PTR_FROM_JSON(Product, product_);
        DARABONBA_PTR_FROM_JSON(Protocol, protocol_);
        DARABONBA_PTR_FROM_JSON(Reg, reg_);
        DARABONBA_PTR_FROM_JSON(RelatedDomain, relatedDomain_);
        DARABONBA_PTR_FROM_JSON(RelatedIP, relatedIP_);
        DARABONBA_PTR_FROM_JSON(ResourceId, resourceId_);
        DARABONBA_PTR_FROM_JSON(ResourceName, resourceName_);
        DARABONBA_PTR_FROM_JSON(RootDomain, rootDomain_);
        DARABONBA_PTR_FROM_JSON(SerialNumber, serialNumber_);
        DARABONBA_PTR_FROM_JSON(Service, service_);
        DARABONBA_PTR_FROM_JSON(Source, source_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(SubDomain, subDomain_);
        DARABONBA_PTR_FROM_JSON(TagList, tagList_);
        DARABONBA_PTR_FROM_JSON(WebName, webName_);
        DARABONBA_PTR_FROM_JSON(WebUrl, webUrl_);
        DARABONBA_PTR_FROM_JSON(WebVersion, webVersion_);
      };
      DiscoveryAssets() = default ;
      DiscoveryAssets(const DiscoveryAssets &) = default ;
      DiscoveryAssets(DiscoveryAssets &&) = default ;
      DiscoveryAssets(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DiscoveryAssets() = default ;
      DiscoveryAssets& operator=(const DiscoveryAssets &) = default ;
      DiscoveryAssets& operator=(DiscoveryAssets &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class TagList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TagList& obj) { 
          DARABONBA_PTR_TO_JSON(TagId, tagId_);
        };
        friend void from_json(const Darabonba::Json& j, TagList& obj) { 
          DARABONBA_PTR_FROM_JSON(TagId, tagId_);
        };
        TagList() = default ;
        TagList(const TagList &) = default ;
        TagList(TagList &&) = default ;
        TagList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TagList() = default ;
        TagList& operator=(const TagList &) = default ;
        TagList& operator=(TagList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->tagId_ == nullptr; };
        // tagId Field Functions 
        bool hasTagId() const { return this->tagId_ != nullptr;};
        void deleteTagId() { this->tagId_ = nullptr;};
        inline int64_t getTagId() const { DARABONBA_PTR_GET_DEFAULT(tagId_, 0L) };
        inline TagList& setTagId(int64_t tagId) { DARABONBA_PTR_SET_VALUE(tagId_, tagId) };


      protected:
        // The ID of the tag.
        shared_ptr<int64_t> tagId_ {};
      };

      class AssetInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const AssetInfo& obj) { 
          DARABONBA_PTR_TO_JSON(AssetSubType, assetSubType_);
          DARABONBA_PTR_TO_JSON(AssetType, assetType_);
          DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
          DARABONBA_PTR_TO_JSON(RegionId, regionId_);
          DARABONBA_PTR_TO_JSON(Vendor, vendor_);
        };
        friend void from_json(const Darabonba::Json& j, AssetInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(AssetSubType, assetSubType_);
          DARABONBA_PTR_FROM_JSON(AssetType, assetType_);
          DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
          DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
          DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
          DARABONBA_PTR_FROM_JSON(Vendor, vendor_);
        };
        AssetInfo() = default ;
        AssetInfo(const AssetInfo &) = default ;
        AssetInfo(AssetInfo &&) = default ;
        AssetInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~AssetInfo() = default ;
        AssetInfo& operator=(const AssetInfo &) = default ;
        AssetInfo& operator=(AssetInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->assetSubType_ == nullptr
        && this->assetType_ == nullptr && this->instanceId_ == nullptr && this->instanceName_ == nullptr && this->regionId_ == nullptr && this->vendor_ == nullptr; };
        // assetSubType Field Functions 
        bool hasAssetSubType() const { return this->assetSubType_ != nullptr;};
        void deleteAssetSubType() { this->assetSubType_ = nullptr;};
        inline int32_t getAssetSubType() const { DARABONBA_PTR_GET_DEFAULT(assetSubType_, 0) };
        inline AssetInfo& setAssetSubType(int32_t assetSubType) { DARABONBA_PTR_SET_VALUE(assetSubType_, assetSubType) };


        // assetType Field Functions 
        bool hasAssetType() const { return this->assetType_ != nullptr;};
        void deleteAssetType() { this->assetType_ = nullptr;};
        inline int32_t getAssetType() const { DARABONBA_PTR_GET_DEFAULT(assetType_, 0) };
        inline AssetInfo& setAssetType(int32_t assetType) { DARABONBA_PTR_SET_VALUE(assetType_, assetType) };


        // instanceId Field Functions 
        bool hasInstanceId() const { return this->instanceId_ != nullptr;};
        void deleteInstanceId() { this->instanceId_ = nullptr;};
        inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
        inline AssetInfo& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


        // instanceName Field Functions 
        bool hasInstanceName() const { return this->instanceName_ != nullptr;};
        void deleteInstanceName() { this->instanceName_ = nullptr;};
        inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
        inline AssetInfo& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


        // regionId Field Functions 
        bool hasRegionId() const { return this->regionId_ != nullptr;};
        void deleteRegionId() { this->regionId_ = nullptr;};
        inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
        inline AssetInfo& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


        // vendor Field Functions 
        bool hasVendor() const { return this->vendor_ != nullptr;};
        void deleteVendor() { this->vendor_ = nullptr;};
        inline int32_t getVendor() const { DARABONBA_PTR_GET_DEFAULT(vendor_, 0) };
        inline AssetInfo& setVendor(int32_t vendor) { DARABONBA_PTR_SET_VALUE(vendor_, vendor) };


      protected:
        // The subtype of the cloud asset.
        shared_ptr<int32_t> assetSubType_ {};
        // The Asset Type of the cloud asset.
        shared_ptr<int32_t> assetType_ {};
        // The instance ID of the cloud asset.
        shared_ptr<string> instanceId_ {};
        // The name of the cloud asset instance. If the name is empty, the instance ID is returned instead.
        shared_ptr<string> instanceName_ {};
        // The ID of the region where the cloud asset is located.
        shared_ptr<string> regionId_ {};
        // The vendor of the cloud asset. A value of 0 indicates Alibaba Cloud.
        shared_ptr<int32_t> vendor_ {};
      };

      virtual bool empty() const override { return this->algorithm_ == nullptr
        && this->applicationList_ == nullptr && this->assetCount_ == nullptr && this->assetDetail_ == nullptr && this->assetInfo_ == nullptr && this->brand_ == nullptr
        && this->certType_ == nullptr && this->certVersion_ == nullptr && this->country_ == nullptr && this->createTime_ == nullptr && this->dns_ == nullptr
        && this->domain_ == nullptr && this->domainStatus_ == nullptr && this->expireTime_ == nullptr && this->ISP_ == nullptr && this->id_ == nullptr
        && this->ipAddress_ == nullptr && this->issuer_ == nullptr && this->licenseStatus_ == nullptr && this->ownerDepartment_ == nullptr && this->port_ == nullptr
        && this->portCount_ == nullptr && this->product_ == nullptr && this->protocol_ == nullptr && this->reg_ == nullptr && this->relatedDomain_ == nullptr
        && this->relatedIP_ == nullptr && this->resourceId_ == nullptr && this->resourceName_ == nullptr && this->rootDomain_ == nullptr && this->serialNumber_ == nullptr
        && this->service_ == nullptr && this->source_ == nullptr && this->status_ == nullptr && this->subDomain_ == nullptr && this->tagList_ == nullptr
        && this->webName_ == nullptr && this->webUrl_ == nullptr && this->webVersion_ == nullptr; };
      // algorithm Field Functions 
      bool hasAlgorithm() const { return this->algorithm_ != nullptr;};
      void deleteAlgorithm() { this->algorithm_ = nullptr;};
      inline string getAlgorithm() const { DARABONBA_PTR_GET_DEFAULT(algorithm_, "") };
      inline DiscoveryAssets& setAlgorithm(string algorithm) { DARABONBA_PTR_SET_VALUE(algorithm_, algorithm) };


      // applicationList Field Functions 
      bool hasApplicationList() const { return this->applicationList_ != nullptr;};
      void deleteApplicationList() { this->applicationList_ = nullptr;};
      inline const vector<string> & getApplicationList() const { DARABONBA_PTR_GET_CONST(applicationList_, vector<string>) };
      inline vector<string> getApplicationList() { DARABONBA_PTR_GET(applicationList_, vector<string>) };
      inline DiscoveryAssets& setApplicationList(const vector<string> & applicationList) { DARABONBA_PTR_SET_VALUE(applicationList_, applicationList) };
      inline DiscoveryAssets& setApplicationList(vector<string> && applicationList) { DARABONBA_PTR_SET_RVALUE(applicationList_, applicationList) };


      // assetCount Field Functions 
      bool hasAssetCount() const { return this->assetCount_ != nullptr;};
      void deleteAssetCount() { this->assetCount_ = nullptr;};
      inline int32_t getAssetCount() const { DARABONBA_PTR_GET_DEFAULT(assetCount_, 0) };
      inline DiscoveryAssets& setAssetCount(int32_t assetCount) { DARABONBA_PTR_SET_VALUE(assetCount_, assetCount) };


      // assetDetail Field Functions 
      bool hasAssetDetail() const { return this->assetDetail_ != nullptr;};
      void deleteAssetDetail() { this->assetDetail_ = nullptr;};
      inline string getAssetDetail() const { DARABONBA_PTR_GET_DEFAULT(assetDetail_, "") };
      inline DiscoveryAssets& setAssetDetail(string assetDetail) { DARABONBA_PTR_SET_VALUE(assetDetail_, assetDetail) };


      // assetInfo Field Functions 
      bool hasAssetInfo() const { return this->assetInfo_ != nullptr;};
      void deleteAssetInfo() { this->assetInfo_ = nullptr;};
      inline const DiscoveryAssets::AssetInfo & getAssetInfo() const { DARABONBA_PTR_GET_CONST(assetInfo_, DiscoveryAssets::AssetInfo) };
      inline DiscoveryAssets::AssetInfo getAssetInfo() { DARABONBA_PTR_GET(assetInfo_, DiscoveryAssets::AssetInfo) };
      inline DiscoveryAssets& setAssetInfo(const DiscoveryAssets::AssetInfo & assetInfo) { DARABONBA_PTR_SET_VALUE(assetInfo_, assetInfo) };
      inline DiscoveryAssets& setAssetInfo(DiscoveryAssets::AssetInfo && assetInfo) { DARABONBA_PTR_SET_RVALUE(assetInfo_, assetInfo) };


      // brand Field Functions 
      bool hasBrand() const { return this->brand_ != nullptr;};
      void deleteBrand() { this->brand_ = nullptr;};
      inline string getBrand() const { DARABONBA_PTR_GET_DEFAULT(brand_, "") };
      inline DiscoveryAssets& setBrand(string brand) { DARABONBA_PTR_SET_VALUE(brand_, brand) };


      // certType Field Functions 
      bool hasCertType() const { return this->certType_ != nullptr;};
      void deleteCertType() { this->certType_ = nullptr;};
      inline string getCertType() const { DARABONBA_PTR_GET_DEFAULT(certType_, "") };
      inline DiscoveryAssets& setCertType(string certType) { DARABONBA_PTR_SET_VALUE(certType_, certType) };


      // certVersion Field Functions 
      bool hasCertVersion() const { return this->certVersion_ != nullptr;};
      void deleteCertVersion() { this->certVersion_ = nullptr;};
      inline string getCertVersion() const { DARABONBA_PTR_GET_DEFAULT(certVersion_, "") };
      inline DiscoveryAssets& setCertVersion(string certVersion) { DARABONBA_PTR_SET_VALUE(certVersion_, certVersion) };


      // country Field Functions 
      bool hasCountry() const { return this->country_ != nullptr;};
      void deleteCountry() { this->country_ = nullptr;};
      inline string getCountry() const { DARABONBA_PTR_GET_DEFAULT(country_, "") };
      inline DiscoveryAssets& setCountry(string country) { DARABONBA_PTR_SET_VALUE(country_, country) };


      // createTime Field Functions 
      bool hasCreateTime() const { return this->createTime_ != nullptr;};
      void deleteCreateTime() { this->createTime_ = nullptr;};
      inline int64_t getCreateTime() const { DARABONBA_PTR_GET_DEFAULT(createTime_, 0L) };
      inline DiscoveryAssets& setCreateTime(int64_t createTime) { DARABONBA_PTR_SET_VALUE(createTime_, createTime) };


      // dns Field Functions 
      bool hasDns() const { return this->dns_ != nullptr;};
      void deleteDns() { this->dns_ = nullptr;};
      inline string getDns() const { DARABONBA_PTR_GET_DEFAULT(dns_, "") };
      inline DiscoveryAssets& setDns(string dns) { DARABONBA_PTR_SET_VALUE(dns_, dns) };


      // domain Field Functions 
      bool hasDomain() const { return this->domain_ != nullptr;};
      void deleteDomain() { this->domain_ = nullptr;};
      inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
      inline DiscoveryAssets& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


      // domainStatus Field Functions 
      bool hasDomainStatus() const { return this->domainStatus_ != nullptr;};
      void deleteDomainStatus() { this->domainStatus_ = nullptr;};
      inline string getDomainStatus() const { DARABONBA_PTR_GET_DEFAULT(domainStatus_, "") };
      inline DiscoveryAssets& setDomainStatus(string domainStatus) { DARABONBA_PTR_SET_VALUE(domainStatus_, domainStatus) };


      // expireTime Field Functions 
      bool hasExpireTime() const { return this->expireTime_ != nullptr;};
      void deleteExpireTime() { this->expireTime_ = nullptr;};
      inline int64_t getExpireTime() const { DARABONBA_PTR_GET_DEFAULT(expireTime_, 0L) };
      inline DiscoveryAssets& setExpireTime(int64_t expireTime) { DARABONBA_PTR_SET_VALUE(expireTime_, expireTime) };


      // ISP Field Functions 
      bool hasISP() const { return this->ISP_ != nullptr;};
      void deleteISP() { this->ISP_ = nullptr;};
      inline string getISP() const { DARABONBA_PTR_GET_DEFAULT(ISP_, "") };
      inline DiscoveryAssets& setISP(string ISP) { DARABONBA_PTR_SET_VALUE(ISP_, ISP) };


      // id Field Functions 
      bool hasId() const { return this->id_ != nullptr;};
      void deleteId() { this->id_ = nullptr;};
      inline int64_t getId() const { DARABONBA_PTR_GET_DEFAULT(id_, 0L) };
      inline DiscoveryAssets& setId(int64_t id) { DARABONBA_PTR_SET_VALUE(id_, id) };


      // ipAddress Field Functions 
      bool hasIpAddress() const { return this->ipAddress_ != nullptr;};
      void deleteIpAddress() { this->ipAddress_ = nullptr;};
      inline string getIpAddress() const { DARABONBA_PTR_GET_DEFAULT(ipAddress_, "") };
      inline DiscoveryAssets& setIpAddress(string ipAddress) { DARABONBA_PTR_SET_VALUE(ipAddress_, ipAddress) };


      // issuer Field Functions 
      bool hasIssuer() const { return this->issuer_ != nullptr;};
      void deleteIssuer() { this->issuer_ = nullptr;};
      inline string getIssuer() const { DARABONBA_PTR_GET_DEFAULT(issuer_, "") };
      inline DiscoveryAssets& setIssuer(string issuer) { DARABONBA_PTR_SET_VALUE(issuer_, issuer) };


      // licenseStatus Field Functions 
      bool hasLicenseStatus() const { return this->licenseStatus_ != nullptr;};
      void deleteLicenseStatus() { this->licenseStatus_ = nullptr;};
      inline string getLicenseStatus() const { DARABONBA_PTR_GET_DEFAULT(licenseStatus_, "") };
      inline DiscoveryAssets& setLicenseStatus(string licenseStatus) { DARABONBA_PTR_SET_VALUE(licenseStatus_, licenseStatus) };


      // ownerDepartment Field Functions 
      bool hasOwnerDepartment() const { return this->ownerDepartment_ != nullptr;};
      void deleteOwnerDepartment() { this->ownerDepartment_ = nullptr;};
      inline string getOwnerDepartment() const { DARABONBA_PTR_GET_DEFAULT(ownerDepartment_, "") };
      inline DiscoveryAssets& setOwnerDepartment(string ownerDepartment) { DARABONBA_PTR_SET_VALUE(ownerDepartment_, ownerDepartment) };


      // port Field Functions 
      bool hasPort() const { return this->port_ != nullptr;};
      void deletePort() { this->port_ = nullptr;};
      inline string getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, "") };
      inline DiscoveryAssets& setPort(string port) { DARABONBA_PTR_SET_VALUE(port_, port) };


      // portCount Field Functions 
      bool hasPortCount() const { return this->portCount_ != nullptr;};
      void deletePortCount() { this->portCount_ = nullptr;};
      inline int32_t getPortCount() const { DARABONBA_PTR_GET_DEFAULT(portCount_, 0) };
      inline DiscoveryAssets& setPortCount(int32_t portCount) { DARABONBA_PTR_SET_VALUE(portCount_, portCount) };


      // product Field Functions 
      bool hasProduct() const { return this->product_ != nullptr;};
      void deleteProduct() { this->product_ = nullptr;};
      inline string getProduct() const { DARABONBA_PTR_GET_DEFAULT(product_, "") };
      inline DiscoveryAssets& setProduct(string product) { DARABONBA_PTR_SET_VALUE(product_, product) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline DiscoveryAssets& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


      // reg Field Functions 
      bool hasReg() const { return this->reg_ != nullptr;};
      void deleteReg() { this->reg_ = nullptr;};
      inline string getReg() const { DARABONBA_PTR_GET_DEFAULT(reg_, "") };
      inline DiscoveryAssets& setReg(string reg) { DARABONBA_PTR_SET_VALUE(reg_, reg) };


      // relatedDomain Field Functions 
      bool hasRelatedDomain() const { return this->relatedDomain_ != nullptr;};
      void deleteRelatedDomain() { this->relatedDomain_ = nullptr;};
      inline const vector<string> & getRelatedDomain() const { DARABONBA_PTR_GET_CONST(relatedDomain_, vector<string>) };
      inline vector<string> getRelatedDomain() { DARABONBA_PTR_GET(relatedDomain_, vector<string>) };
      inline DiscoveryAssets& setRelatedDomain(const vector<string> & relatedDomain) { DARABONBA_PTR_SET_VALUE(relatedDomain_, relatedDomain) };
      inline DiscoveryAssets& setRelatedDomain(vector<string> && relatedDomain) { DARABONBA_PTR_SET_RVALUE(relatedDomain_, relatedDomain) };


      // relatedIP Field Functions 
      bool hasRelatedIP() const { return this->relatedIP_ != nullptr;};
      void deleteRelatedIP() { this->relatedIP_ = nullptr;};
      inline const vector<string> & getRelatedIP() const { DARABONBA_PTR_GET_CONST(relatedIP_, vector<string>) };
      inline vector<string> getRelatedIP() { DARABONBA_PTR_GET(relatedIP_, vector<string>) };
      inline DiscoveryAssets& setRelatedIP(const vector<string> & relatedIP) { DARABONBA_PTR_SET_VALUE(relatedIP_, relatedIP) };
      inline DiscoveryAssets& setRelatedIP(vector<string> && relatedIP) { DARABONBA_PTR_SET_RVALUE(relatedIP_, relatedIP) };


      // resourceId Field Functions 
      bool hasResourceId() const { return this->resourceId_ != nullptr;};
      void deleteResourceId() { this->resourceId_ = nullptr;};
      inline string getResourceId() const { DARABONBA_PTR_GET_DEFAULT(resourceId_, "") };
      inline DiscoveryAssets& setResourceId(string resourceId) { DARABONBA_PTR_SET_VALUE(resourceId_, resourceId) };


      // resourceName Field Functions 
      bool hasResourceName() const { return this->resourceName_ != nullptr;};
      void deleteResourceName() { this->resourceName_ = nullptr;};
      inline string getResourceName() const { DARABONBA_PTR_GET_DEFAULT(resourceName_, "") };
      inline DiscoveryAssets& setResourceName(string resourceName) { DARABONBA_PTR_SET_VALUE(resourceName_, resourceName) };


      // rootDomain Field Functions 
      bool hasRootDomain() const { return this->rootDomain_ != nullptr;};
      void deleteRootDomain() { this->rootDomain_ = nullptr;};
      inline string getRootDomain() const { DARABONBA_PTR_GET_DEFAULT(rootDomain_, "") };
      inline DiscoveryAssets& setRootDomain(string rootDomain) { DARABONBA_PTR_SET_VALUE(rootDomain_, rootDomain) };


      // serialNumber Field Functions 
      bool hasSerialNumber() const { return this->serialNumber_ != nullptr;};
      void deleteSerialNumber() { this->serialNumber_ = nullptr;};
      inline string getSerialNumber() const { DARABONBA_PTR_GET_DEFAULT(serialNumber_, "") };
      inline DiscoveryAssets& setSerialNumber(string serialNumber) { DARABONBA_PTR_SET_VALUE(serialNumber_, serialNumber) };


      // service Field Functions 
      bool hasService() const { return this->service_ != nullptr;};
      void deleteService() { this->service_ = nullptr;};
      inline string getService() const { DARABONBA_PTR_GET_DEFAULT(service_, "") };
      inline DiscoveryAssets& setService(string service) { DARABONBA_PTR_SET_VALUE(service_, service) };


      // source Field Functions 
      bool hasSource() const { return this->source_ != nullptr;};
      void deleteSource() { this->source_ = nullptr;};
      inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
      inline DiscoveryAssets& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline DiscoveryAssets& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // subDomain Field Functions 
      bool hasSubDomain() const { return this->subDomain_ != nullptr;};
      void deleteSubDomain() { this->subDomain_ = nullptr;};
      inline string getSubDomain() const { DARABONBA_PTR_GET_DEFAULT(subDomain_, "") };
      inline DiscoveryAssets& setSubDomain(string subDomain) { DARABONBA_PTR_SET_VALUE(subDomain_, subDomain) };


      // tagList Field Functions 
      bool hasTagList() const { return this->tagList_ != nullptr;};
      void deleteTagList() { this->tagList_ = nullptr;};
      inline const vector<DiscoveryAssets::TagList> & getTagList() const { DARABONBA_PTR_GET_CONST(tagList_, vector<DiscoveryAssets::TagList>) };
      inline vector<DiscoveryAssets::TagList> getTagList() { DARABONBA_PTR_GET(tagList_, vector<DiscoveryAssets::TagList>) };
      inline DiscoveryAssets& setTagList(const vector<DiscoveryAssets::TagList> & tagList) { DARABONBA_PTR_SET_VALUE(tagList_, tagList) };
      inline DiscoveryAssets& setTagList(vector<DiscoveryAssets::TagList> && tagList) { DARABONBA_PTR_SET_RVALUE(tagList_, tagList) };


      // webName Field Functions 
      bool hasWebName() const { return this->webName_ != nullptr;};
      void deleteWebName() { this->webName_ = nullptr;};
      inline string getWebName() const { DARABONBA_PTR_GET_DEFAULT(webName_, "") };
      inline DiscoveryAssets& setWebName(string webName) { DARABONBA_PTR_SET_VALUE(webName_, webName) };


      // webUrl Field Functions 
      bool hasWebUrl() const { return this->webUrl_ != nullptr;};
      void deleteWebUrl() { this->webUrl_ = nullptr;};
      inline string getWebUrl() const { DARABONBA_PTR_GET_DEFAULT(webUrl_, "") };
      inline DiscoveryAssets& setWebUrl(string webUrl) { DARABONBA_PTR_SET_VALUE(webUrl_, webUrl) };


      // webVersion Field Functions 
      bool hasWebVersion() const { return this->webVersion_ != nullptr;};
      void deleteWebVersion() { this->webVersion_ = nullptr;};
      inline string getWebVersion() const { DARABONBA_PTR_GET_DEFAULT(webVersion_, "") };
      inline DiscoveryAssets& setWebVersion(string webVersion) { DARABONBA_PTR_SET_VALUE(webVersion_, webVersion) };


    protected:
      // The public key algorithm of the certificate.
      shared_ptr<string> algorithm_ {};
      // The list of application components.
      shared_ptr<vector<string>> applicationList_ {};
      // The number of cloud assets associated with the IP address.
      shared_ptr<int32_t> assetCount_ {};
      // The asset details. It is a JSON string and is returned only in the subdomain scenario. The keys include portPreview (port preview list), portTotalCount, urlCount, pageUrlCount, apiUrlCount, staticUrlCount, and apiCount.
      shared_ptr<string> assetDetail_ {};
      // The associated cloud asset information.
      shared_ptr<DiscoveryAssets::AssetInfo> assetInfo_ {};
      // The organization of the certificate subject.
      shared_ptr<string> brand_ {};
      // The type of the certificate.
      shared_ptr<string> certType_ {};
      // The version of the certificate.
      shared_ptr<string> certVersion_ {};
      // The country or region to which the IP address belongs.
      shared_ptr<string> country_ {};
      // The creation time. It is a UNIX timestamp in milliseconds. In the subdomain scenario, this is the WHOIS registration time. In the certificate scenario, this is the effective period of the certificate. In the website scenario, this is the discovery time.
      shared_ptr<int64_t> createTime_ {};
      // The WHOIS name server information. It is returned as an original string and may be a JSON array string.
      shared_ptr<string> dns_ {};
      // The subdomain. In the domain name details scenario, this is a concatenation of the domain name and port. In the cloud resource scenario, this is the asset key.
      shared_ptr<string> domain_ {};
      // The original value of the WHOIS domain name status.
      shared_ptr<string> domainStatus_ {};
      // The expiration time. It is a UNIX timestamp in milliseconds. In the subdomain scenario, this is the WHOIS expiration time. In the certificate scenario, this is the expiration time of the certificate.
      shared_ptr<int64_t> expireTime_ {};
      // The ISP to which the IP address belongs.
      shared_ptr<string> ISP_ {};
      // The ID of the asset record.
      shared_ptr<int64_t> id_ {};
      // The IP address.
      shared_ptr<string> ipAddress_ {};
      // The organization of the certificate issuer.
      shared_ptr<string> issuer_ {};
      // The status of the certificate. Valid values:
      // - **ASSIGNED**: Normal.
      // - **EXPIRED**: Expired.
      // - **INVALID**: Invalid.
      shared_ptr<string> licenseStatus_ {};
      // The owning department. This field is returned only in the subdomain scenario.
      shared_ptr<string> ownerDepartment_ {};
      // The port.
      shared_ptr<string> port_ {};
      // The number of open ports for the IP address.
      shared_ptr<int32_t> portCount_ {};
      // The product fingerprint.
      shared_ptr<string> product_ {};
      // The protocol.
      shared_ptr<string> protocol_ {};
      // The domain name registrar.
      shared_ptr<string> reg_ {};
      // The list of associated domain names.
      shared_ptr<vector<string>> relatedDomain_ {};
      // The list of associated IP addresses.
      shared_ptr<vector<string>> relatedIP_ {};
      // The ID of the cloud resource associated with the certificate.
      shared_ptr<string> resourceId_ {};
      // The name of the cloud resource associated with the certificate.
      shared_ptr<string> resourceName_ {};
      // The root domain name.
      shared_ptr<string> rootDomain_ {};
      // The certificate sequence number.
      shared_ptr<string> serialNumber_ {};
      // The service fingerprint.
      shared_ptr<string> service_ {};
      // The source of the asset. Valid values:
      // - **CLOUD_ASSET**: Cloud asset.
      // - **MULTI_CLOUD_ASSET**: Multi-cloud asset.
      // - **OUT_CLOUD**: Off-cloud asset.
      // - **BLUE_TEAM_SCAN**: Blue team scan.
      // - **ALIYUN_OPENAPI**: Alibaba Cloud OpenAPI.
      // - **BLUE_TEAM_CUSTOM_FEATURE**: Blue team custom feature.
      shared_ptr<string> source_ {};
      // The ownership status of the asset. Valid values:
      // - **ASSIGNED**: Confirmed.
      // - **UNCONFIRMED**: Unconfirmed.
      // - **UNDER_INVESTIGATION**: Under investigation.
      // - **IGNORED**: Ignored.
      // - **NOT_OWNED**: Not owned.
      shared_ptr<string> status_ {};
      // The subdomain to which the website belongs.
      shared_ptr<string> subDomain_ {};
      // The list of asset tags. The list returns only TagId.
      shared_ptr<vector<DiscoveryAssets::TagList>> tagList_ {};
      // The name of the website. This field is not returned in the current version.
      shared_ptr<string> webName_ {};
      // The URL of the website.
      shared_ptr<string> webUrl_ {};
      // The version of the website. This field is not returned in the current version.
      shared_ptr<string> webVersion_ {};
    };

    virtual bool empty() const override { return this->discoveryAssets_ == nullptr
        && this->pageInfo_ == nullptr && this->requestId_ == nullptr; };
    // discoveryAssets Field Functions 
    bool hasDiscoveryAssets() const { return this->discoveryAssets_ != nullptr;};
    void deleteDiscoveryAssets() { this->discoveryAssets_ = nullptr;};
    inline const vector<ListDiscoveryAssetsResponseBody::DiscoveryAssets> & getDiscoveryAssets() const { DARABONBA_PTR_GET_CONST(discoveryAssets_, vector<ListDiscoveryAssetsResponseBody::DiscoveryAssets>) };
    inline vector<ListDiscoveryAssetsResponseBody::DiscoveryAssets> getDiscoveryAssets() { DARABONBA_PTR_GET(discoveryAssets_, vector<ListDiscoveryAssetsResponseBody::DiscoveryAssets>) };
    inline ListDiscoveryAssetsResponseBody& setDiscoveryAssets(const vector<ListDiscoveryAssetsResponseBody::DiscoveryAssets> & discoveryAssets) { DARABONBA_PTR_SET_VALUE(discoveryAssets_, discoveryAssets) };
    inline ListDiscoveryAssetsResponseBody& setDiscoveryAssets(vector<ListDiscoveryAssetsResponseBody::DiscoveryAssets> && discoveryAssets) { DARABONBA_PTR_SET_RVALUE(discoveryAssets_, discoveryAssets) };


    // pageInfo Field Functions 
    bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
    void deletePageInfo() { this->pageInfo_ = nullptr;};
    inline const ListDiscoveryAssetsResponseBody::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, ListDiscoveryAssetsResponseBody::PageInfo) };
    inline ListDiscoveryAssetsResponseBody::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, ListDiscoveryAssetsResponseBody::PageInfo) };
    inline ListDiscoveryAssetsResponseBody& setPageInfo(const ListDiscoveryAssetsResponseBody::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
    inline ListDiscoveryAssetsResponseBody& setPageInfo(ListDiscoveryAssetsResponseBody::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListDiscoveryAssetsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The list of discovered assets.
    shared_ptr<vector<ListDiscoveryAssetsResponseBody::DiscoveryAssets>> discoveryAssets_ {};
    // The pagination information.
    shared_ptr<ListDiscoveryAssetsResponseBody::PageInfo> pageInfo_ {};
    // The ID of the request. It is a unique identifier generated by Alibaba Cloud for the request and can be used to troubleshoot and locate issues.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
