// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTAUTOCLUSTERSUGGESTIONBYPROJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTAUTOCLUSTERSUGGESTIONBYPROJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace MaxCompute20220104
{
namespace Models
{
  class ListAutoClusterSuggestionByProjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAutoClusterSuggestionByProjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(date, date_);
      DARABONBA_PTR_TO_JSON(order, order_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(schema, schema_);
      DARABONBA_PTR_TO_JSON(sortField, sortField_);
      DARABONBA_PTR_TO_JSON(table, table_);
    };
    friend void from_json(const Darabonba::Json& j, ListAutoClusterSuggestionByProjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(date, date_);
      DARABONBA_PTR_FROM_JSON(order, order_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(schema, schema_);
      DARABONBA_PTR_FROM_JSON(sortField, sortField_);
      DARABONBA_PTR_FROM_JSON(table, table_);
    };
    ListAutoClusterSuggestionByProjectRequest() = default ;
    ListAutoClusterSuggestionByProjectRequest(const ListAutoClusterSuggestionByProjectRequest &) = default ;
    ListAutoClusterSuggestionByProjectRequest(ListAutoClusterSuggestionByProjectRequest &&) = default ;
    ListAutoClusterSuggestionByProjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAutoClusterSuggestionByProjectRequest() = default ;
    ListAutoClusterSuggestionByProjectRequest& operator=(const ListAutoClusterSuggestionByProjectRequest &) = default ;
    ListAutoClusterSuggestionByProjectRequest& operator=(ListAutoClusterSuggestionByProjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->date_ == nullptr
        && this->order_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->schema_ == nullptr && this->sortField_ == nullptr
        && this->table_ == nullptr; };
    // date Field Functions 
    bool hasDate() const { return this->date_ != nullptr;};
    void deleteDate() { this->date_ = nullptr;};
    inline string getDate() const { DARABONBA_PTR_GET_DEFAULT(date_, "") };
    inline ListAutoClusterSuggestionByProjectRequest& setDate(string date) { DARABONBA_PTR_SET_VALUE(date_, date) };


    // order Field Functions 
    bool hasOrder() const { return this->order_ != nullptr;};
    void deleteOrder() { this->order_ = nullptr;};
    inline bool getOrder() const { DARABONBA_PTR_GET_DEFAULT(order_, false) };
    inline ListAutoClusterSuggestionByProjectRequest& setOrder(bool order) { DARABONBA_PTR_SET_VALUE(order_, order) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int64_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0L) };
    inline ListAutoClusterSuggestionByProjectRequest& setPageNumber(int64_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
    inline ListAutoClusterSuggestionByProjectRequest& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // schema Field Functions 
    bool hasSchema() const { return this->schema_ != nullptr;};
    void deleteSchema() { this->schema_ = nullptr;};
    inline string getSchema() const { DARABONBA_PTR_GET_DEFAULT(schema_, "") };
    inline ListAutoClusterSuggestionByProjectRequest& setSchema(string schema) { DARABONBA_PTR_SET_VALUE(schema_, schema) };


    // sortField Field Functions 
    bool hasSortField() const { return this->sortField_ != nullptr;};
    void deleteSortField() { this->sortField_ = nullptr;};
    inline string getSortField() const { DARABONBA_PTR_GET_DEFAULT(sortField_, "") };
    inline ListAutoClusterSuggestionByProjectRequest& setSortField(string sortField) { DARABONBA_PTR_SET_VALUE(sortField_, sortField) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline ListAutoClusterSuggestionByProjectRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The date of the analysis batch in the yyyyMMdd format. If this parameter is not specified, the latest batch of the corresponding dataset is used.
    shared_ptr<string> date_ {};
    // The sort order. A value of true indicates ascending order, and a value of false indicates descending order. Default value: false.
    shared_ptr<bool> order_ {};
    // The page number. Pages start from page 1. Default value: 1.
    shared_ptr<int64_t> pageNumber_ {};
    // The number of entries per page. Default value: 10.
    shared_ptr<int64_t> pageSize_ {};
    // The name of the schema to which the table belongs.
    shared_ptr<string> schema_ {};
    // The field used for sorting. Valid values: score, savedShuffle, and bucketNum. Default value: score.
    shared_ptr<string> sortField_ {};
    // The name of the MaxCompute table.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace MaxCompute20220104
#endif
