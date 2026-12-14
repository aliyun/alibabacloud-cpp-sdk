// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYAUDITLOGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYAUDITLOGSRESPONSEBODY_HPP_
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
  class QueryAuditLogsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryAuditLogsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Columns, columns_);
      DARABONBA_PTR_TO_JSON(DataCompleteness, dataCompleteness_);
      DARABONBA_PTR_TO_JSON(DryRun, dryRun_);
      DARABONBA_PTR_TO_JSON(EstimatedScannedBytes, estimatedScannedBytes_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(QueryId, queryId_);
      DARABONBA_PTR_TO_JSON(Records, records_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(SchemaVersion, schemaVersion_);
      DARABONBA_PTR_TO_JSON(SnapshotId, snapshotId_);
      DARABONBA_PTR_TO_JSON(Statistics, statistics_);
      DARABONBA_PTR_TO_JSON(Truncated, truncated_);
      DARABONBA_PTR_TO_JSON(Warnings, warnings_);
    };
    friend void from_json(const Darabonba::Json& j, QueryAuditLogsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Columns, columns_);
      DARABONBA_PTR_FROM_JSON(DataCompleteness, dataCompleteness_);
      DARABONBA_PTR_FROM_JSON(DryRun, dryRun_);
      DARABONBA_PTR_FROM_JSON(EstimatedScannedBytes, estimatedScannedBytes_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(QueryId, queryId_);
      DARABONBA_PTR_FROM_JSON(Records, records_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(SchemaVersion, schemaVersion_);
      DARABONBA_PTR_FROM_JSON(SnapshotId, snapshotId_);
      DARABONBA_PTR_FROM_JSON(Statistics, statistics_);
      DARABONBA_PTR_FROM_JSON(Truncated, truncated_);
      DARABONBA_PTR_FROM_JSON(Warnings, warnings_);
    };
    QueryAuditLogsResponseBody() = default ;
    QueryAuditLogsResponseBody(const QueryAuditLogsResponseBody &) = default ;
    QueryAuditLogsResponseBody(QueryAuditLogsResponseBody &&) = default ;
    QueryAuditLogsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryAuditLogsResponseBody() = default ;
    QueryAuditLogsResponseBody& operator=(const QueryAuditLogsResponseBody &) = default ;
    QueryAuditLogsResponseBody& operator=(QueryAuditLogsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Statistics : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Statistics& obj) { 
        DARABONBA_PTR_TO_JSON(ElapsedMillis, elapsedMillis_);
        DARABONBA_PTR_TO_JSON(ReturnedRows, returnedRows_);
        DARABONBA_PTR_TO_JSON(ScannedBytes, scannedBytes_);
        DARABONBA_PTR_TO_JSON(ScannedRows, scannedRows_);
      };
      friend void from_json(const Darabonba::Json& j, Statistics& obj) { 
        DARABONBA_PTR_FROM_JSON(ElapsedMillis, elapsedMillis_);
        DARABONBA_PTR_FROM_JSON(ReturnedRows, returnedRows_);
        DARABONBA_PTR_FROM_JSON(ScannedBytes, scannedBytes_);
        DARABONBA_PTR_FROM_JSON(ScannedRows, scannedRows_);
      };
      Statistics() = default ;
      Statistics(const Statistics &) = default ;
      Statistics(Statistics &&) = default ;
      Statistics(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Statistics() = default ;
      Statistics& operator=(const Statistics &) = default ;
      Statistics& operator=(Statistics &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->elapsedMillis_ == nullptr
        && this->returnedRows_ == nullptr && this->scannedBytes_ == nullptr && this->scannedRows_ == nullptr; };
      // elapsedMillis Field Functions 
      bool hasElapsedMillis() const { return this->elapsedMillis_ != nullptr;};
      void deleteElapsedMillis() { this->elapsedMillis_ = nullptr;};
      inline int64_t getElapsedMillis() const { DARABONBA_PTR_GET_DEFAULT(elapsedMillis_, 0L) };
      inline Statistics& setElapsedMillis(int64_t elapsedMillis) { DARABONBA_PTR_SET_VALUE(elapsedMillis_, elapsedMillis) };


      // returnedRows Field Functions 
      bool hasReturnedRows() const { return this->returnedRows_ != nullptr;};
      void deleteReturnedRows() { this->returnedRows_ = nullptr;};
      inline int64_t getReturnedRows() const { DARABONBA_PTR_GET_DEFAULT(returnedRows_, 0L) };
      inline Statistics& setReturnedRows(int64_t returnedRows) { DARABONBA_PTR_SET_VALUE(returnedRows_, returnedRows) };


      // scannedBytes Field Functions 
      bool hasScannedBytes() const { return this->scannedBytes_ != nullptr;};
      void deleteScannedBytes() { this->scannedBytes_ = nullptr;};
      inline int64_t getScannedBytes() const { DARABONBA_PTR_GET_DEFAULT(scannedBytes_, 0L) };
      inline Statistics& setScannedBytes(int64_t scannedBytes) { DARABONBA_PTR_SET_VALUE(scannedBytes_, scannedBytes) };


      // scannedRows Field Functions 
      bool hasScannedRows() const { return this->scannedRows_ != nullptr;};
      void deleteScannedRows() { this->scannedRows_ = nullptr;};
      inline int64_t getScannedRows() const { DARABONBA_PTR_GET_DEFAULT(scannedRows_, 0L) };
      inline Statistics& setScannedRows(int64_t scannedRows) { DARABONBA_PTR_SET_VALUE(scannedRows_, scannedRows) };


    protected:
      // The query duration reported by the service for this request, in milliseconds.
      shared_ptr<int64_t> elapsedMillis_ {};
      // The number of rows returned in this response. This is not the total number of rows for the entire query or instance.
      shared_ptr<int64_t> returnedRows_ {};
      // The number of bytes scanned by this query. This is not equal to the number of bytes returned or downloaded.
      shared_ptr<int64_t> scannedBytes_ {};
      // The number of rows scanned by this query. This is not equal to the number of rows returned.
      shared_ptr<int64_t> scannedRows_ {};
    };

    class DataCompleteness : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DataCompleteness& obj) { 
        DARABONBA_PTR_TO_JSON(CompleteThrough, completeThrough_);
        DARABONBA_PTR_TO_JSON(IngestionLagSeconds, ingestionLagSeconds_);
        DARABONBA_PTR_TO_JSON(LatestEventTime, latestEventTime_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, DataCompleteness& obj) { 
        DARABONBA_PTR_FROM_JSON(CompleteThrough, completeThrough_);
        DARABONBA_PTR_FROM_JSON(IngestionLagSeconds, ingestionLagSeconds_);
        DARABONBA_PTR_FROM_JSON(LatestEventTime, latestEventTime_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
      };
      DataCompleteness() = default ;
      DataCompleteness(const DataCompleteness &) = default ;
      DataCompleteness(DataCompleteness &&) = default ;
      DataCompleteness(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DataCompleteness() = default ;
      DataCompleteness& operator=(const DataCompleteness &) = default ;
      DataCompleteness& operator=(DataCompleteness &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->completeThrough_ == nullptr
        && this->ingestionLagSeconds_ == nullptr && this->latestEventTime_ == nullptr && this->status_ == nullptr; };
      // completeThrough Field Functions 
      bool hasCompleteThrough() const { return this->completeThrough_ != nullptr;};
      void deleteCompleteThrough() { this->completeThrough_ = nullptr;};
      inline string getCompleteThrough() const { DARABONBA_PTR_GET_DEFAULT(completeThrough_, "") };
      inline DataCompleteness& setCompleteThrough(string completeThrough) { DARABONBA_PTR_SET_VALUE(completeThrough_, completeThrough) };


      // ingestionLagSeconds Field Functions 
      bool hasIngestionLagSeconds() const { return this->ingestionLagSeconds_ != nullptr;};
      void deleteIngestionLagSeconds() { this->ingestionLagSeconds_ = nullptr;};
      inline int64_t getIngestionLagSeconds() const { DARABONBA_PTR_GET_DEFAULT(ingestionLagSeconds_, 0L) };
      inline DataCompleteness& setIngestionLagSeconds(int64_t ingestionLagSeconds) { DARABONBA_PTR_SET_VALUE(ingestionLagSeconds_, ingestionLagSeconds) };


      // latestEventTime Field Functions 
      bool hasLatestEventTime() const { return this->latestEventTime_ != nullptr;};
      void deleteLatestEventTime() { this->latestEventTime_ = nullptr;};
      inline string getLatestEventTime() const { DARABONBA_PTR_GET_DEFAULT(latestEventTime_, "") };
      inline DataCompleteness& setLatestEventTime(string latestEventTime) { DARABONBA_PTR_SET_VALUE(latestEventTime_, latestEventTime) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline DataCompleteness& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The committed data watermark in ISO 8601 format. If this is earlier than the request end time, the entire window cannot be claimed as complete.
      shared_ptr<string> completeThrough_ {};
      // The estimated data ingestion lag in seconds. A missing value indicates that the lag is unknown and is not defaulted to 0.
      shared_ptr<int64_t> ingestionLagSeconds_ {};
      // The time of the most recent event in the currently visible data, in ISO 8601 format. This value may be empty.
      shared_ptr<string> latestEventTime_ {};
      // The current data completeness status. Combine this with CompleteThrough to determine window coverage. The status itself does not prove end-to-end zero loss.
      shared_ptr<string> status_ {};
    };

    class Columns : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Columns& obj) { 
        DARABONBA_PTR_TO_JSON(Aggregatable, aggregatable_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(Filterable, filterable_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Nullable, nullable_);
        DARABONBA_PTR_TO_JSON(Sortable, sortable_);
        DARABONBA_PTR_TO_JSON(SupportedOperators, supportedOperators_);
        DARABONBA_PTR_TO_JSON(Type, type_);
      };
      friend void from_json(const Darabonba::Json& j, Columns& obj) { 
        DARABONBA_PTR_FROM_JSON(Aggregatable, aggregatable_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(Filterable, filterable_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Nullable, nullable_);
        DARABONBA_PTR_FROM_JSON(Sortable, sortable_);
        DARABONBA_PTR_FROM_JSON(SupportedOperators, supportedOperators_);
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
        && this->description_ == nullptr && this->filterable_ == nullptr && this->name_ == nullptr && this->nullable_ == nullptr && this->sortable_ == nullptr
        && this->supportedOperators_ == nullptr && this->type_ == nullptr; };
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


      // sortable Field Functions 
      bool hasSortable() const { return this->sortable_ != nullptr;};
      void deleteSortable() { this->sortable_ = nullptr;};
      inline bool getSortable() const { DARABONBA_PTR_GET_DEFAULT(sortable_, false) };
      inline Columns& setSortable(bool sortable) { DARABONBA_PTR_SET_VALUE(sortable_, sortable) };


      // supportedOperators Field Functions 
      bool hasSupportedOperators() const { return this->supportedOperators_ != nullptr;};
      void deleteSupportedOperators() { this->supportedOperators_ = nullptr;};
      inline const vector<string> & getSupportedOperators() const { DARABONBA_PTR_GET_CONST(supportedOperators_, vector<string>) };
      inline vector<string> getSupportedOperators() { DARABONBA_PTR_GET(supportedOperators_, vector<string>) };
      inline Columns& setSupportedOperators(const vector<string> & supportedOperators) { DARABONBA_PTR_SET_VALUE(supportedOperators_, supportedOperators) };
      inline Columns& setSupportedOperators(vector<string> && supportedOperators) { DARABONBA_PTR_SET_RVALUE(supportedOperators_, supportedOperators) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
      inline Columns& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    protected:
      // The historical aggregation capability flag. Grouping is subject to Groupable, and aggregate functions are subject to the SupportedAggregateFunctions of the column.
      shared_ptr<bool> aggregatable_ {};
      // The description of the field.
      shared_ptr<string> description_ {};
      // Indicates whether the column can be used as a filter field. This is also subject to the limitations of SupportedOperators.
      shared_ptr<bool> filterable_ {};
      // The name of the field. The original name returned by the current schema is used during the query.
      shared_ptr<string> name_ {};
      // Indicates whether the column allows null values. Missing values cannot be forcibly converted to zero or empty strings.
      shared_ptr<bool> nullable_ {};
      // Indicates whether the column can be used as an OrderBy field.
      shared_ptr<bool> sortable_ {};
      // The filter operators supported by the field. Arbitrary operators cannot be used simply because the field is readable.
      shared_ptr<vector<string>> supportedOperators_ {};
      // The logical type of the field. Values such as numbers, booleans, timestamps, and nulls are processed based on this type.
      shared_ptr<string> type_ {};
    };

    virtual bool empty() const override { return this->columns_ == nullptr
        && this->dataCompleteness_ == nullptr && this->dryRun_ == nullptr && this->estimatedScannedBytes_ == nullptr && this->maxResults_ == nullptr && this->nextToken_ == nullptr
        && this->queryId_ == nullptr && this->records_ == nullptr && this->requestId_ == nullptr && this->schemaVersion_ == nullptr && this->snapshotId_ == nullptr
        && this->statistics_ == nullptr && this->truncated_ == nullptr && this->warnings_ == nullptr; };
    // columns Field Functions 
    bool hasColumns() const { return this->columns_ != nullptr;};
    void deleteColumns() { this->columns_ = nullptr;};
    inline const vector<QueryAuditLogsResponseBody::Columns> & getColumns() const { DARABONBA_PTR_GET_CONST(columns_, vector<QueryAuditLogsResponseBody::Columns>) };
    inline vector<QueryAuditLogsResponseBody::Columns> getColumns() { DARABONBA_PTR_GET(columns_, vector<QueryAuditLogsResponseBody::Columns>) };
    inline QueryAuditLogsResponseBody& setColumns(const vector<QueryAuditLogsResponseBody::Columns> & columns) { DARABONBA_PTR_SET_VALUE(columns_, columns) };
    inline QueryAuditLogsResponseBody& setColumns(vector<QueryAuditLogsResponseBody::Columns> && columns) { DARABONBA_PTR_SET_RVALUE(columns_, columns) };


    // dataCompleteness Field Functions 
    bool hasDataCompleteness() const { return this->dataCompleteness_ != nullptr;};
    void deleteDataCompleteness() { this->dataCompleteness_ = nullptr;};
    inline const QueryAuditLogsResponseBody::DataCompleteness & getDataCompleteness() const { DARABONBA_PTR_GET_CONST(dataCompleteness_, QueryAuditLogsResponseBody::DataCompleteness) };
    inline QueryAuditLogsResponseBody::DataCompleteness getDataCompleteness() { DARABONBA_PTR_GET(dataCompleteness_, QueryAuditLogsResponseBody::DataCompleteness) };
    inline QueryAuditLogsResponseBody& setDataCompleteness(const QueryAuditLogsResponseBody::DataCompleteness & dataCompleteness) { DARABONBA_PTR_SET_VALUE(dataCompleteness_, dataCompleteness) };
    inline QueryAuditLogsResponseBody& setDataCompleteness(QueryAuditLogsResponseBody::DataCompleteness && dataCompleteness) { DARABONBA_PTR_SET_RVALUE(dataCompleteness_, dataCompleteness) };


    // dryRun Field Functions 
    bool hasDryRun() const { return this->dryRun_ != nullptr;};
    void deleteDryRun() { this->dryRun_ = nullptr;};
    inline bool getDryRun() const { DARABONBA_PTR_GET_DEFAULT(dryRun_, false) };
    inline QueryAuditLogsResponseBody& setDryRun(bool dryRun) { DARABONBA_PTR_SET_VALUE(dryRun_, dryRun) };


    // estimatedScannedBytes Field Functions 
    bool hasEstimatedScannedBytes() const { return this->estimatedScannedBytes_ != nullptr;};
    void deleteEstimatedScannedBytes() { this->estimatedScannedBytes_ = nullptr;};
    inline int64_t getEstimatedScannedBytes() const { DARABONBA_PTR_GET_DEFAULT(estimatedScannedBytes_, 0L) };
    inline QueryAuditLogsResponseBody& setEstimatedScannedBytes(int64_t estimatedScannedBytes) { DARABONBA_PTR_SET_VALUE(estimatedScannedBytes_, estimatedScannedBytes) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline QueryAuditLogsResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline QueryAuditLogsResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // queryId Field Functions 
    bool hasQueryId() const { return this->queryId_ != nullptr;};
    void deleteQueryId() { this->queryId_ = nullptr;};
    inline string getQueryId() const { DARABONBA_PTR_GET_DEFAULT(queryId_, "") };
    inline QueryAuditLogsResponseBody& setQueryId(string queryId) { DARABONBA_PTR_SET_VALUE(queryId_, queryId) };


    // records Field Functions 
    bool hasRecords() const { return this->records_ != nullptr;};
    void deleteRecords() { this->records_ = nullptr;};
    inline const vector<Darabonba::Json> & getRecords() const { DARABONBA_PTR_GET_CONST(records_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getRecords() { DARABONBA_PTR_GET(records_, vector<Darabonba::Json>) };
    inline QueryAuditLogsResponseBody& setRecords(const vector<Darabonba::Json> & records) { DARABONBA_PTR_SET_VALUE(records_, records) };
    inline QueryAuditLogsResponseBody& setRecords(vector<Darabonba::Json> && records) { DARABONBA_PTR_SET_RVALUE(records_, records) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryAuditLogsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // schemaVersion Field Functions 
    bool hasSchemaVersion() const { return this->schemaVersion_ != nullptr;};
    void deleteSchemaVersion() { this->schemaVersion_ = nullptr;};
    inline string getSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(schemaVersion_, "") };
    inline QueryAuditLogsResponseBody& setSchemaVersion(string schemaVersion) { DARABONBA_PTR_SET_VALUE(schemaVersion_, schemaVersion) };


    // snapshotId Field Functions 
    bool hasSnapshotId() const { return this->snapshotId_ != nullptr;};
    void deleteSnapshotId() { this->snapshotId_ = nullptr;};
    inline string getSnapshotId() const { DARABONBA_PTR_GET_DEFAULT(snapshotId_, "") };
    inline QueryAuditLogsResponseBody& setSnapshotId(string snapshotId) { DARABONBA_PTR_SET_VALUE(snapshotId_, snapshotId) };


    // statistics Field Functions 
    bool hasStatistics() const { return this->statistics_ != nullptr;};
    void deleteStatistics() { this->statistics_ = nullptr;};
    inline const QueryAuditLogsResponseBody::Statistics & getStatistics() const { DARABONBA_PTR_GET_CONST(statistics_, QueryAuditLogsResponseBody::Statistics) };
    inline QueryAuditLogsResponseBody::Statistics getStatistics() { DARABONBA_PTR_GET(statistics_, QueryAuditLogsResponseBody::Statistics) };
    inline QueryAuditLogsResponseBody& setStatistics(const QueryAuditLogsResponseBody::Statistics & statistics) { DARABONBA_PTR_SET_VALUE(statistics_, statistics) };
    inline QueryAuditLogsResponseBody& setStatistics(QueryAuditLogsResponseBody::Statistics && statistics) { DARABONBA_PTR_SET_RVALUE(statistics_, statistics) };


    // truncated Field Functions 
    bool hasTruncated() const { return this->truncated_ != nullptr;};
    void deleteTruncated() { this->truncated_ = nullptr;};
    inline bool getTruncated() const { DARABONBA_PTR_GET_DEFAULT(truncated_, false) };
    inline QueryAuditLogsResponseBody& setTruncated(bool truncated) { DARABONBA_PTR_SET_VALUE(truncated_, truncated) };


    // warnings Field Functions 
    bool hasWarnings() const { return this->warnings_ != nullptr;};
    void deleteWarnings() { this->warnings_ = nullptr;};
    inline const vector<string> & getWarnings() const { DARABONBA_PTR_GET_CONST(warnings_, vector<string>) };
    inline vector<string> getWarnings() { DARABONBA_PTR_GET(warnings_, vector<string>) };
    inline QueryAuditLogsResponseBody& setWarnings(const vector<string> & warnings) { DARABONBA_PTR_SET_VALUE(warnings_, warnings) };
    inline QueryAuditLogsResponseBody& setWarnings(vector<string> && warnings) { DARABONBA_PTR_SET_RVALUE(warnings_, warnings) };


  protected:
    // The returned column definitions.
    shared_ptr<vector<QueryAuditLogsResponseBody::Columns>> columns_ {};
    // The data integrity information.
    shared_ptr<QueryAuditLogsResponseBody::DataCompleteness> dataCompleteness_ {};
    // Indicates whether the result is from a dry run.
    shared_ptr<bool> dryRun_ {};
    // The estimated number of bytes to be scanned. This is returned during a dry run.
    shared_ptr<int64_t> estimatedScannedBytes_ {};
    // The maximum number of records to return for this query.
    shared_ptr<int32_t> maxResults_ {};
    // The cursor for the next page. An empty value indicates that no more data is available.
    shared_ptr<string> nextToken_ {};
    // The query ID.
    shared_ptr<string> queryId_ {};
    // The list of SQL asset detail records. Each record is a dynamic key-value structure, and the field types are defined by the columns with the same names in Columns.
    shared_ptr<vector<Darabonba::Json>> records_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The schema version.
    shared_ptr<string> schemaVersion_ {};
    // The snapshot ID used for the detail pagination chain in this request. Subsequent pages maintain the same snapshot ID.
    shared_ptr<string> snapshotId_ {};
    // The query statistics information.
    shared_ptr<QueryAuditLogsResponseBody::Statistics> statistics_ {};
    // Indicates whether the result is truncated.
    shared_ptr<bool> truncated_ {};
    // The list of warning messages.
    shared_ptr<vector<string>> warnings_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
