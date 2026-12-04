// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAUTOCLUSTERINFOBYPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAUTOCLUSTERINFOBYPROJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListAutoClusterInfoByProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAutoClusterInfoByProjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(order, order_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(schema, schema_);
      DARABONBA_PTR_TO_JSON(sinceCreated, sinceCreated_);
      DARABONBA_PTR_TO_JSON(sortField, sortField_);
      DARABONBA_PTR_TO_JSON(table, table_);
    };
    friend void from_json(const Darabonba::Json& j, ListAutoClusterInfoByProjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(order, order_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(schema, schema_);
      DARABONBA_PTR_FROM_JSON(sinceCreated, sinceCreated_);
      DARABONBA_PTR_FROM_JSON(sortField, sortField_);
      DARABONBA_PTR_FROM_JSON(table, table_);
    };
    ListAutoClusterInfoByProjectRequest() = default ;
    ListAutoClusterInfoByProjectRequest(const ListAutoClusterInfoByProjectRequest &) = default ;
    ListAutoClusterInfoByProjectRequest(ListAutoClusterInfoByProjectRequest &&) = default ;
    ListAutoClusterInfoByProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAutoClusterInfoByProjectRequest() = default ;
    ListAutoClusterInfoByProjectRequest& operator=(const ListAutoClusterInfoByProjectRequest &) = default ;
    ListAutoClusterInfoByProjectRequest& operator=(ListAutoClusterInfoByProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->order_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->schema_ == nullptr && this->sinceCreated_ == nullptr && this->sortField_ == nullptr
        && this->table_ == nullptr; };
    // order Field Functions 
    bool hasOrder() const { return this->order_ != nullptr;};
    void deleteOrder() { this->order_ = nullptr;};
    inline bool getOrder() const { DARABONBA_PTR_GET_DEFAULT(order_, false) };
    inline ListAutoClusterInfoByProjectRequest& setOrder(bool order) { DARABONBA_PTR_SET_VALUE(order_, order) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline ListAutoClusterInfoByProjectRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline ListAutoClusterInfoByProjectRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline ListAutoClusterInfoByProjectRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


    // sinceCreated Field Functions 
    bool hasSinceCreated() const { return this->sinceCreated_ != nullptr;};
    void deleteSinceCreated() { this->sinceCreated_ = nullptr;};
    inline bool getSinceCreated() const { DARABONBA_PTR_GET_DEFAULT(sinceCreated_, false) };
    inline ListAutoClusterInfoByProjectRequest& setSinceCreated(bool sinceCreated) { DARABONBA_PTR_SET_VALUE(sinceCreated_, sinceCreated) };


    // sortField Field Functions 
    bool hasSortField() const { return this->sortField_ != nullptr;};
    void deleteSortField() { this->sortField_ = nullptr;};
    inline string getSortField() const { DARABONBA_PTR_GET_DEFAULT(sortField_, "") };
    inline ListAutoClusterInfoByProjectRequest& setSortField(string sortField) { DARABONBA_PTR_SET_VALUE(sortField_, sortField) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline ListAutoClusterInfoByProjectRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // Specifies the sort order. A value of true indicates ascending order. A value of false indicates descending order. Default value: false.
    shared_ptr<bool> order_ {};
    // The page number. Pages start from 1. Default value: 1.
    shared_ptr<int64_t> pageNumber_ {};
    // The number of entries per page. Default value: 10.
    shared_ptr<int64_t> pageSize_ {};
    // The name of the schema to which the table belongs.
    shared_ptr<string> schema_ {};
    // Specifies the scope of benefit statistics. A value of false indicates that the daily benefits in the latest batch of data are retrieved. A value of true indicates that the cumulative benefits after clustering is applied are calculated. Default value: false.
    shared_ptr<bool> sinceCreated_ {};
    // The sort field. Valid values: savedTime, savedCu, savedShuffle, benefitJobCount, and date. Default value: savedCu.
    shared_ptr<string> sortField_ {};
    // The name of the MaxCompute table.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
