// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDOMAINBASICCONFIGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDOMAINBASICCONFIGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeDomainBasicConfigsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDomainBasicConfigsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccessType, accessType_);
      DARABONBA_PTR_TO_JSON(CloudNativeProductId, cloudNativeProductId_);
      DARABONBA_PTR_TO_JSON(DomainKey, domainKey_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(ResourceGroupId, resourceGroupId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDomainBasicConfigsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessType, accessType_);
      DARABONBA_PTR_FROM_JSON(CloudNativeProductId, cloudNativeProductId_);
      DARABONBA_PTR_FROM_JSON(DomainKey, domainKey_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(ResourceGroupId, resourceGroupId_);
    };
    DescribeDomainBasicConfigsRequest() = default ;
    DescribeDomainBasicConfigsRequest(const DescribeDomainBasicConfigsRequest &) = default ;
    DescribeDomainBasicConfigsRequest(DescribeDomainBasicConfigsRequest &&) = default ;
    DescribeDomainBasicConfigsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDomainBasicConfigsRequest() = default ;
    DescribeDomainBasicConfigsRequest& operator=(const DescribeDomainBasicConfigsRequest &) = default ;
    DescribeDomainBasicConfigsRequest& operator=(DescribeDomainBasicConfigsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accessType_ == nullptr
        && this->cloudNativeProductId_ == nullptr && this->domainKey_ == nullptr && this->instanceId_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr
        && this->regionId_ == nullptr && this->resourceGroupId_ == nullptr; };
    // accessType Field Functions 
    bool hasAccessType() const { return this->accessType_ != nullptr;};
    void deleteAccessType() { this->accessType_ = nullptr;};
    inline string getAccessType() const { DARABONBA_PTR_GET_DEFAULT(accessType_, "") };
    inline DescribeDomainBasicConfigsRequest& setAccessType(string accessType) { DARABONBA_PTR_SET_VALUE(accessType_, accessType) };


    // cloudNativeProductId Field Functions 
    bool hasCloudNativeProductId() const { return this->cloudNativeProductId_ != nullptr;};
    void deleteCloudNativeProductId() { this->cloudNativeProductId_ = nullptr;};
    inline int32_t getCloudNativeProductId() const { DARABONBA_PTR_GET_DEFAULT(cloudNativeProductId_, 0) };
    inline DescribeDomainBasicConfigsRequest& setCloudNativeProductId(int32_t cloudNativeProductId) { DARABONBA_PTR_SET_VALUE(cloudNativeProductId_, cloudNativeProductId) };


    // domainKey Field Functions 
    bool hasDomainKey() const { return this->domainKey_ != nullptr;};
    void deleteDomainKey() { this->domainKey_ = nullptr;};
    inline string getDomainKey() const { DARABONBA_PTR_GET_DEFAULT(domainKey_, "") };
    inline DescribeDomainBasicConfigsRequest& setDomainKey(string domainKey) { DARABONBA_PTR_SET_VALUE(domainKey_, domainKey) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline DescribeDomainBasicConfigsRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline DescribeDomainBasicConfigsRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeDomainBasicConfigsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeDomainBasicConfigsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline DescribeDomainBasicConfigsRequest& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


  protected:
    // The access mode of the domain name. This parameter is used to query domain configurations that are added to WAF for protection by using the specified access mode. Valid values:
    // 
    // - **waf-cloud-dns**: CNAME access.
    // - **waf-cloud-native**: transparent access.
    // 
    // If you do not specify this parameter, all domain configurations are queried.
    shared_ptr<string> accessType_ {};
    // The origin server type. This parameter is used to query domain configurations that are added to WAF for protection in transparent access mode by using the specified origin server type. Valid values:
    // - **0**: ECS instance.
    // - **1**: CLB instance.
    // - **2**: ALB instance.
    // 
    // If you do not specify this parameter, all domain configurations are queried.
    shared_ptr<int32_t> cloudNativeProductId_ {};
    // The keyword of the domain name. This parameter is used to query domain configurations that contain the specified keyword.
    // 
    // If you do not specify this parameter, all domain configurations are queried.
    shared_ptr<string> domainKey_ {};
    // The ID of the WAF instance.
    // > You can call the [DescribeInstanceInfo](https://help.aliyun.com/document_detail/140857.html) operation to query the ID of the current WAF instance.
    // 
    // This parameter is required.
    shared_ptr<string> instanceId_ {};
    // The page number for a paging query. Default value: **1**.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries to return on each page for a paging query. Default value: **10**.
    shared_ptr<int32_t> pageSize_ {};
    // The region where the WAF instance resides. Valid values:
    // 
    // - **cn-hangzhou**: the Chinese mainland.
    // 
    // - **ap-southeast-1**: outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the resource group to which the website domain belongs in Resource Management.
    // 
    // If you do not specify this parameter, the default resource group is used.
    shared_ptr<string> resourceGroupId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
