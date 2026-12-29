// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEOFFLINEMACHINESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEOFFLINEMACHINESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeOfflineMachinesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeOfflineMachinesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Os, os_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RegionIdStr, regionIdStr_);
      DARABONBA_PTR_TO_JSON(RegionNo, regionNo_);
      DARABONBA_PTR_TO_JSON(Remark, remark_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_TO_JSON(Vendor, vendor_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeOfflineMachinesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Os, os_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RegionIdStr, regionIdStr_);
      DARABONBA_PTR_FROM_JSON(RegionNo, regionNo_);
      DARABONBA_PTR_FROM_JSON(Remark, remark_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
      DARABONBA_PTR_FROM_JSON(Vendor, vendor_);
    };
    DescribeOfflineMachinesRequest() = default ;
    DescribeOfflineMachinesRequest(const DescribeOfflineMachinesRequest &) = default ;
    DescribeOfflineMachinesRequest(DescribeOfflineMachinesRequest &&) = default ;
    DescribeOfflineMachinesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeOfflineMachinesRequest() = default ;
    DescribeOfflineMachinesRequest& operator=(const DescribeOfflineMachinesRequest &) = default ;
    DescribeOfflineMachinesRequest& operator=(DescribeOfflineMachinesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->currentPage_ == nullptr
        && this->os_ == nullptr && this->pageSize_ == nullptr && this->regionIdStr_ == nullptr && this->regionNo_ == nullptr && this->remark_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->sourceIp_ == nullptr && this->vendor_ == nullptr; };
    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline DescribeOfflineMachinesRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // os Field Functions 
    bool hasOs() const { return this->os_ != nullptr;};
    void deleteOs() { this->os_ = nullptr;};
    inline string getOs() const { DARABONBA_PTR_GET_DEFAULT(os_, "") };
    inline DescribeOfflineMachinesRequest& setOs(string os) { DARABONBA_PTR_SET_VALUE(os_, os) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline DescribeOfflineMachinesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // regionIdStr Field Functions 
    bool hasRegionIdStr() const { return this->regionIdStr_ != nullptr;};
    void deleteRegionIdStr() { this->regionIdStr_ = nullptr;};
    inline string getRegionIdStr() const { DARABONBA_PTR_GET_DEFAULT(regionIdStr_, "") };
    inline DescribeOfflineMachinesRequest& setRegionIdStr(string regionIdStr) { DARABONBA_PTR_SET_VALUE(regionIdStr_, regionIdStr) };


    // regionNo Field Functions 
    bool hasRegionNo() const { return this->regionNo_ != nullptr;};
    void deleteRegionNo() { this->regionNo_ = nullptr;};
    inline string getRegionNo() const { DARABONBA_PTR_GET_DEFAULT(regionNo_, "") };
    inline DescribeOfflineMachinesRequest& setRegionNo(string regionNo) { DARABONBA_PTR_SET_VALUE(regionNo_, regionNo) };


    // remark Field Functions 
    bool hasRemark() const { return this->remark_ != nullptr;};
    void deleteRemark() { this->remark_ = nullptr;};
    inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
    inline DescribeOfflineMachinesRequest& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DescribeOfflineMachinesRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline DescribeOfflineMachinesRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


    // vendor Field Functions 
    bool hasVendor() const { return this->vendor_ != nullptr;};
    void deleteVendor() { this->vendor_ = nullptr;};
    inline int32_t getVendor() const { DARABONBA_PTR_GET_DEFAULT(vendor_, 0) };
    inline DescribeOfflineMachinesRequest& setVendor(int32_t vendor) { DARABONBA_PTR_SET_VALUE(vendor_, vendor) };


  protected:
    // The number of the page to return. Default value: **1**, which indicates that the first page is returned.
    shared_ptr<int32_t> currentPage_ {};
    // The operating system.
    // > You can call the [DescribeCriteria](~~DescribeCriteria~~) operation and set **Name** to **osType** to obtain the supported operating systems from the **Values** field.
    shared_ptr<string> os_ {};
    // The number of backup files to return on each page. In the paging Settings for a paged query, the default value is **5**, which indicates that 5 backup files are displayed on each page.
    shared_ptr<int32_t> pageSize_ {};
    // The region where the server resides.
    // 
    // > You can call the [DescribeCriteria](~~DescribeCriteria~~) operation and set **Name** to **regionId** to obtain the supported regions from the **Values** field.
    shared_ptr<string> regionIdStr_ {};
    // The region where the server resides.
    // 
    // > You can call the [DescribeCriteria](~~DescribeCriteria~~) operation and set **Name** to **regionId** to obtain the supported regions from the **Values** field.
    shared_ptr<string> regionNo_ {};
    // The asset information to query. You can set this parameter to the asset name or public IP address.
    shared_ptr<string> remark_ {};
    // The ID of the member accounts (Alibaba Cloud account) in the resource folder.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The source IP address.
    shared_ptr<string> sourceIp_ {};
    // The server vendor. Valid values:
    // 
    // - **0**: Alibaba Cloud asset
    // - **1**: Non-cloud asset
    // - **2**: IDC asset
    // - **3**, **4**, **5**, **7**: Other cloud asset
    // - **8**: Lightweight asset
    shared_ptr<int32_t> vendor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
