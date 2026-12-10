// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESQLCATALOGTEMPLATESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESQLCATALOGTEMPLATESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Rds20140815
{
namespace Models
{
  class DescribeSQLCatalogTemplatesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSQLCatalogTemplatesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_TO_JSON(DatabaseName, databaseName_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(IncludeSQL, includeSQL_);
      DARABONBA_PTR_TO_JSON(IncludeTrend, includeTrend_);
      DARABONBA_PTR_TO_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(SQLType, SQLType_);
      DARABONBA_PTR_TO_JSON(SortBy, sortBy_);
      DARABONBA_PTR_TO_JSON(SortOrder, sortOrder_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(TableKeyword, tableKeyword_);
      DARABONBA_PTR_TO_JSON(TimeBucketInterval, timeBucketInterval_);
      DARABONBA_PTR_TO_JSON(WindowAnalysis, windowAnalysis_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSQLCatalogTemplatesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DBInstanceId, DBInstanceId_);
      DARABONBA_PTR_FROM_JSON(DatabaseName, databaseName_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(IncludeSQL, includeSQL_);
      DARABONBA_PTR_FROM_JSON(IncludeTrend, includeTrend_);
      DARABONBA_PTR_FROM_JSON(MaxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(SQLType, SQLType_);
      DARABONBA_PTR_FROM_JSON(SortBy, sortBy_);
      DARABONBA_PTR_FROM_JSON(SortOrder, sortOrder_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(TableKeyword, tableKeyword_);
      DARABONBA_PTR_FROM_JSON(TimeBucketInterval, timeBucketInterval_);
      DARABONBA_PTR_FROM_JSON(WindowAnalysis, windowAnalysis_);
    };
    DescribeSQLCatalogTemplatesRequest() = default ;
    DescribeSQLCatalogTemplatesRequest(const DescribeSQLCatalogTemplatesRequest &) = default ;
    DescribeSQLCatalogTemplatesRequest(DescribeSQLCatalogTemplatesRequest &&) = default ;
    DescribeSQLCatalogTemplatesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSQLCatalogTemplatesRequest() = default ;
    DescribeSQLCatalogTemplatesRequest& operator=(const DescribeSQLCatalogTemplatesRequest &) = default ;
    DescribeSQLCatalogTemplatesRequest& operator=(DescribeSQLCatalogTemplatesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->DBInstanceId_ == nullptr
        && this->databaseName_ == nullptr && this->endTime_ == nullptr && this->includeSQL_ == nullptr && this->includeTrend_ == nullptr && this->maxResults_ == nullptr
        && this->nextToken_ == nullptr && this->regionId_ == nullptr && this->SQLType_ == nullptr && this->sortBy_ == nullptr && this->sortOrder_ == nullptr
        && this->startTime_ == nullptr && this->tableKeyword_ == nullptr && this->timeBucketInterval_ == nullptr && this->windowAnalysis_ == nullptr; };
    // DBInstanceId Field Functions 
    bool hasDBInstanceId() const { return this->DBInstanceId_ != nullptr;};
    void deleteDBInstanceId() { this->DBInstanceId_ = nullptr;};
    inline string getDBInstanceId() const { DARABONBA_PTR_GET_DEFAULT(DBInstanceId_, "") };
    inline DescribeSQLCatalogTemplatesRequest& setDBInstanceId(string DBInstanceId) { DARABONBA_PTR_SET_VALUE(DBInstanceId_, DBInstanceId) };


    // databaseName Field Functions 
    bool hasDatabaseName() const { return this->databaseName_ != nullptr;};
    void deleteDatabaseName() { this->databaseName_ = nullptr;};
    inline string getDatabaseName() const { DARABONBA_PTR_GET_DEFAULT(databaseName_, "") };
    inline DescribeSQLCatalogTemplatesRequest& setDatabaseName(string databaseName) { DARABONBA_PTR_SET_VALUE(databaseName_, databaseName) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline string getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, "") };
    inline DescribeSQLCatalogTemplatesRequest& setEndTime(string endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // includeSQL Field Functions 
    bool hasIncludeSQL() const { return this->includeSQL_ != nullptr;};
    void deleteIncludeSQL() { this->includeSQL_ = nullptr;};
    inline bool getIncludeSQL() const { DARABONBA_PTR_GET_DEFAULT(includeSQL_, false) };
    inline DescribeSQLCatalogTemplatesRequest& setIncludeSQL(bool includeSQL) { DARABONBA_PTR_SET_VALUE(includeSQL_, includeSQL) };


    // includeTrend Field Functions 
    bool hasIncludeTrend() const { return this->includeTrend_ != nullptr;};
    void deleteIncludeTrend() { this->includeTrend_ = nullptr;};
    inline bool getIncludeTrend() const { DARABONBA_PTR_GET_DEFAULT(includeTrend_, false) };
    inline DescribeSQLCatalogTemplatesRequest& setIncludeTrend(bool includeTrend) { DARABONBA_PTR_SET_VALUE(includeTrend_, includeTrend) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline DescribeSQLCatalogTemplatesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeSQLCatalogTemplatesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DescribeSQLCatalogTemplatesRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // SQLType Field Functions 
    bool hasSQLType() const { return this->SQLType_ != nullptr;};
    void deleteSQLType() { this->SQLType_ = nullptr;};
    inline string getSQLType() const { DARABONBA_PTR_GET_DEFAULT(SQLType_, "") };
    inline DescribeSQLCatalogTemplatesRequest& setSQLType(string SQLType) { DARABONBA_PTR_SET_VALUE(SQLType_, SQLType) };


    // sortBy Field Functions 
    bool hasSortBy() const { return this->sortBy_ != nullptr;};
    void deleteSortBy() { this->sortBy_ = nullptr;};
    inline string getSortBy() const { DARABONBA_PTR_GET_DEFAULT(sortBy_, "") };
    inline DescribeSQLCatalogTemplatesRequest& setSortBy(string sortBy) { DARABONBA_PTR_SET_VALUE(sortBy_, sortBy) };


    // sortOrder Field Functions 
    bool hasSortOrder() const { return this->sortOrder_ != nullptr;};
    void deleteSortOrder() { this->sortOrder_ = nullptr;};
    inline string getSortOrder() const { DARABONBA_PTR_GET_DEFAULT(sortOrder_, "") };
    inline DescribeSQLCatalogTemplatesRequest& setSortOrder(string sortOrder) { DARABONBA_PTR_SET_VALUE(sortOrder_, sortOrder) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
    inline DescribeSQLCatalogTemplatesRequest& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // tableKeyword Field Functions 
    bool hasTableKeyword() const { return this->tableKeyword_ != nullptr;};
    void deleteTableKeyword() { this->tableKeyword_ = nullptr;};
    inline string getTableKeyword() const { DARABONBA_PTR_GET_DEFAULT(tableKeyword_, "") };
    inline DescribeSQLCatalogTemplatesRequest& setTableKeyword(string tableKeyword) { DARABONBA_PTR_SET_VALUE(tableKeyword_, tableKeyword) };


    // timeBucketInterval Field Functions 
    bool hasTimeBucketInterval() const { return this->timeBucketInterval_ != nullptr;};
    void deleteTimeBucketInterval() { this->timeBucketInterval_ = nullptr;};
    inline string getTimeBucketInterval() const { DARABONBA_PTR_GET_DEFAULT(timeBucketInterval_, "") };
    inline DescribeSQLCatalogTemplatesRequest& setTimeBucketInterval(string timeBucketInterval) { DARABONBA_PTR_SET_VALUE(timeBucketInterval_, timeBucketInterval) };


    // windowAnalysis Field Functions 
    bool hasWindowAnalysis() const { return this->windowAnalysis_ != nullptr;};
    void deleteWindowAnalysis() { this->windowAnalysis_ = nullptr;};
    inline bool getWindowAnalysis() const { DARABONBA_PTR_GET_DEFAULT(windowAnalysis_, false) };
    inline DescribeSQLCatalogTemplatesRequest& setWindowAnalysis(bool windowAnalysis) { DARABONBA_PTR_SET_VALUE(windowAnalysis_, windowAnalysis) };


  protected:
    // The ID of the ApsaraDB RDS instance.
    // 
    // This parameter is required.
    shared_ptr<string> DBInstanceId_ {};
    // The name of the primary database. This parameter supports single-value exact match filtering.
    shared_ptr<string> databaseName_ {};
    // The end time of the window. The time must be in RFC 3339 format and include the time zone. The window is left-closed and right-open, with a maximum duration of 7 days.
    shared_ptr<string> endTime_ {};
    // Specifies whether to return the parameterized SQL text in window mode. Default value: false.
    shared_ptr<bool> includeSQL_ {};
    // Specifies whether to return the bucketed trend for the fixed top 5 members by total execution count in window mode.
    shared_ptr<bool> includeTrend_ {};
    // The maximum number of entries to return per page. Default value: 100. Maximum value: 500.
    shared_ptr<int32_t> maxResults_ {};
    // The opaque cursor for the next page. If the cursor becomes invalid due to catalog changes, retry the query from the first page.
    shared_ptr<string> nextToken_ {};
    // The ID of the region where the instance resides. The request uses the ApsaraDB RDS endpoint of this region.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The SQL type. This parameter supports single-value exact match filtering, such as SELECT.
    shared_ptr<string> SQLType_ {};
    // The field by which to sort the normal list. Valid values: EXECUTION_COUNT_7D, ERROR_RATE_7D, AVG_LATENCY_US_7D, MAX_LATENCY_US_7D, ROWS_EXAMINED_7D, FIRST_SEEN_AT, and LAST_SEEN_AT. For window analysis, the original interval enumerations are used.
    shared_ptr<string> sortBy_ {};
    // The sort order for the normal template list. Valid values: ASC and DESC. Default value: DESC. This parameter is not supported for window analysis.
    shared_ptr<string> sortOrder_ {};
    // The start time of the window. The time must be in RFC 3339 format and include the time zone. This parameter is required when WindowAnalysis is set to true.
    shared_ptr<string> startTime_ {};
    // The text keyword of the tables involved in the normal template list. The match is case-sensitive and literal. This parameter does not indicate table member matching and is not supported for window analysis.
    shared_ptr<string> tableKeyword_ {};
    // The bucket width for the window trend. Valid values: 1m, 5m, 15m, 1h, 6h, and 1d. By default, the bucket width is adaptive, and the total number of data points is up to 1,000.
    shared_ptr<string> timeBucketInterval_ {};
    // Specifies whether to explicitly enable the selected window analysis. By default, the 7-day profile list is retained.
    shared_ptr<bool> windowAnalysis_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
