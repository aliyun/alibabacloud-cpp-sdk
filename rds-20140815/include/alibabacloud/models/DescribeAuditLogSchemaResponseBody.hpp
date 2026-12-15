// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEAUDITLOGSCHEMARESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEAUDITLOGSCHEMARESPONSEBODY_HPP_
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
  class DescribeAuditLogSchemaResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeAuditLogSchemaResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(CapabilityVersion, capabilityVersion_);
      DARABONBA_PTR_TO_JSON(Columns, columns_);
      DARABONBA_PTR_TO_JSON(LogicalTable, logicalTable_);
      DARABONBA_PTR_TO_JSON(MaxAggregateMeasures, maxAggregateMeasures_);
      DARABONBA_PTR_TO_JSON(MaxAggregateRows, maxAggregateRows_);
      DARABONBA_PTR_TO_JSON(MaxFilterDepth, maxFilterDepth_);
      DARABONBA_PTR_TO_JSON(MaxFilterNodes, maxFilterNodes_);
      DARABONBA_PTR_TO_JSON(MaxInValues, maxInValues_);
      DARABONBA_PTR_TO_JSON(MaxPageSize, maxPageSize_);
      DARABONBA_PTR_TO_JSON(MaxQueryRangeDays, maxQueryRangeDays_);
      DARABONBA_PTR_TO_JSON(MaxQueryRangeSeconds, maxQueryRangeSeconds_);
      DARABONBA_PTR_TO_JSON(NodeQuerySemantics, nodeQuerySemantics_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SchemaVersion, schemaVersion_);
      DARABONBA_PTR_TO_JSON(SupportedAggregateFunctions, supportedAggregateFunctions_);
      DARABONBA_PTR_TO_JSON(SupportedFilteredAggregateFunctions, supportedFilteredAggregateFunctions_);
      DARABONBA_PTR_TO_JSON(SupportedTimeBuckets, supportedTimeBuckets_);
      DARABONBA_PTR_TO_JSON(SupportsDryRun, supportsDryRun_);
      DARABONBA_PTR_TO_JSON(SupportsNodeId, supportsNodeId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeAuditLogSchemaResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(CapabilityVersion, capabilityVersion_);
      DARABONBA_PTR_FROM_JSON(Columns, columns_);
      DARABONBA_PTR_FROM_JSON(LogicalTable, logicalTable_);
      DARABONBA_PTR_FROM_JSON(MaxAggregateMeasures, maxAggregateMeasures_);
      DARABONBA_PTR_FROM_JSON(MaxAggregateRows, maxAggregateRows_);
      DARABONBA_PTR_FROM_JSON(MaxFilterDepth, maxFilterDepth_);
      DARABONBA_PTR_FROM_JSON(MaxFilterNodes, maxFilterNodes_);
      DARABONBA_PTR_FROM_JSON(MaxInValues, maxInValues_);
      DARABONBA_PTR_FROM_JSON(MaxPageSize, maxPageSize_);
      DARABONBA_PTR_FROM_JSON(MaxQueryRangeDays, maxQueryRangeDays_);
      DARABONBA_PTR_FROM_JSON(MaxQueryRangeSeconds, maxQueryRangeSeconds_);
      DARABONBA_PTR_FROM_JSON(NodeQuerySemantics, nodeQuerySemantics_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SchemaVersion, schemaVersion_);
      DARABONBA_PTR_FROM_JSON(SupportedAggregateFunctions, supportedAggregateFunctions_);
      DARABONBA_PTR_FROM_JSON(SupportedFilteredAggregateFunctions, supportedFilteredAggregateFunctions_);
      DARABONBA_PTR_FROM_JSON(SupportedTimeBuckets, supportedTimeBuckets_);
      DARABONBA_PTR_FROM_JSON(SupportsDryRun, supportsDryRun_);
      DARABONBA_PTR_FROM_JSON(SupportsNodeId, supportsNodeId_);
    };
    DescribeAuditLogSchemaResponseBody() = default ;
    DescribeAuditLogSchemaResponseBody(const DescribeAuditLogSchemaResponseBody &) = default ;
    DescribeAuditLogSchemaResponseBody(DescribeAuditLogSchemaResponseBody &&) = default ;
    DescribeAuditLogSchemaResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeAuditLogSchemaResponseBody() = default ;
    DescribeAuditLogSchemaResponseBody& operator=(const DescribeAuditLogSchemaResponseBody &) = default ;
    DescribeAuditLogSchemaResponseBody& operator=(DescribeAuditLogSchemaResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Columns : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Columns& obj) { 
        DARABONBA_PTR_TO_JSON(Aggregatable, aggregatable_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(Filterable, filterable_);
        DARABONBA_PTR_TO_JSON(Groupable, groupable_);
        DARABONBA_PTR_TO_JSON(MaxKeywordBytes, maxKeywordBytes_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Nullable, nullable_);
        DARABONBA_PTR_TO_JSON(Selectable, selectable_);
        DARABONBA_PTR_TO_JSON(Sensitive, sensitive_);
        DARABONBA_PTR_TO_JSON(Sortable, sortable_);
        DARABONBA_PTR_TO_JSON(SupportedAggregateFunctions, supportedAggregateFunctions_);
        DARABONBA_PTR_TO_JSON(SupportedOperators, supportedOperators_);
        DARABONBA_PTR_TO_JSON(TextMatchMode, textMatchMode_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Columns& obj) { 
        DARABONBA_PTR_FROM_JSON(Aggregatable, aggregatable_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(Filterable, filterable_);
        DARABONBA_PTR_FROM_JSON(Groupable, groupable_);
        DARABONBA_PTR_FROM_JSON(MaxKeywordBytes, maxKeywordBytes_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Nullable, nullable_);
        DARABONBA_PTR_FROM_JSON(Selectable, selectable_);
        DARABONBA_PTR_FROM_JSON(Sensitive, sensitive_);
        DARABONBA_PTR_FROM_JSON(Sortable, sortable_);
        DARABONBA_PTR_FROM_JSON(SupportedAggregateFunctions, supportedAggregateFunctions_);
        DARABONBA_PTR_FROM_JSON(SupportedOperators, supportedOperators_);
        DARABONBA_PTR_FROM_JSON(TextMatchMode, textMatchMode_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
      };
      Columns() = default ;
      Columns(const Columns &) = default ;
      Columns(Columns &&) = default ;
      Columns(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Columns() = default ;
      Columns& operator=(const Columns &) = default ;
      Columns& operator=(Columns &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->aggregatable_ == nullptr
        && this->description_ == nullptr && this->filterable_ == nullptr && this->groupable_ == nullptr && this->maxKeywordBytes_ == nullptr && this->name_ == nullptr
        && this->nullable_ == nullptr && this->selectable_ == nullptr && this->sensitive_ == nullptr && this->sortable_ == nullptr && this->supportedAggregateFunctions_ == nullptr
        && this->supportedOperators_ == nullptr && this->textMatchMode_ == nullptr && this->type_ == nullptr; };
      // aggregatable Field Functions 
      bool hasAggregatable() const { return this->aggregatable_ != nullptr;};
      void deleteAggregatable() { this->aggregatable_ = nullptr;};
      inline bool getAggregatable() const { DARABONBA_PTR_GET_DEFAULT(aggregatable_, false) };
      inline Columns& setAggregatable(bool aggregatable) { DARABONBA_PTR_SET_VALUE(aggregatable_, aggregatable) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Columns& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // filterable Field Functions 
      bool hasFilterable() const { return this->filterable_ != nullptr;};
      void deleteFilterable() { this->filterable_ = nullptr;};
      inline bool getFilterable() const { DARABONBA_PTR_GET_DEFAULT(filterable_, false) };
      inline Columns& setFilterable(bool filterable) { DARABONBA_PTR_SET_VALUE(filterable_, filterable) };


      // groupable Field Functions 
      bool hasGroupable() const { return this->groupable_ != nullptr;};
      void deleteGroupable() { this->groupable_ = nullptr;};
      inline bool getGroupable() const { DARABONBA_PTR_GET_DEFAULT(groupable_, false) };
      inline Columns& setGroupable(bool groupable) { DARABONBA_PTR_SET_VALUE(groupable_, groupable) };


      // maxKeywordBytes Field Functions 
      bool hasMaxKeywordBytes() const { return this->maxKeywordBytes_ != nullptr;};
      void deleteMaxKeywordBytes() { this->maxKeywordBytes_ = nullptr;};
      inline int32_t getMaxKeywordBytes() const { DARABONBA_PTR_GET_DEFAULT(maxKeywordBytes_, 0) };
      inline Columns& setMaxKeywordBytes(int32_t maxKeywordBytes) { DARABONBA_PTR_SET_VALUE(maxKeywordBytes_, maxKeywordBytes) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Columns& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // nullable Field Functions 
      bool hasNullable() const { return this->nullable_ != nullptr;};
      void deleteNullable() { this->nullable_ = nullptr;};
      inline bool getNullable() const { DARABONBA_PTR_GET_DEFAULT(nullable_, false) };
      inline Columns& setNullable(bool nullable) { DARABONBA_PTR_SET_VALUE(nullable_, nullable) };


      // selectable Field Functions 
      bool hasSelectable() const { return this->selectable_ != nullptr;};
      void deleteSelectable() { this->selectable_ = nullptr;};
      inline bool getSelectable() const { DARABONBA_PTR_GET_DEFAULT(selectable_, false) };
      inline Columns& setSelectable(bool selectable) { DARABONBA_PTR_SET_VALUE(selectable_, selectable) };


      // sensitive Field Functions 
      bool hasSensitive() const { return this->sensitive_ != nullptr;};
      void deleteSensitive() { this->sensitive_ = nullptr;};
      inline bool getSensitive() const { DARABONBA_PTR_GET_DEFAULT(sensitive_, false) };
      inline Columns& setSensitive(bool sensitive) { DARABONBA_PTR_SET_VALUE(sensitive_, sensitive) };


      // sortable Field Functions 
      bool hasSortable() const { return this->sortable_ != nullptr;};
      void deleteSortable() { this->sortable_ = nullptr;};
      inline bool getSortable() const { DARABONBA_PTR_GET_DEFAULT(sortable_, false) };
      inline Columns& setSortable(bool sortable) { DARABONBA_PTR_SET_VALUE(sortable_, sortable) };


      // supportedAggregateFunctions Field Functions 
      bool hasSupportedAggregateFunctions() const { return this->supportedAggregateFunctions_ != nullptr;};
      void deleteSupportedAggregateFunctions() { this->supportedAggregateFunctions_ = nullptr;};
      inline const vector<string> & getSupportedAggregateFunctions() const { DARABONBA_PTR_GET_CONST(supportedAggregateFunctions_, vector<string>) };
      inline vector<string> getSupportedAggregateFunctions() { DARABONBA_PTR_GET(supportedAggregateFunctions_, vector<string>) };
      inline Columns& setSupportedAggregateFunctions(const vector<string> & supportedAggregateFunctions) { DARABONBA_PTR_SET_VALUE(supportedAggregateFunctions_, supportedAggregateFunctions) };
      inline Columns& setSupportedAggregateFunctions(vector<string> && supportedAggregateFunctions) { DARABONBA_PTR_SET_RVALUE(supportedAggregateFunctions_, supportedAggregateFunctions) };


      // supportedOperators Field Functions 
      bool hasSupportedOperators() const { return this->supportedOperators_ != nullptr;};
      void deleteSupportedOperators() { this->supportedOperators_ = nullptr;};
      inline const vector<string> & getSupportedOperators() const { DARABONBA_PTR_GET_CONST(supportedOperators_, vector<string>) };
      inline vector<string> getSupportedOperators() { DARABONBA_PTR_GET(supportedOperators_, vector<string>) };
      inline Columns& setSupportedOperators(const vector<string> & supportedOperators) { DARABONBA_PTR_SET_VALUE(supportedOperators_, supportedOperators) };
      inline Columns& setSupportedOperators(vector<string> && supportedOperators) { DARABONBA_PTR_SET_RVALUE(supportedOperators_, supportedOperators) };


      // textMatchMode Field Functions 
      bool hasTextMatchMode() const { return this->textMatchMode_ != nullptr;};
      void deleteTextMatchMode() { this->textMatchMode_ = nullptr;};
      inline string getTextMatchMode() const { DARABONBA_PTR_GET_DEFAULT(textMatchMode_, "") };
      inline Columns& setTextMatchMode(string textMatchMode) { DARABONBA_PTR_SET_VALUE(textMatchMode_, textMatchMode) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Columns& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The historical aggregation capability marker. For grouping, refer to Groupable. For aggregate functions, refer to the SupportedAggregateFunctions of the column.
      shared_ptr<bool> aggregatable_ {};
      // The description of the field meaning.
      shared_ptr<string> description_ {};
      // Indicates whether the column can be used as a filter field. This is also subject to the limits of SupportedOperators.
      shared_ptr<bool> filterable_ {};
      // Indicates whether the column can be used as a grouping dimension. You cannot infer this from Aggregatable.
      shared_ptr<bool> groupable_ {};
      // The maximum number of UTF-8 bytes for a single text keyword.
      shared_ptr<int32_t> maxKeywordBytes_ {};
      // The field name. Use the original name returned by the current schema when querying.
      shared_ptr<string> name_ {};
      // Indicates whether the column allows null values. Missing values cannot be forcibly converted to zero or empty strings.
      shared_ptr<bool> nullable_ {};
      // Indicates whether detail selection and export are allowed.
      shared_ptr<bool> selectable_ {};
      // Indicates whether the field contains sensitive content.
      shared_ptr<bool> sensitive_ {};
      // Indicates whether the column can be used as an OrderBy field.
      shared_ptr<bool> sortable_ {};
      // The aggregate functions allowed for the field. You cannot infer this from the global function list.
      shared_ptr<vector<string>> supportedAggregateFunctions_ {};
      // The filter operators supported by the field. You cannot use arbitrary operators just because the field is readable.
      shared_ptr<vector<string>> supportedOperators_ {};
      // The text match semantics.
      shared_ptr<string> textMatchMode_ {};
      // The logical type of the field. Process numeric, Boolean, time, and null values based on the type.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->capabilityVersion_ == nullptr
        && this->columns_ == nullptr && this->logicalTable_ == nullptr && this->maxAggregateMeasures_ == nullptr && this->maxAggregateRows_ == nullptr && this->maxFilterDepth_ == nullptr
        && this->maxFilterNodes_ == nullptr && this->maxInValues_ == nullptr && this->maxPageSize_ == nullptr && this->maxQueryRangeDays_ == nullptr && this->maxQueryRangeSeconds_ == nullptr
        && this->nodeQuerySemantics_ == nullptr && this->requestId_ == nullptr && this->schemaVersion_ == nullptr && this->supportedAggregateFunctions_ == nullptr && this->supportedFilteredAggregateFunctions_ == nullptr
        && this->supportedTimeBuckets_ == nullptr && this->supportsDryRun_ == nullptr && this->supportsNodeId_ == nullptr; };
    // capabilityVersion Field Functions 
    bool hasCapabilityVersion() const { return this->capabilityVersion_ != nullptr;};
    void deleteCapabilityVersion() { this->capabilityVersion_ = nullptr;};
    inline string getCapabilityVersion() const { DARABONBA_PTR_GET_DEFAULT(capabilityVersion_, "") };
    inline DescribeAuditLogSchemaResponseBody& setCapabilityVersion(string capabilityVersion) { DARABONBA_PTR_SET_VALUE(capabilityVersion_, capabilityVersion) };


    // columns Field Functions 
    bool hasColumns() const { return this->columns_ != nullptr;};
    void deleteColumns() { this->columns_ = nullptr;};
    inline const vector<DescribeAuditLogSchemaResponseBody::Columns> & getColumns() const { DARABONBA_PTR_GET_CONST(columns_, vector<DescribeAuditLogSchemaResponseBody::Columns>) };
    inline vector<DescribeAuditLogSchemaResponseBody::Columns> getColumns() { DARABONBA_PTR_GET(columns_, vector<DescribeAuditLogSchemaResponseBody::Columns>) };
    inline DescribeAuditLogSchemaResponseBody& setColumns(const vector<DescribeAuditLogSchemaResponseBody::Columns> & columns) { DARABONBA_PTR_SET_VALUE(columns_, columns) };
    inline DescribeAuditLogSchemaResponseBody& setColumns(vector<DescribeAuditLogSchemaResponseBody::Columns> && columns) { DARABONBA_PTR_SET_RVALUE(columns_, columns) };


    // logicalTable Field Functions 
    bool hasLogicalTable() const { return this->logicalTable_ != nullptr;};
    void deleteLogicalTable() { this->logicalTable_ = nullptr;};
    inline string getLogicalTable() const { DARABONBA_PTR_GET_DEFAULT(logicalTable_, "") };
    inline DescribeAuditLogSchemaResponseBody& setLogicalTable(string logicalTable) { DARABONBA_PTR_SET_VALUE(logicalTable_, logicalTable) };


    // maxAggregateMeasures Field Functions 
    bool hasMaxAggregateMeasures() const { return this->maxAggregateMeasures_ != nullptr;};
    void deleteMaxAggregateMeasures() { this->maxAggregateMeasures_ = nullptr;};
    inline int32_t getMaxAggregateMeasures() const { DARABONBA_PTR_GET_DEFAULT(maxAggregateMeasures_, 0) };
    inline DescribeAuditLogSchemaResponseBody& setMaxAggregateMeasures(int32_t maxAggregateMeasures) { DARABONBA_PTR_SET_VALUE(maxAggregateMeasures_, maxAggregateMeasures) };


    // maxAggregateRows Field Functions 
    bool hasMaxAggregateRows() const { return this->maxAggregateRows_ != nullptr;};
    void deleteMaxAggregateRows() { this->maxAggregateRows_ = nullptr;};
    inline int32_t getMaxAggregateRows() const { DARABONBA_PTR_GET_DEFAULT(maxAggregateRows_, 0) };
    inline DescribeAuditLogSchemaResponseBody& setMaxAggregateRows(int32_t maxAggregateRows) { DARABONBA_PTR_SET_VALUE(maxAggregateRows_, maxAggregateRows) };


    // maxFilterDepth Field Functions 
    bool hasMaxFilterDepth() const { return this->maxFilterDepth_ != nullptr;};
    void deleteMaxFilterDepth() { this->maxFilterDepth_ = nullptr;};
    inline int32_t getMaxFilterDepth() const { DARABONBA_PTR_GET_DEFAULT(maxFilterDepth_, 0) };
    inline DescribeAuditLogSchemaResponseBody& setMaxFilterDepth(int32_t maxFilterDepth) { DARABONBA_PTR_SET_VALUE(maxFilterDepth_, maxFilterDepth) };


    // maxFilterNodes Field Functions 
    bool hasMaxFilterNodes() const { return this->maxFilterNodes_ != nullptr;};
    void deleteMaxFilterNodes() { this->maxFilterNodes_ = nullptr;};
    inline int32_t getMaxFilterNodes() const { DARABONBA_PTR_GET_DEFAULT(maxFilterNodes_, 0) };
    inline DescribeAuditLogSchemaResponseBody& setMaxFilterNodes(int32_t maxFilterNodes) { DARABONBA_PTR_SET_VALUE(maxFilterNodes_, maxFilterNodes) };


    // maxInValues Field Functions 
    bool hasMaxInValues() const { return this->maxInValues_ != nullptr;};
    void deleteMaxInValues() { this->maxInValues_ = nullptr;};
    inline int32_t getMaxInValues() const { DARABONBA_PTR_GET_DEFAULT(maxInValues_, 0) };
    inline DescribeAuditLogSchemaResponseBody& setMaxInValues(int32_t maxInValues) { DARABONBA_PTR_SET_VALUE(maxInValues_, maxInValues) };


    // maxPageSize Field Functions 
    bool hasMaxPageSize() const { return this->maxPageSize_ != nullptr;};
    void deleteMaxPageSize() { this->maxPageSize_ = nullptr;};
    inline int32_t getMaxPageSize() const { DARABONBA_PTR_GET_DEFAULT(maxPageSize_, 0) };
    inline DescribeAuditLogSchemaResponseBody& setMaxPageSize(int32_t maxPageSize) { DARABONBA_PTR_SET_VALUE(maxPageSize_, maxPageSize) };


    // maxQueryRangeDays Field Functions 
    bool hasMaxQueryRangeDays() const { return this->maxQueryRangeDays_ != nullptr;};
    void deleteMaxQueryRangeDays() { this->maxQueryRangeDays_ = nullptr;};
    inline int32_t getMaxQueryRangeDays() const { DARABONBA_PTR_GET_DEFAULT(maxQueryRangeDays_, 0) };
    inline DescribeAuditLogSchemaResponseBody& setMaxQueryRangeDays(int32_t maxQueryRangeDays) { DARABONBA_PTR_SET_VALUE(maxQueryRangeDays_, maxQueryRangeDays) };


    // maxQueryRangeSeconds Field Functions 
    bool hasMaxQueryRangeSeconds() const { return this->maxQueryRangeSeconds_ != nullptr;};
    void deleteMaxQueryRangeSeconds() { this->maxQueryRangeSeconds_ = nullptr;};
    inline int64_t getMaxQueryRangeSeconds() const { DARABONBA_PTR_GET_DEFAULT(maxQueryRangeSeconds_, 0L) };
    inline DescribeAuditLogSchemaResponseBody& setMaxQueryRangeSeconds(int64_t maxQueryRangeSeconds) { DARABONBA_PTR_SET_VALUE(maxQueryRangeSeconds_, maxQueryRangeSeconds) };


    // nodeQuerySemantics Field Functions 
    bool hasNodeQuerySemantics() const { return this->nodeQuerySemantics_ != nullptr;};
    void deleteNodeQuerySemantics() { this->nodeQuerySemantics_ = nullptr;};
    inline string getNodeQuerySemantics() const { DARABONBA_PTR_GET_DEFAULT(nodeQuerySemantics_, "") };
    inline DescribeAuditLogSchemaResponseBody& setNodeQuerySemantics(string nodeQuerySemantics) { DARABONBA_PTR_SET_VALUE(nodeQuerySemantics_, nodeQuerySemantics) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeAuditLogSchemaResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // schemaVersion Field Functions 
    bool hasSchemaVersion() const { return this->schemaVersion_ != nullptr;};
    void deleteSchemaVersion() { this->schemaVersion_ = nullptr;};
    inline string getSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(schemaVersion_, "") };
    inline DescribeAuditLogSchemaResponseBody& setSchemaVersion(string schemaVersion) { DARABONBA_PTR_SET_VALUE(schemaVersion_, schemaVersion) };


    // supportedAggregateFunctions Field Functions 
    bool hasSupportedAggregateFunctions() const { return this->supportedAggregateFunctions_ != nullptr;};
    void deleteSupportedAggregateFunctions() { this->supportedAggregateFunctions_ = nullptr;};
    inline const vector<string> & getSupportedAggregateFunctions() const { DARABONBA_PTR_GET_CONST(supportedAggregateFunctions_, vector<string>) };
    inline vector<string> getSupportedAggregateFunctions() { DARABONBA_PTR_GET(supportedAggregateFunctions_, vector<string>) };
    inline DescribeAuditLogSchemaResponseBody& setSupportedAggregateFunctions(const vector<string> & supportedAggregateFunctions) { DARABONBA_PTR_SET_VALUE(supportedAggregateFunctions_, supportedAggregateFunctions) };
    inline DescribeAuditLogSchemaResponseBody& setSupportedAggregateFunctions(vector<string> && supportedAggregateFunctions) { DARABONBA_PTR_SET_RVALUE(supportedAggregateFunctions_, supportedAggregateFunctions) };


    // supportedFilteredAggregateFunctions Field Functions 
    bool hasSupportedFilteredAggregateFunctions() const { return this->supportedFilteredAggregateFunctions_ != nullptr;};
    void deleteSupportedFilteredAggregateFunctions() { this->supportedFilteredAggregateFunctions_ = nullptr;};
    inline const vector<string> & getSupportedFilteredAggregateFunctions() const { DARABONBA_PTR_GET_CONST(supportedFilteredAggregateFunctions_, vector<string>) };
    inline vector<string> getSupportedFilteredAggregateFunctions() { DARABONBA_PTR_GET(supportedFilteredAggregateFunctions_, vector<string>) };
    inline DescribeAuditLogSchemaResponseBody& setSupportedFilteredAggregateFunctions(const vector<string> & supportedFilteredAggregateFunctions) { DARABONBA_PTR_SET_VALUE(supportedFilteredAggregateFunctions_, supportedFilteredAggregateFunctions) };
    inline DescribeAuditLogSchemaResponseBody& setSupportedFilteredAggregateFunctions(vector<string> && supportedFilteredAggregateFunctions) { DARABONBA_PTR_SET_RVALUE(supportedFilteredAggregateFunctions_, supportedFilteredAggregateFunctions) };


    // supportedTimeBuckets Field Functions 
    bool hasSupportedTimeBuckets() const { return this->supportedTimeBuckets_ != nullptr;};
    void deleteSupportedTimeBuckets() { this->supportedTimeBuckets_ = nullptr;};
    inline const vector<string> & getSupportedTimeBuckets() const { DARABONBA_PTR_GET_CONST(supportedTimeBuckets_, vector<string>) };
    inline vector<string> getSupportedTimeBuckets() { DARABONBA_PTR_GET(supportedTimeBuckets_, vector<string>) };
    inline DescribeAuditLogSchemaResponseBody& setSupportedTimeBuckets(const vector<string> & supportedTimeBuckets) { DARABONBA_PTR_SET_VALUE(supportedTimeBuckets_, supportedTimeBuckets) };
    inline DescribeAuditLogSchemaResponseBody& setSupportedTimeBuckets(vector<string> && supportedTimeBuckets) { DARABONBA_PTR_SET_RVALUE(supportedTimeBuckets_, supportedTimeBuckets) };


    // supportsDryRun Field Functions 
    bool hasSupportsDryRun() const { return this->supportsDryRun_ != nullptr;};
    void deleteSupportsDryRun() { this->supportsDryRun_ = nullptr;};
    inline bool getSupportsDryRun() const { DARABONBA_PTR_GET_DEFAULT(supportsDryRun_, false) };
    inline DescribeAuditLogSchemaResponseBody& setSupportsDryRun(bool supportsDryRun) { DARABONBA_PTR_SET_VALUE(supportsDryRun_, supportsDryRun) };


    // supportsNodeId Field Functions 
    bool hasSupportsNodeId() const { return this->supportsNodeId_ != nullptr;};
    void deleteSupportsNodeId() { this->supportsNodeId_ = nullptr;};
    inline bool getSupportsNodeId() const { DARABONBA_PTR_GET_DEFAULT(supportsNodeId_, false) };
    inline DescribeAuditLogSchemaResponseBody& setSupportsNodeId(bool supportsNodeId) { DARABONBA_PTR_SET_VALUE(supportsNodeId_, supportsNodeId) };


  protected:
    // The summary of the service field policy and the current data lake capability version. Re-obtain this value after it changes.
    shared_ptr<string> capabilityVersion_ {};
    // The list of audit fields.
    shared_ptr<vector<DescribeAuditLogSchemaResponseBody::Columns>> columns_ {};
    // The logical table name for SQL analysis details.
    shared_ptr<string> logicalTable_ {};
    // The maximum number of aggregate measures.
    shared_ptr<int32_t> maxAggregateMeasures_ {};
    // The maximum number of aggregate result rows.
    shared_ptr<int32_t> maxAggregateRows_ {};
    // The maximum depth of the filter tree.
    shared_ptr<int32_t> maxFilterDepth_ {};
    // The maximum number of nodes in the filter tree.
    shared_ptr<int32_t> maxFilterNodes_ {};
    // The maximum total number of filter values in the IN list for the entire request.
    shared_ptr<int32_t> maxInValues_ {};
    // The maximum page size.
    shared_ptr<int32_t> maxPageSize_ {};
    // The maximum query time span in days.
    shared_ptr<int32_t> maxQueryRangeDays_ {};
    // The maximum query time span in seconds.
    shared_ptr<int64_t> maxQueryRangeSeconds_ {};
    // The node attribution time and historical unknown semantics.
    shared_ptr<string> nodeQuerySemantics_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The schema version.
    shared_ptr<string> schemaVersion_ {};
    // The list of supported aggregate functions.
    shared_ptr<vector<string>> supportedAggregateFunctions_ {};
    // The aggregate functions that allow an attached filter.
    shared_ptr<vector<string>> supportedFilteredAggregateFunctions_ {};
    // The list of supported time bucket granularities.
    shared_ptr<vector<string>> supportedTimeBuckets_ {};
    // Indicates whether dry-run query estimation is supported.
    shared_ptr<bool> supportsDryRun_ {};
    // Indicates whether the source fields required for MySQL cluster NodeId queries are available. This applies only to QueryAuditLogs and AggregateAuditLogs.
    shared_ptr<bool> supportsNodeId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
