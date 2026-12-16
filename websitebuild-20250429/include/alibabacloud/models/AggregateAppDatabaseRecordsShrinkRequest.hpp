// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGGREGATEAPPDATABASERECORDSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_AGGREGATEAPPDATABASERECORDSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class AggregateAppDatabaseRecordsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AggregateAppDatabaseRecordsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(DistinctField, distinctField_);
      DARABONBA_PTR_TO_JSON(Filters, filtersShrink_);
      DARABONBA_PTR_TO_JSON(GroupBy, groupByShrink_);
      DARABONBA_PTR_TO_JSON(IncludeDeleted, includeDeleted_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(Metrics, metricsShrink_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(Table, table_);
    };
    friend void from_json(const Darabonba::Json& j, AggregateAppDatabaseRecordsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(DistinctField, distinctField_);
      DARABONBA_PTR_FROM_JSON(Filters, filtersShrink_);
      DARABONBA_PTR_FROM_JSON(GroupBy, groupByShrink_);
      DARABONBA_PTR_FROM_JSON(IncludeDeleted, includeDeleted_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(Metrics, metricsShrink_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(Table, table_);
    };
    AggregateAppDatabaseRecordsShrinkRequest() = default ;
    AggregateAppDatabaseRecordsShrinkRequest(const AggregateAppDatabaseRecordsShrinkRequest &) = default ;
    AggregateAppDatabaseRecordsShrinkRequest(AggregateAppDatabaseRecordsShrinkRequest &&) = default ;
    AggregateAppDatabaseRecordsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AggregateAppDatabaseRecordsShrinkRequest() = default ;
    AggregateAppDatabaseRecordsShrinkRequest& operator=(const AggregateAppDatabaseRecordsShrinkRequest &) = default ;
    AggregateAppDatabaseRecordsShrinkRequest& operator=(AggregateAppDatabaseRecordsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->distinctField_ == nullptr && this->filtersShrink_ == nullptr && this->groupByShrink_ == nullptr && this->includeDeleted_ == nullptr && this->limit_ == nullptr
        && this->metricsShrink_ == nullptr && this->mode_ == nullptr && this->table_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline AggregateAppDatabaseRecordsShrinkRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // distinctField Field Functions 
    bool hasDistinctField() const { return this->distinctField_ != nullptr;};
    void deleteDistinctField() { this->distinctField_ = nullptr;};
    inline string getDistinctField() const { DARABONBA_PTR_GET_DEFAULT(distinctField_, "") };
    inline AggregateAppDatabaseRecordsShrinkRequest& setDistinctField(string distinctField) { DARABONBA_PTR_SET_VALUE(distinctField_, distinctField) };


    // filtersShrink Field Functions 
    bool hasFiltersShrink() const { return this->filtersShrink_ != nullptr;};
    void deleteFiltersShrink() { this->filtersShrink_ = nullptr;};
    inline string getFiltersShrink() const { DARABONBA_PTR_GET_DEFAULT(filtersShrink_, "") };
    inline AggregateAppDatabaseRecordsShrinkRequest& setFiltersShrink(string filtersShrink) { DARABONBA_PTR_SET_VALUE(filtersShrink_, filtersShrink) };


    // groupByShrink Field Functions 
    bool hasGroupByShrink() const { return this->groupByShrink_ != nullptr;};
    void deleteGroupByShrink() { this->groupByShrink_ = nullptr;};
    inline string getGroupByShrink() const { DARABONBA_PTR_GET_DEFAULT(groupByShrink_, "") };
    inline AggregateAppDatabaseRecordsShrinkRequest& setGroupByShrink(string groupByShrink) { DARABONBA_PTR_SET_VALUE(groupByShrink_, groupByShrink) };


    // includeDeleted Field Functions 
    bool hasIncludeDeleted() const { return this->includeDeleted_ != nullptr;};
    void deleteIncludeDeleted() { this->includeDeleted_ = nullptr;};
    inline bool getIncludeDeleted() const { DARABONBA_PTR_GET_DEFAULT(includeDeleted_, false) };
    inline AggregateAppDatabaseRecordsShrinkRequest& setIncludeDeleted(bool includeDeleted) { DARABONBA_PTR_SET_VALUE(includeDeleted_, includeDeleted) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline AggregateAppDatabaseRecordsShrinkRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // metricsShrink Field Functions 
    bool hasMetricsShrink() const { return this->metricsShrink_ != nullptr;};
    void deleteMetricsShrink() { this->metricsShrink_ = nullptr;};
    inline string getMetricsShrink() const { DARABONBA_PTR_GET_DEFAULT(metricsShrink_, "") };
    inline AggregateAppDatabaseRecordsShrinkRequest& setMetricsShrink(string metricsShrink) { DARABONBA_PTR_SET_VALUE(metricsShrink_, metricsShrink) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline AggregateAppDatabaseRecordsShrinkRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // table Field Functions 
    bool hasTable() const { return this->table_ != nullptr;};
    void deleteTable() { this->table_ = nullptr;};
    inline string getTable() const { DARABONBA_PTR_GET_DEFAULT(table_, "") };
    inline AggregateAppDatabaseRecordsShrinkRequest& setTable(string table) { DARABONBA_PTR_SET_VALUE(table_, table) };


  protected:
    // The business ID of the target site. Specify a site that the current account has permissions to manage and for which standard CMS is initialized.
    shared_ptr<string> bizId_ {};
    // The name of the field used to query distinct values. This parameter applies only to the distinct_values mode.
    shared_ptr<string> distinctField_ {};
    // The list of filter conditions. Each condition specifies a field (Field), an operator (Op), and a comparison value (Value).
    shared_ptr<string> filtersShrink_ {};
    // The list of grouping fields. You can specify up to two fields. This parameter is used only in group_agg mode.
    shared_ptr<string> groupByShrink_ {};
    // Specifies whether to include soft-deleted primary records. Default value: false.
    shared_ptr<bool> includeDeleted_ {};
    // The maximum number of rows to return in the aggregation results. Maximum value: 2000.
    shared_ptr<int32_t> limit_ {};
    // The list of aggregation metrics. The Op parameter supports count, min, and max. The Field parameter specifies the field to be aggregated, and the Alias parameter specifies the name of the result column.
    shared_ptr<string> metricsShrink_ {};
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
