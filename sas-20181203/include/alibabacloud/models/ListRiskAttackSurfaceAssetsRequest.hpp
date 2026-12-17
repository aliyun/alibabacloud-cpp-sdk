// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTRISKATTACKSURFACEASSETSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTRISKATTACKSURFACEASSETSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class ListRiskAttackSurfaceAssetsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListRiskAttackSurfaceAssetsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Criteria, criteria_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Order, order_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, ListRiskAttackSurfaceAssetsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Criteria, criteria_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Order, order_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    ListRiskAttackSurfaceAssetsRequest() = default ;
    ListRiskAttackSurfaceAssetsRequest(const ListRiskAttackSurfaceAssetsRequest &) = default ;
    ListRiskAttackSurfaceAssetsRequest(ListRiskAttackSurfaceAssetsRequest &&) = default ;
    ListRiskAttackSurfaceAssetsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListRiskAttackSurfaceAssetsRequest() = default ;
    ListRiskAttackSurfaceAssetsRequest& operator=(const ListRiskAttackSurfaceAssetsRequest &) = default ;
    ListRiskAttackSurfaceAssetsRequest& operator=(ListRiskAttackSurfaceAssetsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->criteria_ == nullptr
        && this->currentPage_ == nullptr && this->endTime_ == nullptr && this->order_ == nullptr && this->orderBy_ == nullptr && this->pageSize_ == nullptr
        && this->startTime_ == nullptr; };
    // criteria Field Functions 
    bool hasCriteria() const { return this->criteria_ != nullptr;};
    void deleteCriteria() { this->criteria_ = nullptr;};
    inline string getCriteria() const { DARABONBA_PTR_GET_DEFAULT(criteria_, "") };
    inline ListRiskAttackSurfaceAssetsRequest& setCriteria(string criteria) { DARABONBA_PTR_SET_VALUE(criteria_, criteria) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline ListRiskAttackSurfaceAssetsRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline ListRiskAttackSurfaceAssetsRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // order Field Functions 
    bool hasOrder() const { return this->order_ != nullptr;};
    void deleteOrder() { this->order_ = nullptr;};
    inline string getOrder() const { DARABONBA_PTR_GET_DEFAULT(order_, "") };
    inline ListRiskAttackSurfaceAssetsRequest& setOrder(string order) { DARABONBA_PTR_SET_VALUE(order_, order) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline string getOrderBy() const { DARABONBA_PTR_GET_DEFAULT(orderBy_, "") };
    inline ListRiskAttackSurfaceAssetsRequest& setOrderBy(string orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListRiskAttackSurfaceAssetsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline ListRiskAttackSurfaceAssetsRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The advanced filter conditions in JSON string format. The structure is {"combinator":"AND or OR","rules":[{"name":"filter key","value":"filter value"}]}. Rules can be nested. Supported filter keys:
    // - **publicIpConnection**: The public IP address connection.
    // - **vendor**: The vendor code.
    // - **instanceName**: The instance name. Fuzzy match is supported.
    // - **instanceId**: The instance ID. Fuzzy match is supported.
    // - **AssetTypeKey**: The asset type key in the format of vendor_@_assetType.
    // - **regionId**: The region ID.
    // - **Tags**: The risk tag names. Separate multiple tags with commas (,).
    // - **id**: The ID of the risky asset record.
    // - **vertexPkey**: The primary key of the graph vertex.
    shared_ptr<string> criteria_ {};
    // The number of the page to return. Default value: 1.
    shared_ptr<int32_t> currentPage_ {};
    // The reserved parameter. The server does not use this parameter in the current version. Specifying this parameter does not take effect or affect the filtering results.
    shared_ptr<int64_t> endTime_ {};
    // The sort order. This parameter is used together with OrderBy. Valid values:
    // - **ASC**: Ascending order.
    // - **DESC**: Descending order.
    // Values are case-insensitive. If OrderBy or Order is empty or invalid, the default sort order applies. The default sort order sorts results by asset score in descending order and then by record ID in ascending order.
    shared_ptr<string> order_ {};
    // The sort field. Only **PathCnt** is supported. This value sorts results by the number of reachable attack paths. Other values fall back to the default sort order, which sorts results by asset score in descending order and then by record ID in ascending order.
    shared_ptr<string> orderBy_ {};
    // The maximum number of entries to return per page in a paging query. Default value: **10**. Maximum value: 200.
    shared_ptr<int32_t> pageSize_ {};
    // The reserved parameter. The server does not use this parameter in the current version. Specifying this parameter does not take effect or affect the filtering results.
    shared_ptr<int64_t> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
