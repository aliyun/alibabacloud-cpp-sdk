// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMATERIALIZEDVIEWSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTMATERIALIZEDVIEWSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListMaterializedViewsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMaterializedViewsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(from, from_);
      DARABONBA_PTR_TO_JSON(id, id_);
      DARABONBA_PTR_TO_JSON(mvFilter, mvFilter_);
      DARABONBA_PTR_TO_JSON(order, order_);
      DARABONBA_PTR_TO_JSON(owner, owner_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(sortField, sortField_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(to, to_);
    };
    friend void from_json(const Darabonba::Json& j, ListMaterializedViewsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(from, from_);
      DARABONBA_PTR_FROM_JSON(id, id_);
      DARABONBA_PTR_FROM_JSON(mvFilter, mvFilter_);
      DARABONBA_PTR_FROM_JSON(order, order_);
      DARABONBA_PTR_FROM_JSON(owner, owner_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(sortField, sortField_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(to, to_);
    };
    ListMaterializedViewsRequest() = default ;
    ListMaterializedViewsRequest(const ListMaterializedViewsRequest &) = default ;
    ListMaterializedViewsRequest(ListMaterializedViewsRequest &&) = default ;
    ListMaterializedViewsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMaterializedViewsRequest() = default ;
    ListMaterializedViewsRequest& operator=(const ListMaterializedViewsRequest &) = default ;
    ListMaterializedViewsRequest& operator=(ListMaterializedViewsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->from_ == nullptr
        && this->id_ == nullptr && this->mvFilter_ == nullptr && this->order_ == nullptr && this->owner_ == nullptr && this->pageNumber_ == nullptr
        && this->pageSize_ == nullptr && this->sortField_ == nullptr && this->status_ == nullptr && this->to_ == nullptr; };
    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline string getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, "") };
    inline ListMaterializedViewsRequest& setFrom(string from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // id Field Functions 
    bool hasId() const { return this->id_ != nullptr;};
    void deleteId() { this->id_ = nullptr;};
    inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
    inline ListMaterializedViewsRequest& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


    // mvFilter Field Functions 
    bool hasMvFilter() const { return this->mvFilter_ != nullptr;};
    void deleteMvFilter() { this->mvFilter_ = nullptr;};
    inline string getMvFilter() const { DARABONBA_PTR_GET_DEFAULT(mvFilter_, "") };
    inline ListMaterializedViewsRequest& setMvFilter(string mvFilter) { DARABONBA_PTR_SET_VALUE(mvFilter_, mvFilter) };


    // order Field Functions 
    bool hasOrder() const { return this->order_ != nullptr;};
    void deleteOrder() { this->order_ = nullptr;};
    inline string getOrder() const { DARABONBA_PTR_GET_DEFAULT(order_, "") };
    inline ListMaterializedViewsRequest& setOrder(string order) { DARABONBA_PTR_SET_VALUE(order_, order) };


    // owner Field Functions 
    bool hasOwner() const { return this->owner_ != nullptr;};
    void deleteOwner() { this->owner_ = nullptr;};
    inline string getOwner() const { DARABONBA_PTR_GET_DEFAULT(owner_, "") };
    inline ListMaterializedViewsRequest& setOwner(string owner) { DARABONBA_PTR_SET_VALUE(owner_, owner) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline ListMaterializedViewsRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline ListMaterializedViewsRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // sortField Field Functions 
    bool hasSortField() const { return this->sortField_ != nullptr;};
    void deleteSortField() { this->sortField_ = nullptr;};
    inline string getSortField() const { DARABONBA_PTR_GET_DEFAULT(sortField_, "") };
    inline ListMaterializedViewsRequest& setSortField(string sortField) { DARABONBA_PTR_SET_VALUE(sortField_, sortField) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListMaterializedViewsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // to Field Functions 
    bool hasTo() const { return this->to_ != nullptr;};
    void deleteTo() { this->to_ = nullptr;};
    inline string getTo() const { DARABONBA_PTR_GET_DEFAULT(to_, "") };
    inline ListMaterializedViewsRequest& setTo(string to) { DARABONBA_PTR_SET_VALUE(to_, to) };


  protected:
    // The start date of the query. The format is yyyyMMdd.
    shared_ptr<string> from_ {};
    // The filter condition for recommendation IDs. Separate multiple IDs with commas.
    shared_ptr<string> id_ {};
    // The name prefix of the materialized view.
    shared_ptr<string> mvFilter_ {};
    // The sort order. Valid values: asc (ascending order) and desc (descending order). Default value: desc.
    shared_ptr<string> order_ {};
    // The owner of the materialized view.
    shared_ptr<string> owner_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int64_t> pageNumber_ {};
    // The number of entries per page. The value must be a positive integer. Default value: 10.
    shared_ptr<int64_t> pageSize_ {};
    // The field used for sorting. Valid values: createTime, usedCount, savedCu, savedCalculation, savedTime, and the LastDay fields corresponding to the last four fields. Default value: createTime.
    shared_ptr<string> sortField_ {};
    // The creation status used to filter materialized views. For example, CREATED indicates that the view is created, and CREATING indicates that the view is being created.
    shared_ptr<string> status_ {};
    // The end date of the query. The format is yyyyMMdd.
    shared_ptr<string> to_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
