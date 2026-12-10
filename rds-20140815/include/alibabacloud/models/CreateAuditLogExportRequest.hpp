// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAUDITLOGEXPORTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAUDITLOGEXPORTREQUEST_HPP_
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
  class CreateAuditLogExportRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAuditLogExportRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(ExportFormat, exportFormat_);
      DARABONBA_PTR_TO_JSON(Fields, fields_);
      DARABONBA_PTR_TO_JSON(Filter, filter_);
      DARABONBA_PTR_TO_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAuditLogExportRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(ExportFormat, exportFormat_);
      DARABONBA_PTR_FROM_JSON(Fields, fields_);
      DARABONBA_PTR_FROM_JSON(Filter, filter_);
      DARABONBA_PTR_FROM_JSON(OrderBy, orderBy_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
    };
    CreateAuditLogExportRequest() = default ;
    CreateAuditLogExportRequest(const CreateAuditLogExportRequest &) = default ;
    CreateAuditLogExportRequest(CreateAuditLogExportRequest &&) = default ;
    CreateAuditLogExportRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAuditLogExportRequest() = default ;
    CreateAuditLogExportRequest& operator=(const CreateAuditLogExportRequest &) = default ;
    CreateAuditLogExportRequest& operator=(CreateAuditLogExportRequest &&) = default ;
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
      // The sort direction. Valid values: ASC and DESC. The value must be consistent with the sort fields allowed by the current operation.
      shared_ptr<string> direction_ {};
      // The field name allowed by the current schema. This field is not used for logical filter operators.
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
        // The filter operator. Use the SupportedOperators for the field in the current schema. Logical conditions support only one level of scalar subconditions.
        shared_ptr<string> operator_ {};
        // The value used for single-value filtering, encoded as a string based on the field type. This parameter is not used for IN, NOT_IN, or BETWEEN.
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
      // The field name allowed by the current schema. This field is not used for logical filter operators.
      shared_ptr<string> field_ {};
      // The one-level scalar subconditions for AND, OR, and NOT.
      shared_ptr<vector<Filter::Filters>> filters_ {};
      // The filter operator. Use the SupportedOperators for the field in the current schema. Logical conditions support only one level of scalar subconditions.
      shared_ptr<string> operator_ {};
      // The value used for single-value filtering, encoded as a string based on the field type. This parameter is not used for IN, NOT_IN, or BETWEEN.
      shared_ptr<string> value_ {};
      // The list of values for IN, NOT_IN, or BETWEEN. For BETWEEN, two boundary values are used.
      shared_ptr<vector<string>> values_ {};
    };

    virtual bool empty() const override { return this->clientToken_ == nullptr
        && this->DBInstanceId_ == nullptr && this->endTime_ == nullptr && this->exportFormat_ == nullptr && this->fields_ == nullptr && this->filter_ == nullptr
        && this->orderBy_ == nullptr && this->regionId_ == nullptr && this->startTime_ == nullptr; };
    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateAuditLogExportRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline CreateAuditLogExportRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline CreateAuditLogExportRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // exportFormat Field Functions 
    bool hasExportFormat() const { return this->exportFormat_ != nullptr;};
    void deleteExportFormat() { this->exportFormat_ = nullptr;};
    inline string getExportFormat() const { DARABONBA_PTR_GET_DEFAULT(exportFormat_, "") };
    inline CreateAuditLogExportRequest& setExportFormat(string exportFormat) { DARABONBA_PTR_SET_VALUE(exportFormat_, exportFormat) };


    // fields Field Functions 
    bool hasFields() const { return this->fields_ != nullptr;};
    void deleteFields() { this->fields_ = nullptr;};
    inline const vector<string> & getFields() const { DARABONBA_PTR_GET_CONST(fields_, vector<string>) };
    inline vector<string> getFields() { DARABONBA_PTR_GET(fields_, vector<string>) };
    inline CreateAuditLogExportRequest& setFields(const vector<string> & fields) { DARABONBA_PTR_SET_VALUE(fields_, fields) };
    inline CreateAuditLogExportRequest& setFields(vector<string> && fields) { DARABONBA_PTR_SET_RVALUE(fields_, fields) };


    // filter Field Functions 
    bool hasFilter() const { return this->filter_ != nullptr;};
    void deleteFilter() { this->filter_ = nullptr;};
    inline const CreateAuditLogExportRequest::Filter & getFilter() const { DARABONBA_PTR_GET_CONST(filter_, CreateAuditLogExportRequest::Filter) };
    inline CreateAuditLogExportRequest::Filter getFilter() { DARABONBA_PTR_GET(filter_, CreateAuditLogExportRequest::Filter) };
    inline CreateAuditLogExportRequest& setFilter(const CreateAuditLogExportRequest::Filter & filter) { DARABONBA_PTR_SET_VALUE(filter_, filter) };
    inline CreateAuditLogExportRequest& setFilter(CreateAuditLogExportRequest::Filter && filter) { DARABONBA_PTR_SET_RVALUE(filter_, filter) };


    // orderBy Field Functions 
    bool hasOrderBy() const { return this->orderBy_ != nullptr;};
    void deleteOrderBy() { this->orderBy_ = nullptr;};
    inline const vector<CreateAuditLogExportRequest::OrderBy> & getOrderBy() const { DARABONBA_PTR_GET_CONST(orderBy_, vector<CreateAuditLogExportRequest::OrderBy>) };
    inline vector<CreateAuditLogExportRequest::OrderBy> getOrderBy() { DARABONBA_PTR_GET(orderBy_, vector<CreateAuditLogExportRequest::OrderBy>) };
    inline CreateAuditLogExportRequest& setOrderBy(const vector<CreateAuditLogExportRequest::OrderBy> & orderBy) { DARABONBA_PTR_SET_VALUE(orderBy_, orderBy) };
    inline CreateAuditLogExportRequest& setOrderBy(vector<CreateAuditLogExportRequest::OrderBy> && orderBy) { DARABONBA_PTR_SET_RVALUE(orderBy_, orderBy) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateAuditLogExportRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline CreateAuditLogExportRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


  protected:
    // The idempotency token. The same token for the same instance returns the same export task.
    // 
    // This parameter is required.
    shared_ptr<string> clientToken_ {};
    // The instance ID.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    // The end time of the export task. The time must be in RFC 3339 format.
    // 
    // This parameter is required.
    shared_ptr<string> endTime_ {};
    // The export format. Valid values: CSV, JSONL, and PARQUET. Default value: CSV.
    shared_ptr<string> exportFormat_ {};
    // The list of fields to export.
    shared_ptr<vector<string>> fields_ {};
    // The filter conditions. The conditions must be consistent with those in QueryAuditLogs.
    shared_ptr<CreateAuditLogExportRequest::Filter> filter_ {};
    // The list of sorting rules.
    shared_ptr<vector<CreateAuditLogExportRequest::OrderBy>> orderBy_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The start time of the export task. The time must be in RFC 3339 format.
    // 
    // This parameter is required.
    shared_ptr<string> startTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
