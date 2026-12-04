// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSTORAGESUGGESTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class GetStorageSuggestionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetStorageSuggestionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ascOrder, ascOrder_);
      DARABONBA_PTR_TO_JSON(orderColumn, orderColumn_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(projectPrefix, projectPrefix_);
      DARABONBA_PTR_TO_JSON(region, region_);
      DARABONBA_PTR_TO_JSON(tenantId, tenantId_);
    };
    friend void from_json(const Darabonba::Json& j, GetStorageSuggestionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ascOrder, ascOrder_);
      DARABONBA_PTR_FROM_JSON(orderColumn, orderColumn_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(projectPrefix, projectPrefix_);
      DARABONBA_PTR_FROM_JSON(region, region_);
      DARABONBA_PTR_FROM_JSON(tenantId, tenantId_);
    };
    GetStorageSuggestionRequest() = default ;
    GetStorageSuggestionRequest(const GetStorageSuggestionRequest &) = default ;
    GetStorageSuggestionRequest(GetStorageSuggestionRequest &&) = default ;
    GetStorageSuggestionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetStorageSuggestionRequest() = default ;
    GetStorageSuggestionRequest& operator=(const GetStorageSuggestionRequest &) = default ;
    GetStorageSuggestionRequest& operator=(GetStorageSuggestionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->ascOrder_ == nullptr
        && this->orderColumn_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->projectPrefix_ == nullptr && this->region_ == nullptr
        && this->tenantId_ == nullptr; };
    // ascOrder Field Functions 
    bool hasAscOrder() const { return this->ascOrder_ != nullptr;};
    void deleteAscOrder() { this->ascOrder_ = nullptr;};
    inline bool getAscOrder() const { DARABONBA_PTR_GET_DEFAULT(ascOrder_, false) };
    inline GetStorageSuggestionRequest& setAscOrder(bool ascOrder) { DARABONBA_PTR_SET_VALUE(ascOrder_, ascOrder) };


    // orderColumn Field Functions 
    bool hasOrderColumn() const { return this->orderColumn_ != nullptr;};
    void deleteOrderColumn() { this->orderColumn_ = nullptr;};
    inline string getOrderColumn() const { DARABONBA_PTR_GET_DEFAULT(orderColumn_, "") };
    inline GetStorageSuggestionRequest& setOrderColumn(string orderColumn) { DARABONBA_PTR_SET_VALUE(orderColumn_, orderColumn) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline GetStorageSuggestionRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline GetStorageSuggestionRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // projectPrefix Field Functions 
    bool hasProjectPrefix() const { return this->projectPrefix_ != nullptr;};
    void deleteProjectPrefix() { this->projectPrefix_ = nullptr;};
    inline string getProjectPrefix() const { DARABONBA_PTR_GET_DEFAULT(projectPrefix_, "") };
    inline GetStorageSuggestionRequest& setProjectPrefix(string projectPrefix) { DARABONBA_PTR_SET_VALUE(projectPrefix_, projectPrefix) };


    // region Field Functions 
    bool hasRegion() const { return this->region_ != nullptr;};
    void deleteRegion() { this->region_ = nullptr;};
    inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
    inline GetStorageSuggestionRequest& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    // tenantId Field Functions 
    bool hasTenantId() const { return this->tenantId_ != nullptr;};
    void deleteTenantId() { this->tenantId_ = nullptr;};
    inline string getTenantId() const { DARABONBA_PTR_GET_DEFAULT(tenantId_, "") };
    inline GetStorageSuggestionRequest& setTenantId(string tenantId) { DARABONBA_PTR_SET_VALUE(tenantId_, tenantId) };


  protected:
    // Specifies whether to sort the results in ascending order based on the specified field. Default value: false, which indicates descending order.
    shared_ptr<bool> ascOrder_ {};
    // The sort field. Valid values: price, suggestedPrice, and savedPrice. Default value: savedPrice.
    shared_ptr<string> orderColumn_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int64_t> pageNumber_ {};
    // The number of records to return per page. Default value: 10. Maximum value: 100.
    shared_ptr<int64_t> pageSize_ {};
    // The project name prefix. If omitted, all projects are queried.
    shared_ptr<string> projectPrefix_ {};
    // The MaxCompute region ID. If omitted, the region in the request context is used.
    shared_ptr<string> region_ {};
    // The MaxCompute tenant ID. If omitted, the tenant in the request context is used.
    shared_ptr<string> tenantId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
