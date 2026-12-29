// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPLISTDASHBOARDBUCKETSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SDDPLISTDASHBOARDBUCKETSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpListDashboardBucketsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpListDashboardBucketsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AsyncQuery, asyncQuery_);
      DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
      DARABONBA_PTR_TO_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_TO_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RiskLevels, riskLevels_);
      DARABONBA_PTR_TO_JSON(SearchKey, searchKey_);
    };
    friend void from_json(const Darabonba::Json& j, SddpListDashboardBucketsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AsyncQuery, asyncQuery_);
      DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
      DARABONBA_PTR_FROM_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_FROM_JSON(CurrentPage, currentPage_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RiskLevels, riskLevels_);
      DARABONBA_PTR_FROM_JSON(SearchKey, searchKey_);
    };
    SddpListDashboardBucketsRequest() = default ;
    SddpListDashboardBucketsRequest(const SddpListDashboardBucketsRequest &) = default ;
    SddpListDashboardBucketsRequest(SddpListDashboardBucketsRequest &&) = default ;
    SddpListDashboardBucketsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpListDashboardBucketsRequest() = default ;
    SddpListDashboardBucketsRequest& operator=(const SddpListDashboardBucketsRequest &) = default ;
    SddpListDashboardBucketsRequest& operator=(SddpListDashboardBucketsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->asyncQuery_ == nullptr
        && this->bucketName_ == nullptr && this->bucketRegionId_ == nullptr && this->currentPage_ == nullptr && this->lang_ == nullptr && this->orderBy_ == nullptr
        && this->pageSize_ == nullptr && this->riskLevels_ == nullptr && this->searchKey_ == nullptr; };
    // asyncQuery Field Functions 
    bool hasAsyncQuery() const { return this->asyncQuery_ != nullptr;};
    void deleteAsyncQuery() { this->asyncQuery_ = nullptr;};
    inline bool getAsyncQuery() const { DARABONBA_PTR_GET_DEFAULT(asyncQuery_, false) };
    inline SddpListDashboardBucketsRequest& setAsyncQuery(bool asyncQuery) { DARABONBA_PTR_SET_VALUE(asyncQuery_, asyncQuery) };


    // bucketName Field Functions 
    bool hasBucketName() const { return this->bucketName_ != nullptr;};
    void deleteBucketName() { this->bucketName_ = nullptr;};
    inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
    inline SddpListDashboardBucketsRequest& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


    // bucketRegionId Field Functions 
    bool hasBucketRegionId() const { return this->bucketRegionId_ != nullptr;};
    void deleteBucketRegionId() { this->bucketRegionId_ = nullptr;};
    inline string getBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(bucketRegionId_, "") };
    inline SddpListDashboardBucketsRequest& setBucketRegionId(string bucketRegionId) { DARABONBA_PTR_SET_VALUE(bucketRegionId_, bucketRegionId) };


    // currentPage Field Functions 
    bool hasCurrentPage() const { return this->currentPage_ != nullptr;};
    void deleteCurrentPage() { this->currentPage_ = nullptr;};
    inline int32_t getCurrentPage() const { DARABONBA_PTR_GET_DEFAULT(currentPage_, 0) };
    inline SddpListDashboardBucketsRequest& setCurrentPage(int32_t currentPage) { DARABONBA_PTR_SET_VALUE(currentPage_, currentPage) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline SddpListDashboardBucketsRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline string getOrderBy() const { DARABONBA_PTR_GET_DEFAULT(orderBy_, "") };
    inline SddpListDashboardBucketsRequest& setOrderBy(string orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline SddpListDashboardBucketsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // riskLevels Field Functions 
    bool hasRiskLevels() const { return this->riskLevels_ != nullptr;};
    void deleteRiskLevels() { this->riskLevels_ = nullptr;};
    inline string getRiskLevels() const { DARABONBA_PTR_GET_DEFAULT(riskLevels_, "") };
    inline SddpListDashboardBucketsRequest& setRiskLevels(string riskLevels) { DARABONBA_PTR_SET_VALUE(riskLevels_, riskLevels) };


    // searchKey Field Functions 
    bool hasSearchKey() const { return this->searchKey_ != nullptr;};
    void deleteSearchKey() { this->searchKey_ = nullptr;};
    inline string getSearchKey() const { DARABONBA_PTR_GET_DEFAULT(searchKey_, "") };
    inline SddpListDashboardBucketsRequest& setSearchKey(string searchKey) { DARABONBA_PTR_SET_VALUE(searchKey_, searchKey) };


  protected:
    // Specifies whether to perform an asynchronous query. By default, the query is synchronous. If you set this parameter to true and the SyncStatus is Processing, poll the API with the same parameters.
    shared_ptr<bool> asyncQuery_ {};
    // Limits the scope of recognition results by the exact bucket name. If omitted, all eligible buckets in the region are queried.
    shared_ptr<string> bucketName_ {};
    // The ID of the OSS region to which the bucket belongs. Select this region when you call the operation.
    // 
    // This parameter is required.
    shared_ptr<string> bucketRegionId_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int32_t> currentPage_ {};
    // The language of the localizable text in the response. Common values are zh_cn for Simplified Chinese and en_us for English.
    shared_ptr<string> lang_ {};
    // The sorting format, which consists of a field name, a space, and a direction. Use asc for ascending order and desc for descending order. Sort by RiskLevelId to prioritize high-risk buckets, by SensitiveCount to locate buckets with more sensitive objects, or by LastFinishTime to view recently scanned buckets. If omitted, the results are sorted by SensitiveCount in descending order, and then by name in ascending order for identical values.
    shared_ptr<string> orderBy_ {};
    // The maximum number of records to return per page. Valid values: 1 to 100. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // Filters by the highest risk level ID of the bucket. ID 1 corresponds to S0, and IDs 2 to 11 correspond to S1 to S10 in sequence. Separate multiple IDs with commas (,). For example, 3,4 queries S2 or S3. If omitted, no risk level is specified.
    shared_ptr<string> riskLevels_ {};
    // Matches by the inclusion of the keyword in the bucket name. Maximum length: 4,096 characters.
    shared_ptr<string> searchKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
