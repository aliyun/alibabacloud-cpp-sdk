// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGGREGATEAPPDATABASERECORDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_AGGREGATEAPPDATABASERECORDSREQUEST_HPP_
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
  class AggregateAppDatabaseRecordsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AggregateAppDatabaseRecordsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(DistinctField, distinctField_);
      DARABONBA_PTR_TO_JSON(Filters, filters_);
      DARABONBA_PTR_TO_JSON(GroupBy, groupBy_);
      DARABONBA_PTR_TO_JSON(IncludeDeleted, includeDeleted_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(Metrics, metrics_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, AggregateAppDatabaseRecordsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(DistinctField, distinctField_);
      DARABONBA_PTR_FROM_JSON(Filters, filters_);
      DARABONBA_PTR_FROM_JSON(GroupBy, groupBy_);
      DARABONBA_PTR_FROM_JSON(IncludeDeleted, includeDeleted_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(Metrics, metrics_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    AggregateAppDatabaseRecordsRequest() = default ;
    AggregateAppDatabaseRecordsRequest(const AggregateAppDatabaseRecordsRequest &) = default ;
    AggregateAppDatabaseRecordsRequest(AggregateAppDatabaseRecordsRequest &&) = default ;
    AggregateAppDatabaseRecordsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AggregateAppDatabaseRecordsRequest() = default ;
    AggregateAppDatabaseRecordsRequest& operator=(const AggregateAppDatabaseRecordsRequest &) = default ;
    AggregateAppDatabaseRecordsRequest& operator=(AggregateAppDatabaseRecordsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->distinctField_ == nullptr && this->filters_ == nullptr && this->groupBy_ == nullptr && this->includeDeleted_ == nullptr && this->limit_ == nullptr
        && this->metrics_ == nullptr && this->mode_ == nullptr && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline AggregateAppDatabaseRecordsRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // distinctField Field Functions 
    bool hasDistinctField() const { return this->distinctField_ != nullptr;};
    void deleteDistinctField() { this->distinctField_ = nullptr;};
    inline string getDistinctField() const { DARABONBA_PTR_GET_DEFAULT(distinctField_, "") };
    inline AggregateAppDatabaseRecordsRequest& setDistinctField(string distinctField) { DARABONBA_PTR_SET_VALUE(distinctField_, distinctField) };


    // filters Field Functions 
    bool hasFilters() const { return this->filters_ != nullptr;};
    void deleteFilters() { this->filters_ = nullptr;};
    inline const vector<Darabonba::Json> & getFilters() const { DARABONBA_PTR_GET_CONST(filters_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getFilters() { DARABONBA_PTR_GET(filters_, vector<Darabonba::Json>) };
    inline AggregateAppDatabaseRecordsRequest& setFilters(const vector<Darabonba::Json> & filters) { DARABONBA_PTR_SET_VALUE(filters_, filters) };
    inline AggregateAppDatabaseRecordsRequest& setFilters(vector<Darabonba::Json> && filters) { DARABONBA_PTR_SET_RVALUE(filters_, filters) };


    // groupBy Field Functions 
    bool hasGroupBy() const { return this->groupBy_ != nullptr;};
    void deleteGroupBy() { this->groupBy_ = nullptr;};
    inline const vector<string> & getGroupBy() const { DARABONBA_PTR_GET_CONST(groupBy_, vector<string>) };
    inline vector<string> getGroupBy() { DARABONBA_PTR_GET(groupBy_, vector<string>) };
    inline AggregateAppDatabaseRecordsRequest& setGroupBy(const vector<string> & groupBy) { DARABONBA_PTR_SET_VALUE(groupBy_, groupBy) };
    inline AggregateAppDatabaseRecordsRequest& setGroupBy(vector<string> && groupBy) { DARABONBA_PTR_SET_RVALUE(groupBy_, groupBy) };


    // includeDeleted Field Functions 
    bool hasIncludeDeleted() const { return this->includeDeleted_ != nullptr;};
    void deleteIncludeDeleted() { this->includeDeleted_ = nullptr;};
    inline bool getIncludeDeleted() const { DARABONBA_PTR_GET_DEFAULT(includeDeleted_, false) };
    inline AggregateAppDatabaseRecordsRequest& setIncludeDeleted(bool includeDeleted) { DARABONBA_PTR_SET_VALUE(includeDeleted_, includeDeleted) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline AggregateAppDatabaseRecordsRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // metrics Field Functions 
    bool hasMetrics() const { return this->metrics_ != nullptr;};
    void deleteMetrics() { this->metrics_ = nullptr;};
    inline const vector<Darabonba::Json> & getMetrics() const { DARABONBA_PTR_GET_CONST(metrics_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getMetrics() { DARABONBA_PTR_GET(metrics_, vector<Darabonba::Json>) };
    inline AggregateAppDatabaseRecordsRequest& setMetrics(const vector<Darabonba::Json> & metrics) { DARABONBA_PTR_SET_VALUE(metrics_, metrics) };
    inline AggregateAppDatabaseRecordsRequest& setMetrics(vector<Darabonba::Json> && metrics) { DARABONBA_PTR_SET_RVALUE(metrics_, metrics) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline AggregateAppDatabaseRecordsRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline AggregateAppDatabaseRecordsRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the target site. Specify a site that the current account has permissions to manage and for which standard CMS is initialized.
    shared_ptr<string> bizId_ {};
    // The name of the field used to query distinct values. This parameter applies only to the distinct_values mode.
    shared_ptr<string> distinctField_ {};
    // The list of filter conditions. Each condition specifies a field (Field), an operator (Op), and a comparison value (Value).
    shared_ptr<vector<Darabonba::Json>> filters_ {};
    // The list of grouping fields. You can specify up to two fields. This parameter is used only in group_agg mode.
    shared_ptr<vector<string>> groupBy_ {};
    // Specifies whether to include soft-deleted primary records. Default value: false.
    shared_ptr<bool> includeDeleted_ {};
    // The maximum number of rows to return in the aggregation results. Maximum value: 2000.
    shared_ptr<int32_t> limit_ {};
    // The list of aggregation metrics. The Op parameter supports count, min, and max. The Field parameter specifies the field to be aggregated, and the Alias parameter specifies the name of the result column.
    shared_ptr<vector<Darabonba::Json>> metrics_ {};
    // The statistical method. Valid values:
    // - group_agg: Performs grouping and aggregation by field.
    // - distinct_values: Queries values to deduplicate.
    // - jsonb_specs_summary: Summarizes product specifications.
    shared_ptr<string> mode_ {};
    // The name of the site content table. Use lowercase letters for the table name. The valid values depend on the operation. For example, products represents products.
    shared_ptr<string> table_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
