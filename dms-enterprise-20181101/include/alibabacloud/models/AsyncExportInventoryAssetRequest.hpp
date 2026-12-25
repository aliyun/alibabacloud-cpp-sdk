// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ASYNCEXPORTINVENTORYASSETREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ASYNCEXPORTINVENTORYASSETREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsEnterprise20181101
{
namespace Models
{
  class AsyncExportInventoryAssetRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AsyncExportInventoryAssetRequest& obj) { 
      DARABONBA_PTR_TO_JSON(JobId, jobId_);
      DARABONBA_PTR_TO_JSON(Query, query_);
      DARABONBA_PTR_TO_JSON(SortBy, sortBy_);
      DARABONBA_PTR_TO_JSON(SortOrder, sortOrder_);
    };
    friend void from_json(const Darabonba::Json& j, AsyncExportInventoryAssetRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(JobId, jobId_);
      DARABONBA_PTR_FROM_JSON(Query, query_);
      DARABONBA_PTR_FROM_JSON(SortBy, sortBy_);
      DARABONBA_PTR_FROM_JSON(SortOrder, sortOrder_);
    };
    AsyncExportInventoryAssetRequest() = default ;
    AsyncExportInventoryAssetRequest(const AsyncExportInventoryAssetRequest &) = default ;
    AsyncExportInventoryAssetRequest(AsyncExportInventoryAssetRequest &&) = default ;
    AsyncExportInventoryAssetRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AsyncExportInventoryAssetRequest() = default ;
    AsyncExportInventoryAssetRequest& operator=(const AsyncExportInventoryAssetRequest &) = default ;
    AsyncExportInventoryAssetRequest& operator=(AsyncExportInventoryAssetRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->jobId_ == nullptr
        && this->query_ == nullptr && this->sortBy_ == nullptr && this->sortOrder_ == nullptr; };
    // jobId Field Functions 
    bool hasJobId() const { return this->jobId_ != nullptr;};
    void deleteJobId() { this->jobId_ = nullptr;};
    inline int64_t getJobId() const { DARABONBA_PTR_GET_DEFAULT(jobId_, 0L) };
    inline AsyncExportInventoryAssetRequest& setJobId(int64_t jobId) { DARABONBA_PTR_SET_VALUE(jobId_, jobId) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline string getQuery() const { DARABONBA_PTR_GET_DEFAULT(query_, "") };
    inline AsyncExportInventoryAssetRequest& setQuery(string query) { DARABONBA_PTR_SET_VALUE(query_, query) };


    // sortBy Field Functions 
    bool hasSortBy() const { return this->sortBy_ != nullptr;};
    void deleteSortBy() { this->sortBy_ = nullptr;};
    inline string getSortBy() const { DARABONBA_PTR_GET_DEFAULT(sortBy_, "") };
    inline AsyncExportInventoryAssetRequest& setSortBy(string sortBy) { DARABONBA_PTR_SET_VALUE(sortBy_, sortBy) };


    // sortOrder Field Functions 
    bool hasSortOrder() const { return this->sortOrder_ != nullptr;};
    void deleteSortOrder() { this->sortOrder_ = nullptr;};
    inline string getSortOrder() const { DARABONBA_PTR_GET_DEFAULT(sortOrder_, "") };
    inline AsyncExportInventoryAssetRequest& setSortOrder(string sortOrder) { DARABONBA_PTR_SET_VALUE(sortOrder_, sortOrder) };


  protected:
    // The ID of the inventory task.
    // 
    // This parameter is required.
    shared_ptr<int64_t> jobId_ {};
    // The search keyword used for fuzzy matching of asset information such as table names.
    shared_ptr<string> query_ {};
    // The field by which to sort the results. Valid values: confidence and entityId. Default value: confidence.
    shared_ptr<string> sortBy_ {};
    // The sort order. Valid values: asc for ascending order and desc for descending order. Default value: desc.
    shared_ptr<string> sortOrder_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsEnterprise20181101
#endif
