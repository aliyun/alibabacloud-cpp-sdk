// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYAPPDATABASERECORDSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYAPPDATABASERECORDSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class QueryAppDatabaseRecordsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryAppDatabaseRecordsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(Cursor, cursorShrink_);
      DARABONBA_PTR_TO_JSON(Filters, filtersShrink_);
      DARABONBA_PTR_TO_JSON(Include, includeShrink_);
      DARABONBA_PTR_TO_JSON(IncludeDeleted, includeDeleted_);
      DARABONBA_PTR_TO_JSON(IncludeDeletedChildren, includeDeletedChildren_);
      DARABONBA_PTR_TO_JSON(NeedTotal, needTotal_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderByShrink_);
      DARABONBA_PTR_TO_JSON(Page, page_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PaginationMode, paginationMode_);
      DARABONBA_PTR_TO_JSON(Select, selectShrink_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, QueryAppDatabaseRecordsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(Cursor, cursorShrink_);
      DARABONBA_PTR_FROM_JSON(Filters, filtersShrink_);
      DARABONBA_PTR_FROM_JSON(Include, includeShrink_);
      DARABONBA_PTR_FROM_JSON(IncludeDeleted, includeDeleted_);
      DARABONBA_PTR_FROM_JSON(IncludeDeletedChildren, includeDeletedChildren_);
      DARABONBA_PTR_FROM_JSON(NeedTotal, needTotal_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderByShrink_);
      DARABONBA_PTR_FROM_JSON(Page, page_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PaginationMode, paginationMode_);
      DARABONBA_PTR_FROM_JSON(Select, selectShrink_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    QueryAppDatabaseRecordsShrinkRequest() = default ;
    QueryAppDatabaseRecordsShrinkRequest(const QueryAppDatabaseRecordsShrinkRequest &) = default ;
    QueryAppDatabaseRecordsShrinkRequest(QueryAppDatabaseRecordsShrinkRequest &&) = default ;
    QueryAppDatabaseRecordsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryAppDatabaseRecordsShrinkRequest() = default ;
    QueryAppDatabaseRecordsShrinkRequest& operator=(const QueryAppDatabaseRecordsShrinkRequest &) = default ;
    QueryAppDatabaseRecordsShrinkRequest& operator=(QueryAppDatabaseRecordsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->cursorShrink_ == nullptr && this->filtersShrink_ == nullptr && this->includeShrink_ == nullptr && this->includeDeleted_ == nullptr && this->includeDeletedChildren_ == nullptr
        && this->needTotal_ == nullptr && this->orderByShrink_ == nullptr && this->page_ == nullptr && this->pageSize_ == nullptr && this->paginationMode_ == nullptr
        && this->selectShrink_ == nullptr && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline QueryAppDatabaseRecordsShrinkRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // cursorShrink Field Functions 
    bool hasCursorShrink() const { return this->cursorShrink_ != nullptr;};
    void deleteCursorShrink() { this->cursorShrink_ = nullptr;};
    inline string getCursorShrink() const { DARABONBA_PTR_GET_DEFAULT(cursorShrink_, "") };
    inline QueryAppDatabaseRecordsShrinkRequest& setCursorShrink(string cursorShrink) { DARABONBA_PTR_SET_VALUE(cursorShrink_, cursorShrink) };


    // filtersShrink Field Functions 
    bool hasFiltersShrink() const { return this->filtersShrink_ != nullptr;};
    void deleteFiltersShrink() { this->filtersShrink_ = nullptr;};
    inline string getFiltersShrink() const { DARABONBA_PTR_GET_DEFAULT(filtersShrink_, "") };
    inline QueryAppDatabaseRecordsShrinkRequest& setFiltersShrink(string filtersShrink) { DARABONBA_PTR_SET_VALUE(filtersShrink_, filtersShrink) };


    // includeShrink Field Functions 
    bool hasIncludeShrink() const { return this->includeShrink_ != nullptr;};
    void deleteIncludeShrink() { this->includeShrink_ = nullptr;};
    inline string getIncludeShrink() const { DARABONBA_PTR_GET_DEFAULT(includeShrink_, "") };
    inline QueryAppDatabaseRecordsShrinkRequest& setIncludeShrink(string includeShrink) { DARABONBA_PTR_SET_VALUE(includeShrink_, includeShrink) };


    // includeDeleted Field Functions 
    bool hasIncludeDeleted() const { return this->includeDeleted_ != nullptr;};
    void deleteIncludeDeleted() { this->includeDeleted_ = nullptr;};
    inline bool getIncludeDeleted() const { DARABONBA_PTR_GET_DEFAULT(includeDeleted_, false) };
    inline QueryAppDatabaseRecordsShrinkRequest& setIncludeDeleted(bool includeDeleted) { DARABONBA_PTR_SET_VALUE(includeDeleted_, includeDeleted) };


    // includeDeletedChildren Field Functions 
    bool hasIncludeDeletedChildren() const { return this->includeDeletedChildren_ != nullptr;};
    void deleteIncludeDeletedChildren() { this->includeDeletedChildren_ = nullptr;};
    inline bool getIncludeDeletedChildren() const { DARABONBA_PTR_GET_DEFAULT(includeDeletedChildren_, false) };
    inline QueryAppDatabaseRecordsShrinkRequest& setIncludeDeletedChildren(bool includeDeletedChildren) { DARABONBA_PTR_SET_VALUE(includeDeletedChildren_, includeDeletedChildren) };


    // needTotal Field Functions 
    bool hasNeedTotal() const { return this->needTotal_ != nullptr;};
    void deleteNeedTotal() { this->needTotal_ = nullptr;};
    inline bool getNeedTotal() const { DARABONBA_PTR_GET_DEFAULT(needTotal_, false) };
    inline QueryAppDatabaseRecordsShrinkRequest& setNeedTotal(bool needTotal) { DARABONBA_PTR_SET_VALUE(needTotal_, needTotal) };


    // orderByShrink Field Functions 
    bool hasOrderByShrink() const { return this->orderByShrink_ != nullptr;};
    void deleteOrderByShrink() { this->orderByShrink_ = nullptr;};
    inline string getOrderByShrink() const { DARABONBA_PTR_GET_DEFAULT(orderByShrink_, "") };
    inline QueryAppDatabaseRecordsShrinkRequest& setOrderByShrink(string orderByShrink) { DARABONBA_PTR_SET_VALUE(orderByShrink_, orderByShrink) };


    // page Field Functions 
    bool hasPage() const { return this->page_ != nullptr;};
    void deletePage() { this->page_ = nullptr;};
    inline int32_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0) };
    inline QueryAppDatabaseRecordsShrinkRequest& setPage(int32_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline QueryAppDatabaseRecordsShrinkRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // paginationMode Field Functions 
    bool hasPaginationMode() const { return this->paginationMode_ != nullptr;};
    void deletePaginationMode() { this->paginationMode_ = nullptr;};
    inline string getPaginationMode() const { DARABONBA_PTR_GET_DEFAULT(paginationMode_, "") };
    inline QueryAppDatabaseRecordsShrinkRequest& setPaginationMode(string paginationMode) { DARABONBA_PTR_SET_VALUE(paginationMode_, paginationMode) };


    // selectShrink Field Functions 
    bool hasSelectShrink() const { return this->selectShrink_ != nullptr;};
    void deleteSelectShrink() { this->selectShrink_ = nullptr;};
    inline string getSelectShrink() const { DARABONBA_PTR_GET_DEFAULT(selectShrink_, "") };
    inline QueryAppDatabaseRecordsShrinkRequest& setSelectShrink(string selectShrink) { DARABONBA_PTR_SET_VALUE(selectShrink_, selectShrink) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline QueryAppDatabaseRecordsShrinkRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the target site. Use a site that the current account has permissions to manage and that has initialized the standard CMS.
    shared_ptr<string> bizId_ {};
    // The starting point for cursor-based pagination. Do not pass this parameter for the first query. For subsequent queries, pass the NextCursor value from the previous page as is, retaining six decimal places for the UTC time.
    shared_ptr<string> cursorShrink_ {};
    // The list of filter conditions. Each condition specifies a field (Field), an operator (Op), and a comparison value (Value).
    shared_ptr<string> filtersShrink_ {};
    // The associated data to return simultaneously. For products, you can expand product_skus and product_category_links.
    shared_ptr<string> includeShrink_ {};
    // Specifies whether to include soft-deleted primary records. Default value: false.
    shared_ptr<bool> includeDeleted_ {};
    // Specifies whether to include soft-deleted child records when expanding associated data. Default value: false.
    shared_ptr<bool> includeDeletedChildren_ {};
    // Specifies whether to count the total number of records that meet the conditions. Standard pagination counts the total by default, while cursor-based pagination does not.
    shared_ptr<bool> needTotal_ {};
    // The sorting rules for standard paging. The Direction parameter can be set to asc or desc. Cursor-based paging is fixed in ascending order by update time and primary key.
    shared_ptr<string> orderByShrink_ {};
    // The page number for standard pagination. Pages start from 1.
    shared_ptr<int32_t> page_ {};
    // The number of records per page. Default value: 20. Standard pagination supports up to 200 records per page, and cursor-based pagination supports up to 500 records per page.
    shared_ptr<int32_t> pageSize_ {};
    // The pagination mode. offset queries by page number, and cursor queries by cursor. Default value: offset.
    shared_ptr<string> paginationMode_ {};
    // The list of field names to return. When synchronizing records with versions, we recommend including id, revision, and updated_at.
    shared_ptr<string> selectShrink_ {};
    // The name of the site content table. Use lowercase table names. The available options depend on the operation. For example, products represents commodities.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
