// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AGGREGATEAUDITLOGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_AGGREGATEAUDITLOGSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class AggregateAuditLogsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AggregateAuditLogsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Filter, filter_);
      DARABONBA_PTR_TO_JSON(GroupBy, groupBy_);
      DARABONBA_PTR_TO_JSON(Limit, limit_);
      DARABONBA_PTR_TO_JSON(Measures, measures_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RequireCommitted, requireCommitted_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TimeBucket, timeBucket_);
    };
    friend void from_json(const Darabonba::Json& j, AggregateAuditLogsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Filter, filter_);
      DARABONBA_PTR_FROM_JSON(GroupBy, groupBy_);
      DARABONBA_PTR_FROM_JSON(Limit, limit_);
      DARABONBA_PTR_FROM_JSON(Measures, measures_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RequireCommitted, requireCommitted_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(TimeBucket, timeBucket_);
    };
    AggregateAuditLogsRequest() = default ;
    AggregateAuditLogsRequest(const AggregateAuditLogsRequest &) = default ;
    AggregateAuditLogsRequest(AggregateAuditLogsRequest &&) = default ;
    AggregateAuditLogsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AggregateAuditLogsRequest() = default ;
    AggregateAuditLogsRequest& operator=(const AggregateAuditLogsRequest &) = default ;
    AggregateAuditLogsRequest& operator=(AggregateAuditLogsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TimeBucket : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TimeBucket& obj) { 
        DARABONBA_PTR_TO_JSON(Alias, alias_);
        DARABONBA_PTR_TO_JSON(Field, field_);
        DARABONBA_PTR_TO_JSON(Interval, interval_);
      };
      friend void from_json(const Darabonba::Json& j, TimeBucket& obj) { 
        DARABONBA_PTR_FROM_JSON(Alias, alias_);
        DARABONBA_PTR_FROM_JSON(Field, field_);
        DARABONBA_PTR_FROM_JSON(Interval, interval_);
      };
      TimeBucket() = default ;
      TimeBucket(const TimeBucket &) = default ;
      TimeBucket(TimeBucket &&) = default ;
      TimeBucket(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TimeBucket() = default ;
      TimeBucket& operator=(const TimeBucket &) = default ;
      TimeBucket& operator=(TimeBucket &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->alias_ == nullptr
        && this->field_ == nullptr && this->interval_ == nullptr; };
      // alias Field Functions 
      bool hasAlias() const { return this->alias_ != nullptr;};
      void deleteAlias() { this->alias_ = nullptr;};
      inline string getAlias() const { DARABONBA_PTR_GET_DEFAULT(alias_, "") };
      inline TimeBucket& setAlias(string alias) { DARABONBA_PTR_SET_VALUE(alias_, alias) };


      // field Field Functions 
      bool hasField() const { return this->field_ != nullptr;};
      void deleteField() { this->field_ = nullptr;};
      inline string getField() const { DARABONBA_PTR_GET_DEFAULT(field_, "") };
      inline TimeBucket& setField(string field) { DARABONBA_PTR_SET_VALUE(field_, field) };


      // interval Field Functions 
      bool hasInterval() const { return this->interval_ != nullptr;};
      void deleteInterval() { this->interval_ = nullptr;};
      inline string getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, "") };
      inline TimeBucket& setInterval(string interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


    protected:
      // The alias for the time bucket result. Default value: time_bucket.
      shared_ptr<string> alias_ {};
      // The time bucket field. Default value: event_time.
      shared_ptr<string> field_ {};
      // The time bucket interval. Valid values: 1m, 5m, 15m, 1h, 6h, and 1d.
      shared_ptr<string> interval_ {};
    };

    class OrderBy : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const OrderBy& obj) { 
        DARABONBA_PTR_TO_JSON(Direction, direction_);
        DARABONBA_PTR_TO_JSON(Field, field_);
      };
      friend void from_json(const Darabonba::Json& j, OrderBy& obj) { 
        DARABONBA_PTR_FROM_JSON(Direction, direction_);
        DARABONBA_PTR_FROM_JSON(Field, field_);
      };
      OrderBy() = default ;
      OrderBy(const OrderBy &) = default ;
      OrderBy(OrderBy &&) = default ;
      OrderBy(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~OrderBy() = default ;
      OrderBy& operator=(const OrderBy &) = default ;
      OrderBy& operator=(OrderBy &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->direction_ == nullptr
        && this->field_ == nullptr; };
      // direction Field Functions 
      bool hasDirection() const { return this->direction_ != nullptr;};
      void deleteDirection() { this->direction_ = nullptr;};
      inline string getDirection() const { DARABONBA_PTR_GET_DEFAULT(direction_, "") };
      inline OrderBy& setDirection(string direction) { DARABONBA_PTR_SET_VALUE(direction_, direction) };


      // field Field Functions 
      bool hasField() const { return this->field_ != nullptr;};
      void deleteField() { this->field_ = nullptr;};
      inline string getField() const { DARABONBA_PTR_GET_DEFAULT(field_, "") };
      inline OrderBy& setField(string field) { DARABONBA_PTR_SET_VALUE(field_, field) };


    protected:
      // The sort direction. Valid values: asc and desc.
      shared_ptr<string> direction_ {};
      // The field to sort by.
      shared_ptr<string> field_ {};
    };

    class Measures : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Measures& obj) { 
        DARABONBA_PTR_TO_JSON(Alias, alias_);
        DARABONBA_PTR_TO_JSON(Field, field_);
        DARABONBA_PTR_TO_JSON(Filter, filter_);
        DARABONBA_PTR_TO_JSON(Function, function_);
        DARABONBA_PTR_TO_JSON(Percentile, percentile_);
      };
      friend void from_json(const Darabonba::Json& j, Measures& obj) { 
        DARABONBA_PTR_FROM_JSON(Alias, alias_);
        DARABONBA_PTR_FROM_JSON(Field, field_);
        DARABONBA_PTR_FROM_JSON(Filter, filter_);
        DARABONBA_PTR_FROM_JSON(Function, function_);
        DARABONBA_PTR_FROM_JSON(Percentile, percentile_);
      };
      Measures() = default ;
      Measures(const Measures &) = default ;
      Measures(Measures &&) = default ;
      Measures(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Measures() = default ;
      Measures& operator=(const Measures &) = default ;
      Measures& operator=(Measures &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Filter : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Filter& obj) { 
          DARABONBA_PTR_TO_JSON(Field, field_);
          DARABONBA_PTR_TO_JSON(Filters, filters_);
          DARABONBA_PTR_TO_JSON(Operator, operator_);
          DARABONBA_PTR_TO_JSON(Value, value_);
          DARABONBA_PTR_TO_JSON(Values, values_);
        };
        friend void from_json(const Darabonba::Json& j, Filter& obj) { 
          DARABONBA_PTR_FROM_JSON(Field, field_);
          DARABONBA_PTR_FROM_JSON(Filters, filters_);
          DARABONBA_PTR_FROM_JSON(Operator, operator_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
          DARABONBA_PTR_FROM_JSON(Values, values_);
        };
        Filter() = default ;
        Filter(const Filter &) = default ;
        Filter(Filter &&) = default ;
        Filter(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Filter() = default ;
        Filter& operator=(const Filter &) = default ;
        Filter& operator=(Filter &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Filters : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Filters& obj) { 
            DARABONBA_PTR_TO_JSON(Field, field_);
            DARABONBA_PTR_TO_JSON(Operator, operator_);
            DARABONBA_PTR_TO_JSON(Value, value_);
          };
          friend void from_json(const Darabonba::Json& j, Filters& obj) { 
            DARABONBA_PTR_FROM_JSON(Field, field_);
            DARABONBA_PTR_FROM_JSON(Operator, operator_);
            DARABONBA_PTR_FROM_JSON(Value, value_);
          };
          Filters() = default ;
          Filters(const Filters &) = default ;
          Filters(Filters &&) = default ;
          Filters(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Filters() = default ;
          Filters& operator=(const Filters &) = default ;
          Filters& operator=(Filters &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->field_ == nullptr
        && this->operator_ == nullptr && this->value_ == nullptr; };
          // field Field Functions 
          bool hasField() const { return this->field_ != nullptr;};
          void deleteField() { this->field_ = nullptr;};
          inline string getField() const { DARABONBA_PTR_GET_DEFAULT(field_, "") };
          inline Filters& setField(string field) { DARABONBA_PTR_SET_VALUE(field_, field) };


          // operator Field Functions 
          bool hasOperator() const { return this->operator_ != nullptr;};
          void deleteOperator() { this->operator_ = nullptr;};
          inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
          inline Filters& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


          // value Field Functions 
          bool hasValue() const { return this->value_ != nullptr;};
          void deleteValue() { this->value_ = nullptr;};
          inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
          inline Filters& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


        protected:
          // The field name allowed by the current schema. This field is not used for logical Filter operators.
          shared_ptr<string> field_ {};
          // The filter operator. Use the SupportedOperators of the field in the current schema. Logical conditions support only one level of scalar subconditions.
          shared_ptr<string> operator_ {};
          // The value used for single-value filtering, encoded as a string based on the field type. This is not used for IN, NOT_IN, or BETWEEN.
          shared_ptr<string> value_ {};
        };

        virtual bool empty() const override { return this->field_ == nullptr
        && this->filters_ == nullptr && this->operator_ == nullptr && this->value_ == nullptr && this->values_ == nullptr; };
        // field Field Functions 
        bool hasField() const { return this->field_ != nullptr;};
        void deleteField() { this->field_ = nullptr;};
        inline string getField() const { DARABONBA_PTR_GET_DEFAULT(field_, "") };
        inline Filter& setField(string field) { DARABONBA_PTR_SET_VALUE(field_, field) };


        // filters Field Functions 
        bool hasFilters() const { return this->filters_ != nullptr;};
        void deleteFilters() { this->filters_ = nullptr;};
        inline const vector<Filter::Filters> & getFilters() const { DARABONBA_PTR_GET_CONST(filters_, vector<Filter::Filters>) };
        inline vector<Filter::Filters> getFilters() { DARABONBA_PTR_GET(filters_, vector<Filter::Filters>) };
        inline Filter& setFilters(const vector<Filter::Filters> & filters) { DARABONBA_PTR_SET_VALUE(filters_, filters) };
        inline Filter& setFilters(vector<Filter::Filters> && filters) { DARABONBA_PTR_SET_RVALUE(filters_, filters) };


        // operator Field Functions 
        bool hasOperator() const { return this->operator_ != nullptr;};
        void deleteOperator() { this->operator_ = nullptr;};
        inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
        inline Filter& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Filter& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


        // values Field Functions 
        bool hasValues() const { return this->values_ != nullptr;};
        void deleteValues() { this->values_ = nullptr;};
        inline const vector<string> & getValues() const { DARABONBA_PTR_GET_CONST(values_, vector<string>) };
        inline vector<string> getValues() { DARABONBA_PTR_GET(values_, vector<string>) };
        inline Filter& setValues(const vector<string> & values) { DARABONBA_PTR_SET_VALUE(values_, values) };
        inline Filter& setValues(vector<string> && values) { DARABONBA_PTR_SET_RVALUE(values_, values) };


      protected:
        // The name of the filter field. This field is not used for logical operators.
        shared_ptr<string> field_ {};
        // The list of sub-filter conditions used for AND, OR, and NOT operators. Subconditions support scalar operators and do not nest Values or Filters.
        shared_ptr<vector<Filter::Filters>> filters_ {};
        // The operator. Valid values: EQ, NE, GT, GTE, LT, LTE, IN, NOT_IN, LIKE, PREFIX, IS_NULL, IS_NOT_NULL, BETWEEN, AND, OR, and NOT.
        shared_ptr<string> operator_ {};
        // The filter value used for single-value operators.
        shared_ptr<string> value_ {};
        // The list of filter values used for IN, NOT_IN, and BETWEEN operators.
        shared_ptr<vector<string>> values_ {};
      };

      virtual bool empty() const override { return this->alias_ == nullptr
        && this->field_ == nullptr && this->filter_ == nullptr && this->function_ == nullptr && this->percentile_ == nullptr; };
      // alias Field Functions 
      bool hasAlias() const { return this->alias_ != nullptr;};
      void deleteAlias() { this->alias_ = nullptr;};
      inline string getAlias() const { DARABONBA_PTR_GET_DEFAULT(alias_, "") };
      inline Measures& setAlias(string alias) { DARABONBA_PTR_SET_VALUE(alias_, alias) };


      // field Field Functions 
      bool hasField() const { return this->field_ != nullptr;};
      void deleteField() { this->field_ = nullptr;};
      inline string getField() const { DARABONBA_PTR_GET_DEFAULT(field_, "") };
      inline Measures& setField(string field) { DARABONBA_PTR_SET_VALUE(field_, field) };


      // filter Field Functions 
      bool hasFilter() const { return this->filter_ != nullptr;};
      void deleteFilter() { this->filter_ = nullptr;};
      inline const Measures::Filter & getFilter() const { DARABONBA_PTR_GET_CONST(filter_, Measures::Filter) };
      inline Measures::Filter getFilter() { DARABONBA_PTR_GET(filter_, Measures::Filter) };
      inline Measures& setFilter(const Measures::Filter & filter) { DARABONBA_PTR_SET_VALUE(filter_, filter) };
      inline Measures& setFilter(Measures::Filter && filter) { DARABONBA_PTR_SET_RVALUE(filter_, filter) };


      // function Field Functions 
      bool hasFunction() const { return this->function_ != nullptr;};
      void deleteFunction() { this->function_ = nullptr;};
      inline string getFunction() const { DARABONBA_PTR_GET_DEFAULT(function_, "") };
      inline Measures& setFunction(string function) { DARABONBA_PTR_SET_VALUE(function_, function) };


      // percentile Field Functions 
      bool hasPercentile() const { return this->percentile_ != nullptr;};
      void deletePercentile() { this->percentile_ = nullptr;};
      inline double getPercentile() const { DARABONBA_PTR_GET_DEFAULT(percentile_, 0.0) };
      inline Measures& setPercentile(double percentile) { DARABONBA_PTR_SET_VALUE(percentile_, percentile) };


    protected:
      // The alias for the result.
      shared_ptr<string> alias_ {};
      // The field to aggregate.
      shared_ptr<string> field_ {};
      // The filter condition for the current measure. In the first phase, only COUNT is supported, which is used to calculate the total number of executions and the number of errors simultaneously within the same group.
      shared_ptr<Measures::Filter> filter_ {};
      // The aggregation functions, such as count, sum, avg, max, min, and percentile.
      shared_ptr<string> function_ {};
      // The percentile value used for the percentile function. The value must be greater than 0 and less than 100. For example, 95 indicates P95.
      shared_ptr<double> percentile_ {};
    };

    class Filter : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Filter& obj) { 
        DARABONBA_PTR_TO_JSON(Field, field_);
        DARABONBA_PTR_TO_JSON(Filters, filters_);
        DARABONBA_PTR_TO_JSON(Operator, operator_);
        DARABONBA_PTR_TO_JSON(Value, value_);
        DARABONBA_PTR_TO_JSON(Values, values_);
      };
      friend void from_json(const Darabonba::Json& j, Filter& obj) { 
        DARABONBA_PTR_FROM_JSON(Field, field_);
        DARABONBA_PTR_FROM_JSON(Filters, filters_);
        DARABONBA_PTR_FROM_JSON(Operator, operator_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
        DARABONBA_PTR_FROM_JSON(Values, values_);
      };
      Filter() = default ;
      Filter(const Filter &) = default ;
      Filter(Filter &&) = default ;
      Filter(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Filter() = default ;
      Filter& operator=(const Filter &) = default ;
      Filter& operator=(Filter &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Filters : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Filters& obj) { 
          DARABONBA_PTR_TO_JSON(Field, field_);
          DARABONBA_PTR_TO_JSON(Operator, operator_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Filters& obj) { 
          DARABONBA_PTR_FROM_JSON(Field, field_);
          DARABONBA_PTR_FROM_JSON(Operator, operator_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        Filters() = default ;
        Filters(const Filters &) = default ;
        Filters(Filters &&) = default ;
        Filters(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Filters() = default ;
        Filters& operator=(const Filters &) = default ;
        Filters& operator=(Filters &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->field_ == nullptr
        && this->operator_ == nullptr && this->value_ == nullptr; };
        // field Field Functions 
        bool hasField() const { return this->field_ != nullptr;};
        void deleteField() { this->field_ = nullptr;};
        inline string getField() const { DARABONBA_PTR_GET_DEFAULT(field_, "") };
        inline Filters& setField(string field) { DARABONBA_PTR_SET_VALUE(field_, field) };


        // operator Field Functions 
        bool hasOperator() const { return this->operator_ != nullptr;};
        void deleteOperator() { this->operator_ = nullptr;};
        inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
        inline Filters& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Filters& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The field name allowed by the current schema. This field is not used for logical Filter operators.
        shared_ptr<string> field_ {};
        // The filter operator. Use the SupportedOperators of the field in the current schema. Logical conditions support only one level of scalar subconditions.
        shared_ptr<string> operator_ {};
        // The value used for single-value filtering, encoded as a string based on the field type. This is not used for IN, NOT_IN, or BETWEEN.
        shared_ptr<string> value_ {};
      };

      virtual bool empty() const override { return this->field_ == nullptr
        && this->filters_ == nullptr && this->operator_ == nullptr && this->value_ == nullptr && this->values_ == nullptr; };
      // field Field Functions 
      bool hasField() const { return this->field_ != nullptr;};
      void deleteField() { this->field_ = nullptr;};
      inline string getField() const { DARABONBA_PTR_GET_DEFAULT(field_, "") };
      inline Filter& setField(string field) { DARABONBA_PTR_SET_VALUE(field_, field) };


      // filters Field Functions 
      bool hasFilters() const { return this->filters_ != nullptr;};
      void deleteFilters() { this->filters_ = nullptr;};
      inline const vector<Filter::Filters> & getFilters() const { DARABONBA_PTR_GET_CONST(filters_, vector<Filter::Filters>) };
      inline vector<Filter::Filters> getFilters() { DARABONBA_PTR_GET(filters_, vector<Filter::Filters>) };
      inline Filter& setFilters(const vector<Filter::Filters> & filters) { DARABONBA_PTR_SET_VALUE(filters_, filters) };
      inline Filter& setFilters(vector<Filter::Filters> && filters) { DARABONBA_PTR_SET_RVALUE(filters_, filters) };


      // operator Field Functions 
      bool hasOperator() const { return this->operator_ != nullptr;};
      void deleteOperator() { this->operator_ = nullptr;};
      inline string getOperator() const { DARABONBA_PTR_GET_DEFAULT(operator_, "") };
      inline Filter& setOperator(string _operator) { DARABONBA_PTR_SET_VALUE(operator_, _operator) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Filter& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      // values Field Functions 
      bool hasValues() const { return this->values_ != nullptr;};
      void deleteValues() { this->values_ = nullptr;};
      inline const vector<string> & getValues() const { DARABONBA_PTR_GET_CONST(values_, vector<string>) };
      inline vector<string> getValues() { DARABONBA_PTR_GET(values_, vector<string>) };
      inline Filter& setValues(const vector<string> & values) { DARABONBA_PTR_SET_VALUE(values_, values) };
      inline Filter& setValues(vector<string> && values) { DARABONBA_PTR_SET_RVALUE(values_, values) };


    protected:
      // The name of the filter field. This field is not used for logical operators.
      shared_ptr<string> field_ {};
      // The list of sub-filter conditions used for AND, OR, and NOT operators. Subconditions support scalar operators and do not nest Values or Filters.
      shared_ptr<vector<Filter::Filters>> filters_ {};
      // The operator. Valid values: EQ, NE, GT, GTE, LT, LTE, IN, NOT_IN, LIKE, PREFIX, IS_NULL, IS_NOT_NULL, BETWEEN, AND, OR, and NOT.
      shared_ptr<string> operator_ {};
      // The filter value used for single-value operators.
      shared_ptr<string> value_ {};
      // The list of filter values used for IN, NOT_IN, and BETWEEN operators.
      shared_ptr<vector<string>> values_ {};
    };

    virtual bool empty() const override { return this->DBInstanceId_ == nullptr
        && this->dryRun_ == nullptr && this->endTime_ == nullptr && this->filter_ == nullptr && this->groupBy_ == nullptr && this->limit_ == nullptr
        && this->measures_ == nullptr && this->nextToken_ == nullptr && this->nodeId_ == nullptr && this->orderBy_ == nullptr && this->regionId_ == nullptr
        && this->requireCommitted_ == nullptr && this->startTime_ == nullptr && this->timeBucket_ == nullptr; };
    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline AggregateAuditLogsRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline AggregateAuditLogsRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline AggregateAuditLogsRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // filter Field Functions 
    bool hasFilter() const { return this->filter_ != nullptr;};
    void deleteFilter() { this->filter_ = nullptr;};
    inline const AggregateAuditLogsRequest::Filter & getFilter() const { DARABONBA_PTR_GET_CONST(filter_, AggregateAuditLogsRequest::Filter) };
    inline AggregateAuditLogsRequest::Filter getFilter() { DARABONBA_PTR_GET(filter_, AggregateAuditLogsRequest::Filter) };
    inline AggregateAuditLogsRequest& setFilter(const AggregateAuditLogsRequest::Filter & filter) { DARABONBA_PTR_SET_VALUE(filter_, filter) };
    inline AggregateAuditLogsRequest& setFilter(AggregateAuditLogsRequest::Filter && filter) { DARABONBA_PTR_SET_RVALUE(filter_, filter) };


    // groupBy Field Functions 
    bool hasGroupBy() const { return this->groupBy_ != nullptr;};
    void deleteGroupBy() { this->groupBy_ = nullptr;};
    inline const vector<string> & getGroupBy() const { DARABONBA_PTR_GET_CONST(groupBy_, vector<string>) };
    inline vector<string> getGroupBy() { DARABONBA_PTR_GET(groupBy_, vector<string>) };
    inline AggregateAuditLogsRequest& setGroupBy(const vector<string> & groupBy) { DARABONBA_PTR_SET_VALUE(groupBy_, groupBy) };
    inline AggregateAuditLogsRequest& setGroupBy(vector<string> && groupBy) { DARABONBA_PTR_SET_RVALUE(groupBy_, groupBy) };


    // limit Field Functions 
    bool hasLimit() const { return this->limit_ != nullptr;};
    void deleteLimit() { this->limit_ = nullptr;};
    inline int32_t getLimit() const { DARABONBA_PTR_GET_DEFAULT(limit_, 0) };
    inline AggregateAuditLogsRequest& setLimit(int32_t limit) { DARABONBA_PTR_SET_VALUE(limit_, limit) };


    // measures Field Functions 
    bool hasMeasures() const { return this->measures_ != nullptr;};
    void deleteMeasures() { this->measures_ = nullptr;};
    inline const vector<AggregateAuditLogsRequest::Measures> & getMeasures() const { DARABONBA_PTR_GET_CONST(measures_, vector<AggregateAuditLogsRequest::Measures>) };
    inline vector<AggregateAuditLogsRequest::Measures> getMeasures() { DARABONBA_PTR_GET(measures_, vector<AggregateAuditLogsRequest::Measures>) };
    inline AggregateAuditLogsRequest& setMeasures(const vector<AggregateAuditLogsRequest::Measures> & measures) { DARABONBA_PTR_SET_VALUE(measures_, measures) };
    inline AggregateAuditLogsRequest& setMeasures(vector<AggregateAuditLogsRequest::Measures> && measures) { DARABONBA_PTR_SET_RVALUE(measures_, measures) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline AggregateAuditLogsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // nodeId Field Functions 
    bool hasNodeId() const { return this->nodeId_ != nullptr;};
    void deleteNodeId() { this->nodeId_ = nullptr;};
    inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
    inline AggregateAuditLogsRequest& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline const vector<AggregateAuditLogsRequest::OrderBy> & getOrderBy() const { DARABONBA_PTR_GET_CONST(orderBy_, vector<AggregateAuditLogsRequest::OrderBy>) };
    inline vector<AggregateAuditLogsRequest::OrderBy> getOrderBy() { DARABONBA_PTR_GET(orderBy_, vector<AggregateAuditLogsRequest::OrderBy>) };
    inline AggregateAuditLogsRequest& setOrderBy(const vector<AggregateAuditLogsRequest::OrderBy> & orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };
    inline AggregateAuditLogsRequest& setOrderBy(vector<AggregateAuditLogsRequest::OrderBy> && orderBy) { DARABONBA_PTR_SET_RVALUE(orderBy_, orderBy) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline AggregateAuditLogsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // requireCommitted Field Functions 
    bool hasRequireCommitted() const { return this->requireCommitted_ != nullptr;};
    void deleteRequireCommitted() { this->requireCommitted_ = nullptr;};
    inline bool getRequireCommitted() const { DARABONBA_PTR_GET_DEFAULT(requireCommitted_, false) };
    inline AggregateAuditLogsRequest& setRequireCommitted(bool requireCommitted) { DARABONBA_PTR_SET_VALUE(requireCommitted_, requireCommitted) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline AggregateAuditLogsRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // timeBucket Field Functions 
    bool hasTimeBucket() const { return this->timeBucket_ != nullptr;};
    void deleteTimeBucket() { this->timeBucket_ = nullptr;};
    inline const AggregateAuditLogsRequest::TimeBucket & getTimeBucket() const { DARABONBA_PTR_GET_CONST(timeBucket_, AggregateAuditLogsRequest::TimeBucket) };
    inline AggregateAuditLogsRequest::TimeBucket getTimeBucket() { DARABONBA_PTR_GET(timeBucket_, AggregateAuditLogsRequest::TimeBucket) };
    inline AggregateAuditLogsRequest& setTimeBucket(const AggregateAuditLogsRequest::TimeBucket & timeBucket) { DARABONBA_PTR_SET_VALUE(timeBucket_, timeBucket) };
    inline AggregateAuditLogsRequest& setTimeBucket(AggregateAuditLogsRequest::TimeBucket && timeBucket) { DARABONBA_PTR_SET_RVALUE(timeBucket_, timeBucket) };


  protected:
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    // Specifies whether to perform only validation and scan volume estimation without actual execution.
    shared_ptr<bool> dryRun_ {};
    // The end time of the query in ISO 8601 format.
    // 
    // This parameter is required.
    shared_ptr<string> endTime_ {};
    // The filter conditions. A single condition supports all operators. AND, OR, and NOT support one level of scalar subconditions. Split complex expressions into multiple structured QueryAuditLogs or AggregateAuditLogs requests.
    shared_ptr<AggregateAuditLogsRequest::Filter> filter_ {};
    // The list of dimensions for aggregation grouping.
    shared_ptr<vector<string>> groupBy_ {};
    // The maximum number of aggregation results to return.
    shared_ptr<int32_t> limit_ {};
    // The list of measure definitions for aggregation.
    shared_ptr<vector<AggregateAuditLogsRequest::Measures>> measures_ {};
    // The cursor for the next page. This token is bound to the fixed snapshot selected in the initial request, along with its filter, group by, measure, and order by conditions. These conditions must remain unchanged during pagination.
    shared_ptr<string> nextToken_ {};
    // The client-facing node of the MySQL cluster, such as rn-xxx. Filters events within filtered query time window based on the host and port of the current node, without tracing historical node ownership. If omitted, filtered query remains at the instance level.
    shared_ptr<string> nodeId_ {};
    // The list of sorting rules.
    shared_ptr<vector<AggregateAuditLogsRequest::OrderBy>> orderBy_ {};
    // The ID of the region where the instance resides. The request uses the ApsaraDB RDS endpoint of this region.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // Specifies whether to read only committed and stable data. Set this parameter to true for tasks that require complete pagination, such as directory building.
    shared_ptr<bool> requireCommitted_ {};
    // The start time of the query in ISO 8601 format.
    // 
    // This parameter is required.
    shared_ptr<string> startTime_ {};
    // The configuration for time bucket aggregation.
    shared_ptr<AggregateAuditLogsRequest::TimeBucket> timeBucket_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
