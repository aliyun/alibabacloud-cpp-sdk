// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYAPPDATABASERECORDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYAPPDATABASERECORDSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class QueryAppDatabaseRecordsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryAppDatabaseRecordsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_ANY_TO_JSON(Cursor, cursor_);
      DARABONBA_PTR_TO_JSON(Filters, filters_);
      DARABONBA_PTR_TO_JSON(Include, include_);
      DARABONBA_PTR_TO_JSON(IncludeDeleted, includeDeleted_);
      DARABONBA_PTR_TO_JSON(IncludeDeletedChildren, includeDeletedChildren_);
      DARABONBA_PTR_TO_JSON(NeedTotal, needTotal_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(Page, page_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PaginationMode, paginationMode_);
      DARABONBA_PTR_TO_JSON(Select, select_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, QueryAppDatabaseRecordsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_ANY_FROM_JSON(Cursor, cursor_);
      DARABONBA_PTR_FROM_JSON(Filters, filters_);
      DARABONBA_PTR_FROM_JSON(Include, include_);
      DARABONBA_PTR_FROM_JSON(IncludeDeleted, includeDeleted_);
      DARABONBA_PTR_FROM_JSON(IncludeDeletedChildren, includeDeletedChildren_);
      DARABONBA_PTR_FROM_JSON(NeedTotal, needTotal_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(Page, page_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PaginationMode, paginationMode_);
      DARABONBA_PTR_FROM_JSON(Select, select_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    QueryAppDatabaseRecordsRequest() = default ;
    QueryAppDatabaseRecordsRequest(const QueryAppDatabaseRecordsRequest &) = default ;
    QueryAppDatabaseRecordsRequest(QueryAppDatabaseRecordsRequest &&) = default ;
    QueryAppDatabaseRecordsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryAppDatabaseRecordsRequest() = default ;
    QueryAppDatabaseRecordsRequest& operator=(const QueryAppDatabaseRecordsRequest &) = default ;
    QueryAppDatabaseRecordsRequest& operator=(QueryAppDatabaseRecordsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->cursor_ == nullptr && this->filters_ == nullptr && this->include_ == nullptr && this->includeDeleted_ == nullptr && this->includeDeletedChildren_ == nullptr
        && this->needTotal_ == nullptr && this->orderBy_ == nullptr && this->page_ == nullptr && this->pageSize_ == nullptr && this->paginationMode_ == nullptr
        && this->select_ == nullptr && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline QueryAppDatabaseRecordsRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // cursor Field Functions 
    bool hasCursor() const { return this->cursor_ != nullptr;};
    void deleteCursor() { this->cursor_ = nullptr;};
    inline     const Darabonba::Json & getCursor() const { DARABONBA_GET(cursor_) };
    Darabonba::Json & getCursor() { DARABONBA_GET(cursor_) };
    inline QueryAppDatabaseRecordsRequest& setCursor(const Darabonba::Json & cursor) { DARABONBA_SET_VALUE(cursor_, cursor) };
    inline QueryAppDatabaseRecordsRequest& setCursor(Darabonba::Json && cursor) { DARABONBA_SET_RVALUE(cursor_, cursor) };


    // filters Field Functions 
    bool hasFilters() const { return this->filters_ != nullptr;};
    void deleteFilters() { this->filters_ = nullptr;};
    inline const vector<Darabonba::Json> & getFilters() const { DARABONBA_PTR_GET_CONST(filters_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getFilters() { DARABONBA_PTR_GET(filters_, vector<Darabonba::Json>) };
    inline QueryAppDatabaseRecordsRequest& setFilters(const vector<Darabonba::Json> & filters) { DARABONBA_PTR_SET_VALUE(filters_, filters) };
    inline QueryAppDatabaseRecordsRequest& setFilters(vector<Darabonba::Json> && filters) { DARABONBA_PTR_SET_RVALUE(filters_, filters) };


    // include Field Functions 
    bool hasInclude() const { return this->include_ != nullptr;};
    void deleteInclude() { this->include_ = nullptr;};
    inline const vector<string> & getInclude() const { DARABONBA_PTR_GET_CONST(include_, vector<string>) };
    inline vector<string> getInclude() { DARABONBA_PTR_GET(include_, vector<string>) };
    inline QueryAppDatabaseRecordsRequest& setInclude(const vector<string> & include) { DARABONBA_PTR_SET_VALUE(include_, include) };
    inline QueryAppDatabaseRecordsRequest& setInclude(vector<string> && include) { DARABONBA_PTR_SET_RVALUE(include_, include) };


    // includeDeleted Field Functions 
    bool hasIncludeDeleted() const { return this->includeDeleted_ != nullptr;};
    void deleteIncludeDeleted() { this->includeDeleted_ = nullptr;};
    inline bool getIncludeDeleted() const { DARABONBA_PTR_GET_DEFAULT(includeDeleted_, false) };
    inline QueryAppDatabaseRecordsRequest& setIncludeDeleted(bool includeDeleted) { DARABONBA_PTR_SET_VALUE(includeDeleted_, includeDeleted) };


    // includeDeletedChildren Field Functions 
    bool hasIncludeDeletedChildren() const { return this->includeDeletedChildren_ != nullptr;};
    void deleteIncludeDeletedChildren() { this->includeDeletedChildren_ = nullptr;};
    inline bool getIncludeDeletedChildren() const { DARABONBA_PTR_GET_DEFAULT(includeDeletedChildren_, false) };
    inline QueryAppDatabaseRecordsRequest& setIncludeDeletedChildren(bool includeDeletedChildren) { DARABONBA_PTR_SET_VALUE(includeDeletedChildren_, includeDeletedChildren) };


    // needTotal Field Functions 
    bool hasNeedTotal() const { return this->needTotal_ != nullptr;};
    void deleteNeedTotal() { this->needTotal_ = nullptr;};
    inline bool getNeedTotal() const { DARABONBA_PTR_GET_DEFAULT(needTotal_, false) };
    inline QueryAppDatabaseRecordsRequest& setNeedTotal(bool needTotal) { DARABONBA_PTR_SET_VALUE(needTotal_, needTotal) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline const vector<Darabonba::Json> & getOrderBy() const { DARABONBA_PTR_GET_CONST(orderBy_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getOrderBy() { DARABONBA_PTR_GET(orderBy_, vector<Darabonba::Json>) };
    inline QueryAppDatabaseRecordsRequest& setOrderBy(const vector<Darabonba::Json> & orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };
    inline QueryAppDatabaseRecordsRequest& setOrderBy(vector<Darabonba::Json> && orderBy) { DARABONBA_PTR_SET_RVALUE(orderBy_, orderBy) };


    // page Field Functions 
    bool hasPage() const { return this->page_ != nullptr;};
    void deletePage() { this->page_ = nullptr;};
    inline int32_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0) };
    inline QueryAppDatabaseRecordsRequest& setPage(int32_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline QueryAppDatabaseRecordsRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // paginationMode Field Functions 
    bool hasPaginationMode() const { return this->paginationMode_ != nullptr;};
    void deletePaginationMode() { this->paginationMode_ = nullptr;};
    inline string getPaginationMode() const { DARABONBA_PTR_GET_DEFAULT(paginationMode_, "") };
    inline QueryAppDatabaseRecordsRequest& setPaginationMode(string paginationMode) { DARABONBA_PTR_SET_VALUE(paginationMode_, paginationMode) };


    // select Field Functions 
    bool hasSelect() const { return this->select_ != nullptr;};
    void deleteSelect() { this->select_ = nullptr;};
    inline const vector<string> & getSelect() const { DARABONBA_PTR_GET_CONST(select_, vector<string>) };
    inline vector<string> getSelect() { DARABONBA_PTR_GET(select_, vector<string>) };
    inline QueryAppDatabaseRecordsRequest& setSelect(const vector<string> & select) { DARABONBA_PTR_SET_VALUE(select_, select) };
    inline QueryAppDatabaseRecordsRequest& setSelect(vector<string> && select) { DARABONBA_PTR_SET_RVALUE(select_, select) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline QueryAppDatabaseRecordsRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the target site. Use a site that the current account has permissions to manage and that has initialized the standard CMS.
    shared_ptr<string> bizId_ {};
    // The starting point for cursor-based pagination. Do not pass this parameter for the first query. For subsequent queries, pass the NextCursor value from the previous page as is, retaining six decimal places for the UTC time.
    Darabonba::Json cursor_ {};
    // The list of filter conditions. Each condition specifies a field (Field), an operator (Op), and a comparison value (Value).
    shared_ptr<vector<Darabonba::Json>> filters_ {};
    // The associated data to return simultaneously. For products, you can expand product_skus and product_category_links.
    shared_ptr<vector<string>> include_ {};
    // Specifies whether to include soft-deleted primary records. Default value: false.
    shared_ptr<bool> includeDeleted_ {};
    // Specifies whether to include soft-deleted child records when expanding associated data. Default value: false.
    shared_ptr<bool> includeDeletedChildren_ {};
    // Specifies whether to count the total number of records that meet the conditions. Standard pagination counts the total by default, while cursor-based pagination does not.
    shared_ptr<bool> needTotal_ {};
    // The sorting rules for standard paging. The Direction parameter can be set to asc or desc. Cursor-based paging is fixed in ascending order by update time and primary key.
    shared_ptr<vector<Darabonba::Json>> orderBy_ {};
    // The page number for standard pagination. Pages start from 1.
    shared_ptr<int32_t> page_ {};
    // The number of records per page. Default value: 20. Standard pagination supports up to 200 records per page, and cursor-based pagination supports up to 500 records per page.
    shared_ptr<int32_t> pageSize_ {};
    // The pagination mode. offset queries by page number, and cursor queries by cursor. Default value: offset.
    shared_ptr<string> paginationMode_ {};
    // The list of field names to return. When synchronizing records with versions, we recommend including id, revision, and updated_at.
    shared_ptr<vector<string>> select_ {};
    // The name of the site content table. Use lowercase table names. The available options depend on the operation. For example, products represents commodities.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
