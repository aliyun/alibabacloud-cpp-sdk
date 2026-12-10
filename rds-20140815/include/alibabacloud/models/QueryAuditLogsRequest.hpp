// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYAUDITLOGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_QUERYAUDITLOGSREQUEST_HPP_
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
  class QueryAuditLogsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryAuditLogsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(Fields, fields_);
      DARABONBA_PTR_TO_JSON(Filter, filter_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(NodeId, nodeId_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, QueryAuditLogsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(Fields, fields_);
      DARABONBA_PTR_FROM_JSON(Filter, filter_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(NodeId, nodeId_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    QueryAuditLogsRequest() = default ;
    QueryAuditLogsRequest(const QueryAuditLogsRequest &) = default ;
    QueryAuditLogsRequest(QueryAuditLogsRequest &&) = default ;
    QueryAuditLogsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryAuditLogsRequest() = default ;
    QueryAuditLogsRequest& operator=(const QueryAuditLogsRequest &) = default ;
    QueryAuditLogsRequest& operator=(QueryAuditLogsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
        // The field name allowed by the current schema. This field is not used for logical filter operators.
        shared_ptr<string> field_ {};
        // The filter operator. Use the SupportedOperators of the field in the current schema. Logical conditions only support one-level scalar sub-conditions.
        shared_ptr<string> operator_ {};
        // The value used for single-value filtering, encoded as a string according to the field type. This is not used for IN, NOT_IN, or BETWEEN.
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
      // The list of sub-filter conditions used for AND, OR, and NOT operators. Sub-conditions support scalar operators and do not nest Values or Filters.
      shared_ptr<vector<Filter::Filters>> filters_ {};
      // The operator. Supported values include EQ, NE, GT, GTE, LT, LTE, IN, NOT_IN, LIKE, PREFIX, IS_NULL, IS_NOT_NULL, BETWEEN, AND, OR, and NOT.
      shared_ptr<string> operator_ {};
      // The filter value used for single-value operators.
      shared_ptr<string> value_ {};
      // The list of filter values used for IN, NOT_IN, and BETWEEN operators.
      shared_ptr<vector<string>> values_ {};
    };

    virtual bool empty() const override { return this->DBInstanceId_ == nullptr
        && this->dryRun_ == nullptr && this->endTime_ == nullptr && this->fields_ == nullptr && this->filter_ == nullptr && this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->nodeId_ == nullptr && this->orderBy_ == nullptr && this->regionId_ == nullptr && this->startTime_ == nullptr; };
    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline QueryAuditLogsRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline QueryAuditLogsRequest& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline QueryAuditLogsRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // fields Field Functions 
    bool hasFields() const { return this->fields_ != nullptr;};
    void deleteFields() { this->fields_ = nullptr;};
    inline const vector<string> & getFields() const { DARABONBA_PTR_GET_CONST(fields_, vector<string>) };
    inline vector<string> getFields() { DARABONBA_PTR_GET(fields_, vector<string>) };
    inline QueryAuditLogsRequest& setFields(const vector<string> & fields) { DARABONBA_PTR_SET_VALUE(fields_, fields) };
    inline QueryAuditLogsRequest& setFields(vector<string> && fields) { DARABONBA_PTR_SET_RVALUE(fields_, fields) };


    // filter Field Functions 
    bool hasFilter() const { return this->filter_ != nullptr;};
    void deleteFilter() { this->filter_ = nullptr;};
    inline const QueryAuditLogsRequest::Filter & getFilter() const { DARABONBA_PTR_GET_CONST(filter_, QueryAuditLogsRequest::Filter) };
    inline QueryAuditLogsRequest::Filter getFilter() { DARABONBA_PTR_GET(filter_, QueryAuditLogsRequest::Filter) };
    inline QueryAuditLogsRequest& setFilter(const QueryAuditLogsRequest::Filter & filter) { DARABONBA_PTR_SET_VALUE(filter_, filter) };
    inline QueryAuditLogsRequest& setFilter(QueryAuditLogsRequest::Filter && filter) { DARABONBA_PTR_SET_RVALUE(filter_, filter) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline QueryAuditLogsRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline QueryAuditLogsRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // nodeId Field Functions 
    bool hasNodeId() const { return this->nodeId_ != nullptr;};
    void deleteNodeId() { this->nodeId_ = nullptr;};
    inline string getNodeId() const { DARABONBA_PTR_GET_DEFAULT(nodeId_, "") };
    inline QueryAuditLogsRequest& setNodeId(string nodeId) { DARABONBA_PTR_SET_VALUE(nodeId_, nodeId) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline const vector<QueryAuditLogsRequest::OrderBy> & getOrderBy() const { DARABONBA_PTR_GET_CONST(orderBy_, vector<QueryAuditLogsRequest::OrderBy>) };
    inline vector<QueryAuditLogsRequest::OrderBy> getOrderBy() { DARABONBA_PTR_GET(orderBy_, vector<QueryAuditLogsRequest::OrderBy>) };
    inline QueryAuditLogsRequest& setOrderBy(const vector<QueryAuditLogsRequest::OrderBy> & orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };
    inline QueryAuditLogsRequest& setOrderBy(vector<QueryAuditLogsRequest::OrderBy> && orderBy) { DARABONBA_PTR_SET_RVALUE(orderBy_, orderBy) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline QueryAuditLogsRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline QueryAuditLogsRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    // Specifies whether to only perform validation and scan volume estimation without actual execution.
    shared_ptr<bool> dryRun_ {};
    // The end time of the query in ISO 8601 format.
    // 
    // This parameter is required.
    shared_ptr<string> endTime_ {};
    // The list of fields to return.
    shared_ptr<vector<string>> fields_ {};
    // The filter conditions. Single conditions support all operators. AND, OR, and NOT support one-level scalar sub-conditions. For complex expressions, split them into multiple structured QueryAuditLogs or AggregateAuditLogs requests.
    shared_ptr<QueryAuditLogsRequest::Filter> filter_ {};
    // The maximum number of records to return for a single query. Valid values: 1 to 10000. Default value: 100. The actual number of records that can be returned is limited by the response size.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination cursor returned by the previous request.
    shared_ptr<string> nextToken_ {};
    // The customer-facing node of the MySQL cluster, such as rn-xxx. Filters events within filtered query time window by the current node host and port, without tracing historical node ownership. If omitted, filtered query remains at the instance level.
    shared_ptr<string> nodeId_ {};
    // The list of sorting rules.
    shared_ptr<vector<QueryAuditLogsRequest::OrderBy>> orderBy_ {};
    // The ID of the region where the instance resides. The request uses the RDS endpoint of this region.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The start time of the query in ISO 8601 format.
    // 
    // This parameter is required.
    shared_ptr<string> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
