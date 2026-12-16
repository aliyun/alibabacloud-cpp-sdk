// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTDISCOVERYASSETSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTDISCOVERYASSETSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListDiscoveryAssetsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListDiscoveryAssetsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Category, category_);
      DARABONBA_PTR_TO_JSON(Criteria, criteria_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(GroupByRoot, groupByRoot_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
    };
    friend void from_json(const Darabonba::Json& j, ListDiscoveryAssetsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Category, category_);
      DARABONBA_PTR_FROM_JSON(Criteria, criteria_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(GroupByRoot, groupByRoot_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
    };
    ListDiscoveryAssetsRequest() = default ;
    ListDiscoveryAssetsRequest(const ListDiscoveryAssetsRequest &) = default ;
    ListDiscoveryAssetsRequest(ListDiscoveryAssetsRequest &&) = default ;
    ListDiscoveryAssetsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListDiscoveryAssetsRequest() = default ;
    ListDiscoveryAssetsRequest& operator=(const ListDiscoveryAssetsRequest &) = default ;
    ListDiscoveryAssetsRequest& operator=(ListDiscoveryAssetsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->category_ == nullptr
        && this->criteria_ == nullptr && this->currentPage_ == nullptr && this->groupByRoot_ == nullptr && this->lang_ == nullptr && this->pageSize_ == nullptr; };
    // category Field Functions 
    bool hasCategory() const { return this->category_ != nullptr;};
    void deleteCategory() { this->category_ = nullptr;};
    inline int32_t getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, 0) };
    inline ListDiscoveryAssetsRequest& setCategory(int32_t category) { DARABONBA_PTR_SET_VALUE(category_, category) };


    // criteria Field Functions 
    bool hasCriteria() const { return this->criteria_ != nullptr;};
    void deleteCriteria() { this->criteria_ = nullptr;};
    inline string getCriteria() const { DARABONBA_PTR_GET_DEFAULT(criteria_, "") };
    inline ListDiscoveryAssetsRequest& setCriteria(string criteria) { DARABONBA_PTR_SET_VALUE(criteria_, criteria) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListDiscoveryAssetsRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // groupByRoot Field Functions 
    bool hasGroupByRoot() const { return this->groupByRoot_ != nullptr;};
    void deleteGroupByRoot() { this->groupByRoot_ = nullptr;};
    inline bool getGroupByRoot() const { DARABONBA_PTR_GET_DEFAULT(groupByRoot_, false) };
    inline ListDiscoveryAssetsRequest& setGroupByRoot(bool groupByRoot) { DARABONBA_PTR_SET_VALUE(groupByRoot_, groupByRoot) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ListDiscoveryAssetsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListDiscoveryAssetsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


  protected:
    // The asset category. Valid values:
    // - **0**: Subdomain.
    // - **1**: IP address.
    // - **2**: Certificate.
    // - **3**: Domain name details.
    // - **4**: IP address details.
    // - **5**: Cloud resource.
    // - **6**: Cloud asset associated with an IP address.
    // - **7**: Website. For domain name resources with values from 20 to 24, use the GetDiscoveryAsset operation.
    // 
    // This parameter is required.
    shared_ptr<int32_t> category_ {};
    // The filter conditions. This parameter is a JSON array string. Each element contains name, value, and logicalExp (AND or OR, default is AND). The supported name values vary based on the Category. In the subdomain scenario, supported names include Scope, Source, Status, SubDomain, RootDomain, RelatedIp, Reg, CreateTime, ExpireTime, Grouped, OrderBy, Order, TagIdList, and IdList. In other scenarios, supported names include RootDomain, SubDomain, RelatedIp, IP, Port, ISP, Status, LicenseStatus, CreateTime, ExpireTime, OrderBy, Order, InstanceId, TagIdList, WebUrl, and WebName. The value for CreateTime and ExpireTime is a binary array of start and end millisecond timestamps.
    shared_ptr<string> criteria_ {};
    // The current page number for pagination. Default value: 1.
    shared_ptr<int32_t> currentPage_ {};
    // Specifies whether to group assets by root domain name. The server in the current version does not consume this parameter. The actual grouping is controlled by the Grouped condition in Criteria.
    shared_ptr<bool> groupByRoot_ {};
    // The language type for the request and response messages. Default value: **zh**. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    shared_ptr<string> lang_ {};
    // The number of entries to return on each page for pagination. Valid values: 1 to 200. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
